// @difftest args=s0:ptr ret=void calls=fn_001CDC90:esi,edi:ptr mascara=fn_001CDC90.1:0 campos=a0+0x8E4:idx2
/* 0x00151600 — arranca una sola vez (+0x8E4) el sonido de ambiente del coche o: apunta la hora
 * D_0060EDD0 en +0x8E8 y lanza en D_0040BC14 (fn_001CDC90) una petición preparada en un local (pila
 * Xbox; valores por defecto D_003B1A7C, D_003B1A80, D_003B1A78, D_003B1A74, +0x40 = −1, con los datos
 * +0x85C, volumen D_003B1B98, bucle y tipo 2); guarda la voz en +0x87C, pone a 0xFF el byte +0x84 de
 * su canal (+0xC; el original no comprueba antes que haya voz) y marca su bit 4 de +0x37.
 * Convención: o en la pila (ret 4). */
/* NOMBRE: (sin nombre) — arranca una sola vez (+0x8E4) el sonido de ambiente del coche o: apunta la hora * D_0060EDD0 en +0x8E8 y lanza en D_0040BC14 (fn_001CDC90) una petición preparada en un local (pila * Xbox; valores por defecto D_003B1A7C, D_003B1A80, D_003B1A */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A7C, D_003B1A80, D_003B1A78, D_003B1A74, D_0060EDD0, D_003B1B98;
extern uint8_t D_0040BC14[];

void fn_00151600(uint32_t o)
{
    XB_COV(610);
    XB_SIN_ENT("fn_00151600"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x48), r;
    float u = D_003B1A7C, w = D_003B1A80;
    F32(l, 0) = u;
    F32(l, 4) = u;
    F32(l, 8) = u;
    F32(l, 0x28) = u;
    F32(l, 0x38) = D_003B1A78;
    F32(l, 0xC) = 0.0f;
    F32(l, 0x10) = 0.0f;
    F32(l, 0x14) = 0.0f;
    U32(l, 0x18) = 0;
    F32(l, 0x1C) = w;
    F32(l, 0x20) = w;
    F32(l, 0x24) = w;
    F32(l, 0x34) = 0.0f;
    F32(l, 0x3C) = D_003B1A74;
    U32(l, 0x40) = 0xFFFFFFFFu;
    U8(l, 0x44) = 0;
    U8(l, 0x45) = 0;
    U8(l, 0x46) = 0;
    if (!U8(o, 0x8E4)) {
        F32(o, 0x8E8) = D_0060EDD0;
        U32(l, 0x18) = U32(o, 0x85C);
        F32(l, 0x1C) = D_003B1B98;
        U8(l, 0x45) = 1;
        U8(l, 0x44) = 2;
        r = fn_001CDC90(XA(D_0040BC14), l);
        U32(o, 0x87C) = r;
        U8(U32(r, 0xC), 0x84) = 0xFF;
        r = U32(o, 0x87C);
        if (r) U8(r, 0x37) |= 0x10;
    }
    xb_local_fin(sp);
    U8(o, 0x8E4) = 1;
}
