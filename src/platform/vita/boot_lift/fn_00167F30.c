/* 0x00167F30 — elevado automáticamente de 160 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0015DA00(void);
typedef float (*lfs_float_u)(uint32_t);

uint32_t fn_00167F30(uint32_t esi)
{
    XB_COV(3419);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_167F30: ;
    /* 167F30: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 167F33: mov eax, dword ptr [esi + 0xc24] */
    eax = U32((esi + 0xC24u), 0);
    /* 167F39: mov ecx, dword ptr [esi + 0xc20] */
    ecx = U32((esi + 0xC20u), 0);
    /* 167F3F: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 167F43: mov eax, ecx */
    eax = ecx;
    /* 167F45: and eax, 0x10 */
    eax = lf_logic(&fl, eax & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 167F48: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 167F4A: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 167F4C: jne 0x167fc3 */
    if (CC_NE(fl)) goto L_167FC3;
    /* 167F4E: mov eax, ecx */
    eax = ecx;
    /* 167F50: and eax, 0x20 */
    eax = lf_logic(&fl, eax & 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 167F53: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 167F55: jne 0x167fc3 */
    if (CC_NE(fl)) goto L_167FC3;
    /* 167F57: and ecx, 0x400 */
    ecx = lf_logic(&fl, ecx & 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 167F5D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 167F5F: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 167F61: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 167F62: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 167F64: je 0x167fc9 */
    if (CC_E(fl)) goto L_167FC9;
    /* 167F66: mov eax, dword ptr [esi + 0xa90] */
    eax = U32((esi + 0xA90u), 0);
    /* 167F6C: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 167F6F: movss xmm1, dword ptr [0x3a6d74] */
    xm1.u[0] = U32(0x003A6D74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 167F77: je 0x167f7e */
    if (CC_E(fl)) goto L_167F7E;
    /* 167F79: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 167F7C: jne 0x167f90 */
    if (CC_NE(fl)) goto L_167F90;
L_167F7E: ;
    /* 167F7E: lea ecx, [esi + 0x920] */
    ecx = (esi + 0x920u);
    /* 167F84: call 0x15da00 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0015DA00)(ecx);
    /* 167F89: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 167F8C: jbe 0x167f90 */
    if (CC_BE(fl)) goto L_167F90;
    /* 167F8E: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_167F90: ;
    /* 167F90: mov eax, dword ptr [esi + 0xa94] */
    eax = U32((esi + 0xA94u), 0);
    /* 167F96: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 167F99: je 0x167fa0 */
    if (CC_E(fl)) goto L_167FA0;
    /* 167F9B: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 167F9E: jne 0x167fc9 */
    if (CC_NE(fl)) goto L_167FC9;
L_167FA0: ;
    /* 167FA0: lea ecx, [esi + 0x920] */
    ecx = (esi + 0x920u);
    /* 167FA6: call 0x15da00 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0015DA00)(ecx);
    /* 167FAB: movss xmm2, dword ptr [esi + 0xa88] */
    xm2.u[0] = U32((esi + 0xA88u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 167FB3: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 167FB7: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 167FBA: jbe 0x167fc9 */
    if (CC_BE(fl)) goto L_167FC9;
    /* 167FBC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 167FBE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 167FBF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 167FC2: ret  */
    goto Lret;
L_167FC3: ;
    /* 167FC3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 167FC5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 167FC8: ret  */
    goto Lret;
L_167FC9: ;
    /* 167FC9: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 167FCB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 167FCC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 167FCF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
