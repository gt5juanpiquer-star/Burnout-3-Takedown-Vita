extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/*
 * boot_shims_xmv.c — HLE del reproductor de vídeo XMV (XDK). El juego usa 5 funciones de la biblioteca XMV; aquí se sustituye
 * solo GetNextFrame (0x2CCEBC: XMVDecoder::GetNextFrame(this, textura, &resultado, &fotograma)), que es donde se descodifica
 * WMV2 y se convierte YUV→RGB. Los demás (crear el descodificador, leer la cabecera, liberar) siguen siendo el código original:
 * ellos dejan en el objeto el ancho (+0x40), el alto (+0x44) y la tasa de fotogramas. Los fotogramas salen de otro reproductor:
 *  - Mac (XB_HOST): ffmpeg por una tubería, leyendo el .xmv original;
 *  - Vita: sceAvPlayer (H.264 por hardware) sobre una copia convertida con scripts/convertir_videos.sh (mismo nombre, .mp4).
 * XMVRESULT: 0 = sin fotograma, 1 = fotograma nuevo, 2 = fin de fichero, 3 = fallo.
 */
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>
#include "decomp/decomp.h"
#include "xespacio.h"

#ifdef __vita__
#include <psp2/kernel/processmgr.h>
static uint64_t xv_us(void) { return sceKernelGetProcessTimeWide(); }
#else
#include <time.h>
static uint64_t xv_us(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return (uint64_t)t.tv_sec * 1000000u + t.tv_nsec / 1000u; }
#endif
extern char xk_xmv_ultimo[300]; extern unsigned xk_xmv_gen;
void boot_log(const char *fmt, ...);

#define XV_MAX 4
typedef struct { uint32_t dec; int estado; /* 0 libre, 1 reproduciendo, 2 fin */ char ruta[300]; unsigned fotos, gen, invalidos; void *aux; uint64_t t0; float fps; uint32_t ts_ms; int ts_ok; } xv_t;
static xv_t xv[XV_MAX];

#ifdef __vita__
unsigned xk_femain_n;      /* veces que se ha abierto el vídeo de fondo del frontend: la 1ª se reproduce hasta el final (el juego espera su fin para activar la página); las siguientes (recarga del modo) se repiten sin terminar */
#include "xmv_vita.inc"
#else
unsigned xk_femain_n;
/* ---- Mac: ffmpeg por tubería ---- */
static int xvb_abrir(xv_t *v, int w, int h)
{
    char cmd[700];
    (void)w; (void)h;
    if (getenv("B3_SINVIDEO")) { v->aux = (void *)1; return 0; }      /* sin ffmpeg: ningún proceso hijo que cerrar */
    {   char mp4[300]; size_t L; snprintf(mp4, sizeof mp4, "%s", v->ruta); L = strlen(mp4);      /* ffmpeg no descodifica .xmv: se usa la copia .mp4 que deja scripts/convertir_videos.sh junto al original */
        if (L > 4 && !strcmp(mp4 + L - 4, ".xmv")) { memcpy(mp4 + L - 4, ".mp4", 4); if (access(mp4, R_OK) == 0) snprintf(v->ruta, sizeof v->ruta, "%s", mp4); } }
    snprintf(cmd, sizeof cmd, "ffmpeg -v error -nostdin -i '%s' -an -vf fps=30 -f rawvideo -pix_fmt bgra -", v->ruta);
    v->aux = popen(cmd, "r");
    return v->aux ? 0 : -1;
}
/* 1 = fotograma escrito, 0 = aún no, 2 = fin */
static int xvb_frame(xv_t *v, int w, int h, uint32_t dst, uint32_t pitch)
{
    if (getenv("B3_SINVIDEO")) return v->fotos >= 90 ? 2 : 1;      /* pruebas: vídeos de 90 fotogramas sin imagen (si terminan con 0 fotogramas el juego los da por fallidos y los reinicia en bucle) */
    static uint8_t *buf; static size_t cap; size_t n = (size_t)w * h * 4, got; int y;
    if (cap < n) { buf = (uint8_t *)realloc(buf, n); cap = n; }
    got = fread(buf, 1, n, (FILE *)v->aux);
    if (got < n) return 2;
    for (y = 0; y < h; y++) memcpy(xb_ptr(dst + (uint32_t)y * pitch), buf + (size_t)y * w * 4, (size_t)w * 4);
    return 1;
}
static void xvb_cerrar(xv_t *v) { if (v->aux && v->aux != (void *)1) pclose((FILE *)v->aux); v->aux = 0; }
static int xvb_rebobinar(xv_t *v) { (void)v; return 0; }
#endif

