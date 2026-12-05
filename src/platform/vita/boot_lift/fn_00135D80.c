/* 0x00135D80 — elevado automáticamente de 160 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
typedef uint32_t (*lfv3)(uint32_t, uint32_t, uint32_t);
extern void fn_0013E830(void);
extern void fn_001CA1A0(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00135D80(uint32_t ecx)
{
    XB_COV(3155);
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
L_135D80: ;
    /* 135D80: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135D81: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135D82: mov esi, ecx */
    esi = ecx;
    /* 135D84: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 135D86: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 135D89: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 135D8C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135D8D: call 0x13e830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0013E830)(P_U32(esp, 0));
    esp += 4;
    /* 135D92: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 135D95: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 135D97: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 135D99: je 0x135dad */
    if (CC_E(fl)) goto L_135DAD;
    /* 135D9B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 135D9D: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0x8u), 0))(ecx);
    /* 135DA0: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 135DA3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 135DA5: je 0x135daa */
    if (CC_E(fl)) goto L_135DAA;
    /* 135DA7: mov byte ptr [eax + 0x5d], bl */
    U8((eax + 0x5Du), 0) = (uint8_t)(LO8(ebx));
L_135DAA: ;
    /* 135DAA: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
L_135DAD: ;
    /* 135DAD: mov eax, dword ptr [esi + 0x158] */
    eax = U32((esi + 0x158u), 0);
    /* 135DB3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 135DB5: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 135DBD: mov cl, 4 */
    SET_LO8(ecx, 0x4u);
    /* 135DBF: je 0x135dda */
    if (CC_E(fl)) goto L_135DDA;
    /* 135DC1: or byte ptr [eax + 0x37], cl */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | LO8(ecx), 0xFFu, 0x80u));
    /* 135DC4: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 135DC9: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 135DCE: mov dword ptr [esi + 0x158], ebx */
    U32((esi + 0x158u), 0) = (uint32_t)(ebx);
    /* 135DD4: mov dword ptr [esi + 0x160], ebx */
    U32((esi + 0x160u), 0) = (uint32_t)(ebx);
L_135DDA: ;
    /* 135DDA: mov eax, dword ptr [esi + 0x15c] */
    eax = U32((esi + 0x15Cu), 0);
    /* 135DE0: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 135DE2: je 0x135dfd */
    if (CC_E(fl)) goto L_135DFD;
    /* 135DE4: or byte ptr [eax + 0x37], cl */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | LO8(ecx), 0xFFu, 0x80u));
    /* 135DE7: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 135DEC: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 135DF1: mov dword ptr [esi + 0x15c], ebx */
    U32((esi + 0x15Cu), 0) = (uint32_t)(ebx);
    /* 135DF7: mov dword ptr [esi + 0x164], ebx */
    U32((esi + 0x164u), 0) = (uint32_t)(ebx);
L_135DFD: ;
    /* 135DFD: mov eax, dword ptr [esi + 0x14c] */
    eax = U32((esi + 0x14Cu), 0);
    /* 135E03: mov dword ptr [esi + 0x148], ebx */
    U32((esi + 0x148u), 0) = (uint32_t)(ebx);
    /* 135E09: mov ebx, 0x40bbc4 */
    ebx = 0x40BBC4u;
    /* 135E0E: call 0x1ca1a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001CA1A0)(eax, ebx);
    /* 135E13: mov dword ptr [esi + 0x14c], 0 */
    U32((esi + 0x14Cu), 0) = (uint32_t)(0x0u);
    /* 135E1D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 135E1E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 135E1F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
