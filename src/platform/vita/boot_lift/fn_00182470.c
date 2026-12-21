/* 0x00182470 — elevado automáticamente de 993 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00035E10(void);
extern void fn_0017E9A0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_f_f_f_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, float, float, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_00182470(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(3610);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 448 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_182470: ;
    /* 182470: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182471: mov ebp, esp */
    ebp = esp;
    /* 182473: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 182476: sub esp, 0x114 */
    esp = lf_sub(&fl, esp, 0x114u, 0xFFFFFFFFu, 0x80000000u);
    /* 18247C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18247D: mov ebx, dword ptr [ebp + 0x1c] */
    ebx = U32((ebp + 0x1Cu), 0);
    /* 182480: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182481: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 182484: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182485: mov edi, eax */
    edi = eax;
    /* 182487: imul edi, edi, 0x38 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x38u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 18248A: add edi, 0x3a3a08 */
    edi = lf_add(&fl, edi, 0x3A3A08u, 0xFFFFFFFFu, 0x80000000u);
    /* 182490: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 182492: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 182495: lea ecx, [eax + esi + 0x90] */
    ecx = (eax + esi + 0x90u);
    /* 18249C: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 18249F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1824A1: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 1824A5: je 0x1824b8 */
    if (CC_E(fl)) goto L_1824B8;
    /* 1824A7: movzx edx, byte ptr [eax] */
    edx = U8((eax), 0);
    /* 1824AA: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1824AE: mulss xmm1, dword ptr [0x3b1f00] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1F00u, 0);
    /* 1824B6: jmp 0x1824c0 */
    goto L_1824C0;
