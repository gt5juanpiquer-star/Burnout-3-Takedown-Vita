#include <math.h>
/*
 * boot_shims_input.c — mando de la Xbox (XDK: XGetDeviceChanges / XInputOpen / XInputClose / XInputGetState) sobre el mando de la Vita.
 * El juego (fn_001B5B80) pregunta qué mandos se han insertado, abre el del puerto y copia su XINPUT_STATE en el registro del puerto
 * (+8 = número de paquete, +0xC = wButtons, +0xE..+0x15 = botones analógicos A,B,X,Y,Negro,Blanco,GI,GD, +0x16.. = sticks); luego el método
 * de actualización del mando (0x1B5520, código original) los convierte en los flotantes que usa el resto del juego.
 *   Vita → Xbox:  Cruz=A  Círculo=B  Cuadrado=X  Triángulo=Y  L=gatillo izq (freno)  R=gatillo der (acelerador)
 *                 Start=START  Select=BACK  cruceta=DPAD  sticks=sThumb (Y positiva hacia arriba)
 *                 Negro/Blanco: toque en la mitad izquierda/derecha del panel trasero (no se usa de momento)
 */
#include <stdint.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "decomp/decomp.h"
#include "xespacio.h"
#ifdef __vita__
#include <psp2/kernel/processmgr.h>
#endif
#ifdef XB_HOST
#include "plat.h"
extern unsigned long long sceKernelGetProcessTimeWide(void);
#endif
extern unsigned long long sceKernelGetProcessTimeWide(void);
#ifdef XB_HOST
/* host: tiempo virtual (16,667 ms por llamada de sondeo) para que el recorrido automático sea reproducible con B3_FPS=0 */
static unsigned long long auto_ahora_virtual(void) { static unsigned long long v; v += 16667ull; return v; }
#define AUTO_AHORA() auto_ahora_virtual()
#else
#define AUTO_AHORA() sceKernelGetProcessTimeWide()
#endif

#ifdef __vita__
#include <psp2/ctrl.h>
#include <psp2/touch.h>
#include <psp2/io/fcntl.h>
#include <psp2/kernel/threadmgr.h>
/* (19-dic) pad.txt (mando virtual de las pruebas) lo sondea un hilo aparte cada 1,5 s: abrir un fichero que no existe en la tarjeta
 * costaba 3-11 ms en el hilo principal (un fotograma perdido cada 1,5 s también jugando normal). El hilo deja el texto en pad_lector_txt,
 * consume el fichero si no lleva "hold" y sube pad_lector_seq; el principal lo recoge en GetState. */
static volatile char pad_lector_txt[96]; static volatile int pad_lector_len; static volatile unsigned pad_lector_seq;
static int pad_lector(SceSize n_, void *a_)
{
    extern void xk_hilo_rol(const char *, int); char b_[96]; int l_, ant_ = 0; (void)n_; (void)a_;
    xk_hilo_rol("pad_lector", 2);
    for (;;) {
        SceUID fd = sceIoOpen("ux0:data/burnout3/pad.txt", SCE_O_RDONLY, 0); l_ = 0;
        if (fd >= 0) { l_ = sceIoRead(fd, b_, sizeof b_ - 1); sceIoClose(fd); if (l_ < 0) l_ = 0; }
        b_[l_] = 0;
        if (l_ > 0 && !strstr(b_, "hold")) sceIoRemove("ux0:data/burnout3/pad.txt");
        if (l_ > 0 || ant_ > 0) { memcpy((char *)pad_lector_txt, b_, (size_t)l_ + 1u); pad_lector_len = l_; __sync_synchronize(); pad_lector_seq++; }
        ant_ = l_;
        sceKernelDelayThread(1500000);
    }
    return 0;
}
static void pad_lector_arrancar(void)
{
    static int hecho_; extern int xk_mascara_rol(int);
    if (hecho_) return; hecho_ = 1;
    { SceUID t_ = sceKernelCreateThread("pad_lector", pad_lector, 0xB8, 0x2000, 0, xk_mascara_rol(2), NULL); if (t_ >= 0) sceKernelStartThread(t_, 0, NULL); }
}
#endif
extern void boot_log(const char *fmt, ...);
extern volatile int xk_pad_host_on;      /* Mac: B3_PADSTART pulsa todos los botones durante un instante */
volatile int xk_pad_host_on;

uint32_t fn_00364151(uint32_t tipo, uint32_t ins, uint32_t ret)      /* XGetDeviceChanges(tipo, &insertados, &retirados) */
{
    static int hecho;
    (void)tipo;
    U32(ins, 0) = hecho ? 0u : 1u;       /* un mando insertado en el puerto 0 la primera vez */
    U32(ret, 0) = 0;
    if (!hecho) { hecho = 1; return 1; }
    return 0;
}

