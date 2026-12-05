// @difftest args=ecx:u32,edx:ptr,s0:ptr,s1:ptr,s2:ptr ret=u8 campos=a2+8:idx7 calls=fn_00125780:eax,ecx,s0,s1:pop|fn_00125500:esi,s0,fs1,s2:pop|fn_00013D60:eax,s0,s1|fn_00125890:eax,ecx,s0,s1:pop
/* 0x0010DE90 — según el tipo (+8 de a, 1..6) del objeto a: casos 1..5 leen un valor de
 * a+0x57C..0x58C, llaman a fn_00125780(esi, f, v, 0) (f = ecx|1, ecx|2, ecx, 1, 2) y a
 * fn_00125500(esi, 0x10, xb_u2f(v), [esi+0x204]+0x10) y devuelven 1. Caso 6: con la matriz en EDX construye
 * un vector (0,0,m0), lo transforma por ebx (fn_00013D60), copia el resultado como posición y
 * llama a fn_00125890(esi, sc, pos, ebx+0x20) con sc = (m0-m4, m1-m5, m0-m4). Otro: devuelve 0.
 * Convención: ecx y edx ocultos; a, esi y ebx en la pila (ret 0xC). Resultado en AL. */
/* NOMBRE: (sin nombre) — through the jump table in `FUN_0010DAC0` @`0x0010DAE2`), **`+0x590`** (the */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0010DE90(uint32_t ecx, uint32_t edx, uint32_t a, uint32_t esi, uint32_t ebx)
{
    XB_COV(377);
    XB_SIN_ENT("fn_0010DE90"); /* SINENT */
    uint32_t v, f;
    switch (U32(a, 8)) {
    case 1: v = U32(a, 0x57C); f = ecx | 1; break;
    case 2: v = U32(a, 0x580); f = ecx | 2; break;
    case 3: v = U32(a, 0x584); f = ecx; break;
    case 4: v = U32(a, 0x588); f = 1; break;
    case 5: v = U32(a, 0x58C); f = 2; break;
    case 6: {
        uint32_t sp = xb_pila_sp, l = xb_local(0x30);
        uint32_t pos = l, sc = l + 0x10, out = l + 0x20;
        float v0 = F32(edx, 0) - F32(edx, 0x10);
        float v1 = F32(edx, 4) - F32(edx, 0x14);
        F32(sc, 0) = v0;
        F32(sc, 8) = v0;
        F32(pos, 0) = 0.0f;
        F32(pos, 4) = 0.0f;
        F32(pos, 8) = F32(edx, 0);
        F32(sc, 4) = v1;
        fn_00013D60(out, ebx, pos);
        {
            uint32_t w0 = U32(out, 0), w1 = U32(out, 4), w2 = U32(out, 8), w3 = U32(out, 0xC);
            U32(pos, 0) = w0;
            U32(pos, 4) = w1;
            U32(pos, 8) = w2;
            U32(pos, 0xC) = w3;
        }
        fn_00125890(esi, sc, pos, ebx + 0x20);
        xb_local_fin(sp);
        return 1;
    }
    default:
        return 0;
    }
    fn_00125780(esi, f, v, 0);
    fn_00125500(esi, 0x10, xb_u2f(v), U32(esi, 0x204) + 0x10);
    return 1;
}