L_1824B8: ;
    /* 1824B8: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_1824C0: ;
    /* 1824C0: mov eax, dword ptr [esi + 0x64558] */
    eax = U32((esi + 0x64558u), 0);
    /* 1824C6: mov ecx, dword ptr [esi + 0x6455c] */
    ecx = U32((esi + 0x6455Cu), 0);
    /* 1824CC: add esi, 0x64558 */
    esi = lf_add(&fl, esi, 0x64558u, 0xFFFFFFFFu, 0x80000000u);
    /* 1824D2: mov edx, eax */
    edx = eax;
    /* 1824D4: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1824D7: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1824DA: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1824DC: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1824DE: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1824E0: fild dword ptr [esi] */
    fp[0] = x87_ild((int32_t)U32((esi), 0));
    /* 1824E2: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1824E4: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1824E7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1824E9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1824EB: jge 0x1824f3 */
    if (CC_GE(fl)) goto L_1824F3;
    /* 1824ED: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1824F3: ;
    /* 1824F3: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 1824F9: mov al, byte ptr [ebp + 0x2c] */
    SET_LO8(eax, U8((ebp + 0x2Cu), 0));
    /* 1824FC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1824FE: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 182504: fadd dword ptr [0x3995ec] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003995ECu, 0))));
    /* 18250A: fmul dword ptr [ebp + 0x18] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x18u), 0))));
    /* 18250D: fstp dword ptr [ebp + 0x18] */
    U32((ebp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 182510: je 0x182553 */
    if (CC_E(fl)) goto L_182553;
    /* 182512: movss xmm2, dword ptr [ebp + 0x18] */
    xm2.u[0] = U32((ebp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 182517: movss xmm0, dword ptr [edi + 0x30] */
    xm0.u[0] = U32((edi + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18251C: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 182520: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* 182528: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 18252C: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 182530: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 182534: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 182538: movss xmm1, dword ptr [edi + 0x34] */
    xm1.u[0] = U32((edi + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18253D: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 182541: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 182545: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 182549: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 18254D: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 182551: jmp 0x182574 */
    goto L_182574;
L_182553: ;
    /* 182553: movss xmm0, dword ptr [ebp + 0x18] */
    xm0.u[0] = U32((ebp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182558: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* 182560: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 182564: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 182568: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 18256C: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
L_182574: ;
    /* 182574: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 182578: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 18257B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18257D: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 182581: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 182587: je 0x18259d */
    if (CC_E(fl)) goto L_18259D;
    /* 182589: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 18258D: fmul dword ptr [0x3b1c6c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1C6Cu, 0))));
    /* 182593: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 182598: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 18259B: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
L_18259D: ;
    /* 18259D: movss xmm0, dword ptr [ebp + 0x20] */
    xm0.u[0] = U32((ebp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1825A2: movss xmm1, dword ptr [edi + 0x2c] */
    xm1.u[0] = U32((edi + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1825A7: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1825AB: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 1825B1: movss xmm1, dword ptr [edi + 0x18] */
    xm1.u[0] = U32((edi + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1825B6: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1825B9: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 1825BF: movss xmm1, dword ptr [edi + 0x24] */
    xm1.u[0] = U32((edi + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1825C4: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1825C7: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 1825CD: movss xmm1, dword ptr [edi + 0x28] */
    xm1.u[0] = U32((edi + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1825D2: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* 1825D7: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1825DB: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1825E1: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1825E4: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1825E7: subss xmm0, dword ptr [edi + 0x18] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x18u), 0);
    /* 1825EC: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1825F2: movss xmm0, dword ptr [edi + 0x20] */
    xm0.u[0] = U32((edi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1825F7: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1825FD: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 182602: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 182605: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 18260A: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 18260E: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 182611: subss xmm0, dword ptr [edi + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x10u), 0);
    /* 182616: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 18261C: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 182622: movss xmm0, dword ptr [edi + 0x10] */
    xm0.u[0] = U32((edi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182627: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 18262D: movss xmm0, dword ptr [edi + 0x14] */
    xm0.u[0] = U32((edi + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182632: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 182638: movss xmm0, dword ptr [edi + 0x10] */
    xm0.u[0] = U32((edi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18263D: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 182643: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 182649: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 18264E: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 182656: movaps xmmword ptr [esp + 0x80], xmm2 */
    lf_store_ps_p((esp + 0x80u), &xm2);
    /* 18265E: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* 182663: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 182666: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 182669: movaps xmmword ptr [esp + 0xa0], xmm2 */
    lf_store_ps_p((esp + 0xA0u), &xm2);
    /* 182671: movaps xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 182674: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 182678: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 18267B: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps_p((esp + 0x110u), &xm0);
    /* 182683: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182688: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 18268E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182696: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 18269C: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1826A1: mulss xmm0, dword ptr [0x3b1d90] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1D90u, 0);
    /* 1826A9: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1826AF: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1826B4: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 1826BC: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1826C2: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1826C7: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* 1826CF: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1826D5: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* 1826DA: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1826E0: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 1826E5: lea edi, [ecx + edx] */
    edi = (ecx + edx);
    /* 1826E8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1826EA: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1826ED: movaps xmmword ptr [esp + 0x60], xmm2 */
    lf_store_ps_p((esp + 0x60u), &xm2);
    /* 1826F2: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 1826FA: movaps xmmword ptr [esp + 0xc0], xmm1 */
    lf_store_ps_p((esp + 0xC0u), &xm1);
    /* 182702: jle 0x182848 */
    if (CC_LE(fl)) goto L_182848;
L_182708: ;
    /* 182708: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 18270C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18270D: mov ecx, esi */
    ecx = esi;
    /* 18270F: lea eax, [esp + 0xd4] */
    eax = (esp + 0xD4u);
    /* 182716: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 182717: call 0x17e9a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0017E9A0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 18271C: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 18271F: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 182724: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18272A: comiss xmm0, dword ptr [0x3a8298] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A8298u, 0));
    /* 182731: jbe 0x182840 */
    if (CC_BE(fl)) goto L_182840;
    /* 182737: lea ecx, [esp + 0xb0] */
    ecx = (esp + 0xB0u);
    /* 18273E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18273F: mov ecx, esi */
    ecx = esi;
    /* 182741: lea eax, [esp + 0xe4] */
    eax = (esp + 0xE4u);
    /* 182748: call 0x17e9a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0017E9A0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 18274D: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 182750: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 182752: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 182755: mov edx, eax */
    edx = eax;
    /* 182757: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 18275A: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 18275D: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18275F: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 182761: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 182763: fild dword ptr [esi] */
    fp[0] = x87_ild((int32_t)U32((esi), 0));
    /* 182765: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 182767: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 18276A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 18276C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18276E: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 182773: jge 0x18277b */
    if (CC_GE(fl)) goto L_18277B;
    /* 182775: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_18277B: ;
    /* 18277B: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 182781: movaps xmm1, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm1, (esp + 0x110u));
    /* 182789: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 18278D: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 182794: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 182798: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18279C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1827A0: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1827A3: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 1827A8: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1827AB: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1827B0: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1827B6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1827B7: mov ecx, esi */
    ecx = esi;
    /* 1827B9: lea eax, [esp + 0xf4] */
    eax = (esp + 0xF4u);
    /* 1827C0: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1827C6: call 0x17e9a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0017E9A0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 1827CB: movaps xmm2, xmmword ptr [eax] */
    lf_load_ps(&xm2, (eax));
    /* 1827CE: mov edx, dword ptr [ebp + 0x28] */
    edx = U32((ebp + 0x28u), 0);
    /* 1827D1: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 1827D6: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 1827DA: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1827DE: cmp edi, dword ptr [esp + 0x48] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0x48u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1827E2: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 1827E6: setg cl */
    SET_LO8(ecx, (CC_G(fl) ? 1u : 0u));
    /* 1827E9: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1827ED: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1827F0: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1827F5: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* 1827FB: mulss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x24u), 0);
    /* 182801: addss xmm0, dword ptr [ebx] */
    xm0.f[0] = xm0.f[0] + F32((ebx), 0);
    /* 182805: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182806: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 18280A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18280B: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 18280F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182810: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 182814: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182815: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182816: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182817: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182818: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 18281B: mov edx, dword ptr [ecx + 0x64578] */
    edx = U32((ecx + 0x64578u), 0);
    /* 182821: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 182826: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182827: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 18282A: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 18282E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18282F: mov eax, dword ptr [esp + 0x70] */
    eax = P_U32((esp + 0x70u), 0);
    /* 182833: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 182836: movaps xmmword ptr [esp + 0x74], xmm1 */
    lf_store_ps_p((esp + 0x74u), &xm1);
    /* 18283B: call 0x35e10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_f_f_f_u_u_u_u_u)fn_00035E10)(eax, edx, P_U32(esp, 0), P_F32(esp, 4), P_F32(esp, 8), P_F32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
L_182840: ;
    /* 182840: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 182842: jg 0x182708 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_182708; }
L_182848: ;
    /* 182848: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 182849: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18284A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18284B: mov esp, ebp */
    esp = ebp;
    /* 18284D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18284E: ret 0x28 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
