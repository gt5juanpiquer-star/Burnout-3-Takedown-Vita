// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void globales=D_0055A6F0:idx10,D_00557E0C:ptr,D_004D56EC:ptr calls=fn_000147A0:s0,s1,s2,edi:pop|fn_00063870:eax|fn_00015560:edi|fn_000153A0:s0:pop|fn_000B9ED0:esi,s0:pop|fn_000BA3A0:esi|fn_000D4AF0:edx,s0,s1,s2:pop|fn_000C3710:ecx,al|fn_000C95E0:eax,ecx,s0:pop|fn_000D3EE0:edi|fn_000785E0:eax,s0,s1,s2:pop|fn_0007BC60:eax cases=6000 min=300
/* 0x000680B0 — controlador de mensajes de estado: si a1 == 3 apaga el modo (global D_0055A6F0 = 0),
 * llama a fn_0007BC60(0x0055A6E8) y marca o+0x18 = 0. Si a1 != 5 no hace nada. Para a1 == 5, solo
 * procesa a3 en {0, 2, 3}. Si o+0x18 != 0 reinicia con fn_0007BC60 y lo pone a 0. Si o+0x18 == 0
 * y (a3 == 3 o modo > 7), avisa a la FSM con fn_000147A0. Para modos 0..4: limpia el sistema previo
 * si era 0x0055A34C (fn_00063870), reconfigura a 0x0055CF34, inicializa subsistemas (fn_00015560 y
 * fn_000153A0 salvo si el modo previo era 0x18 o 1), crea nodos en D_00557E0C, llama a fn_000B9ED0,
 * fn_000BA3A0, fn_000D4AF0 (ID 0x1B + modo), fn_000C3710 si D_0055CF43 != 0, actualiza listas en
 * D_00550D88 (fn_000C95E0 con D_004D56EC->+0xC->+0x3298 + modo*4) y fn_000D3EE0, y marca o+0x18 = 1.
 * Para modos 5..7: llama a fn_000785E0(modo - 5, 0x0055CF34, 8, 1) y marca o+0x18 = 1.
 * Convención: thiscall en ECX (o), 4 argumentos en la pila (a1, a2, a3, a4, ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000680B0(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if (a1 == 3) {
        U32(0x0055A6F0, 0) = 0;
        fn_0007BC60(0x0055A6E8);
        U8(o, 0x18) = 0;
        return;
    }
    if (a1 != 5) return;

    if (a3 != 0 && a3 != 2 && a3 != 3) return;

    if (U8(o, 0x18)) {
        fn_0007BC60(0x0055A6E8);
        U8(o, 0x18) = 0;
        return;
    }

    if (a3 == 3) {
        fn_000147A0(0x00567530, 0xEF6E02D9, 0x94413FD6, 0);
        return;
    }

    uint32_t mode = U32(0x0055A6F0, 0);
    switch (mode) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4: {
        if (U32(0x00557E30, 0) == 0x0055A34C) {
            fn_00063870(0x00557C40);
            U8(0x0055963D, 0) = 0;
        }
        uint32_t v = U32(0x004D4604, 0);
        U32(0x00557E30, 0) = 0x0055CF34;
        U8(0x0055963F, 0) = 0;
        F32(0x00557E1C, 0) = 0.0f;
        U32(0x00557E24, 0) = 2;
        U8(0x0055CF43, 0) = 0;
        if (v != 0x18 && v != 1) {
            fn_00015560(0x004D43C8);
            fn_000153A0(0x004D43C8);
        }
        int32_t c = S16(0x005502F8, 0);
        float x0 = F32(0x0056B4B4, 0);
        uint32_t edx = U32(0x00557E0C, 0);
        uint8_t c_byte = U8(0x0055963D, 0);
        F32(0x0055CF3C, 0) = x0;
        float x1 = F32(0x003B1A80, 0);
        U8(0x00550354, 0) = c_byte;
        U8(0x005502FA, 0) = 1;
        U8(0x005502FB, 0) = 0;
        U8(0x00550359, 0) = 4;
        F32(0x0055034C, 0) = x1;
        F32(0x00550350, 0) = x1;
        U8(0x00550358, 0) = 0;
        U32(edx, (uint32_t)(c + 2) << 4) = 0x10;
        U32(edx, (uint32_t)(c + 1) << 4) = 8;
        fn_000B9ED0(0x005502F0, 0);
        fn_000BA3A0(0x005502F0);
        U32(0x004D4608, 0) = 0x1B + mode;
        fn_000D4AF0(3, 0x00551070, 0x10, 0);
        uint8_t c43 = U8(0x0055CF43, 0);
        U8(0x0055CF42, 0) = 1;
        if (c43 != 0) {
            AJ_fn_000C3710(0x00557870, 1);
        }
        uint32_t edx_ptr = U32(0x004D56EC, 0);
        uint32_t eax_ptr = U32(edx_ptr, 0xC);
        uint32_t ecx_val = U32(eax_ptr, 0x3298 + mode * 4);
        fn_000C95E0(5, 0x00550D88, ecx_val);
        fn_000D3EE0(0x00550D6C);
        U32(0x0055CF38, 0) = 0;
        U8(0x0055CF40, 0) = 0;
        U8(0x0055CF41, 0) = 0;
        U8(o, 0x18) = 1;
        return;
    }
    case 5:
        fn_000785E0(0, 0x0055CF34, 8, 1);
        U8(o, 0x18) = 1;
        return;
    case 6:
        fn_000785E0(1, 0x0055CF34, 8, 1);
        U8(o, 0x18) = 1;
        return;
    case 7:
        fn_000785E0(2, 0x0055CF34, 8, 1);
        U8(o, 0x18) = 1;
        return;
    default:
        fn_000147A0(0x00567530, 0xEF6E02D9, 0x94413FD6, 0);
        return;
    }
}
