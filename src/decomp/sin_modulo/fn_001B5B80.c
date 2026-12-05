// @difftest args=s0:ptr ret=void calls=fn_00364151:s0,s1,s2:pop:ix1.4.16:ix2.4.15|fn_0036401A:s0:pop|fn_00363FC4:s0,s1,s2,s3:pop:ptr|fn_00364026:s0,s1:pop mascara=fn_00364151.1:0,fn_00364151.2:0 cases=1500 min=150 finitos=1
/* 0x001B5B80 — actualiza los cuatro mandos del array o (cada uno de 0x20 bytes, estado en +0 y manejador en
 * +4): XGetDeviceChanges(0x362EBC, &insertados, &retirados) (fn_00364151); por cada puerto retirado
 * cierra el manejador (fn_0036401A) y lo pone a 0 (+0 = 0); por cada insertado lo abre (fn_00363FC4) y,
 * si lo consigue, +0 = 2; y si hay manejador lee su estado (fn_00364026 sobre +8). Convención: o en la pila
 * (ret 4). */
/* NOMBRE: (sin nombre) — actualiza los cuatro mandos del array o (cada uno de 0x20 bytes, estado en +0 y manejador en * +4): XGetDeviceChanges(0x362EBC, &insertados, &retirados) (fn_00364151); por cada puerto retirado * cierra el manejador (fn_0036401A) y lo pone a */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001B5B80(uint32_t o)
{
    XB_COV(1017);
    XB_SIN_ENT("fn_001B5B80"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(8), esi = o + 4, ebx, edi, h;

    fn_00364151(0x00362EBCu, l + 4, l);
    for (ebx = 0; (int32_t)ebx < 4; ebx++, esi += 0x20) {
        edi = 1u << ebx;
        if (edi & U32(l, 0)) {
            h = U32(esi, 0);
            if (h != 0) {
                fn_0036401A(h);
                U32(esi, 0) = 0;
            }
            U32(esi - 4, 0) = 0;
        }
        if (U32(l, 4) & edi) {
            h = fn_00363FC4(0x00362EBCu, ebx, 0, 0);
            U32(esi, 0) = h;
            if (h != 0)
                U32(esi - 4, 0) = 2;
        }
        h = U32(esi, 0);
        if (h != 0)
            fn_00364026(h, esi + 4);
    }
    xb_local_fin(sp);
}
