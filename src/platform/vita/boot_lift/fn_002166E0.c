/* 0x002166E0 — elevado automáticamente de 114 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C3A0(void);
extern void fn_0021C790(void);
extern void fn_00222660(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002166E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5775);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2166E0: ;
    /* 2166E0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2166E1: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 2166E5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2166E7: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2166E9: jl 0x216750 */
    if (CC_L(fl)) goto L_216750;
    /* 2166EB: cmp edi, 0x10 */
    (void)lf_sub(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2166EE: jge 0x216750 */
    if (CC_GE(fl)) goto L_216750;
    /* 2166F0: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2166F4: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 2166F8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2166F9: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 2166FD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2166FE: lea eax, [edi + edi*4] */
    eax = (edi + edi * 4);
    /* 216701: lea esi, [ebx + eax*4] */
    esi = (ebx + eax * 4);
    /* 216704: push 0x7d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x7D0u;
    /* 216709: push 0x3e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E8u;
    /* 21670E: mov dword ptr [esi + 0xf68], ecx */
    U32((esi + 0xF68u), 0) = (uint32_t)(ecx);
    /* 216714: mov dword ptr [esi + 0xf6c], edx */
    U32((esi + 0xF6Cu), 0) = (uint32_t)(edx);
    /* 21671A: call 0x222660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222660)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21671F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 216721: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 216723: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 216725: mov dword ptr [esi + 0xf60], eax */
    U32((esi + 0xF60u), 0) = (uint32_t)(eax);
    /* 21672B: call 0x21c3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C3A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 216730: mov edx, dword ptr [esi + 0xf60] */
    edx = U32((esi + 0xF60u), 0);
    /* 216736: lea ecx, [edi + edi*4 + 0x3d9] */
    ecx = (edi + edi * 4 + 0x3D9u);
    /* 21673D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21673E: lea edi, [ebx + ecx*4] */
    edi = (ebx + ecx * 4);
    /* 216741: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216742: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 216744: call 0x21c790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C790)(P_U32(esp, 0), P_U32(esp, 4));
    /* 216749: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 21674B: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21674E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21674F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_216750: ;
    /* 216750: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 216751: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
