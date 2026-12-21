/* 0x00182860 — elevado automáticamente de 1119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
 /*HIDOUT*/
extern void fn_00035E10(void);
extern void fn_0017E9A0(void);
extern void fn_0017EA80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_f_f_f_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, float, float, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00182860(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(3611);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(640), esp;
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
    esp = lf_base + 640 - 40;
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
L_182860: ;
    /* 182860: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182861: mov ebp, esp */
    ebp = esp;
    /* 182863: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 182866: sub esp, 0xf4 */
    esp = lf_sub(&fl, esp, 0xF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18286C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18286D: mov ebx, ecx */
    ebx = ecx;
    /* 18286F: imul ebx, ebx, 0x38 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x38u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 182872: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182873: mov esi, eax */
    esi = eax;
    /* 182875: add ebx, 0x3a3a08 */
    ebx = lf_add(&fl, ebx, 0x3A3A08u, 0xFFFFFFFFu, 0x80000000u);
    /* 18287B: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 18287D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18287E: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 182881: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 182884: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 182886: lea ecx, [eax + edi + 0x90] */
    ecx = (eax + edi + 0x90u);
    /* 18288D: mov dword ptr [esp + 0x6c], ecx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 182891: je 0x1828a4 */
    if (CC_E(fl)) goto L_1828A4;
    /* 182893: movzx edx, byte ptr [esi] */
    edx = U8((esi), 0);
    /* 182896: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 18289A: mulss xmm1, dword ptr [0x3b1f00] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1F00u, 0);
    /* 1828A2: jmp 0x1828ac */
    goto L_1828AC;
L_1828A4: ;
    /* 1828A4: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_1828AC: ;
    /* 1828AC: mov eax, dword ptr [edi + 0x64558] */
    eax = U32((edi + 0x64558u), 0);
    /* 1828B2: mov ecx, dword ptr [edi + 0x6455c] */
    ecx = U32((edi + 0x6455Cu), 0);
    /* 1828B8: add edi, 0x64558 */
    edi = lf_add(&fl, edi, 0x64558u, 0xFFFFFFFFu, 0x80000000u);
    /* 1828BE: mov edx, eax */
    edx = eax;
    /* 1828C0: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1828C3: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1828C6: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1828C8: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1828CA: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 1828CC: fild dword ptr [edi] */
    fp[0] = x87_ild((int32_t)U32((edi), 0));
    /* 1828CE: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1828D0: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 1828D3: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1828D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1828D7: jge 0x1828df */
    if (CC_GE(fl)) goto L_1828DF;
    /* 1828D9: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1828DF: ;
    /* 1828DF: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 1828E5: mov al, byte ptr [ebp + 0x28] */
    SET_LO8(eax, U8((ebp + 0x28u), 0));
    /* 1828E8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1828EA: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 1828F0: fadd dword ptr [0x3995ec] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003995ECu, 0))));
    /* 1828F6: fmul dword ptr [ebp + 0x18] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x18u), 0))));
    /* 1828F9: fstp dword ptr [ebp + 0x18] */
    U32((ebp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1828FC: je 0x18293f */
    if (CC_E(fl)) goto L_18293F;
    /* 1828FE: movss xmm2, dword ptr [ebp + 0x18] */
    xm2.u[0] = U32((ebp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 182903: movss xmm0, dword ptr [ebx + 0x30] */
    xm0.u[0] = U32((ebx + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182908: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 18290C: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* 182914: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 182918: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 18291C: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 182920: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 182924: movss xmm1, dword ptr [ebx + 0x34] */
    xm1.u[0] = U32((ebx + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 182929: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 18292D: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 182931: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 182935: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 182939: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 18293D: jmp 0x182960 */
    goto L_182960;
L_18293F: ;
    /* 18293F: movss xmm0, dword ptr [ebp + 0x18] */
    xm0.u[0] = U32((ebp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182944: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* 18294C: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 182950: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 182954: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 182958: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
L_182960: ;
    /* 182960: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 182962: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 182966: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 18296A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 182970: je 0x182983 */
    if (CC_E(fl)) goto L_182983;
    /* 182972: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 182976: fmul dword ptr [0x3b1c6c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1C6Cu, 0))));
    /* 18297C: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 182981: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
L_182983: ;
    /* 182983: movss xmm0, dword ptr [ebx + 0x10] */
    xm0.u[0] = U32((ebx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182988: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 18298B: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 18298E: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 182994: movss xmm0, dword ptr [ebx + 0x14] */
    xm0.u[0] = U32((ebx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182999: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 18299F: movss xmm0, dword ptr [ebx + 0x10] */
    xm0.u[0] = U32((ebx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1829A4: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 1829AA: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1829AF: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1829B5: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1829B9: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1829BD: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 1829C1: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1829C5: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1829C8: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1829CC: mov dword ptr [esp + 0xc], 0x80000000 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x80000000u);
    /* 1829D4: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1829D8: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1829DE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1829E2: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 1829E5: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1829EA: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 1829EF: movaps xmm2, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm2, (esp + 0x50u));
    /* 1829F4: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1829FC: mov esi, dword ptr [ebp + 0x1c] */
    esi = U32((ebp + 0x1Cu), 0);
    /* 1829FF: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 182A02: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 182A0A: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 182A0E: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 182A12: movaps xmmword ptr [esp + 0x90], xmm2 */
    lf_store_ps_p((esp + 0x90u), &xm2);
    /* 182A1A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 182A1D: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 182A23: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 182A27: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182A2B: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 182A2F: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 182A32: movss xmm0, dword ptr [ebx + 0x28] */
    xm0.u[0] = U32((ebx + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182A37: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 182A3A: movaps xmmword ptr [esp + 0xf0], xmm1 */
    lf_store_ps_p((esp + 0xF0u), &xm1);
    /* 182A42: movss xmm1, dword ptr [ebp + 0x20] */
    xm1.u[0] = U32((ebp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 182A47: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 182A4B: movaps xmmword ptr [esp + 0x70], xmm2 */
    lf_store_ps_p((esp + 0x70u), &xm2);
    /* 182A50: movss xmm2, dword ptr [ebx + 0x2c] */
    xm2.u[0] = U32((ebx + 0x2Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 182A55: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 182A59: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 182A5D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 182A63: movss xmm0, dword ptr [ebx + 0x18] */
    xm0.u[0] = U32((ebx + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182A68: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 182A6E: movss xmm0, dword ptr [ebx + 0x24] */
    xm0.u[0] = U32((ebx + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182A73: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 182A79: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182A7E: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 182A84: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182A8C: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 182A92: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 182A95: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 182A98: subss xmm1, dword ptr [ebx + 0x18] */
    xm1.f[0] = xm1.f[0] - F32((ebx + 0x18u), 0);
    /* 182A9D: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 182AA3: movss xmm1, dword ptr [ebx + 0x20] */
    xm1.u[0] = U32((ebx + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 182AA8: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 182AAE: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 182AB3: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 182AB7: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 182ABD: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* 182AC2: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 182AC8: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 182ACD: lea ebx, [edx + eax] */
    ebx = (edx + eax);
    /* 182AD0: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 182AD2: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 182AD5: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* 182ADB: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 182AE3: movaps xmmword ptr [esp + 0xb0], xmm1 */
    lf_store_ps_p((esp + 0xB0u), &xm1);
    /* 182AEB: je 0x182cb6 */
    if (CC_E(fl)) goto L_182CB6;
L_182AF1: ;
    /* 182AF1: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 182AF3: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 182AF6: mov edx, eax */
    edx = eax;
    /* 182AF8: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 182AFB: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 182AFE: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 182B00: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 182B02: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 182B04: fild dword ptr [edi] */
    fp[0] = x87_ild((int32_t)U32((edi), 0));
    /* 182B06: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 182B08: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 182B0B: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 182B0D: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 182B0E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 182B10: jge 0x182b18 */
    if (CC_GE(fl)) goto L_182B18;
    /* 182B12: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_182B18: ;
    /* 182B18: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 182B1E: fmul dword ptr [esp + 0x54] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x54u), 0))));
    /* 182B22: fadd dword ptr [esp + 0x18] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 182B26: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 182B2A: fld dword ptr [0x3a8298] */
    fp[0] = x87_ld(xb_u2f(U32(0x003A8298u, 0)));
    /* 182B30: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 182B34: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 182B36: fstp st(0) */
    /* 182B38: jbe 0x182cae */
    if (CC_BE(fl)) goto L_182CAE;
    /* 182B3E: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 182B45: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182B46: mov ecx, edi */
    ecx = edi;
    /* 182B48: lea eax, [esp + 0xc4] */
    eax = (esp + 0xC4u);
    /* 182B4F: call 0x17e9a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0017E9A0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 182B54: movaps xmm2, xmmword ptr [eax] */
    lf_load_ps(&xm2, (eax));
    /* 182B57: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 182B5A: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 182B5D: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 182B60: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 182B63: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 182B66: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 182B6A: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 182B6D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 182B71: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 182B75: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 182B79: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 182B7D: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 182B81: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 182B84: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 182B89: movaps xmmword ptr [esp + 0x20], xmm2 */
    lf_store_ps_p((esp + 0x20u), &xm2);
    /* 182B8E: jbe 0x182bde */
    if (CC_BE(fl)) goto L_182BDE;
    /* 182B90: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 182B94: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 182B98: mov dword ptr [esp + 0x68], 0x80000000 */
    P_U32((esp + 0x68u), 0) = (uint32_t)(0x80000000u);
    /* 182BA0: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 182BA4: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182BAA: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 182BAE: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 182BB1: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 182BB6: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 182BBA: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 182BBE: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 182BC2: mov esi, dword ptr [ebp + 0x1c] */
    esi = U32((ebp + 0x1Cu), 0);
    /* 182BC5: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 182BC9: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 182BCD: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 182BD1: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 182BD5: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 182BD9: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm2, (esp + 0x20u));
L_182BDE: ;
    /* 182BDE: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 182BE0: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 182BE3: mov edx, eax */
    edx = eax;
    /* 182BE5: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 182BE8: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 182BEB: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 182BED: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 182BEF: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 182BF1: fild dword ptr [edi] */
    fp[0] = x87_ild((int32_t)U32((edi), 0));
    /* 182BF3: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 182BF5: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 182BF8: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 182BFA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 182BFC: jge 0x182c04 */
    if (CC_GE(fl)) goto L_182C04;
    /* 182BFE: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_182C04: ;
    /* 182C04: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 182C0A: movaps xmm1, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm1, (esp + 0xF0u));
    /* 182C12: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 182C16: lea edx, [esp + 0xa0] */
    edx = (esp + 0xA0u);
    /* 182C1D: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 182C21: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182C25: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 182C29: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 182C2C: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 182C31: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 182C34: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 182C37: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182C38: mov ecx, edi */
    ecx = edi;
    /* 182C3A: lea eax, [esp + 0xd4] */
    eax = (esp + 0xD4u);
    /* 182C41: movaps xmmword ptr [esp + 0x24], xmm2 */
    lf_store_ps_p((esp + 0x24u), &xm2);
    /* 182C46: call 0x17ea80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0017EA80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 182C4B: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 182C4E: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 182C52: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 182C55: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 182C57: setge al */
    SET_LO8(eax, (CC_GE(fl) ? 1u : 0u));
    /* 182C5A: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 182C5F: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 182C63: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182C68: subss xmm0, dword ptr [esp + 0x48] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x48u), 0);
    /* 182C6E: mulss xmm0, dword ptr [esp + 0x4c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x4Cu), 0);
    /* 182C74: addss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] + F32((esi), 0);
    /* 182C78: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182C79: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 182C7D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182C7E: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 182C82: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182C83: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 182C87: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182C88: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 182C8B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182C8C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182C8D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182C8E: mov ecx, dword ptr [eax + 0x64578] */
    ecx = U32((eax + 0x64578u), 0);
    /* 182C94: mov eax, dword ptr [esp + 0x88] */
    eax = P_U32((esp + 0x88u), 0);
    /* 182C9B: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 182CA0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182CA1: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 182CA5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182CA6: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 182CA9: call 0x35e10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_f_f_f_u_u_u_u_u)fn_00035E10)(eax, edx, P_U32(esp, 0), P_F32(esp, 4), P_F32(esp, 8), P_F32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
L_182CAE: ;
    /* 182CAE: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 182CB0: jne 0x182af1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_182AF1; }
L_182CB6: ;
    /* 182CB6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 182CB7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 182CB8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 182CB9: mov esp, ebp */
    esp = ebp;
    /* 182CBB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 182CBC: ret 0x24 */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
