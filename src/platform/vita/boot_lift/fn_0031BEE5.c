/* 0x0031BEE5 — elevado automáticamente de 84 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0032CFFB(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0031BEE5(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7625);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_31BEE5: ;
    /* 31BEE5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BEE6: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 31BEEA: cmp dword ptr [esi + 0xc], 0x1500f0 */
    (void)lf_sub(&fl, U32((esi + 0xCu), 0), 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BEF1: jne 0x31bf2b */
    if (CC_NE(fl)) goto L_31BF2B;
    /* 31BEF3: mov eax, dword ptr [esi + 0x66c] */
    eax = U32((esi + 0x66Cu), 0);
    /* 31BEF9: mov eax, dword ptr [eax + 0xa8] */
    eax = U32((eax + 0xA8u), 0);
    /* 31BEFF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BF01: je 0x31bf16 */
    if (CC_E(fl)) goto L_31BF16;
    /* 31BF03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BF04: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31BF09: mov eax, dword ptr [esi + 0x66c] */
    eax = U32((esi + 0x66Cu), 0);
    /* 31BF0F: and dword ptr [eax + 0xa8], 0 */
    U32((eax + 0xA8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xA8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31BF16: ;
    /* 31BF16: mov eax, dword ptr [esi + 0x66c] */
    eax = U32((esi + 0x66Cu), 0);
    /* 31BF1C: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 31BF20: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 31BF22: and dword ptr [esi + 0x66c], 0 */
    U32((esi + 0x66Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x66Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31BF29: jmp 0x31bf32 */
    goto L_31BF32;
L_31BF2B: ;
    /* 31BF2B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 31BF2F: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31BF32: ;
    /* 31BF32: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 31BF35: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31BF36: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
