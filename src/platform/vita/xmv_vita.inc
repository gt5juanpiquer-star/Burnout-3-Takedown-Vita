extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
volatile int xk_av_fase; static long xk_av_ret;   /* marcas de las llamadas de SceAvPlayer en curso (las vuelca perro) */
/* ---- Vita: sceAvPlayer (H.264 por hardware) sobre la copia .mp4 de cada .xmv (scripts/convertir_videos.sh) ----
 * Se incluye desde boot_shims_xmv.c. El reproductor lleva su propio reloj: devuelve fotogramas cuando toca. */
#include <psp2/io/stat.h>
#include <psp2/avplayer.h>
#include <psp2/sysmodule.h>
#include <malloc.h>
#include <psp2/kernel/sysmem.h>
#include <psp2/gxm.h>

static void *xv_alloc(void *arg, uint32_t alineacion, uint32_t tam) { (void)arg; return memalign(alineacion < 16 ? 16 : alineacion, tam); }
static void xv_libera(void *arg, void *p) { (void)arg; free(p); }
/* los búferes de imagen del decodificador por hardware deben estar en memoria de vídeo (CDRAM): memalign no vale en la consola real */
static struct { void *base; SceUID id; } xv_tex[16];
static void *xv_alloc_tex(void *arg, uint32_t alineacion, uint32_t tam)
{
    int i; SceUID id; void *base = 0; (void)arg; (void)alineacion;
    for (i = 0; i < 16 && xv_tex[i].base; i++) {}
    if (i == 16) return 0;
    tam = (tam + 0x3FFFFu) & ~0x3FFFFu;
    id = sceKernelAllocMemBlock("b3avp", SCE_KERNEL_MEMBLOCK_TYPE_USER_CDRAM_RW, tam, NULL);
    if (id < 0) { boot_log("XMV HLE: sin memoria contigua para el vídeo (%X, %u bytes)", (unsigned)id, tam); return 0; }
    sceKernelGetMemBlockBase(id, &base);
    { extern void xk_gxm_lock(void), xk_gxm_unlock(void); xk_gxm_lock(); sceGxmMapMemory(base, tam, SCE_GXM_MEMORY_ATTRIB_READ); xk_gxm_unlock(); }      /* la GPU lee el cuadro NV12 directamente */
    xv_tex[i].base = base; xv_tex[i].id = id;
    return base;
}
static void xv_libera_tex(void *arg, void *p)
{
    int i; (void)arg;
    { extern void gl_esperar_gpu(void); gl_esperar_gpu(); }      /* la GPU puede tener órdenes en cola que leen este cuadro: se espera a que acaben antes de desmapear y liberar (si no, fallo de GPU que mata el proceso) */
    for (i = 0; i < 16; i++) if (xv_tex[i].base == p) { extern void xk_gxm_lock(void), xk_gxm_unlock(void); xk_gxm_lock(); sceGxmUnmapMemory(p); xk_gxm_unlock(); sceKernelFreeMemBlock(xv_tex[i].id); xv_tex[i].base = 0; return; }
}

typedef struct { SceAvPlayerHandle h; uint64_t t_abrir; int reint; SceAvPlayerInitData d; int negro; uint64_t t0; uint64_t ts0, ts_ult; } xv_vita_t;
/* (3-dic) vídeos que el reproductor no decodifica (0 fotogramas): se sirven en negro para que el juego no espere para siempre
 * (con las vistas previas de 192x144 la prueba de choque de World Tour se quedaba colgada reabriendo el vídeo sin fin) */
static char xv_fallidos[16][96]; static int xv_nfallidos;
static int xv_es_fallido(const char *r) { int i; for (i = 0; i < xv_nfallidos; i++) if (!strcmp(xv_fallidos[i], r)) return 1; return 0; }
static xv_vita_t xvv[XV_MAX];

