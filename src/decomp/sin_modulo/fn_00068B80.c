// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=void globales=D_004D45FC:u8,D_0055AF2C:u32,D_00556BEA:u8,D_004D56EC:ptr,D_0055107A:u8,D_003F9F74:ptr,D_003F9F78:u32 calls=fn_0007E420:esi|fn_000147A0:s0,s1,s2,edi:pop|fn_0007E9B0:esi,ecx|fn_000D1830:ecx|fn_000D0C80:ebx,cl,s0,s1,s2,s3:pop|fn_000D5ED0:ecx|fn_000188A0
/* 0x00068B80 — despachador de eventos de menú/FSM (mensajes 3, 4 y 5): con mensaje 3 reinicia con
 * fn_0007E420; con mensaje 4 avisa al receptor en D_003F9F74 (método virtual 0); con mensaje 5
 * según el subcomando c (en s2) realiza transiciones de estado en la FSM D_00567530 (fn_000147A0
 * para c = 3, 4), gestiona la máquina D_0055AF28 según su estado D_0055AF2C para c = 0x30, o delega
 * los comandos 0x2E..0x3A en fn_0007E9B0. Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m_v0)(uint32_t self, uint32_t msg, uint32_t val, uint32_t p1, uint32_t p2);

void fn_00068B80(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    XB_COV(263);
    (void)b;
    (void)d;

    if (a == 3) {
        fn_0007E420(0x0055AF28);
        return;
    }

    if (a == 4) {
        uint32_t obj = U32(0x003F9F74, 0);
        if (obj) {
            uint32_t val = U32(0x003F9F78, 0);
            XFNV(m_v0, U32(U32(obj, 0), 0))(obj, 4, val, 0, 0);
        }
        return;
    }

    if (a != 5) return;

    switch (c) {
    case 3:
        if (!U8(0x004D45FC, 0)) {
            fn_000147A0(0x00567530, 0x552CB1E0u, 0x94413FC1u, 0);
        } else {
            fn_000147A0(0x00567530, 0xCD875C80u, 0x94413E2Eu, 0);
        }
        return;

    case 4:
        U8(0x004D45FC, 0) = 0;
        fn_000147A0(0x00567530, 0x35B0F871u, 0x94413FC0u, 0);
        AJ_fn_0007E9B0(0x0055AF28, 0x31);
        return;

    case 0x30:
        if (U32(0x0055AF2C, 0) == 2) {
            if (U8(0x00556BEA, 0)) {
                fn_000D1830(0x00556BE0);
            }
            uint32_t edx = U32(0x004D56EC, 0);
            uint32_t eax = U32(edx, 0xC);
            uint32_t ecx = U32(eax, 0x2304);
            AJ_fn_000D0C80(0x00556BE0, 0, 0, ecx, 0, 0);
            if (U8(0x0055107A, 0)) {
                fn_000D5ED0(0x00551070);
            }
            U32(0x0055AF2C, 0) = 1;
            fn_000188A0();
        }
        return;

    case 0x2E:
    case 0x2F:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3A:
        AJ_fn_0007E9B0(0x0055AF28, c);
        return;

    default:
        return;
    }
}
