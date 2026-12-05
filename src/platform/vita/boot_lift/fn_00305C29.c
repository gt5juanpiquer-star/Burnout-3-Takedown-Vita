/* 0x00305C29 — elevado automáticamente de 278 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00305951(void);
extern void fn_0030597C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00305C29(uint32_t a_s0)
{
    XB_COV(7522);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_305C29: ;
    /* 305C29: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305C2A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305C2B: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 305C2F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305C30: lea edi, [esi + 0x3a0] */
    edi = (esi + 0x3A0u);
    /* 305C36: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 305C38: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305C3A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305C3C: je 0x305c44 */
    if (CC_E(fl)) goto L_305C44;
    /* 305C3E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305C3F: call 0x30597c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030597C)(P_U32(esp, 0));
    esp += 4;
L_305C44: ;
    /* 305C44: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 305C46: lea edi, [esi + 0x3b4] */
    edi = (esi + 0x3B4u);
    /* 305C4C: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 305C4E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305C50: je 0x305c58 */
    if (CC_E(fl)) goto L_305C58;
    /* 305C52: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305C53: call 0x30597c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030597C)(P_U32(esp, 0));
    esp += 4;
L_305C58: ;
    /* 305C58: push dword ptr [esi + 0x3a4] */
    { uint32_t lf_v = U32((esi + 0x3A4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305C5E: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 305C60: call 0x305951 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00305951)(P_U32(esp, 0));
    esp += 4;
    /* 305C65: lea edi, [esi + 0x3e4] */
    edi = (esi + 0x3E4u);
    /* 305C6B: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 305C6D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305C6F: je 0x305c77 */
    if (CC_E(fl)) goto L_305C77;
    /* 305C71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305C72: call 0x30597c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030597C)(P_U32(esp, 0));
    esp += 4;
L_305C77: ;
    /* 305C77: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 305C79: lea edi, [esi + 0x3ac] */
    edi = (esi + 0x3ACu);
    /* 305C7F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 305C81: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305C83: mov dword ptr [esi + 0x3e0], ebx */
    U32((esi + 0x3E0u), 0) = (uint32_t)(ebx);
    /* 305C89: je 0x305c91 */
    if (CC_E(fl)) goto L_305C91;
    /* 305C8B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305C8C: call 0x30597c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030597C)(P_U32(esp, 0));
    esp += 4;
L_305C91: ;
    /* 305C91: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 305C93: lea edi, [esi + 0x3b0] */
    edi = (esi + 0x3B0u);
    /* 305C99: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 305C9B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305C9D: je 0x305ca5 */
    if (CC_E(fl)) goto L_305CA5;
    /* 305C9F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305CA0: call 0x30597c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030597C)(P_U32(esp, 0));
    esp += 4;
L_305CA5: ;
    /* 305CA5: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 305CA7: lea edi, [esi + 0x3a8] */
    edi = (esi + 0x3A8u);
    /* 305CAD: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 305CAF: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305CB1: je 0x305cb9 */
    if (CC_E(fl)) goto L_305CB9;
    /* 305CB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305CB4: call 0x30597c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030597C)(P_U32(esp, 0));
    esp += 4;
L_305CB9: ;
    /* 305CB9: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 305CBB: lea edi, [esi + 0x3cc] */
    edi = (esi + 0x3CCu);
    /* 305CC1: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 305CC3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305CC5: je 0x305ccd */
    if (CC_E(fl)) goto L_305CCD;
    /* 305CC7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305CC8: call 0x30597c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030597C)(P_U32(esp, 0));
    esp += 4;
L_305CCD: ;
    /* 305CCD: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 305CCF: lea edi, [esi + 0x3d0] */
    edi = (esi + 0x3D0u);
    /* 305CD5: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 305CD7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305CD9: je 0x305ce1 */
    if (CC_E(fl)) goto L_305CE1;
    /* 305CDB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305CDC: call 0x30597c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030597C)(P_U32(esp, 0));
    esp += 4;
L_305CE1: ;
    /* 305CE1: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 305CE3: lea edi, [esi + 0x3d4] */
    edi = (esi + 0x3D4u);
    /* 305CE9: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 305CEB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305CED: je 0x305cf5 */
    if (CC_E(fl)) goto L_305CF5;
    /* 305CEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305CF0: call 0x30597c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030597C)(P_U32(esp, 0));
    esp += 4;
L_305CF5: ;
    /* 305CF5: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 305CF7: lea edi, [esi + 0x3d8] */
    edi = (esi + 0x3D8u);
    /* 305CFD: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 305CFF: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305D01: je 0x305d09 */
    if (CC_E(fl)) goto L_305D09;
    /* 305D03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305D04: call 0x30597c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030597C)(P_U32(esp, 0));
    esp += 4;
L_305D09: ;
    /* 305D09: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 305D0B: lea edi, [esi + 0x3dc] */
    edi = (esi + 0x3DCu);
    /* 305D11: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 305D13: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305D15: je 0x305d1d */
    if (CC_E(fl)) goto L_305D1D;
    /* 305D17: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305D18: call 0x30597c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030597C)(P_U32(esp, 0));
    esp += 4;
L_305D1D: ;
    /* 305D1D: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 305D1F: lea edi, [esi + 0x39c] */
    edi = (esi + 0x39Cu);
    /* 305D25: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 305D27: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305D29: je 0x305d31 */
    if (CC_E(fl)) goto L_305D31;
    /* 305D2B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305D2C: call 0x30597c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030597C)(P_U32(esp, 0));
    esp += 4;
L_305D31: ;
    /* 305D31: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305D32: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 305D34: call 0x30597c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030597C)(P_U32(esp, 0));
    esp += 4;
    /* 305D39: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 305D3A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 305D3B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 305D3C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
