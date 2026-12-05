/* 0x002FCB3F — elevado automáticamente de 26 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FC82E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FCB3F(uint32_t ecx)
{
    XB_COV(7332);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2FCB3F: ;
    /* 2FCB3F: mov edx, dword ptr [ecx + 0x80] */
    edx = U32((ecx + 0x80u), 0);
    /* 2FCB45: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCB47: mov dword ptr [ecx + 0x148], eax */
    U32((ecx + 0x148u), 0) = (uint32_t)(eax);
    /* 2FCB4D: test byte ptr [edx + 0xa], 4 */
    (void)lf_logic(&fl, U8((edx + 0xAu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 2FCB51: jne 0x2fcb58 */
    if (CC_NE(fl)) goto L_2FCB58;
    /* 2FCB53: jmp 0x2fc82e */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FC82E)(ecx);
    esp -= 4;
    goto Lret;
L_2FCB58: ;
    /* 2FCB58: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
