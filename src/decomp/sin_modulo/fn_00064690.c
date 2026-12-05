// @difftest args=esi:u32 ret=void globales=D_004D5730:u32,D_007530E3:u8,D_00463EB0:idx4 calls=fn_000173D0:eax:u8|fn_000147A0:s0,s1,s2,edi:pop
/* 0x00064690 — elige el estado siguiente de la máquina o (ESI) salvo con la pantalla D_004D43C8:
 * sin D_007530E3 pasa a (0x6B01A028, 0x94413EDB); con él y el modo 3, según fn_000173D0 (sobre
 * D_004A7560) a (0x3E74F2B0, 0x94414040) o (0xECC11C0A, 0x94414082). Siempre con x = 0 (EDI). */
/* NOMBRE: CB3MenuFlowFSM__SetInitialMenuState [shipa-2:community] — elige el estado siguiente de la máquina o (ESI) salvo con la pantalla D_004D43C8: * sin D_007530E3 pasa a (0x6B01A028, 0x94413EDB); con él y el modo 3, según fn_000173D0 (sobre * D_004A7560) a (0x3E74F2B0, 0x94414040) o (0xECC11C0A, 0x94414 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00064690(uint32_t o)
{
    XB_COV(255);
    XB_SIN_ENT("fn_00064690"); /* SINENT */
    if (U32(0x004D5730, 0) == 0x004D43C8) return;
    if (!U8(0x007530E3, 0)) {
        fn_000147A0(o, 0x6B01A028u, 0x94413EDBu, 0);
        return;
    }
    if (U32(0x00463EB0, 0) != 3) return;
    if (fn_000173D0(0x004A7560))
        fn_000147A0(o, 0x3E74F2B0u, 0x94414040u, 0);
    else
        fn_000147A0(o, 0xECC11C0Au, 0x94414082u, 0);
}
