/* 0x00329DFB — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032D13B(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00329DFB(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7782);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_329DFB: ;
    /* 329DFB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 329DFC: mov ebp, esp */
    ebp = esp;
    /* 329DFE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 329DFF: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 329E03: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 329E05: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 329E08: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 329E09: push dword ptr [ecx + 0x18] */
    { uint32_t lf_v = U32((ecx + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 329E0C: mov ecx, dword ptr [ecx + 0x30] */
    ecx = U32((ecx + 0x30u), 0);
    /* 329E0F: call 0x32d13b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032D13B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 329E14: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 329E16: jl 0x329e25 */
    if (CC_L(fl)) goto L_329E25;
    /* 329E18: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 329E1B: cmp ecx, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 329E1E: je 0x329e25 */
    if (CC_E(fl)) goto L_329E25;
    /* 329E20: mov eax, 0x80004005 */
    eax = 0x80004005u;
L_329E25: ;
    /* 329E25: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 329E26: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