uint32_t fn_002CCEBC(uint32_t dec, uint32_t tex, uint32_t pxr, uint32_t pframe)
{
    int i, w, h, r; xv_t *v = 0; uint32_t dato, pitch, size;
    static uint32_t buf_pre; static int buf_pre_ok;      /* búfer de fotograma para texturas de vídeo sin memoria: se reserva en el primer vídeo, cuando aún sobra memoria (en la carga de una carrera el montón está casi lleno) */
    if (!buf_pre_ok) { uint32_t nb = xespacio_alloc(640u * 480u * 4u + 256u, 128); buf_pre_ok = 1; if (nb) buf_pre = (nb + 127u) & ~127u; boot_log("XMV HLE: búfer de reserva para texturas sin memoria: %X (%s)", buf_pre, nb ? "OK" : "SIN MEMORIA"); if (!nb) { extern void xespacio_dump(void (*)(const char *, ...)); boot_log("XMV HLE: memoria libre del juego: %u KB", xespacio_libre() / 1024u); xespacio_dump(boot_log); } }
    { static int salta = -1; if (salta < 0) { FILE *ff = fopen("ux0:data/burnout3/xmv_salta.on", "rb"); salta = ff != 0; if (ff) fclose(ff); if (salta) boot_log("XMV HLE: xmv_salta.on: todos los vídeos terminan al instante (solo pruebas)"); } if (salta) { *(uint32_t *)xb_ptr(pxr) = 2; return 0; } }
    for (i = 0; i < XV_MAX; i++) if (xv[i].estado && xv[i].dec == dec) { v = &xv[i]; break; }
    {   /* en carrera y en pausa no hay vídeo en pantalla, pero el juego sigue bombeando el descodificador del fondo del frontend (_FEMain) hasta 5 veces por
         * fotograma; cada vuelta lo reiniciaba (rebobinado del reproductor, ~30 ms) y esperaba 90 fotogramas sin textura: era el 37 % del hilo principal en carrera.
         * Se responde «terminado» sin tocar el reproductor; al volver al frontend el reinicio normal lo rebobina. */
        uint32_t hsm_ = *(uint32_t *)xb_ptr(0x567534u);
        if (v && (hsm_ == 0x567560u || hsm_ == 0x5675C0u) && v->gen == xk_xmv_gen && strstr(v->ruta, "_FEMain")) { v->estado = 2; *(uint32_t *)xb_ptr(pxr) = 2; return 0; } }
    if (v && (v->gen != xk_xmv_gen || (v->estado == 2 && pframe && *(uint32_t *)xb_ptr(pframe) == 0))) {      /* reinicio: el juego pone a 0 la marca de tiempo (+0x5C) al volver a crear el vídeo sin reabrir el fichero */
        boot_log("XMV HLE: reinicio del vídeo %s", v->ruta);
        if (v->gen == xk_xmv_gen && strstr(v->ruta, "_FEMain") && xvb_rebobinar(v)) { v->estado = 1; v->fotos = 0; v->t0 = xv_us(); }      /* mismo reproductor: se rebobina en vez de cerrar y abrir otro (el segundo reproductor tumbaba el proceso dentro de SceAvPlayer) */
        else { xvb_cerrar(v); v->estado = 0; v = 0; } }      /* se abrió otro .xmv: descodificador nuevo en la misma dirección */
    if (v && pframe && *(uint8_t *)xb_ptr(pframe - 0x5Cu + 0x60u)) {      /* el juego pide parar el vídeo (byte +0x60 del objeto de película) y bombea GetNextFrame hasta que el descodificador dice «fin» (era un vaciado rápido hasta el final del fichero): se da por terminado al instante */
        static unsigned np_; if (v->estado != 2) { v->estado = 2; if (!strstr(v->ruta, "_FEMain")) xvb_cerrar(v); if (np_++ < 20) boot_log("XMV HLE: parada pedida por el juego: %s termina (%u fotogramas)", v->ruta, v->fotos); }
        *(uint32_t *)xb_ptr(pxr) = 2; return 0; }
    w = (int)*(uint32_t *)xb_ptr(dec + 0x40); h = (int)*(uint32_t *)xb_ptr(dec + 0x44);
    if (!v) {
        for (i = 0; i < XV_MAX; i++) if (xv[i].estado == 2) { xvb_cerrar(&xv[i]); xv[i].estado = 0; }      /* el decodificador por hardware solo admite un reproductor vivo: los vídeos ya terminados sueltan el suyo antes de abrir otro */
        for (i = 0; i < XV_MAX; i++) if (!xv[i].estado) { v = &xv[i]; break; }
        if (!v) for (i = 0; i < XV_MAX; i++) if (xv[i].estado == 2) { xvb_cerrar(&xv[i]); xv[i].estado = 0; v = &xv[i]; break; }      /* sin hueco libre: se reutiliza un vídeo ya terminado */
        if (v && xk_xmv_ultimo[0] && (w <= 0 || h <= 0 || w > 1280 || h > 720)) {      /* (6-dic, issue #6) a muchos volcados del disco les falta algún .xmv (p. ej. ovid/englis30.xmv): el juego no lee cabecera
                                                                                          * (ancho 8191, alto 0) y se quedaba en LOADING para siempre. Si está la copia .mp4, se reproduce esa con el tamaño de los vídeos del juego (640x480) */
            char mp4[300]; size_t L = strlen(xk_xmv_ultimo); snprintf(mp4, sizeof mp4, "%s", xk_xmv_ultimo);
            if (L > 4 && !strcasecmp(mp4 + L - 4, ".xmv")) memcpy(mp4 + L - 4, ".mp4", 4);
            if (access(xk_xmv_ultimo, R_OK) != 0 && access(mp4, R_OK) == 0) {
                boot_log("XMV HLE: falta %s (cabecera %dx%d): se usa %s a 640x480", xk_xmv_ultimo, w, h, mp4);
                w = 640; h = 480; *(uint32_t *)xb_ptr(dec + 0x40) = 640u; *(uint32_t *)xb_ptr(dec + 0x44) = 480u; } }
        if (!v || !xk_xmv_ultimo[0] || w <= 0 || h <= 0 || w > 1280 || h > 720) { *(uint32_t *)xb_ptr(pxr) = 3; return 0x80004005u; }
        memset(v, 0, sizeof *v); v->dec = dec; v->gen = xk_xmv_gen; snprintf(v->ruta, sizeof v->ruta, "%s", xk_xmv_ultimo);
        if (xvb_abrir(v, w, h) != 0) { *(uint32_t *)xb_ptr(pxr) = 3; return 0x80004005u; }
        v->estado = 1; v->t0 = xv_us();
        { union { uint32_t u; float f; } q; q.u = *(uint32_t *)xb_ptr(dec + 0x48); (void)q; v->fps = 30.f; }
        if (strstr(v->ruta, "_FEMain")) xk_femain_n++;
        boot_log("XMV HLE: %s (%dx%d, %.2f fps; campo48=%08X)", v->ruta, w, h, v->fps, *(uint32_t *)xb_ptr(dec + 0x48));
    }
    {   /* vídeos que solo son transición o relleno de una carga (fondo del frontend al entrar en el selector de coche o en la preparación de la carrera, película de entrenamiento de la 1ª carrera):
         * el juego espera su final y su reloj va a un fotograma de juego por fotograma, así que se dan por terminados al cabo de un segundo */
        uint32_t hsm = *(uint32_t *)xb_ptr(0x567534u); int corto = (strstr(v->ruta, "_FEMain") && (hsm == 0x567650u || hsm == 0x5679E8u));
        {   /* pruebas rápidas: con ux0:data/burnout3/saltar_tutorial.on el vídeo "Race Training" (TrD_*.xmv, ~2 min, no saltable) se da por terminado al cabo de 1 s */
            static int st_ = -1;
#ifdef __vita__
            if (st_ < 0) { st_ = xk_bandera("ux0:data/burnout3/saltar_tutorial.on"); }
#else
            if (st_ < 0) st_ = 1;                                 /* en el Mac siempre se salta */
#endif
            if (st_ && strstr(v->ruta, "TrD_")) corto = 1; }
        if (corto && v->fotos >= 30 && v->estado == 1) { v->estado = 2; boot_log("XMV HLE: %s se da por terminado a 1 s (hsm=%X)", v->ruta, hsm); }
    }
    if (v->estado == 2) { *(uint32_t *)xb_ptr(pxr) = 2; return 0; }
    /* D3DBaseTexture: Data (+4), Size (+0x10): pitch = ((Size >> 24) + 1) * 64 en texturas lineales */
    dato = *(uint32_t *)xb_ptr(tex + 4) & 0x03FFFFFFu; size = *(uint32_t *)xb_ptr(tex + 0x10);
    pitch = ((size >> 24) + 1u) * 64u;
    if (pitch < (uint32_t)w * 4u) pitch = (uint32_t)w * 4u;
    if (size == 0xFFFFFFFEu || pitch > (uint32_t)w * 8u) {      /* (6-dic, issue #6) textura creada sin cabecera de vídeo (falta el .xmv): su tamaño no vale y escribir con ese paso salía de la textura; el vídeo avanza sobre el búfer de reserva y no se ve */
        static unsigned nt_; if (!buf_pre || (uint32_t)w * 4u * (uint32_t)h > 640u * 480u * 4u) { *(uint32_t *)xb_ptr(pxr) = 2; return 0; }
        if (nt_++ < 3) boot_log("XMV HLE: textura %X sin tamaño válido (size=%X): el vídeo %s va al búfer de reserva", tex, size, v->ruta);
        dato = buf_pre; pitch = (uint32_t)w * 4u; }
    /* ritmo: el fotograma n toca en t0 + n / fps (el descodificador original lo decidía con su reloj) */
#ifndef __vita__
    if ((xv_us() - v->t0) * v->fps < (uint64_t)v->fotos * 1000000u) { *(uint32_t *)xb_ptr(pxr) = 0; return 0; }
#endif
    if (dato == 0 && h > 0 && buf_pre && (uint32_t)h * pitch <= 640u * 480u * 4u) {      /* cabecera de textura creada SIN memoria (Data=0): el decodificador original aporta la suya; aquí se enlaza el búfer de reserva a la cabecera para que el juego lo dibuje */
        static unsigned nl_; *(uint32_t *)xb_ptr(tex + 4) = buf_pre; dato = buf_pre; if (nl_++ < 6) boot_log("XMV HLE: textura %X sin memoria (Data=0): se le asigna el búfer %X (%u bytes)", tex, buf_pre, (uint32_t)h * pitch);
    }
    if (dato < 0x00800000u || (uint64_t)dato + (uint64_t)h * pitch > 0x04000000u) {      /* cabecera de textura aún sin datos válidos (el vídeo se vuelve a crear antes de que el juego rellene la textura): escribir ahí pisaba variables del juego */
        static unsigned nm; if (nm == 0) { extern void xk_bt_aqui(void); xk_bt_aqui(); } if (nm++ < 10) boot_log("XMV HLE: textura %X con datos inválidos (data=%X size=%X pitch=%u h=%d): se omite el fotograma", tex, dato, size, pitch, h);
        if (++v->invalidos > 90) { v->estado = 2; *(uint32_t *)xb_ptr(pxr) = 2; boot_log("XMV HLE: textura inválida durante 90 fotogramas: el vídeo %s se da por terminado", v->ruta); return 0; }      /* si no, la página del frontend se queda construyéndose para siempre */
        *(uint32_t *)xb_ptr(pxr) = 0; return 0;
    }
    v->invalidos = 0;
    { static int pl; if (pl++ < 3) boot_log("XMV HLE: textura %X data=%X size=%X formato=%X pitch=%u", tex, dato, size, *(uint32_t *)xb_ptr(tex + 0xC), pitch); }
    r = xvb_frame(v, w, h, dato, pitch);
#ifndef __vita__
    if (r == 1 && getenv("B3_XMVDUMP") && (v->fotos == 100 || v->fotos == 400)) { char nm[64]; FILE *f; uint32_t y; snprintf(nm, sizeof nm, "/tmp/xmv_%u.ppm", v->fotos); f = fopen(nm, "wb"); if (f) { fprintf(f, "P6\n%d %d\n255\n", w, h); for (y = 0; y < (uint32_t)(w * h); y++) { uint8_t *q = (uint8_t *)xb_ptr(dato + (y / w) * pitch + (y % w) * 4); fputc(q[2], f); fputc(q[1], f); fputc(q[0], f); } fclose(f); } }
#endif
    if (r == 1) { v->fotos++; *(uint32_t *)xb_ptr(pxr) = 1; if (pframe) *(uint32_t *)xb_ptr(pframe) = v->ts_ok ? v->ts_ms : (uint32_t)((uint64_t)(v->fotos - 1) * 1000u / 30u); }      /* marca de tiempo del fotograma en ms: el frontend del juego la usa como reloj de sus animaciones (fundidos, menús) */
    else if (r == 2) { v->estado = 2; if (!strstr(v->ruta, "_FEMain")) xvb_cerrar(v); *(uint32_t *)xb_ptr(pxr) = 2; boot_log("XMV HLE: fin (%u fotogramas)", v->fotos); { extern unsigned xk_auto_marca_ms; static int nfin; if (++nfin == 2 && !xk_auto_marca_ms) xk_auto_marca_ms = (unsigned)(xv_us() / 1000u); } }
    else *(uint32_t *)xb_ptr(pxr) = 0;
    return 0;
}
