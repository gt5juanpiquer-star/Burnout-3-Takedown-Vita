/* 0x0015D3D0 — elevado automáticamente de 221 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00246290(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0015D3D0(uint32_t eax, uint32_t ecx, float xmm0, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3342);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_15D3D0: ;
    /* 15D3D0: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 15D3D4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D3D5: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 15D3D9: mov dword ptr [esi + 0x174], edx */
    U32((esi + 0x174u), 0) = (uint32_t)(edx);
    /* 15D3DF: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 15D3E3: mov dword ptr [esi + 0x184], eax */
    U32((esi + 0x184u), 0) = (uint32_t)(eax);
    /* 15D3E9: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15D3EC: mov dword ptr [esi + 0x170], ecx */
    U32((esi + 0x170u), 0) = (uint32_t)(ecx);
    /* 15D3F2: mov dword ptr [esi + 0x180], edx */
    U32((esi + 0x180u), 0) = (uint32_t)(edx);
    /* 15D3F8: movss dword ptr [esi + 0x168], xmm0 */
    U32((esi + 0x168u), 0) = xm0.u[0];
    /* 15D400: je 0x15d42b */
    if (CC_E(fl)) goto L_15D42B;
    /* 15D402: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15D403: je 0x15d41d */
    if (CC_E(fl)) goto L_15D41D;
    /* 15D405: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15D406: jne 0x15d43d */
    if (CC_NE(fl)) goto L_15D43D;
    /* 15D408: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15D40B: movss dword ptr [esi + 0x164], xmm0 */
    U32((esi + 0x164u), 0) = xm0.u[0];
    /* 15D413: movss dword ptr [esi + 0x16c], xmm0 */
    U32((esi + 0x16Cu), 0) = xm0.u[0];
    /* 15D41B: jmp 0x15d43d */
    goto L_15D43D;
L_15D41D: ;
    /* 15D41D: mov eax, dword ptr [esi + 0x160] */
    eax = U32((esi + 0x160u), 0);
    /* 15D423: mov edx, dword ptr [eax + 0xc2c] */
    edx = U32((eax + 0xC2Cu), 0);
    /* 15D429: jmp 0x15d437 */
    goto L_15D437;
L_15D42B: ;
    /* 15D42B: mov eax, dword ptr [esi + 0x160] */
    eax = U32((esi + 0x160u), 0);
    /* 15D431: mov edx, dword ptr [eax + 0xc28] */
    edx = U32((eax + 0xC28u), 0);
L_15D437: ;
    /* 15D437: mov dword ptr [esi + 0x164], edx */
    U32((esi + 0x164u), 0) = (uint32_t)(edx);
L_15D43D: ;
    /* 15D43D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D43E: mov edi, dword ptr [esi + 0x160] */
    edi = U32((esi + 0x160u), 0);
    /* 15D444: mov eax, 1 */
    eax = 0x1u;
    /* 15D449: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 15D44B: call 0x246290 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00246290)(eax, ecx, edx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 15D450: mov ecx, dword ptr [edi + 0xc20] */
    ecx = U32((edi + 0xC20u), 0);
    /* 15D456: not eax */
    eax = ~eax;
    /* 15D458: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15D45A: mov dword ptr [edi + 0xc20], ecx */
    U32((edi + 0xC20u), 0) = (uint32_t)(ecx);
    /* 15D460: mov ecx, dword ptr [edi + 0xc24] */
    ecx = U32((edi + 0xC24u), 0);
    /* 15D466: not edx */
    edx = ~edx;
    /* 15D468: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 15D46A: mov dword ptr [edi + 0xc24], ecx */
    U32((edi + 0xC24u), 0) = (uint32_t)(ecx);
    /* 15D470: mov esi, dword ptr [esi + 0x160] */
    esi = U32((esi + 0x160u), 0);
    /* 15D476: mov al, byte ptr [esi + 0xc44] */
    SET_LO8(eax, U8((esi + 0xC44u), 0));
    /* 15D47C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15D47E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15D47F: je 0x15d493 */
    if (CC_E(fl)) goto L_15D493;
    /* 15D481: mov ecx, dword ptr [esi + 0x2c8] */
    ecx = U32((esi + 0x2C8u), 0);
    /* 15D487: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 15D489: lea edx, [esi + 0x250] */
    edx = (esi + 0x250u);
    /* 15D48F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D490: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_15D493: ;
    /* 15D493: or dword ptr [esi + 0xc20], 0x400 */
    U32((esi + 0xC20u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xC20u), 0) | 0x400u, 0xFFFFFFFFu, 0x80000000u));
    /* 15D49D: mov eax, dword ptr [esi + 0xc24] */
    eax = U32((esi + 0xC24u), 0);
    /* 15D4A3: mov dword ptr [esi + 0xc24], eax */
    U32((esi + 0xC24u), 0) = (uint32_t)(eax);
    /* 15D4A9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15D4AA: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
