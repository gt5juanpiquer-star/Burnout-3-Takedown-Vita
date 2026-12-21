/* 0x00054440 — elevado automáticamente de 971 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000342F0(void);
extern void fn_000F6CE0(void);
extern void fn_00141BE0(void);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_u_u_f)(uint32_t, uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00054440(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1641);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_54440: ;
    /* 54440: mov eax, dword ptr [ecx + 0x38] */
    eax = U32((ecx + 0x38u), 0);
    /* 54443: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54444: mov esi, dword ptr [0x73a554] */
    esi = U32(0x0073A554u, 0);
    /* 5444A: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 5444C: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5444E: je 0x54452 */
    if (CC_E(fl)) goto L_54452;
    /* 54450: mov dl, 1 */
    SET_LO8(edx, 0x1u);
L_54452: ;
    /* 54452: mov al, byte ptr [ecx + 0x51] */
    SET_LO8(eax, U8((ecx + 0x51u), 0));
    /* 54455: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 54457: mov eax, dword ptr [ecx + 0x30] */
    eax = U32((ecx + 0x30u), 0);
    /* 5445A: je 0x54464 */
    if (CC_E(fl)) goto L_54464;
    /* 5445C: mov esi, dword ptr [ecx + 0x34] */
    esi = U32((ecx + 0x34u), 0);
    /* 5445F: cmp esi, dword ptr [eax + 4] */
    (void)lf_sub(&fl, esi, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 54462: jmp 0x5446a */
    goto L_5446A;
L_54464: ;
    /* 54464: movsx esi, word ptr [eax] */
    esi = SX16(U16((eax), 0));
    /* 54467: cmp dword ptr [ecx + 0x34], esi */
    (void)lf_sub(&fl, U32((ecx + 0x34u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
L_5446A: ;
    /* 5446A: jne 0x54470 */
    if (CC_NE(fl)) goto L_54470;
    /* 5446C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 5446E: je 0x54495 */
    if (CC_E(fl)) goto L_54495;
L_54470: ;
    /* 54470: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54475: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 5447C: jbe 0x544b7 */
    if (CC_BE(fl)) goto L_544B7;
    /* 5447E: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54486: movss dword ptr [ecx + 0x3c], xmm0 */
    U32((ecx + 0x3Cu), 0) = xm0.u[0];
    /* 5448B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5448C: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 54490: jmp 0x544d0 */
    goto L_544D0;
L_54495: ;
    /* 54495: movss xmm0, dword ptr [ecx + 0x3c] */
    xm0.u[0] = U32((ecx + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5449A: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 5449D: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 544A0: jbe 0x544b7 */
    if (CC_BE(fl)) goto L_544B7;
    /* 544A2: subss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x8u), 0);
    /* 544A8: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 544AB: movss dword ptr [ecx + 0x3c], xmm0 */
    U32((ecx + 0x3Cu), 0) = xm0.u[0];
    /* 544B0: jbe 0x544b7 */
    if (CC_BE(fl)) goto L_544B7;
    /* 544B2: movss dword ptr [ecx + 0x3c], xmm1 */
    U32((ecx + 0x3Cu), 0) = xm1.u[0];
L_544B7: ;
    /* 544B7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 544B8: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 544BC: jmp 0x544d0 */
    goto L_544D0;
L_544D0: ;
    /* 544D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 544D1: mov ebp, esp */
    ebp = esp;
    /* 544D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 544D6: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 544D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 544DA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 544DD: movss xmm0, dword ptr [ebx + 0x3c] */
    xm0.u[0] = U32((ebx + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 544E2: mulss xmm0, dword ptr [0x3a3110] */
    xm0.f[0] = xm0.f[0] * F32(0x003A3110u, 0);
    /* 544EA: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 544F0: movaps xmm0, xmmword ptr [0x54fe10] */
    lf_load_ps(&xm0, 0x0054FE10u);
    /* 544F7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 544F8: movaps xmmword ptr [esp + 0x3c], xmm0 */
    lf_store_ps_p((esp + 0x3Cu), &xm0);
    /* 544FD: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54505: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54506: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 5450C: mov dword ptr [esp + 0x20], 0x54fde0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x54FDE0u);
    /* 54514: mov dword ptr [esp + 0x28], 0x54fe10 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x54FE10u);
    /* 5451C: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 54520: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 54524: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 54527: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5452A: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 54530: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 54534: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 54537: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5453A: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 5453F: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 54543: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 54547: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 5454B: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 5454F: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 54553: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 54557: mov al, byte ptr [ebx + 0x51] */
    SET_LO8(eax, U8((ebx + 0x51u), 0));
    /* 5455A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5455C: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 5455F: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 54563: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 54567: je 0x54571 */
    if (CC_E(fl)) goto L_54571;
    /* 54569: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 5456C: mov dword ptr [ebx + 0x34], ecx */
    U32((ebx + 0x34u), 0) = (uint32_t)(ecx);
    /* 5456F: jmp 0x54577 */
    goto L_54577;
L_54571: ;
    /* 54571: movsx edx, word ptr [eax] */
    edx = SX16(U16((eax), 0));
    /* 54574: mov dword ptr [ebx + 0x34], edx */
    U32((ebx + 0x34u), 0) = (uint32_t)(edx);
L_54577: ;
    /* 54577: mov ecx, dword ptr [0x73a554] */
    ecx = U32(0x0073A554u, 0);
    /* 5457D: mov dword ptr [ebx + 0x38], ecx */
    U32((ebx + 0x38u), 0) = (uint32_t)(ecx);
    /* 54580: mov cl, byte ptr [ebx + 0x50] */
    SET_LO8(ecx, U8((ebx + 0x50u), 0));
    /* 54583: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 54585: je 0x5465e */
    if (CC_E(fl)) goto L_5465E;
    /* 5458B: movsx edx, word ptr [eax] */
    edx = SX16(U16((eax), 0));
    /* 5458E: cmp edx, dword ptr [0x73a554] */
    (void)lf_sub(&fl, edx, U32(0x0073A554u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 54594: jne 0x5465e */
    if (CC_NE(fl)) goto L_5465E;
    /* 5459A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 5459D: comiss xmm0, dword ptr [ebx + 0x4c] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x4Cu), 0));
    /* 545A1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 545A4: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 545AA: jb 0x545b6 */
    if (CC_B(fl)) goto L_545B6;
    /* 545AC: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 545B4: jmp 0x54602 */
    goto L_54602;
L_545B6: ;
    /* 545B6: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 545BE: comiss xmm0, dword ptr [ebx + 0x4c] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x4Cu), 0));
    /* 545C2: jb 0x545ef */
    if (CC_B(fl)) goto L_545EF;
    /* 545C4: movss xmm0, dword ptr [ebx + 0x4c] */
    xm0.u[0] = U32((ebx + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 545C9: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 545D1: comiss xmm0, dword ptr [0x3a6d78] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D78u, 0));
    /* 545D8: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 545DE: jbe 0x545ef */
    if (CC_BE(fl)) goto L_545EF;
    /* 545E0: push 0x3f666666 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F666666u;
    /* 545E5: mov esi, 0x411930 */
    esi = 0x411930u;
    /* 545EA: call 0x141be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_00141BE0)(esi, P_F32(esp, 0));
    esp += 4;
L_545EF: ;
    /* 545EF: movss xmm0, dword ptr [ebx + 0x4c] */
    xm0.u[0] = U32((ebx + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 545F4: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 545FC: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_54602: ;
    /* 54602: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 54606: movss dword ptr [ebx + 0x4c], xmm0 */
    U32((ebx + 0x4Cu), 0) = xm0.u[0];
    /* 5460B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5460C: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 54610: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 54613: push 0x54fde0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDE0u;
    /* 54618: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 5461C: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 54624: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54625: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 54629: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 5462F: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* 54634: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 54637: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5463A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5463B: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 5463F: push 0x54fe00 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FE00u;
    /* 54644: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54645: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 54649: movaps xmmword ptr [esp + 0x4c], xmm0 */
    lf_store_ps_p((esp + 0x4Cu), &xm0);
    /* 5464E: call 0x342f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_000342F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8));
    /* 54653: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 54656: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 54659: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
L_5465E: ;
    /* 5465E: mov cx, word ptr [ebx + 0x38] */
    SET_LO16(ecx, U16((ebx + 0x38u), 0));
    /* 54662: mov dx, word ptr [ebx + 0x34] */
    SET_LO16(edx, U16((ebx + 0x34u), 0));
    /* 54666: add cx, 0x30 */
    SET_LO16(ecx, lf_add(&fl, LO16(ecx), 0x30u, 0xFFFFu, 0x8000u));
    /* 5466A: mov word ptr [ebx + 0x46], cx */
    U16((ebx + 0x46u), 0) = (uint16_t)(LO16(ecx));
    /* 5466E: mov cl, byte ptr [ebx + 0x52] */
    SET_LO8(ecx, U8((ebx + 0x52u), 0));
    /* 54671: add dx, 0x30 */
    SET_LO16(edx, lf_add(&fl, LO16(edx), 0x30u, 0xFFFFu, 0x8000u));
    /* 54675: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 54677: lea eax, [ebx + 0x40] */
    eax = (ebx + 0x40u);
    /* 5467A: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 5467D: je 0x546c5 */
    if (CC_E(fl)) goto L_546C5;
    /* 5467F: mov ecx, dword ptr [ebx + 0x24] */
    ecx = U32((ebx + 0x24u), 0);
    /* 54682: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54687: addss xmm0, dword ptr [ecx] */
    xm0.f[0] = xm0.f[0] + F32((ecx), 0);
    /* 5468B: addss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A50u, 0);
    /* 54693: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 54699: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5469E: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 546A4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 546A7: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 546AD: movss xmm0, dword ptr [0x387fc4] */
    xm0.u[0] = U32(0x00387FC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 546B5: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 546BB: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 546C3: jmp 0x546fb */
    goto L_546FB;
L_546C5: ;
    /* 546C5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 546C8: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* 546CE: movss xmm1, dword ptr [0x38a078] */
    xm1.u[0] = U32(0x0038A078u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 546D6: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 546DC: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 546E2: movss xmm0, dword ptr [edx + 0x10] */
    xm0.u[0] = U32((edx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 546E7: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 546ED: movss xmm0, dword ptr [0x38a074] */
    xm0.u[0] = U32(0x0038A074u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 546F5: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
L_546FB: ;
    /* 546FB: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 54700: push 0x41 */
    esp -= 4;
    P_U32(esp, 0) = 0x41u;
    /* 54702: push 0x3fc00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FC00000u;
    /* 54707: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 5470D: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 54711: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54712: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 54716: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54717: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 5471B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5471C: mov ecx, dword ptr [ebx + 0x2c] */
    ecx = U32((ebx + 0x2Cu), 0);
    /* 5471F: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 54723: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54724: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54725: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 54729: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 5472E: mov eax, dword ptr [ebx + 0x2c] */
    eax = U32((ebx + 0x2Cu), 0);
    /* 54731: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 54736: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5473C: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 54740: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 54746: movss xmm1, dword ptr [eax + 0xc] */
    xm1.u[0] = U32((eax + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5474B: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 5474F: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 54753: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 5475B: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 54761: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 54765: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5476D: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 54771: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 54777: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 5477B: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 5477F: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* 54785: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 54789: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = P_U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5478F: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 54793: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 54797: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 5479B: subss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x20u), 0);
    /* 547A1: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 547A7: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 547AC: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 547B0: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 547B6: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 547BA: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 547BE: subss xmm1, dword ptr [esp + 0x24] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x24u), 0);
    /* 547C4: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 547CA: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 547CE: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 547D0: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 547D3: mov ebx, dword ptr [ebx + 0x2c] */
    ebx = U32((ebx + 0x2Cu), 0);
    /* 547D6: movss xmm1, dword ptr [ebx + 8] */
    xm1.u[0] = U32((ebx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 547DB: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 547DF: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 547E5: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 547EA: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 547EE: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 547F2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 547F3: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 547F9: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 547FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 547FE: mov dword ptr [ebx + 8], edx */
    U32((ebx + 0x8u), 0) = (uint32_t)(edx);
    /* 54801: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 54804: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 54805: mov esp, ebp */
    esp = ebp;
    /* 54807: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 54808: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
