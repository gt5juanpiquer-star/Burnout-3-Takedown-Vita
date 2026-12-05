/* 0x000C7E90 — corregido a mano: Ghidra partió la función en 0xC7E90 (10 bytes) y 0xC7E9A, y el elevador automático perdía `this` (ECX) y omitía la liberación en una rama.
 * Original x86: mov eax,[4A2140]; push ebx; xor ebx,ebx; cmp eax,ebx; push esi; mov esi,ecx; mov [esi+0xA],bl; je C7EB2; mov [3FA994],2; mov [4A2140],ebx; C7EB2: libera los bloques del widget (+0x20,+0x30,+0x34,...). */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C7EB2(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000C7E90(uint32_t ecx)
{
    XB_COV(2596);
    uint32_t sp0 = xb_pila_sp, eax;
    uint32_t cur = U32(0x004A2140u, 0);
    U8((ecx + 0xAu), 0) = 0;
    if (cur != 0) {
        U32(0x003FA994u, 0) = 2;
        U32(0x004A2140u, 0) = 0;
    }
    xb_pila_sp = sp0 - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C7EB2)(0, ecx);
    xb_pila_sp = sp0;
    return eax;
}
