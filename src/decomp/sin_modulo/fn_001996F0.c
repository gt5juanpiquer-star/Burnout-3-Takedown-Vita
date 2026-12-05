// @difftest args=esi:ptr,edi:u32,s0:u32,s1:u32,s2:u8 ret=u8 calls=fn_000173D0:eax:u8|fn_00011510:s0,s1 globales=D_004D5730:ptr campos=a0+0x148:=a0,a0+0x18FA:idx2 virtuales=t0 zonas=16 cases=4000 min=300
/* 0x001996F0 — pide que el corredor o diga la frase de prioridad p (sonido a, máscara de modos m, forzar
 * f). En los modos de D_004A7560 (fn_000173D0) solo pasan p = 0xC8..0xD0; si no, solo si p no es menor
 * que la actual (+0x130). Las rechazadas aún suman a al contador +0x134 (fn_00011510) si el modo de
 * juego (método 16 del gestor, objeto +0x1B8 de D_004D5730) coincide con m. Las aceptadas: 0x7F..0x81
 * solo si el jugador (+0x148) es humano (+0x18FA); las demás guardan f en +0x11 y, si es humano, lo
 * exigen. Al aceptar: sonido a (0 si el modo no coincide con m), +0x130 = p, +0x134 = fn_00011510(a,
 * +0x134), +0x138 = +0x10DC del jugador, +0x10 = 1; devuelve 1. Convención: o en ESI, p en EDI, a, m y
 * f en la pila (stdcall, ret 0xC); devuelve AL. */
/* NOMBRE: (sin nombre) — DENIED/LUCKY via callout priority (`FUN_00199350`); revenge bookkeeping || chain (`FUN_001994D0` -> `FUN_00199350`, accept test `0x001993EF`) is */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m0)(uint32_t self);

extern uint32_t D_004D5730;

static uint32_t modo_juego(void)
{
    uint32_t c = U32(D_004D5730, 0x1B8);
    return XFNV(m0, U32(U32(c, 0), 0x40))(c);
}

uint8_t fn_001996F0(uint32_t o, int32_t p, uint32_t a, uint32_t m, uint8_t f)
{
    XB_COV(837);
    XB_SIN_ENT("fn_001996F0"); /* SINENT */
    if (fn_000173D0(0x004A7560u)) {
        if (!(p >= 0xC8 && p <= 0xD0)) return 0;
    } else if (p < S32(o, 0x130)) {
        if (modo_juego() & m) U32(o, 0x134) = (uint32_t)fn_00011510((int32_t)a, S32(o, 0x134));
        return 0;
    }
    if (p == 0x80 || p == 0x81 || p == 0x7F) {
        if (!U8(U32(o, 0x148), 0x18FA)) return 0;
    } else {
        U8(o, 0x11) = f;
        if (U8(U32(o, 0x148), 0x18FA) && !f) return 0;
    }
    if (!(modo_juego() & m)) a = 0;
    U32(o, 0x130) = (uint32_t)p;
    U32(o, 0x134) = (uint32_t)fn_00011510((int32_t)a, S32(o, 0x134));
    U32(o, 0x138) = U32(U32(o, 0x148), 0x10DC);
    U8(o, 0x10) = 1;
    return 1;
}
