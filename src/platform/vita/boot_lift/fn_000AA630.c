/* 0x000AA630 — elevado automáticamente de 176 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B7E50(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000AA630(uint32_t eax, uint32_t esi)
{
    XB_COV(2383);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_AA630: ;
    /* AA630: cmp eax, dword ptr [esi + 0x1920] */
    (void)lf_sub(&fl, eax, U32((esi + 0x1920u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* AA636: jl 0xaa63b */
    if (CC_L(fl)) goto L_AA63B;
    /* AA638: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AA63A: ret  */
    goto Lret;
L_AA63B: ;
    /* AA63B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA63C: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* AA63F: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AA642: mov ecx, dword ptr [eax + esi + 0xa4] */
    ecx = U32((eax + esi + 0xA4u), 0);
    /* AA649: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA64A: lea edi, [eax + esi] */
    edi = (eax + esi);
    /* AA64D: mov dword ptr [esi + 0x18c4], ecx */
    U32((esi + 0x18C4u), 0) = (uint32_t)(ecx);
    /* AA653: mov edx, dword ptr [edi + 0x80] */
    edx = U32((edi + 0x80u), 0);
    /* AA659: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* AA65C: mov eax, dword ptr [edi + 0x84] */
    eax = U32((edi + 0x84u), 0);
    /* AA662: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* AA665: mov ecx, dword ptr [edi + 0x90] */
    ecx = U32((edi + 0x90u), 0);
    /* AA66B: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* AA66D: lea ebx, [edi + 0x60] */
    ebx = (edi + 0x60u);
    /* AA670: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* AA673: mov edx, dword ptr [edi + 0x98] */
    edx = U32((edi + 0x98u), 0);
    /* AA679: lea eax, [esi + 0x18] */
    eax = (esi + 0x18u);
    /* AA67C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA67D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA67E: mov dword ptr [esi + 0x14], edx */
    U32((esi + 0x14u), 0) = (uint32_t)(edx);
    /* AA681: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* AA686: mov ecx, dword ptr [edi + 0x90] */
    ecx = U32((edi + 0x90u), 0);
    /* AA68C: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* AA68F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* AA692: mov dword ptr [esi + 0x38], ecx */
    U32((esi + 0x38u), 0) = (uint32_t)(ecx);
    /* AA695: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA696: mov ecx, 0x572d30 */
    ecx = 0x572D30u;
    /* AA69B: call 0x1b7e50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B7E50)(ecx, P_U32(esp, 0));
    esp += 4;
    /* AA6A0: mov eax, dword ptr [0x463f30] */
    eax = U32(0x00463F30u, 0);
    /* AA6A5: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
    /* AA6A8: mov ecx, dword ptr [0x463f34] */
    ecx = U32(0x00463F34u, 0);
    /* AA6AE: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* AA6B3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AA6B4: mov dword ptr [esi + 0x3c], ebx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(ebx);
    /* AA6B7: mov dword ptr [esi + 0x54], eax */
    U32((esi + 0x54u), 0) = (uint32_t)(eax);
    /* AA6BA: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* AA6BD: mov dword ptr [esi + 0x48], ecx */
    U32((esi + 0x48u), 0) = (uint32_t)(ecx);
    /* AA6C0: mov dword ptr [esi + 0x4c], 0 */
    U32((esi + 0x4Cu), 0) = (uint32_t)(0x0u);
    /* AA6C7: mov dword ptr [esi + 0x40], 0x383480 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x383480u);
    /* AA6CE: mov dword ptr [esi + 0x50], 0xfdb10 */
    U32((esi + 0x50u), 0) = (uint32_t)(0xFDB10u);
    /* AA6D5: mov dword ptr [esi + 0x58], 0xfdb20 */
    U32((esi + 0x58u), 0) = (uint32_t)(0xFDB20u);
    /* AA6DC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AA6DE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AA6DF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
