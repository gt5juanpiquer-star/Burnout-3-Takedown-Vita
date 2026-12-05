// @difftest args=s0:ptr,ebx:idx4,ecx:u8 ret=void calls=fn_0019C670:eax,s0,s1:pop:u8|fn_0019E5B0:eax,xmm2,fs0:pop:f32 globales=D_0060EFDC:ptr*76,D_0063E060:u32*5120 campos=a0+0x15:idxm4,a0+0x16:idxm4,a0+0x0:=a0+0x100,a0+0x100:idx4,a0+0x104:idx4,a0+0x108:idx4,a0+0x10C:idx4 mascara=fn_0019C670.2:0xFF cases=3000 min=300
/* 0x0019C750 — actualiza el objetivo del corredor k (0..3) de la carrera o. k = 3 y k = 2 usan un
 * objetivo pendiente (bytes +0x16 y +0x15); si no hay (0xFF) lo piden a fn_0019C670(o, k, c) y, si es
 * el mismo que el último (+0x17), lo anulan. Con objetivo (registro de 0x50 en D_0063E060) calcula su
 * tiempo +0x10 con fn_0019E5B0(ruta, límite de k como float, +0x30), lo marca activo (+0x46 = 2) y
 * guarda su punto (+0x49) en el byte +0x10 + k. Sin objetivo nuevo (y para k = 1 solo si el byte +0x1C
 * lo permite) libera el anterior (+0x10 + k): si estaba activo pasa a 1 con tiempo D_003B1A80.
 * Convención: o en la pila (stdcall, ret 4), k en EBX, c en ECX. */
/* NOMBRE: (sin nombre) — actualiza el objetivo del corredor k (0..3) de la carrera o. k = 3 y k = 2 usan un * objetivo pendiente (bytes +0x16 y +0x15); si no hay (0xFF) lo piden a fn_0019C670(o, k, c) y, si es * el mismo que el último (+0x17), lo anulan. Con objeti */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003B1A80;

void fn_0019C750(uint32_t o, uint32_t k, uint32_t c)
{
    XB_COV(851);
    XB_SIN_ENT("fn_0019C750"); /* SINENT */
    uint32_t t = U32(o, 0), e, p, q;
    int32_t lim = S32(t, k * 4 + 0x28);
    uint8_t a, b;
    uint32_t pend = k == 3 ? 0x16 : 0x15;
    e = U32(t, k * 4) * 0x4C + 0x0060EFDCu;
    if (k == 3 || k == 2) {
        a = U8(o, pend);
        if (a == 0xFF) {
            a = fn_0019C670(o, k, (uint8_t)c);
            U8(o, pend) = a;
            if (a == U8(o, 0x17)) {
                U8(o, pend) = 0xFF;
                goto libera;
            }
            if (a == 0xFF) goto libera;
        }
        p = a * 0x50u + 0x0063E060u;
        F32(p, 0x10) = fn_0019E5B0(e, (float)lim, F32(p, 0x30));
        U8(p, 0x46) = 2;
        U8(o, k + 0x10) = U8(p, 0x49);
        return;
    }
    if (k == 1 && !U8(o, 0x1C)) return;
libera:
    b = U8(o, k + 0x10);
    if (b == 0xFF) return;
    q = b * 0x50u + 0x0063E060u;
    if (U8(q, 0x46) == 2) {
        U8(q, 0x46) = 1;
        U32(q, 0x10) = D_003B1A80;
    }
    U8(o, k + 0x10) = 0xFF;
}
