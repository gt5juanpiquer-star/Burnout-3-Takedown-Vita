#include "platform/vita/efectos_carrera.h"
// @difftest args=s0:k400000 ret=void campos=a0+0x144330:idx2,a0+0x12B790:idxp3,a0+0x12B794:idx2,a0+0x3C98C:ptr,a0+0x123490:ptr,a0+0x123494:ptr,a0+0x123498:ptr,a0+0x12B79C:idx4,a0+0x12359C:idx4,a0+0x12B7A8:vobj,a0+0x12B7AC:vobj,a0+0x12B7B0:vobj,a0+0x12B7B4:vobj virtuales=t0 vtabla=1:t0 calls=fn_00017CC0:al,edx,edi:esc2.16|fn_00189110:ebx,fs0:pop|fn_0019B580:s0:pop|fn_001AACC0:esi|fn_0018EC30:s0:pop|fn_001A2490:ebx|fn_0018C030:esi|fn_00110EF0:s0,s1:pop|fn_0017F630:esi|fn_00180760:esi,s0:pop|fn_001808C0:eax,esi|fn_00183D80:s0:pop|fn_0017F700:esi|fn_001652F0:eax,fs0:pop|fn_0017AE60:|fn_00111C50:esi|fn_001AB900:edi mascara=fn_00017CC0.2:0 globales=D_004D573C:idx2 cases=2000 min=200 finitos=1
/* 0x001AAAC0 — paso de actualización de la carrera o (pila, stdcall). Si hay pausa por mando
 * (+0x144331 o +0x144330) pone D_004AE5C0 en +0x184 de los vehículos visibles (fn_00017CC0 con
 * j = 0 y j = 1, o = 0x004AE5CC); si no, avanza las luces del circuito 0x0060E3F0 (fn_00189110 con
 * dt = +0x1C) y fn_0019B580(o + 0x12ADB0). Si +0x12B790 | +0x12B794 es distinto de 0: si
 * D_004D573C == -1 comprueba el mando (fn_001AACC0, o en ESI) y, sin pausa, actualiza todo:
 * métodos 1 de los objetos de +0x12B7A8, y el resto de subsistemas con el mundo 0x005A9DB0. */
/* NOMBRE: (sin nombre) — `FUN_00156400` -> `FUN_000165F0` -> `FUN_00017060` -> `FUN_001AA720` || hooked at `FUN_001AA720 @0x001AA84A` before `carcol_pass`. Evaluates vehicle rigid body */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*mv)(uint32_t self);

/* (20-nov) diagnóstico del fin de carrera: el juego entra en la pausa al cruzar la meta porque D_004D573C deja de ser -1;
 * se anota qué llamada de la actualización de la carrera lo cambia (barato: una lectura por llamada) */
static uint32_t v573c_ = 0xFFFFFFFFu;
#define W573C_(n) do { uint32_t v_ = U32(0x004D573C, 0); if (v_ != v573c_) { extern void boot_log(const char *, ...); static unsigned k_; if (k_++ < 20) boot_log("W573C %s: %X -> %X", n, v573c_, v_); v573c_ = v_; } } while (0)

#ifndef XB_PRUEBA
static int riv_es_jugador_(uint32_t a, int i) { extern int xb_cuerpo_jugador(uint32_t); return xb_cuerpo_jugador(U32(a + 0x3C98C, i * 0x30)); }
#else
#define riv_es_jugador_(a, i) 1
#endif
void fn_001AAAC0(uint32_t a)
{
    XB_COV(958);
    XB_SIN_ENT("fn_001AAAC0"); /* SINENT */
    W573C_("entrada");
    int i, k;
    if (U8(a, 0x144331) != 0 || U8(a, 0x144330) != 0) {
        uint32_t sp = xb_pila_sp, l = xb_local(16);
        fn_00017CC0(0, 0x004AE5CC, l);
        for (k = 0; k < 4; k++) {
            uint32_t c = U32(l, k * 4);
            if (c) F32(c, 0x184) = F32(0x004AE5C0, 0);
        }
        fn_00017CC0(1, 0x004AE5CC, l);
        for (k = 0; k < 4; k++) {
            uint32_t c = U32(l, k * 4);
            if (c) F32(c, 0x184) = F32(0x004AE5C0, 0);
        }
        xb_local_fin(sp);
    } else {
        fn_00189110(0x0060E3F0, F32(a, 0x1C));
        W573C_("fn_00189110");
        fn_0019B580(a + 0x12ADB0);
        W573C_("fn_0019B580");
    }
    if ((U32(a, 0x12B790) | U32(a, 0x12B794)) == 0) return;
    if (U32(0x004D573C, 0) == 0xFFFFFFFFu) fn_001AACC0(a);
    W573C_("fn_001AACC0");
    if (U8(a, 0x144331) != 0) return;
    if (U8(a, 0x144330) != 0) return;
    for (i = 0; i < S32(a, 0x12B79C); i++) {
        uint32_t c = U32(a + 0x12B7A8, i * 4);
#ifndef XB_PRUEBA
        { extern uint32_t xb_coche_jugador; if (c != xb_coche_jugador && xb_coche_jugador && !xb_int(INT_RIV_CONTROL)) continue; }      /* (17-dic) ablación: rivales sin control */
#endif
        XFNV(mv, U32(U32(c, 0), 4))(c);
        W573C_("metodo1");
    }
    fn_0018EC30(a + 0x126B50);
    W573C_("fn_0018EC30");
    if (xb_int(INT_TRAFICO) && xb_int(INT_TRAF_LOGICA)) fn_001A2490(a + 0x4DE0);
    W573C_("fn_001A2490");
    fn_0018C030(a + 0x1265C0);
    W573C_("fn_0018C030");
    fn_00110EF0(a + 0x3C910, U32(a, 0x1C));
    W573C_("fn_00110EF0");
    fn_0017F630(0x005A9DB0);
    W573C_("fn_0017F630");
    for (i = 0; i < S32(a, 0x12B79C); i++)
        if (xb_int(INT_RIV_FISICA) || riv_es_jugador_(a, i)) fn_00180760(U32(a + 0x3C98C, i * 0x30), 0x005A9DB0);
        W573C_("fn_00180760");
    for (i = 0; i < S32(a, 0x12359C); i++)
        fn_001808C0(0x005A9DB0, U32(a + 0x123490, i * 4));
        W573C_("fn_001808C0");
    fn_00183D80(0x005A9DB0);
    W573C_("fn_00183D80");
    fn_0017F700(0x005A9DB0);
    W573C_("fn_0017F700");
    fn_001652F0(a + 0x128D10, F32(a, 0x1C));
    W573C_("fn_001652F0");
    fn_001652F0(a + 0x129D60, F32(a, 0x1C));
    W573C_("fn_001652F0");
    fn_0017AE60();
    W573C_("fn_0017AE60");
    fn_00111C50(a + 0x3C910);
    W573C_("fn_00111C50");
    fn_001AB900(a);
    W573C_("fn_001AB900");
}
