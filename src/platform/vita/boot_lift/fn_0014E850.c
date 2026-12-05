/* 0x0014E850 — elevado automáticamente de 617 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — the image (stride 0x18 at `fx_mgr+0x190`, `FUN_0014E510`) is an FX/audio */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0014A9F0(void);
extern void fn_001CA210(void);
extern void fn_001CD490(void);
extern void fn_001CDC90(void);
typedef float (*lfs_float_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_0014E850(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3254);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 224 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_14E850: ;
    /* 14E850: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E853: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E85B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14E85E: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 14E864: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 14E86A: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 14E870: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E878: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 14E87E: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E886: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 14E88C: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E894: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 14E89A: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E89E: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 14E8A4: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E8A9: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 14E8AF: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E8B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14E8B5: mov esi, dword ptr [esp + 0x68] */
    esi = P_U32((esp + 0x68u), 0);
    /* 14E8B9: lea eax, [ecx + ecx*2 + 0x33] */
    eax = (ecx + ecx * 2 + 0x33u);
    /* 14E8BD: movss xmm2, dword ptr [esi + eax*8] */
    xm2.u[0] = U32((esi + eax * 8), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14E8C2: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 14E8C5: movss xmm3, dword ptr [esi + eax*8 + 0x19c] */
    xm3.u[0] = U32((esi + eax * 8 + 0x19Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14E8CE: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 14E8D1: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 14E8D7: movss xmm1, dword ptr [eax + 0x1a0] */
    xm1.u[0] = U32((eax + 0x1A0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E8DF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14E8E1: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* 14E8E7: movss xmm1, dword ptr [eax + 0x1a4] */
    xm1.u[0] = U32((eax + 0x1A4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E8EF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14E8F0: mov edi, dword ptr [eax + 0x190] */
    edi = U32((eax + 0x190u), 0);
    /* 14E8F6: mov eax, dword ptr [eax + 0x194] */
    eax = U32((eax + 0x194u), 0);
    /* 14E8FC: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 14E902: movss xmm1, dword ptr [esp + 0x74] */
    xm1.u[0] = P_U32((esp + 0x74u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E908: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 14E90B: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 14E911: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 14E917: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 14E91D: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 14E921: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 14E927: mov dword ptr [esp + 0x60], 0xffffffff */
    P_U32((esp + 0x60u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 14E92F: mov byte ptr [esp + 0x64], dl */
    P_U8((esp + 0x64u), 0) = (uint8_t)(LO8(edx));
    /* 14E933: mov byte ptr [esp + 0x65], dl */
    P_U8((esp + 0x65u), 0) = (uint8_t)(LO8(edx));
    /* 14E937: mov byte ptr [esp + 0x66], dl */
    P_U8((esp + 0x66u), 0) = (uint8_t)(LO8(edx));
    /* 14E93B: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 14E93F: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 14E943: ja 0x14eab1 */
    if (CC_A(fl)) goto L_14EAB1;
    /* 14E949: cmp byte ptr [ecx + esi + 0x514], dl */
    (void)lf_sub(&fl, U8((ecx + esi + 0x514u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 14E950: jne 0x14eab1 */
    if (CC_NE(fl)) goto L_14EAB1;
    /* 14E956: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 14E95E: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 14E962: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 14E966: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* 14E96A: mov byte ptr [ecx + esi + 0x514], 4 */
    U8((ecx + esi + 0x514u), 0) = (uint8_t)(0x4u);
    /* 14E972: movss dword ptr [esp + 0x74], xmm4 */
    P_U32((esp + 0x74u), 0) = xm4.u[0];
    /* 14E978: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 14E97E: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 14E984: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E98A: maxss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 14E990: minss xmm0, dword ptr [esp + 0x74] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x74u), 0));
    /* 14E996: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 14E99C: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 14E9A0: mov eax, dword ptr [esi + 0x520] */
    eax = U32((esi + 0x520u), 0);
    /* 14E9A6: fsub dword ptr [esp + 0x6c] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x6Cu), 0))));
    /* 14E9AA: mov ecx, dword ptr [esi + 0x524] */
    ecx = U32((esi + 0x524u), 0);
    /* 14E9B0: mov edi, eax */
    edi = eax;
    /* 14E9B2: sar edi, 0x10 */
    edi = lf_sar(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E9B5: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E9B8: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14E9BA: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14E9BC: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 14E9C0: mov dword ptr [esi + 0x520], eax */
    U32((esi + 0x520u), 0) = (uint32_t)(eax);
    /* 14E9C6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14E9C8: mov ecx, dword ptr [esi + 0x520] */
    ecx = U32((esi + 0x520u), 0);
    /* 14E9CE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14E9D0: fadd dword ptr [esp + 0x6c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x6Cu), 0))));
    /* 14E9D4: fild dword ptr [esi + 0x520] */
    fp[1] = x87_ild((int32_t)U32((esi + 0x520u), 0));
    /* 14E9DA: mov dword ptr [esi + 0x524], eax */
    U32((esi + 0x524u), 0) = (uint32_t)(eax);
    /* 14E9E0: jge 0x14e9e8 */
    if (CC_GE(fl)) goto L_14E9E8;
    /* 14E9E2: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14E9E8: ;
    /* 14E9E8: fmul dword ptr [0x54f82c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 14E9EE: mov al, byte ptr [esp + 0x70] */
    SET_LO8(eax, P_U8((esp + 0x70u), 0));
    /* 14E9F2: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 14E9F4: fmul dword ptr [esi + 0x7b0] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi + 0x7B0u), 0))));
    /* 14E9FA: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 14E9FC: fsubr st(1) */
    fp[1] = x87_sub(fp[0], fp[1]);
    /* 14E9FE: fstp dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 14EA02: fstp st(0) */
    /* 14EA04: je 0x14ea1a */
    if (CC_E(fl)) goto L_14EA1A;
    /* 14EA06: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14EA0C: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 14EA14: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
L_14EA1A: ;
    /* 14EA1A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14EA1B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 14EA1D: lea ebx, [esp + 0x20] */
    ebx = (esp + 0x20u);
    /* 14EA21: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 14EA26: movss dword ptr [esp + 0x48], xmm4 */
    P_U32((esp + 0x48u), 0) = xm4.u[0];
    /* 14EA2C: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 14EA31: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14EA33: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 14EA37: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14EA38: je 0x14eab1 */
    if (CC_E(fl)) goto L_14EAB1;
    /* 14EA3A: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 14EA3D: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 14EA40: fild dword ptr [edx + 0x10] */
    fp[0] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 14EA43: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14EA45: jge 0x14ea4d */
    if (CC_GE(fl)) goto L_14EA4D;
    /* 14EA47: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14EA4D: ;
    /* 14EA4D: push 0x3dcccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3DCCCCCDu;
    /* 14EA52: fstp dword ptr [esp + 0x48] */
    P_U32((esp + 0x48u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14EA56: mov eax, esi */
    eax = esi;
    /* 14EA58: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, P_F32(esp, 0)));
    esp += 4;
    /* 14EA5D: fmul dword ptr [esp + 0x44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 14EA61: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14EA69: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 14EA6D: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 14EA72: fstp dword ptr [esp + 0x44] */
    P_U32((esp + 0x44u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14EA76: mov byte ptr [esp + 0x64], 3 */
    P_U8((esp + 0x64u), 0) = (uint8_t)(0x3u);
    /* 14EA7B: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 14EA81: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 14EA86: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14EA88: je 0x14eab1 */
    if (CC_E(fl)) goto L_14EAB1;
    /* 14EA8A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14EA8C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 14EA91: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 14EA96: push 0x3f333333 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F333333u;
    /* 14EA9B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 14EAA0: push 0x3f4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3F4CCCCDu;
    /* 14EAA5: push 0x3f4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3F4CCCCDu;
    /* 14EAAA: mov esi, eax */
    esi = eax;
    /* 14EAAC: call 0x1cd490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001CD490)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
L_14EAB1: ;
    /* 14EAB1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14EAB2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14EAB3: add esp, 0x60 */
    esp = lf_add(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 14EAB6: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
