// @difftest args=ecx:ptr,s0:idx6,s1:u32,s2:idx64,s3:u32 ret=void campos=a0+0x18:idx4 globales=D_0055C828:idx6,D_00463EBC:idx5 calls=fn_00074840:eax:u64|fn_00157E80:s0,s1:u64|fn_000147A0:s0,s1,s2,edi:pop|fn_00104B70:eax,ecx|fn_0006CAD0:ecx|fn_0006C940:eax|fn_0007AE80:esi|fn_0007AF10:eax|fn_0006C920:s0:pop|fn_00021AC0:edi,ebx zonas=16 cases=3000 min=300
/* 0x0006C630 — manejador de eventos de una pantalla de menú (objeto en ECX; evento a, código c, dato d en la
 * pila, ret 0x10). a == 3: si d != 3 llama a fn_00021AC0(0x4AE5CC, 1) y a fn_0006C940(o); si d == 3 solo
 * a fn_0006CAD0(o). a == 5: despacha por código c — 0: según el modo byte +0x18 (0 → fn_0006C940, 1 →
 * pasa la máquina a un estado con fn_000147A0, 2 → guarda la clave de 64 bits de fn_00074840/fn_00157E80
 * en D_00463F98.. y pasa al estado 0x9441407E), pero con el modo 1 también fija D_004AF105/7, llama a
 * fn_00104B70 y escoge D_00463EBC (1..4 o 0) según D_0055C828 llamando a fn_0006CAD0; 3: modos 0/2 →
 * fn_0006C940, 1 → estado 0x94413FC0; 26 y 27: con +0x18 == 0, fn_0007AF10/fn_0007AE80(0x55C8E4);
 * 62: fn_0006C920(o). Cualquier otro evento o código no hace nada. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006C630(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    int32_t m;
    uint64_t k;
    uint32_t lo, hi, v;
    (void)b;
    if (a == 3) {
        if (d != 3) {
            AJ_fn_00021AC0(0x004AE5CCu, 1);
            fn_0006C940(o);
        } else {
            fn_0006CAD0(o);
        }
        return;
    }
    if (a != 5 || c > 0x3E) {
        return;
    }
    switch (c) {
    case 0:
        m = (int8_t)U8(o, 0x18);
        if (m == 0) {
            fn_0006C940(o);
        } else if (m == 1) {
            U8(0x004AF107u, 0) = 1;
            U8(0x004AF105u, 0) = (uint8_t)d;
            AJ_fn_00104B70(0x00573CDCu, d);
            v = U32(0x0055C828u, 0) - 1u;
            if (v > 3) {
                U32(0x00463EBCu, 0) = 0;
                fn_0006CAD0(o);
            } else if (v == 0) {
                U32(0x00463EBCu, 0) = 1;
                fn_0006CAD0(o);
            } else if (v == 3) {
                U32(0x00463EBCu, 0) = 4;
                fn_0006CAD0(o);
            } else {
                U32(0x00463EBCu, 0) = (v == 1) ? 2u : 3u;
                U32(0x00463ED4u, 0) = 2;
                U32(0x00463ED8u, 0) = 1;
                U8(0x00464024u, 0) = 1;
                fn_0006CAD0(o);
            }
        } else if (m == 2) {
            v = U32(0x00463EBCu, 0);
            if (v == 2 || v == 3) {
                k = fn_00074840(0x0055CA54u);
                lo = (uint32_t)k;
                hi = (uint32_t)(k >> 32);
                k = fn_00157E80(lo, hi);
                U32(0x00463F98u, 0) = (uint32_t)k;
                U32(0x00463F9Cu, 0) = (uint32_t)(k >> 32);
                U32(0x00463FF0u, 0) = lo;
                U32(0x00463FF4u, 0) = hi;
                U32(0x00463EC8u, 0) = 0;
                U32(0x00463FFCu, 0) = 0;
            } else {
                U32(0x00463F98u, 0) = U32(0x0055C160u, 0);
                U32(0x00463F9Cu, 0) = U32(0x0055C164u, 0);
                U32(0x00463FF0u, 0) = U32(0x0055C168u, 0);
                U32(0x00463FF4u, 0) = U32(0x0055C16Cu, 0);
                U32(0x00463EC8u, 0) = U32(0x0055C170u, 0);
                U32(0x00463FFCu, 0) = 0;
            }
            U32(0x00463EE0u, 0) = 0;
            U32(0x00463EECu, 0) = 9;
            U32(0x00463EF0u, 0) = 9;
            fn_000147A0(0x00567530u, 0xCBC88C0Fu, 0x9441407Eu, 0);
        }
        return;
    case 3:
        m = (int8_t)U8(o, 0x18);
        if (m == 0 || m == 2) {
            fn_0006C940(o);
        } else if (m == 1) {
            fn_000147A0(0x00567530u, 0x35B0F871u, 0x94413FC0u, 0);
        }
        return;
    case 26:
        if (U8(o, 0x18) == 0) {
            fn_0007AF10(0x0055C8E4u);
        }
        return;
    case 27:
        if (U8(o, 0x18) == 0) {
            fn_0007AE80(0x0055C8E4u);
        }
        return;
    case 62:
        fn_0006C920(o);
        return;
    default:
        return;
    }
}

