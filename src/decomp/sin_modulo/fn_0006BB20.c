// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx16,s3:u32 ret=void globales=D_004D5730:ptr,D_00467AF0:idx4,D_00464109:idx2,D_0046410A:idx2,D_0046410C:idx2,D_0046410D:idx2,D_0046410F:idx2,D_00464111:idx2,D_00464112:idx2,D_005A3B09:idx2 campos=a0+0x18:ptr,a0+0x1C:idx2,D_004D5730+0x1BC:vobj virtuales=t0 vtabla=6:t0 calls=fn_000147A0:s0,s1,s2,edi:pop|fn_000173B0:eax,s0:pop|fn_0002D5B0:al,edx|fn_0006BA30:eax,ecx,s0:pop|fn_000CC160:eax:u8|fn_0006B9A0:eax,ecx|fn_000173D0:eax:u8 cases=6000 min=200 minv=10
/* 0x0006BB20 — despachador de eventos de la pantalla de ayuda/diálogo (ECX = objeto): a0 == 0 borra +0x18/+0x1C; a0 == 3 elige el texto
 * (+0x18, 0x0038D8AC..C8) según los avisos D_0046410x y llama a fn_0006BA30 con su primer carácter; a0 == 5 despacha según a2:
 * con +0x1C activo (3/4 repite el carácter actual, 7 notifica a D_004D5730 o cambia la máquina 0x00567530, 8 igual salvo que D_00464109 llame a
 * fn_0002D5B0, 11 cambia de estado y llama a fn_000173B0); sin +0x1C (2 avanza con fn_000CC160, 3 retrocede, 7/11 llaman a fn_0006B9A0,
 * 8 comprueba fn_000173D0 y activa +0x1C). Convención: thiscall (ECX), 4 args en pila (ret 0x10). El ECX que ve fn_0006BA30 conserva los
 * 24 bits altos del objeto o del índice según el camino (solo importa su byte bajo). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*vt18_t)(uint32_t);

void fn_0006BB20(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t esi = ecx;
    (void)a1; (void)a3;

    if (a0 == 0) {
        U32(esi, 0x18) = 0;
        U8(esi, 0x1C) = 0;
        return;
    }
    if (a0 == 3) {
        uint32_t cl = (a2 == 0x00567758u) ? 1u : 0u;
        uint32_t p, n;
        U32(esi, 0x18) = 0;
        U8(esi, 0x1C) = 0;
        if (U8(0x0046410F, 0) != 0) {
            if (U8(0x0046410A, 0) == 0) p = 0x0038D8B0u;
            else if (U8(0x00464112, 0) != 0) p = 0x0038D8B4u;
            else p = 0x0038D8ACu;
            cl = 1;
        } else if (U8(0x00464111, 0) != 0) {
            p = 0x0038D8B8u;
        } else if (U8(0x0046410D, 0) != 0) {
            p = 0x0038D8BCu;
        } else if (U8(0x00464109, 0) != 0) {
            p = (U8(0x0046410A, 0) == 0) ? 0x0038D8C4u : 0x0038D8C0u;
        } else {
            p = 0x0038D8C8u;
        }
        U32(esi, 0x18) = p;
        n = 0;
        while (U8(p, n) != 3) n++;
        U16(0x00467AF2, 0) = (uint16_t)n;
        U16(0x00467AF0, 0) = 0;
        fn_0006BA30(esi, (esi & 0xFFFFFF00u) | cl, U8(U32(esi, 0x18), 0));
        return;
    }
    if (a0 != 5) return;

    if (U8(esi, 0x1C) != 0) {
        uint32_t k = a2 - 3u;
        if (k > 8u) return;
        switch (a2) {
        case 3:
        case 4: {
            uint32_t idx = U16(0x00467AF0, 0);
            fn_0006BA30(esi, idx & 0xFFFFFF00u, U8(U32(esi, 0x18), idx));
            return;
        }
        case 11:
            fn_000147A0(0x00567530u, 0x37AAA797u, 0x94413FA7u, 0);
            U32(0x004D4610, 0) = 0xC8514CA1u;
            U32(0x004D4614, 0) = 0x94413E09u;
            fn_000173B0(0x004A7560u, 0x004D43C8u);
            return;
        case 8:
            if (U8(0x00464109, 0) != 0) {
                fn_0002D5B0(1, 0x004D55D0u);
                return;
            }
            /* sigue como el caso 7 */
        case 7: {
            uint32_t eax = U32(0x004D5730, 0);
            if (eax != 0) {
                uint32_t obj = U32(eax, 0x1BC);
                if (obj != 0) {
                    XFNV(vt18_t, U32(U32(obj, 0), 0x18))(obj);
                    return;
                }
            }
            fn_000147A0(0x00567530u, 0x37AAA797u, 0x94413FA7u, 0);
            U32(0x004D5774, 0) = 7;
            U8(0x007530E2, 0) = 0;
            return;
        }
        default:
            return;
        }
    } else {
        uint32_t k = a2 - 2u;
        uint32_t idx;
        if (k > 9u) return;
        switch (a2) {
        case 2:
            if (fn_000CC160(0x00467AF0u) != 0) {
                uint32_t d = U16(0x00467AF0, 0);
                uint32_t b = U8(U32(esi, 0x18), d);
                fn_0006BA30(esi, 0, (esi & 0xFFFFFF00u) | b);
            } else {
                fn_0006BA30(esi, 0, (esi & 0xFFFFFF00u) | 3u);
            }
            return;
        case 3: {
            uint16_t ax = U16(0x00467AF0, 0);
            if (ax != 0) {
                ax--;
                U16(0x00467AF0, 0) = ax;
            } else if (U8(0x0046410C, 0) != 0) {
                fn_000147A0(0x00567530u, 0xECC11C0Au, 0x94414082u, 0);
                return;
            }
            idx = ax;
            fn_0006BA30(esi, idx & 0xFFFFFF00u, U8(U32(esi, 0x18), idx));
            return;
        }
        case 8:
            if (fn_000173D0(0x004A7560u) != 0 && U8(0x005A3B09, 0) == 0) {
                U8(esi, 0x1C) = 1;
                /* sigue como el caso 7 con +0x1C activo */
                {
                    uint32_t eax = U32(0x004D5730, 0);
                    if (eax != 0) {
                        uint32_t obj = U32(eax, 0x1BC);
                        if (obj != 0) {
                            XFNV(vt18_t, U32(U32(obj, 0), 0x18))(obj);
                            return;
                        }
                    }
                    fn_000147A0(0x00567530u, 0x37AAA797u, 0x94413FA7u, 0);
                    U32(0x004D5774, 0) = 7;
                    U8(0x007530E2, 0) = 0;
                }
                return;
            }
            fn_0006B9A0(esi, a2);
            return;
        case 7:
        case 11:
            fn_0006B9A0(esi, a2);
            return;
        default:
            return;
        }
    }
}
