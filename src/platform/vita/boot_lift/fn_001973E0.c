/* 0x001973E0 — elevado automáticamente de 316 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — drift), FUN_00197040 (takedown claim scan), then FUN_0017A480 (boost update). || 3. **Claim scan** (`FUN_00197040`, per frame): a pending claim at */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00190770(void);
extern void fn_001907A0(void);
extern void fn_00199200(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001973E0(uint32_t a_s0)
{
    XB_COV(3698);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1973E0: ;
    /* 1973E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1973E1: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 1973E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1973E7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1973E9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1973EB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1973EC: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 1973F0: jle 0x1974f8 */
    if (CC_LE(fl)) goto L_1974F8;
    /* 1973F6: mov ecx, 0x73a080 */
    ecx = 0x73A080u;
    /* 1973FB: lea eax, [ebp + 0x4d8] */
    eax = (ebp + 0x4D8u);
    /* 197401: sub ecx, ebp */
    ecx = lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 197403: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197404: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 197408: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 19740C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19740D: lea ecx, [ecx] */
    ecx = (ecx);
L_197410: ;
    /* 197410: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 197414: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 19741B: jb 0x1974e0 */
    if (CC_B(fl)) goto L_1974E0;
    /* 197421: addss xmm0, dword ptr [0x3f77d0] */
    xm0.f[0] = xm0.f[0] + F32(0x003F77D0u, 0);
    /* 197429: movss xmm1, dword ptr [ebp + 0xc] */
    xm1.u[0] = U32((ebp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19742E: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 197431: jae 0x197442 */
    if (CC_AE(fl)) goto L_197442;
    /* 197433: mov dl, byte ptr [ebx + ebp + 0x4f0] */
    SET_LO8(edx, U8((ebx + ebp + 0x4F0u), 0));
    /* 19743A: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 19743C: je 0x1974e0 */
    if (CC_E(fl)) goto L_1974E0;
L_197442: ;
    /* 197442: mov edx, dword ptr [ebp + 0xc8] */
    edx = U32((ebp + 0xC8u), 0);
    /* 197448: cmp byte ptr [edx + 0x18fa], 0 */
    (void)lf_sub(&fl, U8((edx + 0x18FAu), 0), 0x0u, 0xFFu, 0x80u);
    /* 19744F: je 0x19745c */
    if (CC_E(fl)) goto L_19745C;
    /* 197451: mov dl, byte ptr [ebx + ebp + 0x4f0] */
    SET_LO8(edx, U8((ebx + ebp + 0x4F0u), 0));
    /* 197458: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 19745A: je 0x1974c0 */
    if (CC_E(fl)) goto L_1974C0;
L_19745C: ;
    /* 19745C: mov edi, dword ptr [ecx + eax] */
    edi = U32((ecx + eax), 0);
    /* 19745F: mov esi, ebp */
    esi = ebp;
    /* 197461: call 0x199200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00199200)(edi, esi);
    /* 197466: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 197468: je 0x1974bc */
    if (CC_E(fl)) goto L_1974BC;
    /* 19746A: mov ecx, dword ptr [edi + 0x1920] */
    ecx = U32((edi + 0x1920u), 0);
    /* 197470: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 197472: jne 0x197496 */
    if (CC_NE(fl)) goto L_197496;
    /* 197474: mov eax, dword ptr [ebp + 0xc8] */
    eax = U32((ebp + 0xC8u), 0);
    /* 19747A: cmp dword ptr [eax + 0x1920], 2 */
    (void)lf_sub(&fl, U32((eax + 0x1920u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 197481: jne 0x197496 */
    if (CC_NE(fl)) goto L_197496;
    /* 197483: movsx edi, byte ptr [eax + 0x19bc] */
    edi = SX8(U8((eax + 0x19BCu), 0));
    /* 19748A: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 19748F: call 0x190770 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00190770)(esi, edi);
    /* 197494: jmp 0x1974bc */
    goto L_1974BC;
L_197496: ;
    /* 197496: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 197499: jne 0x1974bc */
    if (CC_NE(fl)) goto L_1974BC;
    /* 19749B: mov eax, dword ptr [ebp + 0xc8] */
    eax = U32((ebp + 0xC8u), 0);
    /* 1974A1: mov ecx, dword ptr [eax + 0x1920] */
    ecx = U32((eax + 0x1920u), 0);
    /* 1974A7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1974A9: jne 0x1974bc */
    if (CC_NE(fl)) goto L_1974BC;
    /* 1974AB: movsx edi, byte ptr [edi + 0x19bc] */
    edi = SX8(U8((edi + 0x19BCu), 0));
    /* 1974B2: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 1974B7: call 0x1907a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001907A0)(esi, edi);
L_1974BC: ;
    /* 1974BC: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_1974C0: ;
    /* 1974C0: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1974C8: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1974CC: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1974D0: mov byte ptr [ebx + ebp + 0x4f0], 0 */
    U8((ebx + ebp + 0x4F0u), 0) = (uint8_t)(0x0u);
    /* 1974D8: mov byte ptr [ebx + ebp + 0x4f6], 0 */
    U8((ebx + ebp + 0x4F6u), 0) = (uint8_t)(0x0u);
L_1974E0: ;
    /* 1974E0: mov edx, dword ptr [0x73a54c] */
    edx = U32(0x0073A54Cu, 0);
    /* 1974E6: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1974E7: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1974EA: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1974EC: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1974F0: jl 0x197410 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_197410; }
    /* 1974F6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1974F7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1974F8: ;
    /* 1974F8: mov eax, dword ptr [ebp + 0x4d4] */
    eax = U32((ebp + 0x4D4u), 0);
    /* 1974FE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 197500: je 0x197516 */
    if (CC_E(fl)) goto L_197516;
    /* 197502: mov cl, byte ptr [eax + 0x18fa] */
    SET_LO8(ecx, U8((eax + 0x18FAu), 0));
    /* 197508: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 19750A: jne 0x197516 */
    if (CC_NE(fl)) goto L_197516;
    /* 19750C: mov dword ptr [ebp + 0x4d4], 0 */
    U32((ebp + 0x4D4u), 0) = (uint32_t)(0x0u);
L_197516: ;
    /* 197516: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 197517: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 197518: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 197519: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
