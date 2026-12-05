// @difftest args=s0:idx8,s1:u32,s2:idx64,s3:u32 ret=void globales=D_004D45FD:u8,D_0055C8C8:idx4,D_004D1780:idx16,D_00556BEA:u8,D_00551002:u8,D_0055107A:u8,D_003F9F74:vobj,D_003F9F78:u32,D_004640A5:u8,D_004640A6:u8,D_00463EB4:idx8 virtuales=t4 calls=fn_000147A0:s0,s1,s2,edi:pop|fn_00064700:|fn_000D1830:ecx|fn_000CB130:ecx|fn_000CA430:eax,ebx,xmm0,s0,s1:pop|fn_000D5ED0:ecx|fn_000D4AF0:edx,s0,s1,s2:pop|fn_00070610:ecx,esi|fn_0006FF00:esi minv=100
/* 0x00064780 — despachador de eventos de menú/FSM (mensajes 3, 4 y 5): con a == 3 comprueba
 * D_004640A5/D_004640A6 y D_00463EB4 == 4 (fn_000147A0, fn_0006FF00 o fn_00064700); con a == 4
 * notifica al receptor D_003F9F74; con a == 5 despacha según c (2..0x3C) gestionando D_0055C8C8 o
 * delegando en fn_00070610 sobre 0x0055C8C4. Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m_v0)(uint32_t self, uint32_t msg, uint32_t val, uint32_t p1, uint32_t p2);

void fn_00064780(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    (void)b;
    (void)d;
    if (a == 3) {
        if (U8(0x004640A5, 0) == 0 && U8(0x004640A6, 0) == 0) {
            fn_00064700();
        } else if (U32(0x00463EB4, 0) == 4) {
            fn_000147A0(0x00567530u, 0x35B0F871u, 0x94413FC0u, 0);
        } else {
            fn_0006FF00(0x0055C8C4u);
        }
        return;
    }
    if (a == 4) {
        uint32_t obj = U32(0x003F9F74, 0);
        if (obj != 0) {
            XFNV(m_v0, U32(U32(obj, 0), 0))(obj, 4, U32(0x003F9F78, 0), 0, 0);
        }
        return;
    }
    if (a != 5) return;

    switch (c) {
    case 2:
        if (U8(0x004D45FD, 0) != 0) {
            fn_000147A0(0x00567530u, 0x552437EAu, 0x94413FC1u, 0);
        } else {
            fn_00064700();
        }
        break;
    case 0x2E:
    case 0x2F:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3A:
    case 0x3B:
    case 0x3C:
        fn_00070610(c, 0x0055C8C4u);
        break;
    case 0x30:
        break;
    case 0x31:
    case 0x32:
        if (U32(0x0055C8C8, 0) == 2) {
            uint32_t v = U32(0x004D1780, 0);
            if (v != 0 && v != 0x0Du) {
                U32(0x0055C8C8, 0) = 0x10;
                return;
            }
            U32(0x0055C8C8, 0) = 3;
            if (U8(0x00556BEA, 0) != 0) {
                fn_000D1830(0x00556BE0u);
            }
            if (U8(0x00551002, 0) != 0) {
                fn_000CB130(0x00550FF8u);
            }
            U32(0x00468C5C, 0) = 0x0038EC68u;
            U16(0x00468C62, 0) = 1;
            U16(0x00468C60, 0) = 0;
            fn_000CA430(0x00550FF8u, 0x00468C5Cu, F32(0x003B1BA4, 0), 0x00468C60u, 0);
            if (U8(0x0055107A, 0) != 0) {
                fn_000D5ED0(0x00551070u);
            }
            fn_000D4AF0(3, 0x00551070u, 0x108u, 0);
            fn_000147A0(0x003F9F70u, 0xAA95607Fu, 0x93CB4D00u, 0);
            fn_000147A0(0x003F9E00u, 0x889D607Fu, 0x93D12267u, 0);
        }
        break;
    default:
        break;
    }
}
