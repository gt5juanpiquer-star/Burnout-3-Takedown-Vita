// @difftest args=edi:ptr,edx:idx8,s0:ptr,s1:ptr,s2:u32,s3:u32 ret=void campos=a0+0x10:ptr globales=D_0060EDD0:f32,D_0060EDCC:f32 calls=fn_0003B450:ecx,edx:ptr|fn_0003B2C0:eax,ecx,edx,s0:pop|fn_0003B640:eax,ecx,esi,s0:pop cases=3000
/* 0x0003B560 — emite una chispa del emisor e: reutiliza su partícula actual (+0x10) si sigue viva
 * (desde +0x14 no ha pasado D_0060EDCC·D_003B1C30), es de la capa l (+0x11) y no está llena (16
 * puntos en +0x10); si no, pide otra de la lista p (fn_0003B450) y, si la
 * anterior estaba viva y llena, copia su último punto (fn_0003B2C0) y hereda su dueño (+8 → +0x1FC).
 * Apunta la hora (D_0060EDD0) en +0x14 y añade el punto (fn_0003B640 con posición, velocidad y
 * dato). Convención: e en EDI, l en EDX; p, pos, dato y vel en la pila (ret 0x10). */
/* NOMBRE: (sin nombre) — emite una chispa del emisor e: reutiliza su partícula actual (+0x10) si sigue viva * (desde +0x14 no ha pasado D_0060EDCC·D_003B1C30), es de la capa l (+0x11) y no está llena (16 * puntos en +0x10); si no, pide otra de la lista p (fn_0003B4 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0003B560(uint32_t e, int32_t l, uint32_t p, uint32_t pos, uint32_t dato, uint32_t vel)
{
    XB_COV(179);
    XB_SIN_ENT("fn_0003B560"); /* SINENT */
    float ahora = F32(0x0060EDD0, 0), k = F32(0x003B1C30, 0);
    uint32_t a, n, d;
    int nueva = 1;
    if (!(F32(e, 0x14) == F32(0x003B1A80, 0))) {
        if (!(ahora > F32(0x0060EDCC, 0) * k + F32(e, 0x14))) {
            a = U32(e, 0x10);
            if (S8(a, 0x11) == l && U8(a, 0x10) != 0x10) nueva = 0;
        }
    }
    if (nueva) {
        n = fn_0003B450(p, l);
        if (!n) return;
        a = U32(e, 0x10);
        if (a && F32(0x0060EDCC, 0) * k + F32(e, 0x14) >= ahora && U8(a, 0x10) == 0x10) {
            d = U32(a, 8);
            fn_0003B2C0(0xF, (uint32_t)(int32_t)S8(n, 0x10), d, U32(n, 8));
            U8(n, 0x10) += 1;
            U32(n, 0) = U32(d, 0x1FC);
            U8(n, 0x12) |= 2;
        }
        U32(e, 0x10) = n;
    }
    F32(e, 0x14) = ahora;
    fn_0003B640(vel, pos, U32(e, 0x10), dato);
}
