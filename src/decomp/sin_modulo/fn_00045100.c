// @difftest args=edi:ptr,edx:ptr,s0:u32,s1:u32,s2:idx4,s3:u32 ret=void campos=a0+0x10:ptr globales=D_0060EDD0:f32,D_0060EDCC:f32 calls=fn_00045020:esi,ebx:ptr|fn_000452F0:eax,ecx,esi,s0:pop cases=3000
/* 0x00045100 — añade un punto a la estela de sonido del emisor e (como fn_0003B560 con los
 * sonidos): reutiliza su voz actual (+0x10) si sigue viva (desde +0x14 no ha pasado
 * D_0060EDCC·D_003B1C30), es del mismo tipo j (+8) y su historial (+0x444) no está lleno (16
 * puntos); si no, pide otra al gestor g (fn_00045020) y, si la anterior estaba viva y llena, copia
 * su último tramo (+0x440: +0x1F0 y +0x200) al historial de la nueva y hereda su dato (+0x20C).
 * Apunta la hora (D_0060EDD0) en +0x14 y añade el punto (fn_000452F0).
 * Convención: e en EDI, g en EDX; a, b, j y c en la pila (ret 0x10). */
/* NOMBRE: (sin nombre) — añade un punto a la estela de sonido del emisor e (como fn_0003B560 con los * sonidos): reutiliza su voz actual (+0x10) si sigue viva (desde +0x14 no ha pasado * D_0060EDCC·D_003B1C30), es del mismo tipo j (+8) y su historial (+0x444) no es */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00045100(uint32_t e, uint32_t g, uint32_t a, uint32_t b, uint32_t j, uint32_t c)
{
    XB_COV(192);
    XB_SIN_ENT("fn_00045100"); /* SINENT */
    float ahora = F32(0x0060EDD0, 0), k = F32(0x003B1C30, 0);
    uint32_t v, n, d, h;
    int nueva = 1, m;
    { uint32_t v0 = U32(e, 0x10); if (v0 && (v0 < 0x10000u || v0 >= 0x04000000u || v0 == 0x5842594Bu)) {   /* puntero de voz basura (marca de bloque libre): se descarta el punto en vez de escribir fuera de la memoria */
        extern void boot_log(const char *, ...); static unsigned nb; if (nb++ < 10) boot_log("ESTELA fn_00045100: e=%X g=%X [e+10]=%X (inválido), a=%X b=%X j=%X c=%X: se omite", e, g, v0, a, b, j, c);
        return; } }
    if (!(F32(e, 0x14) == F32(0x003B1A80, 0))) {
        if (!(ahora > F32(0x0060EDCC, 0) * k + F32(e, 0x14))) {
            v = U32(e, 0x10);
            if (U32(v, 8) == j && U32(U32(v, 0x444), 0) != 0x10) nueva = 0;
        }
    }
    if (nueva) {
        n = fn_00045020(g, j);
        if (!n) return;
        v = U32(e, 0x10);
        if (v && F32(0x0060EDCC, 0) * k + F32(e, 0x14) >= ahora && U32(U32(v, 0x440), 0) == 0x10) {
            d = U32(v, 0x440);
            h = U32(n, 0x444);
            for (m = 0; m < 16; m += 4) U32(h, U32(h, 0) * 32 + 0x10 + m) = U32(d, 0x1F0 + m);
            for (m = 0; m < 16; m += 4) U32(h, (U32(h, 0) + 1) * 32 + m) = U32(d, 0x200 + m);
            U32(h, 0) += 1;
            U8(n, 0x10) |= 2;
            U32(n, 4) = U32(d, 0x20C);
        }
        U32(e, 0x10) = n;
    }
    F32(e, 0x14) = ahora;
    fn_000452F0(a, c, U32(e, 0x10), b);
}
