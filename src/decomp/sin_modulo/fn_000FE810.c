// @difftest args=eax:ptr ret=void campos=a0+0x28:idx8,a0+0x92A8:vtab virtuales=t0 vtabla=13:t0 calls=fn_00100840:esi|fn_000FE920:edi zonas=64 cases=3000 min=300
/* 0x000FE810 — reinicia el estado de carrera del mundo w: borra los marcadores de la vuelta
 * (+0x30D98..+0x30DEC; +0x30DE0/+0x30DE8 = −1, +0x30DE4 = D_003B1A80, +0x30DC8 = 1), quita la marca
 * +0x4F4 de sus n vehículos (+8, n en +0x28), reinicia el subsistema incrustado de +0x92A8 (método
 * 13), cada una de las 8 cámaras de +0x307E0 (fn_00100840) y las repeticiones (fn_000FE920).
 * Convención: mundo en EAX; métodos thiscall. */
/* NOMBRE: (sin nombre) — reinicia el estado de carrera del mundo w: borra los marcadores de la vuelta * (+0x30D98..+0x30DEC; +0x30DE0/+0x30DE8 = −1, +0x30DE4 = D_003B1A80, +0x30DC8 = 1), quita la marca * +0x4F4 de sus n vehículos (+8, n en +0x28), reinicia el subsi */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m0)(uint32_t self);

void fn_000FE810(uint32_t w)
{
    XB_COV(297);
    XB_SIN_ENT("fn_000FE810"); /* SINENT */
    int32_t i;
    uint32_t v;
    U32(w, 0x30DE8) = 0xFFFFFFFFu;
    U32(w, 0x30DE0) = 0xFFFFFFFFu;
    F32(w, 0x30D98) = 0.0f;
    U16(w, 0x30DC4) = 0;
    U16(w, 0x30DC6) = 0;
    U8(w, 0x30DC8) = 1;
    U32(w, 0x30DDC) = 0;
    F32(w, 0x30DE4) = F32(0x003B1A80, 0);
    U8(w, 0x30DEC) = 0;
    U8(w, 0x9A54) = 0;
    for (i = 0; i < S32(w, 0x28); i++) {
        v = U32(w, 8 + i * 4);
        if (v) U8(v, 0x4F4) = 0;
    }
    U8(w, 0x30DD8) = 0;
    U32(w, 0x30DD4) = 0;
    XFNV(m0, U32(U32(w, 0x92A8), 0x34))(w + 0x92A8);
    for (i = 0; i < 8; i++) fn_00100840(U32(w, 0x307E0 + i * 4));
    fn_000FE920(w);
}
