/* 0x001662E0 — elevado automáticamente de 759 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0015B4B0(void);
extern void fn_00162780(void);
extern void fn_001665E0(void);
extern void fn_00166820(void);
extern void fn_001669E0(void);
extern void fn_00166F70(void);
extern void fn_00168020(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001662E0(uint32_t eax, uint32_t edi, uint32_t a_s0)
{
    XB_COV(3406);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(704), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 704 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1662E0: ;
    /* 1662E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1662E1: mov ebp, esp */
    ebp = esp;
    /* 1662E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1662E6: sub esp, 0xe8 */
    esp = lf_sub(&fl, esp, 0xE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1662EC: movss xmm1, dword ptr [edi + 0x18] */
    xm1.u[0] = U32((edi + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1662F1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1662F4: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1662F7: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1662F8: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1662FB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1662FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1662FD: jp 0x16635c */
    if (CC_P(fl)) goto L_16635C;
    /* 1662FF: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 166302: mov ecx, dword ptr [eax + 0x1004] */
    ecx = U32((eax + 0x1004u), 0);
    /* 166308: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 16630B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 16630D: lea edx, [ecx + eax + 0x2e0] */
    edx = (ecx + eax + 0x2E0u);
    /* 166314: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 166316: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166317: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 16631B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16631C: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 166320: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166321: mov eax, edi */
    eax = edi;
    /* 166323: call 0x1669e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001669E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 166328: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166329: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 16632D: call 0x166820 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_00166820)(eax, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 166332: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 166335: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 166338: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 16633B: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 16633F: mov dword ptr [edi + 0x2c], 6 */
    U32((edi + 0x2Cu), 0) = (uint32_t)(0x6u);
    /* 166346: movss dword ptr [edi + 0x1c], xmm0 */
    U32((edi + 0x1Cu), 0) = xm0.u[0];
    /* 16634B: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 166350: mov esi, dword ptr [edi + 0xc] */
    esi = U32((edi + 0xCu), 0);
    /* 166353: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 166355: call 0x168020 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00168020)(esi, P_U32(esp, 0));
    esp += 4;
    /* 16635A: jmp 0x166378 */
    goto L_166378;
L_16635C: ;
    /* 16635C: comiss xmm0, dword ptr [edi + 0x1c] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x1Cu), 0));
    /* 166360: jb 0x166378 */
    if (CC_B(fl)) goto L_166378;
    /* 166362: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 166365: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166366: mov eax, edi */
    eax = edi;
    /* 166368: call 0x1665e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001665E0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 16636D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16636F: je 0x166378 */
    if (CC_E(fl)) goto L_166378;
    /* 166371: mov dword ptr [edi + 0x2c], 6 */
    U32((edi + 0x2Cu), 0) = (uint32_t)(0x6u);
L_166378: ;
    /* 166378: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 16637B: mov edx, dword ptr [ecx + 0x1004] */
    edx = U32((ecx + 0x1004u), 0);
    /* 166381: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 166384: imul edx, edx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 166387: mov ecx, dword ptr [edx + ecx + 0x320] */
    ecx = U32((edx + ecx + 0x320u), 0);
    /* 16638E: mov edx, dword ptr [ecx + 0x13f4] */
    edx = U32((ecx + 0x13F4u), 0);
    /* 166394: movsx ecx, byte ptr [edx + 0x19bc] */
    ecx = SX8(U8((edx + 0x19BCu), 0));
    /* 16639B: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 16639E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16639F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1663A0: call 0x162780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00162780)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1663A5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1663A8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1663AA: je 0x1663b0 */
    if (CC_E(fl)) goto L_1663B0;
    /* 1663AC: mov byte ptr [edi + 0x30], 1 */
    U8((edi + 0x30u), 0) = (uint8_t)(0x1u);
L_1663B0: ;
    /* 1663B0: mov eax, dword ptr [edi + 0x2c] */
    eax = U32((edi + 0x2Cu), 0);
    /* 1663B3: mov esi, 5 */
    esi = 0x5u;
    /* 1663B8: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1663BA: je 0x166426 */
    if (CC_E(fl)) goto L_166426;
    /* 1663BC: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1663BF: mov eax, dword ptr [eax + 0xc20] */
    eax = U32((eax + 0xC20u), 0);
    /* 1663C5: and eax, 0x400 */
    eax = lf_logic(&fl, eax & 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 1663CA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1663CC: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1663CE: jne 0x16641d */
    if (CC_NE(fl)) goto L_16641D;
    /* 1663D0: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 1663D3: mov al, byte ptr [ecx + 0x1e0] */
    SET_LO8(eax, U8((ecx + 0x1E0u), 0));
    /* 1663D9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1663DB: jne 0x1663ef */
    if (CC_NE(fl)) goto L_1663EF;
    /* 1663DD: mov edx, dword ptr [edi + 0x14] */
    edx = U32((edi + 0x14u), 0);
    /* 1663E0: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1663E3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1663E4: mov eax, edi */
    eax = edi;
    /* 1663E6: call 0x166f70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00166F70)(eax, P_U32(esp, 0));
    esp += 4;
    /* 1663EB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1663ED: jne 0x16641d */
    if (CC_NE(fl)) goto L_16641D;
L_1663EF: ;
    /* 1663EF: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 1663F2: movss xmm0, dword ptr [0x3b1c30] */
    xm0.u[0] = U32(0x003B1C30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1663FA: mov dword ptr [eax + 0xdc], 3 */
    U32((eax + 0xDCu), 0) = (uint32_t)(0x3u);
    /* 166404: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 166407: mov dword ptr [ecx + 0xd8], 1 */
    U32((ecx + 0xD8u), 0) = (uint32_t)(0x1u);
    /* 166411: mov dword ptr [edi + 0x2c], esi */
    U32((edi + 0x2Cu), 0) = (uint32_t)(esi);
    /* 166414: movss dword ptr [edi + 0x1c], xmm0 */
    U32((edi + 0x1Cu), 0) = xm0.u[0];
    /* 166419: mov byte ptr [edi + 0x32], 0 */
    U8((edi + 0x32u), 0) = (uint8_t)(0x0u);
L_16641D: ;
    /* 16641D: cmp dword ptr [edi + 0x2c], esi */
    (void)lf_sub(&fl, U32((edi + 0x2Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 166420: jne 0x1665b2 */
    if (CC_NE(fl)) goto L_1665B2;
L_166426: ;
    /* 166426: mov al, byte ptr [edi + 0x32] */
    SET_LO8(eax, U8((edi + 0x32u), 0));
    /* 166429: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16642B: jne 0x1665b2 */
    if (CC_NE(fl)) goto L_1665B2;
    /* 166431: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 166434: mov edx, dword ptr [eax + 0x1004] */
    edx = U32((eax + 0x1004u), 0);
    /* 16643A: imul edx, edx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 16643D: mov eax, dword ptr [edx + eax + 0x320] */
    eax = U32((edx + eax + 0x320u), 0);
    /* 166444: mov eax, dword ptr [eax + 0x13f4] */
    eax = U32((eax + 0x13F4u), 0);
    /* 16644A: mov cx, word ptr [eax + 0x18c8] */
    SET_LO16(ecx, U16((eax + 0x18C8u), 0));
    /* 166451: mov eax, dword ptr [eax + 0x18c4] */
    eax = U32((eax + 0x18C4u), 0);
    /* 166457: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 16645A: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 16645D: mov edx, 1 */
    edx = 0x1u;
L_166462: ;
    /* 166462: movzx eax, cx */
    eax = LO16(ecx);
    /* 166465: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 166468: mov al, byte ptr [esi + eax*2 + 3] */
    SET_LO8(eax, U8((esi + eax * 2 + 0x3u), 0));
    /* 16646C: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 16646E: add edx, 0xffff */
    edx = lf_add(&fl, edx, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 166474: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 166476: je 0x166496 */
    if (CC_E(fl)) goto L_166496;
    /* 166478: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 166479: cmp cx, word ptr [ebx + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebx + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 16647D: jb 0x16648c */
    if (CC_B(fl)) goto L_16648C;
    /* 16647F: mov al, byte ptr [ebx + 0xe] */
    SET_LO8(eax, U8((ebx + 0xEu), 0));
    /* 166482: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 166484: je 0x1665b2 */
    if (CC_E(fl)) goto L_1665B2;
    /* 16648A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_16648C: ;
    /* 16648C: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 16648F: jne 0x166462 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_166462; }
    /* 166491: jmp 0x1665b2 */
    goto L_1665B2;
L_166496: ;
    /* 166496: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 166499: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 16649C: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1664A0: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 1664A5: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 1664A8: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1664B0: subss xmm0, dword ptr [eax + 0xb4] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xB4u), 0);
    /* 1664B8: addss xmm0, dword ptr [esp + 0x84] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x84u), 0);
    /* 1664C1: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* 1664C4: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1664C7: add eax, 0x740 */
    eax = lf_add(&fl, eax, 0x740u, 0xFFFFFFFFu, 0x80000000u);
    /* 1664CC: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 1664D5: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 1664DA: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 1664DD: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1664E0: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1664E4: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 1664E9: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 1664EC: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1664F4: mov dword ptr [edx + 0xc20], 0x80 */
    U32((edx + 0xC20u), 0) = (uint32_t)(0x80u);
    /* 1664FE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 166500: mov dword ptr [edx + 0xc24], ecx */
    U32((edx + 0xC24u), 0) = (uint32_t)(ecx);
    /* 166506: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 166509: add eax, 0x920 */
    eax = lf_add(&fl, eax, 0x920u, 0xFFFFFFFFu, 0x80000000u);
    /* 16650E: mov dword ptr [eax + 0x180], ecx */
    U32((eax + 0x180u), 0) = (uint32_t)(ecx);
    /* 166514: mov ecx, dword ptr [eax + 0x160] */
    ecx = U32((eax + 0x160u), 0);
    /* 16651A: mov dword ptr [eax + 0x170], 7 */
    U32((eax + 0x170u), 0) = (uint32_t)(0x7u);
    /* 166524: mov dword ptr [eax + 0x174], 6 */
    U32((eax + 0x174u), 0) = (uint32_t)(0x6u);
    /* 16652E: mov dword ptr [eax + 0x184], 1 */
    U32((eax + 0x184u), 0) = (uint32_t)(0x1u);
    /* 166538: movss dword ptr [eax + 0x168], xmm0 */
    U32((eax + 0x168u), 0) = xm0.u[0];
    /* 166540: mov edx, dword ptr [ecx + 0xc2c] */
    edx = U32((ecx + 0xC2Cu), 0);
    /* 166546: mov dword ptr [eax + 0x164], edx */
    U32((eax + 0x164u), 0) = (uint32_t)(edx);
    /* 16654C: and dword ptr [ecx + 0xc20], 0xffffff7f */
    U32((ecx + 0xC20u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xC20u), 0) & 0xFFFFFF7Fu, 0xFFFFFFFFu, 0x80000000u));
    /* 166556: mov edx, dword ptr [ecx + 0xc24] */
    edx = U32((ecx + 0xC24u), 0);
    /* 16655C: mov dword ptr [ecx + 0xc24], edx */
    U32((ecx + 0xC24u), 0) = (uint32_t)(edx);
    /* 166562: mov esi, dword ptr [eax + 0x160] */
    esi = U32((eax + 0x160u), 0);
    /* 166568: mov al, byte ptr [esi + 0xc44] */
    SET_LO8(eax, U8((esi + 0xC44u), 0));
    /* 16656E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 166570: je 0x166584 */
    if (CC_E(fl)) goto L_166584;
    /* 166572: mov ecx, dword ptr [esi + 0x2c8] */
    ecx = U32((esi + 0x2C8u), 0);
    /* 166578: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 16657A: lea edx, [esi + 0x250] */
    edx = (esi + 0x250u);
    /* 166580: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166581: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_166584: ;
    /* 166584: mov eax, dword ptr [esi + 0xc20] */
    eax = U32((esi + 0xC20u), 0);
    /* 16658A: movss xmm0, dword ptr [0x3b1c30] */
    xm0.u[0] = U32(0x003B1C30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166592: or eax, 0x400 */
    eax = lf_logic(&fl, eax | 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 166597: mov dword ptr [esi + 0xc20], eax */
    U32((esi + 0xC20u), 0) = (uint32_t)(eax);
    /* 16659D: mov eax, dword ptr [esi + 0xc24] */
    eax = U32((esi + 0xC24u), 0);
    /* 1665A3: mov dword ptr [esi + 0xc24], eax */
    U32((esi + 0xC24u), 0) = (uint32_t)(eax);
    /* 1665A9: movss dword ptr [edi + 0x1c], xmm0 */
    U32((edi + 0x1Cu), 0) = xm0.u[0];
    /* 1665AE: mov byte ptr [edi + 0x32], 1 */
    U8((edi + 0x32u), 0) = (uint8_t)(0x1u);
L_1665B2: ;
    /* 1665B2: movss xmm1, dword ptr [edi + 0x1c] */
    xm1.u[0] = U32((edi + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1665B7: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1665BC: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1665C0: addss xmm0, dword ptr [edi + 0x18] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x18u), 0);
    /* 1665C5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1665C6: movss dword ptr [edi + 0x1c], xmm1 */
    U32((edi + 0x1Cu), 0) = xm1.u[0];
    /* 1665CB: movss dword ptr [edi + 0x18], xmm0 */
    U32((edi + 0x18u), 0) = xm0.u[0];
    /* 1665D0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1665D1: mov esp, ebp */
    esp = ebp;
    /* 1665D3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1665D4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
