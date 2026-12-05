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
#endif
extern void boot_log(const char *fmt, ...);
extern volatile int xk_pad_host_on;      /* Mac: B3_PADSTART pulsa todos los botones durante un instante */
volatile int xk_pad_host_on;
volatile unsigned xk_traza_menu_n;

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

static int16_t eje(int v) { int r = (v - 128) * 256; return (int16_t)(r > 32767 ? 32767 : r < -32768 ? -32768 : r); }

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
    {   /*DIAG*/ static unsigned nx_; extern void boot_log(const char *, ...); if ((++nx_ % 300) == 0) boot_log("DIAGXINPUT n=%u estado=%X", nx_, *(uint32_t *)xb_ptr(0x567534)); }   /*DIAG*/
#if defined(__vita__) || defined(XB_HOST)
    {   static int ini; SceCtrlData p;
        if (!ini) { sceCtrlSetSamplingMode(SCE_CTRL_MODE_ANALOG); ini = 1; }
        { extern unsigned long long sceKernelGetProcessTimeWide(void); unsigned long long a_ = sceKernelGetProcessTimeWide(); sceCtrlPeekBufferPositive(0, &p, 1); a_ = sceKernelGetProcessTimeWide() - a_; { static unsigned na_; if (a_ > 2000ull && na_++ < 20) boot_log("XINPUT sceCtrlPeek tardó %llu us", a_); } }
#ifdef XB_HOST
        {   /* Mac: teclado de la ventana (boot_shims_ventana.c) */ extern uint32_t xk_host_teclas; extern uint8_t xk_host_lx, xk_host_ly; p.buttons |= xk_host_teclas; if (xk_host_lx != 128) p.lx = xk_host_lx; if (xk_host_ly != 128) p.ly = xk_host_ly; }
#endif
        {   /* depuración: ux0:data/burnout3/pad.txt con palabras (start select cross circle square triangle up down left right ltrig rtrig) añade esos botones (mando virtual para pruebas remotas) */
            static unsigned n; static char txt[96]; static int len, resto; static unsigned long long ult_pad_;
            /* pulsación única: sin la palabra "hold" el fichero se consume y los botones se mantienen 5 sondeos (un toque limpio); con "hold" se mantiene mientras exista (comportamiento antiguo) */
            if (resto > 0) { resto--; if (resto == 0) len = 0; }
            else if (n++, sceKernelGetProcessTimeWide() - ult_pad_ >= 1500000ull) { unsigned long long b_ = sceKernelGetProcessTimeWide(); ult_pad_ = b_; SceUID fd = sceIoOpen("ux0:data/burnout3/pad.txt", SCE_O_RDONLY, 0); { static unsigned nb_; unsigned long long d_ = sceKernelGetProcessTimeWide() - b_; if (d_ > 2000ull && nb_++ < 20) boot_log("XINPUT sceIoOpen pad.txt tardó %llu us", d_); } len = 0; if (fd >= 0) { len = sceIoRead(fd, txt, sizeof txt - 1); sceIoClose(fd); if (len < 0) len = 0; } txt[len] = 0;
                if (len > 0 && !strstr(txt, "hold")) { sceIoRemove("ux0:data/burnout3/pad.txt"); resto = 5; } }
            if (len > 0) {
                p.buttons |= botones_virtuales(txt);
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
    { static uint16_t prev; static unsigned armed = 1; uint32_t hsm = *(uint32_t *)xb_ptr(0x567534u); if (!bt) armed = 1; if (hsm == 0x00567610u && bt && bt != prev && armed && xk_traza_menu_n == 0) { xk_traza_menu_n = 180; armed = 0; boot_log("RACEPAD buttons=%04X analog=%u/%u/%u/%u", bt, an[0], an[1], an[2], an[3]); } prev = bt; }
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

