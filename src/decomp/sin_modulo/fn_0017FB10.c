// @difftest args=esi:k00680000,s0:idx4 ret=void calls=fn_0003C4B0:|fn_0003C5A0:edi,s0|fn_0003C9A0:|fn_0003B4C0:s0:pop|fn_00045080:ebx globales=D_004D6594:u8 cases=800 min=100
/* 0x0017FB10 — Fx_DibujaEstelas(esi = o, s0 = jugador; ret 4): con [0x4D6594] encendido, 3C4B0; 3C5A0(edi = o+0x30+0x18·k,
 * [o+0x64578]) para k = 0..3; 3C9A0; 3B4C0(o+0x3A370); y, si el byte [0x73BE7A + jugador·0x27E0] está encendido, 45080(ebx = o+0x5B9B0).
 * Nativa del 18-dic (antes elevada, 103 bytes). */
#include "decomp/decomp.h"

extern void fn_0003C4B0(void);
extern void fn_0003C5A0(void);
extern void fn_0003C9A0(void);
extern void fn_0003B4C0(void);
extern void fn_00045080(void);
typedef uint32_t (*u_v_t)(void);
typedef uint32_t (*u_u_t)(uint32_t);
typedef uint32_t (*u_uu_t)(uint32_t, uint32_t);

uint32_t fn_0017FB10(uint32_t esi, uint32_t a_s0)
{
    XB_COV(3607);
    if (!U8(0x4D6594u, 0)) return 0;
    ((u_v_t)fn_0003C4B0)();
    for (uint32_t k = 0; k < 4; k++) ((u_uu_t)fn_0003C5A0)(esi + 0x30u + 0x18u * k, U32(esi, 0x64578));
    ((u_v_t)fn_0003C9A0)();
    ((u_u_t)fn_0003B4C0)(esi + 0x3A370u);
    if (U8(0x73BE7Au + a_s0 * 0x27E0u, 0)) ((u_u_t)fn_00045080)(esi + 0x5B9B0u);
    return 0;
}
