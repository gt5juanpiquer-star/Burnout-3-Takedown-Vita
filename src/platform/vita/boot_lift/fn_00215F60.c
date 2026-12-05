/* 0x00215F60 — elevado automáticamente de 99 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C4E0(void);
extern void fn_0021C530(void);
extern void fn_00222550(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00215F60(uint32_t ebx, uint32_t a_s0)
{
    XB_COV(5766);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_215F60: ;
    /* 215F60: mov eax, dword ptr [ebx + 0xf60] */
    eax = U32((ebx + 0xF60u), 0);
    /* 215F66: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215F68: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215F69: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 215F6D: je 0x215fc1 */
    if (CC_E(fl)) goto L_215FC1;
    /* 215F6F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215F70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215F71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215F72: call 0x222550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 215F77: mov edi, eax */
    edi = eax;
    /* 215F79: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 215F7C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 215F7E: je 0x215fc0 */
    if (CC_E(fl)) goto L_215FC0;
    /* 215F80: mov edx, dword ptr [ebx + 0xf64] */
    edx = U32((ebx + 0xF64u), 0);
    /* 215F86: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215F87: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215F88: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215F89: call 0x21c530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C530)(P_U32(esp, 0), P_U32(esp, 4));
    /* 215F8E: mov esi, eax */
    esi = eax;
    /* 215F90: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 215F93: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 215F95: je 0x215fbf */
    if (CC_E(fl)) goto L_215FBF;
    /* 215F97: cmp ebp, dword ptr [esi + 0x10] */
    (void)lf_sub(&fl, ebp, U32((esi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 215F9A: je 0x215fbf */
    if (CC_E(fl)) goto L_215FBF;
    /* 215F9C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215F9D: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* 215FA0: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* 215FA5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215FA6: mov dword ptr [esi + 0x10], ebp */
    U32((esi + 0x10u), 0) = (uint32_t)(ebp);
    /* 215FA9: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 215FAE: mov ecx, dword ptr [ebx + 0xf64] */
    ecx = U32((ebx + 0xF64u), 0);
    /* 215FB4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215FB5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215FB6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215FB7: call 0x21c4e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C4E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 215FBC: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_215FBF: ;
    /* 215FBF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_215FC0: ;
    /* 215FC0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_215FC1: ;
    /* 215FC1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 215FC2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
