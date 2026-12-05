// @difftest args=edx:u32,s0:u32,s1:ptr,s2:u32 ret=u32 globales=D_0041D114:ptr calls=fn_00221640:edx,s0,s1,s2|fn_00214FD0:s0|fn_0020FD5E:
/* 0x00215950 — consulta de estado e información de red (NetConnStatus de DirtySock): según el
 * selector de 4 caracteres en s0 ('open', 'onln', 'star', 'conn', 'addr', 'host', 'xuid', 'xkid',
 * 'macx', 'bbnd', 'bpsd', 'bpsu', 'mrtt', 'secu', 'serv', 'type', 'plug') consulta el contexto
 * global en D_0041D114, escribe datos en el búfer s1 comprobando el tamaño s2, o delega en
 * fn_00221640, fn_00214FD0 o fn_0020FD5E. Convención: EDX argumento oculto pasado a fn_00221640,
 * s0, s1, s2 en la pila (cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00215950(uint32_t edx_0, uint32_t s0_1, uint32_t s1_2, uint32_t s2_3)
{
    if (s0_1 == 0x6F70656E) {
        return U32(0x0041D114, 0) != 0;
    }

    uint32_t ctx = U32(0x0041D114, 0);
    if (!ctx) {
        return 0xFFFFFFFFu;
    }

    switch (s0_1) {
    case 0x6F6E6C6E:
        return U8(ctx, 0x7A6) == 1;

    case 0x73746172:
    case 0x636F6E6E:
        return U32(ctx, 0x778);

    case 0x61646472:
        return AJ_fn_00221640(edx_0, s0_1, s1_2, s2_3);

    case 0x686F7374:
        if (!U8(ctx, 0x7A6) || !U8(ctx, 0x7A4)) {
            return 0;
        }
        return fn_00214FD0(U32(ctx, 0x718));

    case 0x78756964:
        if (!s1_2 || s2_3 < 0xC) {
            return 0xFFFFFFFFu;
        }
        U32(s1_2, 0) = U32(ctx, 0x74C);
        U32(s1_2, 4) = U32(ctx, 0x750);
        U32(s1_2, 8) = U32(ctx, 0x754);
        return 0;

    case 0x786B6964:
        if (!s1_2 || s2_3 < 8) {
            return 0xFFFFFFFFu;
        }
        U32(s1_2, 0) = U32(ctx, 0x758);
        U32(s1_2, 4) = U32(ctx, 0x75C);
        return 0;

    case 0x6D616378:
        if (U8(ctx, 0x7A5) != 1 || !s1_2 || s2_3 < 6) {
            return 0;
        }
        U32(s1_2, 0) = U32(ctx, 0x732);
        U16(s1_2, 4) = U16(ctx, 0x736);
        return 1;

    case 0x62626E64:
        return 1;

    case 0x62707364:
        return U32(ctx, 0x784);

    case 0x62707375:
        return U32(ctx, 0x780);

    case 0x6D727474:
        return U32(ctx, 0x788);

    case 0x73656375:
        return U8(ctx, 0x7A4);

    case 0x73657276:
        if (!U8(ctx, 0x7A6) || !U8(ctx, 0x7A4)) {
            return 0;
        }
        return U32(ctx, 0x714);

    case 0x74797065: {
        if (U8(ctx, 0x7A5) != 1) {
            return 0xFFFFFFFFu;
        }
        uint32_t flags = U32(ctx, 0x774);
        uint32_t res = 0;
        if (flags & 2) {
            res = 4;
        }
        if (flags & 0x10) {
            res |= 0x10;
        }
        return res;
    }

    case 0x706C7567:
        return fn_0020FD5E() & 1;

    default:
        return 0xFFFFFFFFu;
    }
}