uint32_t fn_00363FC4(uint32_t tipo, uint32_t puerto, uint32_t ranura, uint32_t pars)      /* XInputOpen */
{
    (void)tipo; (void)ranura; (void)pars;
    boot_log("PAD: XInputOpen puerto=%u", puerto);
    return puerto == 0 ? 0x7001u : 0u;
}

uint32_t fn_0036401A(uint32_t h) { (void)h; return 0; }      /* XInputClose */

static int16_t eje(int v) { int r = (v - 128) * 256; return (int16_t)(r > 32767 ? 32767 : r < -32767 ? -32767 : r); }      /* (19-dic) -32767 y no -32768: al invertir Y (ly/ry = -eje) el tope arriba desbordaba a -32768 = abajo */

/* (19-dic) cámara orbital con el stick derecho (pedido del usuario, como en otros juegos de coches): el juego original no usa el stick
 * derecho en carrera. La cámara de persecución (fn_0015E890, modo 2 del director) deja su matriz final (filas derecha, arriba, delante,
 * posición) en la pila antes de convertirla en cuaternión; aquí se gira el ojo alrededor del coche: horizontal hasta 180° (mirar atrás con el
 * stick a fondo) y vertical: arriba sube la cámara hasta 35°, abajo la baja solo 7° (más la mete bajo el asfalto). Al soltar vuelve suave detrás del coche. La salida va al objeto cámara del director, no al estado de
 * la persecución, así que no altera su suavizado. */
static volatile int16_t pad_rx, pad_ry;
static void rota_eje(float *v, const float *k, float c, float s)      /* Rodrigues: v gira alrededor del eje unitario k */
{
    const float d = k[0] * v[0] + k[1] * v[1] + k[2] * v[2];
    const float x = k[1] * v[2] - k[2] * v[1], y = k[2] * v[0] - k[0] * v[2], z = k[0] * v[1] - k[1] * v[0];
    v[0] = v[0] * c + x * s + k[0] * d * (1.f - c); v[1] = v[1] * c + y * s + k[1] * d * (1.f - c); v[2] = v[2] * c + z * s + k[2] * d * (1.f - c);
}
static float zona_muerta(int v) { float f = (float)v / 32767.f; const float m = .2f; if (f > m) return (f - m) / (1.f - m); if (f < -m) return (f + m) / (1.f - m); return 0.f; }
void b3_cam_orbita(uint32_t m, uint32_t coche)
{
    static float giro, alza; float obj_g = zona_muerta(pad_rx) * 3.14159265f, obj_a = zona_muerta(pad_ry) * (pad_ry > 0 ? .6108652f : .1221730f), c, sn, piv[3], up[3], r[3];
    float *fl = (float *)(uintptr_t)xb_ptr(m); int i;
    giro += (obj_g - giro) * .2f; alza += (obj_a - alza) * .2f;
    if (giro > -1e-3f && giro < 1e-3f && alza > -1e-3f && alza < 1e-3f) { giro = alza = 0.f; return; }
    if (!coche || !U32(coche, 0x204)) return;
    {   const uint32_t cm = U32(coche, 0x204);
        for (i = 0; i < 3; i++) { up[i] = F32(cm, 0x10 + 4 * i); piv[i] = F32(cm, 0x30 + 4 * i) + up[i] * .95f; } }
    {   float n = sqrtf(up[0] * up[0] + up[1] * up[1] + up[2] * up[2]); if (n < 1e-4f) return; for (i = 0; i < 3; i++) up[i] /= n; }
    for (i = 0; i < 3; i++) fl[12 + i] -= piv[i];
    c = cosf(giro); sn = sinf(giro);
    rota_eje(fl + 0, up, c, sn); rota_eje(fl + 4, up, c, sn); rota_eje(fl + 8, up, c, sn); rota_eje(fl + 12, up, c, sn);
    if (alza != 0.f) {
        float n; for (i = 0; i < 3; i++) r[i] = fl[i]; n = sqrtf(r[0] * r[0] + r[1] * r[1] + r[2] * r[2]);
        if (n > 1e-4f) { for (i = 0; i < 3; i++) r[i] /= n; c = cosf(alza); sn = sinf(alza);
            rota_eje(fl + 4, r, c, sn); rota_eje(fl + 8, r, c, sn); rota_eje(fl + 12, r, c, sn); }
    }
    for (i = 0; i < 3; i++) fl[12 + i] += piv[i];
}