static int xv_falso(void) { static int f = -1; if (f < 0) { f = xk_bandera("ux0:data/burnout3/video_falso.on"); if (f) boot_log("XMV HLE: video_falso.on: vídeos de 90 fotogramas sin imagen (Vita3K no admite SceAvPlayer)"); } return f; }
static int xvb_abrir(xv_t *v, int w, int h)
{
    xvv[v - xv].negro = 0; xvv[v - xv].t0 = 0;
    if (xv_falso()) { xvv[v - xv].reint = 0; xvv[v - xv].h = 0; return 0; }
    xvv[v - xv].reint = 0;
    if (xv_es_fallido(v->ruta)) { xvv[v - xv].h = 0; xvv[v - xv].negro = 1; boot_log("XMV HLE: %s no se decodifica: en negro", v->ruta); return 0; }
    static int modulo; SceAvPlayerInitData d; char ruta[320]; size_t l; xv_vita_t *q = &xvv[v - xv];
    (void)w; (void)h;
    { if (strstr(v->ruta, "_FEMain") && xk_bandera("ux0:data/burnout3/sinfemain.on")) { boot_log("XMV HLE: _FEMain desactivado (sinfemain.on)"); return -1; } }      /* prueba: sin el vídeo de fondo del frontend */
    if (!modulo) { sceSysmoduleLoadModule(SCE_SYSMODULE_AVPLAYER); modulo = 1; }
    memset(&d, 0, sizeof d);
    d.memoryReplacement.allocate = xv_alloc; d.memoryReplacement.deallocate = xv_libera;
    d.memoryReplacement.allocateTexture = xv_alloc_tex; d.memoryReplacement.deallocateTexture = xv_libera_tex;
    d.basePriority = 0xA0; d.numOutputVideoFrameBuffers = 3; d.autoStart = 1; d.debugLevel = 0;
    q->h = (xk_av_fase = 12, xk_av_ret = (long)sceAvPlayerInit(&d), xk_av_fase = 0, xk_av_ret);
    if (q->h == 0) { boot_log("XMV HLE: sceAvPlayerInit falla"); return -1; }       /* el manejador es una dirección (puede tener el bit alto activo) */
    snprintf(ruta, sizeof ruta, "%s", v->ruta); l = strlen(ruta);
    if (l > 4) strcpy(ruta + l - 4, ".mp4");
    if (strstr(ruta, "_FEMain")) sceAvPlayerSetLooping(q->h, 1);      /* vídeo de fondo del frontend: el juego lo pide en bucle (marca 1 de la tabla 0x383DB0) y espera que no acabe nunca */
    { int ar = (xk_av_fase = 13, xk_av_ret = (long)sceAvPlayerAddSource(q->h, ruta), xk_av_fase = 0, xk_av_ret); boot_log("XMV HLE: AddSource %s -> %X (manejador %X)", ruta, ar, (unsigned)q->h); if (strstr(ruta, "_FEMain")) sceAvPlayerSetLooping(q->h, 1); }
    q->t_abrir = xv_us();
    return 0;
}
static inline uint8_t xv_c(int x) { return x < 0 ? 0 : x > 255 ? 255 : (uint8_t)x; }
/* 1 = fotograma escrito, 0 = aún no, 2 = fin */
extern unsigned long long xk_t_av; unsigned long long xk_t_av_a, xk_t_av_v, xk_n_av;
static int xvb_frame(xv_t *v, int w, int h, uint32_t dst, uint32_t pitch)
{
    unsigned long long t_ini = xv_us();
    xv_vita_t *q = &xvv[v - xv]; SceAvPlayerFrameInfo fi; int y, x, fw, fh;
    if (xv_falso() || q->negro) { if (v->fotos == 0) for (y = 0; y < h; y++) { uint32_t *px_ = (uint32_t *)xb_ptr(dst + (uint32_t)y * pitch); for (x = 0; x < w; x++) px_[x] = 0xFF000000u; }      /* sin imagen: fotograma negro opaco (la textura sin rellenar salía blanca) */
        return v->fotos >= 90 ? 2 : 1; }
    if (q->h == 0) return 2;
    {   SceAvPlayerFrameInfo ai; unsigned long long a0 = xv_us(); (xk_av_fase = 14, xk_av_ret = (long)sceAvPlayerGetAudioData(q->h, &ai), xk_av_fase = 0, xk_av_ret); xk_t_av_a += xv_us() - a0; }     /* se vacía el audio (sin consumidor el reproductor puede quedarse esperando) */
    { unsigned long long a0 = xv_us(); int okv = (xk_av_fase = 15, xk_av_ret = (long)sceAvPlayerGetVideoData(q->h, &fi), xk_av_fase = 0, xk_av_ret); xk_t_av_v += xv_us() - a0; xk_n_av++; if (!okv) goto sin_cuadro; }
    if (0) {
        sin_cuadro: {
        int act_ = sceAvPlayerIsActive(q->h);      /* se lee una sola vez: al acabar el vídeo pasa de activo a inactivo en cualquier momento */
        if (!act_ && v->fotos > 0 && strstr(v->ruta, "_FEMain")) { static int nrb; extern int xvb_rebobinar_fwd(xv_t *); if (nrb++ < 20) boot_log("XMV HLE: _FEMain acabó: se rebobina (bucle) #%d", nrb); if (xvb_rebobinar_fwd(v)) return 0; }
        if (!act_ && (v->fotos > 0 || xv_us() - q->t_abrir > 15000000ull)) { boot_log("XMV HLE: sin imagen [ruta=%s] (activo=%d t_player=%d fotos=%d)", v->ruta, sceAvPlayerIsActive(q->h), (int)sceAvPlayerCurrentTime(q->h), v->fotos); return 2; }
        if (!act_ && v->fotos == 0 && q->reint >= 1) {      /* no arranca ni al reabrirlo: en negro (sin más reintentos, que agotan la memoria del reproductor) */
            if (!xv_es_fallido(v->ruta) && xv_nfallidos < 16) snprintf(xv_fallidos[xv_nfallidos++], sizeof xv_fallidos[0], "%s", v->ruta);
            boot_log("XMV HLE: %s no da imagen: se sirve en negro", v->ruta);
            (xk_av_fase = 10, xk_av_ret = (long)sceAvPlayerStop(q->h), xk_av_fase = 0, xk_av_ret); (xk_av_fase = 11, xk_av_ret = (long)sceAvPlayerClose(q->h), xk_av_fase = 0, xk_av_ret);
            q->h = 0; q->negro = 1; return 0;
        }
        {   static uint64_t ult; uint64_t ahora = xv_us();      /* diagnóstico cada 2 s */
            if (ahora - ult > 2000000ull) { ult = ahora; boot_log("XMV HLE: esperando imagen (activo=%d t_player=%d t=%llu ms fotos=%d reintentos=%d)", sceAvPlayerIsActive(q->h), (int)sceAvPlayerCurrentTime(q->h), (unsigned long long)((ahora - q->t_abrir) / 1000u), v->fotos, q->reint); }
            if (v->fotos == 0 && q->reint < 3 && ahora - q->t_abrir > 6000000ull) {      /* el reproductor no arrancó: se vuelve a abrir */
                char ruta[320]; size_t l; q->reint++;
                (xk_av_fase = 10, xk_av_ret = (long)sceAvPlayerStop(q->h), xk_av_fase = 0, xk_av_ret); (xk_av_fase = 11, xk_av_ret = (long)sceAvPlayerClose(q->h), xk_av_fase = 0, xk_av_ret);
                memset(&q->d, 0, sizeof q->d);
                q->d.memoryReplacement.allocate = xv_alloc; q->d.memoryReplacement.deallocate = xv_libera;
                q->d.memoryReplacement.allocateTexture = xv_alloc_tex; q->d.memoryReplacement.deallocateTexture = xv_libera_tex;
                q->d.basePriority = 0xA0; q->d.numOutputVideoFrameBuffers = 3; q->d.autoStart = 1;
                q->h = (xk_av_fase = 12, xk_av_ret = (long)sceAvPlayerInit(&q->d), xk_av_fase = 0, xk_av_ret);
                snprintf(ruta, sizeof ruta, "%s", v->ruta); l = strlen(ruta); if (l > 4) strcpy(ruta + l - 4, ".mp4");
                if (q->h) { if (strstr(ruta, "_FEMain")) sceAvPlayerSetLooping(q->h, 1); (xk_av_fase = 13, xk_av_ret = (long)sceAvPlayerAddSource(q->h, ruta), xk_av_fase = 0, xk_av_ret); }
                q->t_abrir = ahora; boot_log("XMV HLE: reproductor reabierto (%d)", q->reint);
            }
        }
        return 0;
    } }
    {   /* (4-dic) el vídeo no se queda atrás del sonido: si el juego se para un rato con el vídeo ya en marcha (al empezar un tutorial de la carrera
         * carga ≈1,5 s en un solo fotograma), el reproductor seguía dando los cuadros en orden y el vídeo iba ≈1 s por detrás del sonido, que no se
         * para. Con el reloj de pared desde el primer cuadro, se descartan cuadros hasta alcanzar el tiempo que toca (si el vídeo vuelve atrás,
         * p. ej. el bucle de _FEMain, se toma de nuevo la referencia). */
        uint64_t ah_ = xv_us();
        if (v->fotos == 0 || !q->t0 || fi.timeStamp < q->ts_ult) { q->t0 = ah_; q->ts0 = fi.timeStamp; }
        else {
            int k_ = 0; SceAvPlayerFrameInfo f2_; uint64_t toca_ = q->ts0 + (ah_ - q->t0) / 1000u;
            while (k_ < 60 && fi.timeStamp + 100u < toca_ && sceAvPlayerGetVideoData(q->h, &f2_)) { fi = f2_; k_++; }
            { static unsigned nl_; if (k_ && nl_++ < 20) boot_log("XMV HLE: %d cuadros descartados para alcanzar el sonido (%s, t=%llu ms)", k_, v->ruta, (unsigned long long)fi.timeStamp); }
        }
        q->ts_ult = fi.timeStamp;
    }
    v->ts_ms = (uint32_t)fi.timeStamp; v->ts_ok = 1;      /* reloj del vídeo = el del reproductor */
    fw = (int)fi.details.video.width; fh = (int)fi.details.video.height;
    int alto_tex_ = h;      /* alto de la textura del juego (640x480) antes de recortarlo al del vídeo */
    if (fw < w) w = fw; if (fh < h) h = fh;
    { extern int nv2a_gl_activo(void); extern void nv2a_gl_video(uint32_t dst, const void *nv12, int w, int h);
      if (nv2a_gl_activo()) {
          extern volatile int b3_cargando;
          if (b3_cargando) {      /* la pantalla de carga se mantiene hasta el primer fotograma del vídeo que no sea negro (el logo de EA entra con un fundido) */
              static unsigned nfv_; unsigned long s_ = 0, n_ = 0, k_; const uint8_t *Y_ = fi.pData;
              for (k_ = 0; k_ < (unsigned long)fw * fh; k_ += 97) { s_ += Y_[k_]; n_++; }
              nfv_++;
              if ((n_ && s_ / n_ > 32) || nfv_ > 900) { b3_cargando = 0; boot_log("CARGA: primer fotograma visible del vídeo (fotograma %u, brillo medio %lu)", nfv_, n_ ? s_ / n_ : 0ul); }
          }
          {   unsigned long long g0_ = xv_us(); extern int nv2a_gl_video_alto; nv2a_gl_video_alto = alto_tex_ > fh && alto_tex_ <= 1088 ? alto_tex_ : fh; nv2a_gl_video(dst, fi.pData, fw, fh); unsigned long long g1_ = xv_us();
              static unsigned long long s_tot, s_gl, s_mx, s_mxgl; static unsigned nn_, larg_;
              unsigned long long tot_ = g1_ - t_ini; s_tot += tot_; s_gl += g1_ - g0_; if (tot_ > s_mx) s_mx = tot_; if (g1_ - g0_ > s_mxgl) s_mxgl = g1_ - g0_; if (tot_ > 8000) larg_++;
              if (++nn_ == 60) { boot_log("VIDMED (60 fotogramas de vídeo) xvb_frame media=%llu us (subida GL media=%llu) máx=%llu (subida máx=%llu) >8ms=%u", s_tot / 60, s_gl / 60, s_mx, s_mxgl, larg_); nn_ = 0; s_tot = s_gl = s_mx = s_mxgl = 0; larg_ = 0; } }
          xk_t_av += xv_us() - t_ini; return 1;
      } }
    {   /* NV12: plano Y (fw*fh) y plano UV intercalado (fw*fh/2); BT.601 de rango limitado, con tablas (dos píxeles por iteración) */
        static int ini; static int cy[256], rv[256], gu[256], gv[256], bu[256]; static uint8_t cl[1024 + 512];
        const uint8_t *Y = fi.pData, *UV = fi.pData + (size_t)fw * fh;
        if (!ini) { int i; for (i = 0; i < 256; i++) { cy[i] = (i - 16) * 298 + 128; rv[i] = 409 * (i - 128); gu[i] = -100 * (i - 128); gv[i] = -208 * (i - 128); bu[i] = 516 * (i - 128); }
                    for (i = 0; i < 1024 + 512; i++) { int t = i - 512; cl[i] = (uint8_t)(t < 0 ? 0 : t > 255 ? 255 : t); } ini = 1; }
        for (y = 0; y < h; y++) {
            uint32_t *o = (uint32_t *)xb_ptr(dst + (uint32_t)y * pitch);
            const uint8_t *yr = Y + (size_t)y * fw, *uvr = UV + (size_t)(y >> 1) * fw;
            for (x = 0; x + 1 < w; x += 2) {
                int u = uvr[x], vv = uvr[x + 1], r = rv[vv], g = gu[u] + gv[vv], b = bu[u], c0 = cy[yr[x]], c1 = cy[yr[x + 1]];
                o[x] = 0xFF000000u | ((uint32_t)cl[((c0 + r) >> 8) + 512] << 16) | ((uint32_t)cl[((c0 + g) >> 8) + 512] << 8) | cl[((c0 + b) >> 8) + 512];
                o[x + 1] = 0xFF000000u | ((uint32_t)cl[((c1 + r) >> 8) + 512] << 16) | ((uint32_t)cl[((c1 + g) >> 8) + 512] << 8) | cl[((c1 + b) >> 8) + 512];
            }
        }
    }
    xk_t_av += xv_us() - t_ini;
    return 1;
}
static void xvb_cerrar(xv_t *v) { xv_vita_t *q = &xvv[v - xv]; { extern void nv2a_gl_video(uint32_t, const void *, int, int); nv2a_gl_video(0, 0, 0, 0); } if (q->h) { (xk_av_fase = 10, xk_av_ret = (long)sceAvPlayerStop(q->h), xk_av_fase = 0, xk_av_ret); (xk_av_fase = 11, xk_av_ret = (long)sceAvPlayerClose(q->h), xk_av_fase = 0, xk_av_ret); sceKernelDelayThread(400 * 1000); } q->h = 0; }      /* la pausa deja que el reproductor suelte sus búferes antes de abrir el siguiente */

/* rebobina el reproductor (sin cerrarlo) para volver a reproducir el mismo vídeo; 0 si no hay reproductor abierto */
static int xvb_rebobinar(xv_t *v)
{
    xv_vita_t *q = &xvv[v - xv];
    if (!q->h) return 0;
    (xk_av_fase = 16, xk_av_ret = (long)sceAvPlayerJumpToTime(q->h, 0), xk_av_fase = 0, xk_av_ret);
    (xk_av_fase = 17, xk_av_ret = (long)sceAvPlayerStart(q->h), xk_av_fase = 0, xk_av_ret);
    q->t_abrir = xv_us();
    return 1;
}

int xvb_rebobinar_fwd(xv_t *v) { return xvb_rebobinar(v); }
