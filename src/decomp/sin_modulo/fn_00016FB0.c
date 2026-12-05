// @difftest args=esi:ptr ret=void campos=a0+0x2E1DC:idxm3,a0+0x2E1E0:idxm3,a0+0x2E1E4:idxm3,a0+0x2E1ED:idx2,a0+0x2E1EE:idx2 globales=D_007530E1:idx2,D_007530E0:idx2,D_004D577C:idx2,D_004A4F50:idx2,D_0060EDD8:idx2,D_00411A84:u32,D_00411A50:u32 calls=fn_001B5E60:ecx|fn_00015810:eax,edx|fn_001CAA40:ecx|fn_002F5AFB:s0,s1:pop|fn_001B5B40:al,edi|fn_00135A50:ecx cases=1500 min=150 finitos=1
/* 0x00016FB0 — gestiona la pausa y los cambios de modo de la partida (objeto en ESI): sin partida elegida
 * (+0x2E1DC < 0) y sin los avisos D_007530E0/E1 alterna D_0060EDD8 con fn_001B5E60(0x60EDB0) según D_004D577C y
 * D_004A4F50; pasa el modo +0x2E1ED a +0x2E1EE (fn_00015810 con 0x7F y 0x80000001/2); si hay petición
 * (+0x2E1E0) la acepta (+0x2E1DC), libera el sonido (fn_001CAA40), llama a fn_002F5AFB y activa los ajustes de
 * entrada de +0x706C; y cuando la partida y la confirmación (+0x2E1E4) coinciden, la cierra
 * (fn_00135A50, entrada desactivada) y vuelve a activar D_0060EDD8. Convención: objeto en ESI. */
/* NOMBRE: (sin nombre) — gestiona la pausa y los cambios de modo de la partida (objeto en ESI): sin partida elegida * (+0x2E1DC < 0) y sin los avisos D_007530E0/E1 alterna D_0060EDD8 con fn_001B5E60(0x60EDB0) según D_004D577C y * D_004A4F50; pasa el modo +0x2E1ED a */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00016FB0(uint32_t esi)
{
    XB_COV(59);
    XB_SIN_ENT("fn_00016FB0"); /* SINENT */
    uint32_t eax, ecx, edi, ebp = 0xFFFFFFFFu;
    uint8_t bl = U8(0x004A4F50u, 0), al;

    if ((int32_t)U32(esi, 0x2E1DC) < 0 && U8(0x007530E1u, 0) == 0 && U8(0x007530E0u, 0) == 0) {
        if (U8(0x004D577Cu, 0) != 0 && bl != 0) {
            if (U8(0x0060EDD8u, 0) == 0) {
                fn_001B5E60(0x0060EDB0u);
                U8(0x0060EDD8u, 0) = 1;
            }
        } else if (U8(0x0060EDD8u, 0) != 0) {
            fn_001B5E60(0x0060EDB0u);
            U8(0x0060EDD8u, 0) = 0;
        }
    }
    if (bl == 0)
        return;
    al = U8(esi, 0x2E1ED);
    if (U8(esi, 0x2E1EE) != al) {
        U8(esi, 0x2E1EE) = al;
        fn_00015810(0x7F, al ? 0x80000002u : 0x80000001u);
    }
    eax = U32(esi, 0x2E1E0);
    if (eax != ebp) {
        U32(esi, 0x2E1DC) = eax;
        if (U8(0x0060EDD8u, 0) != 0) {
            fn_001B5E60(0x0060EDB0u);
            U8(0x0060EDD8u, 0) = 0;
        }
        fn_001CAA40(0x0040B6E0u);
        if (!(U8(0x00411A84u, 0) & 0x10))
            fn_002F5AFB(U32(0x00411A50u, 0), 1);
        edi = esi + 0x706C;
        fn_001B5B40(1, edi);
        U8(edi, 0xB7C) = 1;
        U32(esi, 0x2E1E0) = ebp;
        U32(esi, 0x2E1E4) = ebp;
    }
    ecx = U32(esi, 0x2E1DC);
    if (ecx == ebp)
        return;
    eax = U32(esi, 0x2E1E4);
    if (eax == ebp)
        return;
    if (ecx == eax) {
        U32(esi, 0x2E1DC) = ebp;
        fn_00135A50(0x0040B6E0u);
        edi = esi + 0x706C;
        fn_001B5B40(0, edi);
        U8(edi, 0xB7C) = 0;
        if (U8(0x0060EDD8u, 0) == 0) {
            fn_001B5E60(0x0060EDB0u);
            U8(0x0060EDD8u, 0) = 1;
        }
    }
    U32(esi, 0x2E1E0) = ebp;
    U32(esi, 0x2E1E4) = ebp;
}