#if defined(__vita__) || defined(XB_HOST)
static uint32_t botones_virtuales(const char *palabras)
{
    uint32_t botones = 0;
    if (strstr(palabras, "start")) botones |= SCE_CTRL_START;
    if (strstr(palabras, "select")) botones |= SCE_CTRL_SELECT;
    if (strstr(palabras, "cross")) botones |= SCE_CTRL_CROSS;
    if (strstr(palabras, "circle")) botones |= SCE_CTRL_CIRCLE;
    if (strstr(palabras, "square")) botones |= SCE_CTRL_SQUARE;
    if (strstr(palabras, "triangle")) botones |= SCE_CTRL_TRIANGLE;
    if (strstr(palabras, "up")) botones |= SCE_CTRL_UP;
    if (strstr(palabras, "down")) botones |= SCE_CTRL_DOWN;
    if (strstr(palabras, "left")) botones |= SCE_CTRL_LEFT;
    if (strstr(palabras, "right")) botones |= SCE_CTRL_RIGHT;
    if (strstr(palabras, "ltrig")) botones |= SCE_CTRL_LTRIGGER;
    if (strstr(palabras, "rtrig")) botones |= SCE_CTRL_RTRIGGER;
    return botones;
}
#endif

unsigned xk_auto_marca_ms;   /* instante (ms de proceso) en que acaba el vídeo de Criterion = aparece el título; origen de los tiempos de auto.txt */
static uint32_t fn_00364026_real(uint32_t h, uint32_t st);
uint32_t fn_00364026(uint32_t h, uint32_t st)      /* XInputGetState: envoltorio con medida (N0/N1) */
{
    extern unsigned long long sceKernelGetProcessTimeWide(void); extern void boot_log(const char *, ...);
    unsigned long long q_ = sceKernelGetProcessTimeWide(); uint32_t r = fn_00364026_real(h, st); q_ = sceKernelGetProcessTimeWide() - q_;
    { static unsigned nq_; if (q_ > 3000ull && nq_++ < 40) boot_log("XINPUT GetState tardó %llu us", q_); }
    return r;
}
static uint32_t fn_00364026_real(uint32_t h, uint32_t st)      /* XInputGetState(handle, XINPUT_STATE *) */
{
    uint16_t bt = 0; uint8_t an[8] = { 0, 0, 0, 0, 0, 0, 0, 0 }; int16_t lx = 0, ly = 0, rx = 0, ry = 0; static uint32_t paquete; int k; int tx_black = 0, tx_white = 0, tx_l3 = 0, tx_r3 = 0;
    (void)h;
#if defined(__vita__) || defined(XB_HOST)
    {   static int ini; SceCtrlData p;
        if (!ini) { sceCtrlSetSamplingMode(SCE_CTRL_MODE_ANALOG); ini = 1; }
        { extern unsigned long long sceKernelGetProcessTimeWide(void); unsigned long long a_ = sceKernelGetProcessTimeWide(); sceCtrlPeekBufferPositive(0, &p, 1); a_ = sceKernelGetProcessTimeWide() - a_; { static unsigned na_; if (a_ > 2000ull && na_++ < 20) boot_log("XINPUT sceCtrlPeek tardó %llu us", a_); } }
#ifdef XB_HOST
        {   /* Mac: teclado de la ventana (boot_shims_ventana.c) */ extern uint32_t xk_host_teclas; extern uint8_t xk_host_lx, xk_host_ly; p.buttons |= xk_host_teclas; if (xk_host_lx != 128) p.lx = xk_host_lx; if (xk_host_ly != 128) p.ly = xk_host_ly; }
#endif
        {   /* depuración: ux0:data/burnout3/pad.txt con palabras (start select cross circle square triangle up down left right ltrig rtrig) añade esos botones (mando virtual para pruebas remotas) */
            static unsigned n; static char txt[96]; static int len, resto; static unsigned pad_visto_;
            pad_lector_arrancar();
            /* pulsación única: sin la palabra "hold" el fichero se consume y los botones se mantienen 5 sondeos (un toque limpio); con "hold" se mantiene mientras exista (comportamiento antiguo) */
            if (resto > 0) { resto--; if (resto == 0) len = 0; }
            else if (n++, pad_lector_seq != pad_visto_) { pad_visto_ = pad_lector_seq; len = pad_lector_len; memcpy(txt, (const char *)pad_lector_txt, (size_t)len); txt[len] = 0;      /* (19-dic) lo lee el hilo pad_lector */
                if (len > 0 && !strstr(txt, "hold")) resto = 5;
                if (len > 0) { char *mk_ = strstr(txt, "marca:"); boot_log("%s t=%llu ms hsm=%X pag=%X: %.80s", mk_ ? "PASO" : "PADV", sceKernelGetProcessTimeWide() / 1000ull, *(uint32_t *)xb_ptr(0x567534), *(uint32_t *)xb_ptr(0x557E24), mk_ ? mk_ + 6 : txt);      /* (18-dic) recorrido de menús por pasos */
                    if (mk_) { len = 0; resto = 0; } } }
            if (len > 0) {
                p.buttons |= botones_virtuales(txt);
                if (strstr(txt, "rs_izq")) p.rx = 0; if (strstr(txt, "rs_der")) p.rx = 255; if (strstr(txt, "rs_arr")) p.ry = 0; if (strstr(txt, "rs_aba")) p.ry = 255;      /* (19-dic) stick derecho virtual para probar la cámara orbital */
                if (strstr(txt, "black")) tx_black = 1;
                if (strstr(txt, "white")) tx_white = 1;
                if (strstr(txt, "l3")) tx_l3 = 1;
                if (strstr(txt, "r3")) tx_r3 = 1;
            }
        }
        {   /* piloto automático: ux0:data/burnout3/auto.txt con líneas "seg_desde_arranque palabras duración_ms" (p. ej. "70 start 700"); evita sincronizar a mano las pruebas */
            static int cargado, nev; static struct { unsigned t0, t1; char w[40]; } ev[32];
            if (!cargado) { char b[1024]; SceUID fd = sceIoOpen("ux0:data/burnout3/auto.txt", SCE_O_RDONLY, 0); int l = 0; cargado = 1;
                if (fd >= 0) { l = sceIoRead(fd, b, sizeof b - 1); sceIoClose(fd); if (l < 0) l = 0; } b[l] = 0;
                { char *q = b; while (*q && nev < 32) { unsigned s = 0, d = 0; char w[40]; int c = 0; if (sscanf(q, "%u %39s %u%n", &s, w, &d, &c) >= 3 && c > 0) { ev[nev].t0 = s * 1000u; ev[nev].t1 = s * 1000u + d; strcpy(ev[nev].w, w); nev++; q += c; } else break; while (*q == '\n' || *q == '\r') q++; } }
                if (nev) boot_log("AUTO: %d eventos de piloto automático", nev); }
            {   /* reglas por estado: líneas "@ESTADO palabras ms" (ESTADO = estado de la máquina del frontend en hex, p. ej. @567A58 start 700): se pulsa cuando ese estado está activo (557E24 == 5); espera 3 s entre pulsaciones de la misma regla */
                static int cargada2, nreg; static struct { unsigned est, dur; char w[40]; unsigned long long hasta, ult, vis; unsigned vest; int hecho; } rg[128];
                if (!cargada2) { char b2[3072]; SceUID fd2 = sceIoOpen("ux0:data/burnout3/auto.txt", SCE_O_RDONLY, 0); int l2 = 0; cargada2 = 1;
                    if (fd2 >= 0) { l2 = sceIoRead(fd2, b2, sizeof b2 - 1); sceIoClose(fd2); if (l2 < 0) l2 = 0; } b2[l2] = 0;
                    { char *q = b2; while (*q && nreg < 128) { unsigned e = 0, d = 0; char w[40]; int c = 0; if (*q == '@' && sscanf(q + 1, "%x %39s %u%n", &e, w, &d, &c) >= 3 && c > 0) { rg[nreg].est = e; rg[nreg].dur = d; strcpy(rg[nreg].w, w); nreg++; q += c + 1; } else { while (*q && *q != '\n') q++; } while (*q == '\n' || *q == '\r') q++; } }
                    if (nreg) boot_log("AUTO: %d reglas por estado", nreg); }
                if (nreg) { unsigned long long ahora = AUTO_AHORA(); int i; uint32_t est = *(uint32_t *)xb_ptr(0x567534), pag = *(uint32_t *)xb_ptr(0x557E24);
                    for (i = 0; i < nreg; i++) if (est == rg[i].est && !strcmp(rg[i].w, "apagar")) { nreg = 0; boot_log("AUTO: reglas apagadas en el estado %X", est); break; }      /* (18-dic) "@ESTADO apagar 0": deja de aplicar las reglas (p. ej. al empezar la carrera, para volver al frontend a mano) */
                    for (i = 0; i < nreg; i++) { if (est != rg[i].vest) { rg[i].vest = est; rg[i].vis = 0; rg[i].hecho = 0; } { if (!(rg[i].est == 0xFFFFFFu || est == rg[i].est)) rg[i].vis = 0; else if (!rg[i].vis) rg[i].vis = ahora; } { const char *at = strchr(rg[i].w, '@'); if (at && (rg[i].est == 0xFFFFFFu || est == rg[i].est) && ahora < rg[i].vis + (unsigned long long)atoi(at + 1) * 1000000ull) continue; } if ((rg[i].est == 0xFFFFFFu || est == rg[i].est) && !rg[i].hecho && (pag == 5 || rg[i].w[0] == 'p' || !strncmp(rg[i].w, "llama", 5) || strchr(rg[i].w, '!')) && ahora > rg[i].ult + 3000000ull && !rg[i].hasta) { rg[i].hasta = ahora + (unsigned long long)rg[i].dur * 1000ull; rg[i].ult = ahora; { size_t lw_ = strlen(rg[i].w); if (lw_ && rg[i].w[lw_ - 1] == 'x') rg[i].hecho = 1; } boot_log("AUTO: regla @%X -> %s", est, rg[i].w); if (!strncmp(rg[i].w, "poke=", 5)) { unsigned pa = 0, pv = 0; if (sscanf(rg[i].w + 5, "%x,%x", &pa, &pv) == 2) { *(volatile uint8_t *)xb_ptr(pa) = (uint8_t)pv; boot_log("AUTO: poke [%X]=%X", pa, pv); } } if (!strncmp(rg[i].w, "poke32=", 7)) { unsigned pa = 0, pv = 0; if (sscanf(rg[i].w + 7, "%x,%x", &pa, &pv) == 2) { *(volatile uint32_t *)xb_ptr(pa) = pv; boot_log("AUTO: poke32 [%X]=%X", pa, pv); } }
                        if (!strncmp(rg[i].w, "llama=", 6)) { unsigned fa = 0, a0 = 0, a1 = 0, a2 = 0, a3 = 0; int nn = sscanf(rg[i].w + 6, "%x,%x,%x,%x,%x", &fa, &a0, &a1, &a2, &a3); if (nn >= 1) { uint32_t r = XFN(uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t), fa)(a0, a1, a2, a3); boot_log("AUTO: llama fn_%08X(%X,%X,%X,%X) = %X", fa, a0, a1, a2, a3, r); } }
                        if (!strncmp(rg[i].w, "salta=", 6)) { unsigned h1 = 0, h2 = 0; extern void fn_000147A0(uint32_t, uint32_t, uint32_t, uint32_t); if (sscanf(rg[i].w + 6, "%x,%x", &h1, &h2) == 2) fn_000147A0(0x567530, h1, h2, 0); } }
                        if (rg[i].hasta) { if (!(rg[i].est == 0xFFFFFFu || est == rg[i].est) || est != rg[i].vest) rg[i].hasta = 0; else if (ahora < rg[i].hasta) { p.buttons |= botones_virtuales(rg[i].w); } else rg[i].hasta = 0; } } }
            }
            if (nev && xk_auto_marca_ms) { unsigned t = (unsigned)(sceKernelGetProcessTimeWide() / 1000u) - xk_auto_marca_ms; int i; for (i = 0; i < nev; i++) if (t >= ev[i].t0 && t < ev[i].t1) {
                p.buttons |= botones_virtuales(ev[i].w); } }
        }
        {   /* el vídeo de carga se omite (video_falso / salto del vídeo): fn_00015290 espera a su final para pasar el modo de juego [0x4D4604] a 0x17 y, sin él, el modo se queda en 2: la pantalla de pausa solo envía "reanudar/reiniciar" al HSM con modo 0x17/0x18/1 (fn_000638D0) y el juego se bloqueaba en la pausa */
            uint32_t hsm_ = *(uint32_t *)xb_ptr(0x567534);
            static unsigned long long t_carga_; uint32_t modo_ = *(uint32_t *)xb_ptr(0x4D4604);
            if ((hsm_ == 0x567560u || hsm_ == 0x5675C0u) && modo_ == 2u) { *(uint32_t *)xb_ptr(0x4D4604) = 0x17u; boot_log("MODO 4D4604: 2 -> 0x17 (vídeo de carga omitido), HSM=%X", hsm_); }
            /* con la carrera ya en marcha (fase 5 del juego, página 6) el modo puede quedarse en 0x18 (pendiente: nadie abre el vídeo de carga omitido); a los 30 s el cargador bloqueante de xkernel.c
             * ejecutaba 600 veces el cargador en plena carrera y el juego se congelaba (REP ENORME en fn_00110EF0). Se da por terminado igual que el modo 2. */
            if ((hsm_ == 0x567560u || hsm_ == 0x5675C0u) && modo_ == 0x18u && *(uint32_t *)xb_ptr(0x4D5778) == 5u && *(uint32_t *)xb_ptr(0x557E24) == 6u) { static unsigned long long t18_; unsigned long long a18_ = (unsigned long long)sceKernelGetProcessTimeWide(); if (!t18_) t18_ = a18_; else if (a18_ > t18_ + 3000000ull) { *(uint32_t *)xb_ptr(0x4D4604) = 0x17u; t18_ = 0; boot_log("MODO 4D4604: 0x18 -> 0x17 (carrera en marcha sin vídeo de carga), HSM=%X", hsm_); } }
            /* reinicio desde la pausa: la recarga pasa por el estado 0x567548 y espera de nuevo el vídeo de carga (que no existe): pasado un rato esperando se da por terminado */
            if (hsm_ == 0x567548u && modo_ == 2u) { unsigned long long ah_ = (unsigned long long)sceKernelGetProcessTimeWide(); if (!t_carga_) t_carga_ = ah_; else if (ah_ > t_carga_ + 4000000ull) { *(uint32_t *)xb_ptr(0x4D4604) = 0x17u; boot_log("MODO 4D4604: 2 -> 0x17 tras esperar el vídeo de carga en 0x567548"); t_carga_ = 0; } }
            else if (hsm_ != 0x567548u) t_carga_ = 0;
            /* (18-dic) salir de la carrera desde la pausa: el modo de película se forzó a 0x17 («reproduciendo») porque la carrera no tiene vídeo de carga, pero el
             * descodificador del objeto de película (0x4D4598, +0x50) ya está liberado. De vuelta en el frontend el juego seguía creyendo que el vídeo de fondo
             * (_FEMain, modo destino 0x1A) estaba en marcha y no lo reabría: menús sin vídeo. Se deja «pendiente» (0x18) y el controlador de transiciones lo abre */
            {   static int de_carrera_;
                if (hsm_ == 0x567560u || hsm_ == 0x5675C0u) de_carrera_ = 1;
                else if (de_carrera_ && hsm_ != 0x567548u && hsm_ != 0u) { de_carrera_ = 0;
                    if (modo_ == 0x17u && *(uint32_t *)xb_ptr(0x4D45E8) == 0u && *(uint32_t *)xb_ptr(0x4D4608) != 0u) { *(uint32_t *)xb_ptr(0x4D4604) = 0x18u;
                        {   /* nadie bombea el cargador en esta página (el vigilante de xkernel.c lo hacía a los 30 s): el mismo bucle que usan las páginas del juego */
                            extern uint32_t fn_00015290(uint32_t); uint32_t sp_ = xb_pila_sp; int it_; unsigned long long t0_ = sceKernelGetProcessTimeWide();
                            for (it_ = 0; it_ < 600 && *(uint32_t *)xb_ptr(0x4D4604) != 0x17u; it_++) { fn_00015290(0x4D43C8); xb_pila_sp = sp_; if (*(uint32_t *)xb_ptr(0x4D4604) != 0x17u) sceKernelDelayThread(8000); }
                            boot_log("MODO 4D4604: vídeo de fondo %X reabierto al volver de la carrera (%d llamadas, %llu ms, modo %X), HSM=%X", *(uint32_t *)xb_ptr(0x4D4608), it_, (sceKernelGetProcessTimeWide() - t0_) / 1000u, *(uint32_t *)xb_ptr(0x4D4604), hsm_); } } } }
        }
#ifdef XB_HOST
        { extern volatile int xb_traza_en_pista; if (xb_traza_en_pista > 600 && getenv("B3_QUIETO")) p.buttons &= ~(unsigned)SCE_CTRL_CROSS; }
#endif
#ifndef XB_HOST
        { extern uint32_t menu_dep_pad(uint32_t); p.buttons = menu_dep_pad(p.buttons); }      /* menú de pruebas (SELECT + L): abierto, el juego no recibe el mando */
#endif
        {   /* (4-dic) pantallas del frontend a medio montar: la fase del menú [0x557E24] pasa por 2 (entrando), 5 (lista para el jugador), 3 (saliendo)...
             * Un ✕ pulsado antes de la fase 5 dejaba el menú colgado (p. ej. «Autoguardado con éxito – CONTINUAR» repetido). Con el juego en el
             * frontend (modo [0x4D4604] = 2) los botones de acción se ignoran hasta que la pantalla lleva 300 ms en la fase 5, y uno que siguiera
             * pulsado desde antes no cuenta hasta soltarlo. Si una pantalla no llega a la fase 5 en 4 s se deja pasar (no bloquear nunca el juego). */
            static unsigned long long t_lista_, t_no_; static unsigned retenidos_;
            const unsigned acc_ = SCE_CTRL_CROSS | SCE_CTRL_CIRCLE | SCE_CTRL_SQUARE | SCE_CTRL_TRIANGLE | SCE_CTRL_START | SCE_CTRL_SELECT;
            unsigned long long ah_ = sceKernelGetProcessTimeWide();
            uint32_t fase_ = *(uint32_t *)xb_ptr(0x557E24), modo_ = *(uint32_t *)xb_ptr(0x4D4604), est_ = *(uint32_t *)xb_ptr(0x567534);
            int menu_ = modo_ == 2u && est_ != 0x567560u && est_ != 0x5675C0u, montada_;
            if (menu_ && fase_ != 5u) { t_lista_ = 0; if (!t_no_) t_no_ = ah_; }
            else { t_no_ = 0; if (!t_lista_) t_lista_ = ah_; }
            montada_ = !menu_ || (t_lista_ && ah_ - t_lista_ >= 300000ull) || (t_no_ && ah_ - t_no_ >= 4000000ull);
            if (!montada_) retenidos_ |= p.buttons & acc_;
            retenidos_ &= p.buttons;      /* soltado: vuelve a contar */
            p.buttons &= montada_ ? ~retenidos_ : ~acc_;
        }
        { static unsigned antes = 0xFFFFFFFFu; if (p.buttons != antes) { boot_log("PAD: sceCtrl botones=%08X t=%llus", p.buttons, (unsigned long long)(sceKernelGetProcessTimeWide() / 1000000u)); antes = p.buttons; } }
#ifndef XB_HOST      /* el panel táctil solo existe en la Vita */
        {   /* panel táctil: zonas = botones de la Xbox que la Vita no tiene. Por defecto: pantalla arriba-izq = Black (mirar atrás), arriba-der = White (cambiar música), abajo-izq = pulsar stick izq (L3), abajo-der = pulsar stick der (R3); panel trasero mitad izq = Black, mitad der = White.
               Se pueden reasignar con ux0:data/burnout3/botones.cfg: líneas "zona=boton" (zonas tl tr bl br rl rr; botones black white l3 r3 a b x y back start ninguno), p. ej. "tl=white" */
            static int ini_, cargado_; static char cfg_[6][12] = { "black", "white", "l3", "r3", "black", "white" };
            SceTouchData td_; int i_, z_;
            if (!ini_) { sceTouchSetSamplingState(SCE_TOUCH_PORT_FRONT, SCE_TOUCH_SAMPLING_STATE_START); sceTouchSetSamplingState(SCE_TOUCH_PORT_BACK, SCE_TOUCH_SAMPLING_STATE_START); ini_ = 1; }
            if (!cargado_) { SceUID fd_ = sceIoOpen("ux0:data/burnout3/botones.cfg", SCE_O_RDONLY, 0); cargado_ = 1;
                if (fd_ >= 0) { char b_[400]; int l_ = sceIoRead(fd_, b_, sizeof b_ - 1), q_; sceIoClose(fd_); if (l_ < 0) l_ = 0; b_[l_] = 0;
                    for (q_ = 0; q_ < 6; q_++) { static const char *z6_[6] = { "tl=", "tr=", "bl=", "br=", "rl=", "rr=" }; char *f_ = strstr(b_, z6_[q_]); if (f_) { int w_ = 0; f_ += 3; while (f_[w_] > ' ' && w_ < 11) { cfg_[q_][w_] = f_[w_]; w_++; } cfg_[q_][w_] = 0; } } } }
            {   int act_[6] = { 0, 0, 0, 0, 0, 0 };
                if (sceTouchPeek(SCE_TOUCH_PORT_FRONT, &td_, 1) > 0)
                    for (i_ = 0; i_ < td_.reportNum; i_++) { int x_ = td_.report[i_].x, y_ = td_.report[i_].y; act_[(y_ < 544 ? 0 : 2) + (x_ < 960 ? 0 : 1)] = 1; }
                if (sceTouchPeek(SCE_TOUCH_PORT_BACK, &td_, 1) > 0)
                    for (i_ = 0; i_ < td_.reportNum; i_++) act_[4 + (td_.report[i_].x < 960 ? 0 : 1)] = 1;
                for (z_ = 0; z_ < 6; z_++) if (act_[z_]) { const char *c_ = cfg_[z_];
                    if (!strcmp(c_, "black")) tx_black = 1; else if (!strcmp(c_, "white")) tx_white = 1; else if (!strcmp(c_, "l3")) tx_l3 = 1; else if (!strcmp(c_, "r3")) tx_r3 = 1;
                    else if (!strcmp(c_, "a")) an[0] = 255; else if (!strcmp(c_, "b")) an[1] = 255; else if (!strcmp(c_, "x")) an[2] = 255; else if (!strcmp(c_, "y")) an[3] = 255;
                    else if (!strcmp(c_, "back")) bt |= 0x0020; else if (!strcmp(c_, "start")) bt |= 0x0010; }
            }
            if (tx_black) an[4] = 255;
            if (tx_white) an[5] = 255;
            if (tx_l3) bt |= 0x0040;
            if (tx_r3) bt |= 0x0080;
        }
#endif
        if (p.buttons & SCE_CTRL_UP) bt |= 0x0001;
        if (p.buttons & SCE_CTRL_DOWN) bt |= 0x0002;
        if (p.buttons & SCE_CTRL_LEFT) bt |= 0x0004;
        if (p.buttons & SCE_CTRL_RIGHT) bt |= 0x0008;
        if (p.buttons & SCE_CTRL_START) bt |= 0x0010;
        if (p.buttons & SCE_CTRL_SELECT) bt |= 0x0020;
        if (p.buttons & SCE_CTRL_CROSS) an[0] = 255;
        if (p.buttons & SCE_CTRL_CIRCLE) an[1] = 255;
        if (p.buttons & SCE_CTRL_SQUARE) an[2] = 255;
        if (p.buttons & SCE_CTRL_TRIANGLE) an[3] = 255;
        if (p.buttons & SCE_CTRL_LTRIGGER) an[6] = 255;
        if (p.buttons & SCE_CTRL_RTRIGGER) an[7] = 255;
        lx = eje(p.lx); ly = (int16_t)-eje(p.ly); rx = eje(p.rx); ry = (int16_t)-eje(p.ry);
        pad_rx = rx; pad_ry = ry;
    }
#else
    if (xk_pad_host_on) { bt = 0x00FF; for (k = 0; k < 8; k++) an[k] = 255; }
    {   /* Mac: /tmp/b3_pad.txt con palabras (start select cross circle square triangle up down left right ltrig rtrig), como el mando virtual de la Vita */
        static unsigned n; static char txt[96]; static int len;
        if ((n++ & 7u) == 0) { FILE *f = fopen("/tmp/b3_pad.txt", "rb"); len = 0; if (f) { len = (int)fread(txt, 1, sizeof txt - 1, f); fclose(f); if (len < 0) len = 0; } txt[len] = 0; }
        if (len > 0) {
            if (strstr(txt, "start")) bt |= 0x10;
            if (strstr(txt, "select")) bt |= 0x20;
            if (strstr(txt, "up")) bt |= 1;
            if (strstr(txt, "down")) bt |= 2;
            if (strstr(txt, "left")) bt |= 4;
            if (strstr(txt, "right")) bt |= 8;
            if (strstr(txt, "cross")) an[0] = 255;
            if (strstr(txt, "circle")) an[1] = 255;
            if (strstr(txt, "square")) an[2] = 255;
            if (strstr(txt, "triangle")) an[3] = 255;
            if (strstr(txt, "ltrig")) an[6] = 255;
            if (strstr(txt, "rtrig")) an[7] = 255;
        }
    }
#endif
    {   static uint32_t ult = 0xFFFFFFFFu, llamadas; uint32_t k2 = bt | ((uint32_t)an[0] << 16) | ((uint32_t)an[7] << 24); static unsigned nlog;
        llamadas++;
        if ((k2 != ult && nlog++ < 60) || llamadas == 1 || (llamadas % 4000) == 0) boot_log("PAD: XInputGetState #%u botones=%04X A=%u B=%u X=%u Y=%u LT=%u RT=%u", llamadas, bt, an[0], an[1], an[2], an[3], an[6], an[7]);
        ult = k2; }
    U32(st, 0) = ++paquete;
    U16(st, 4) = bt;
    for (k = 0; k < 8; k++) U8(st, 6 + k) = an[k];
    U16(st, 14) = (uint16_t)lx; U16(st, 16) = (uint16_t)ly; U16(st, 18) = (uint16_t)rx; U16(st, 20) = (uint16_t)ry;
    return 0;
}

/* 0x00364099 — XInputSetState(handle, XINPUT_FEEDBACK *): vibración del mando. La versión del XDK arma una petición USB (InterlockedExchangeAdd sobre estructuras de la pila USB que aquí no
 * existen: cayó con una dirección no alineada al abrirse el menú principal). El mando de la Vita no vibra: se completa al instante (dwStatus = ERROR_SUCCESS) y se señala el evento si lo hay. */
uint32_t fn_00364099(uint32_t h, uint32_t fb)
{
    extern uint32_t xk_NtSetEvent(uint32_t, uint32_t);
    (void)h;
    if (fb) { U32(fb, 0) = 0; if (U32(fb, 4)) xk_NtSetEvent(U32(fb, 4), 0); }
    return 0;
}

