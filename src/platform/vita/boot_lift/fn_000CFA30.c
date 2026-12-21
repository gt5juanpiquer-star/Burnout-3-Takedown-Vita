/* 0x000CFA30 — elevado automáticamente de 475 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FA000(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CFA30(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2672);
    if (U32(0x567534u, 0) == 0x5678C8u) { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 14) { union { uint32_t u; float f; } o10, o14, o18, o1c, c0, c4, p0, p4, s20, s24, s28, s2c; o10.u = U32(eax + 0x10u, 0); o14.u = U32(eax + 0x14u, 0); o18.u = U32(eax + 0x18u, 0); o1c.u = U32(eax + 0x1Cu, 0); c0.u = U32(ecx, 0); c4.u = U32(ecx + 4u, 0); p0.u = U32(a_s0, 0); p4.u = U32(a_s0 + 4u, 0); s20.u = U32(a_s1 + 0x20u, 0); s24.u = U32(a_s1 + 0x24u, 0); s28.u = U32(a_s1 + 0x28u, 0); s2c.u = U32(a_s1 + 0x2Cu, 0);
        boot_log("CFA30 obj=%X ecx=%X pos=%X sty=%X obj[10..1C]=%g %g %g %g ecx[0,4]=%g %g pos[0,4]=%g %g sty[20..2C]=%g %g %g %g", eax, ecx, a_s0, a_s1, o10.f, o14.f, o18.f, o1c.f, c0.f, c4.f, p0.f, p4.f, s20.f, s24.f, s28.f, s2c.f); } } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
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
    esp = lf_base + 400 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_CFA30: ;
    /* CFA30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFA31: mov ebp, esp */
    ebp = esp;
    /* CFA33: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* CFA36: sub esp, 0xa8 */
    esp = lf_sub(&fl, esp, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* CFA3C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFA44: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* CFA4A: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* CFA50: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* CFA56: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* CFA5C: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFA60: mulss xmm0, dword ptr [eax + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x10u), 0);
    /* CFA65: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* CFA6B: movss xmm0, dword ptr [eax + 0x14] */
    xm0.u[0] = U32((eax + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFA70: mulss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x4u), 0);
    /* CFA75: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* CFA79: lea edx, [eax + 0x10] */
    edx = (eax + 0x10u);
    /* CFA7C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFA7D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* CFA80: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* CFA86: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFA8A: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* CFA8E: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* CFA94: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* CFA98: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* CFA9C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* CFAA2: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CFAA7: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* CFAAD: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* CFAB1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFAB2: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* CFAB5: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* CFAB9: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* CFABF: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* CFAC3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CFAC5: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* CFAC9: lea ecx, [eax + 0x18] */
    ecx = (eax + 0x18u);
    /* CFACC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* CFACE: lea eax, [esp + 0x78] */
    eax = (esp + 0x78u);
    /* CFAD2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFAD3: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* CFAD7: call 0xfa000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FA000)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    if (U32(0x567534u, 0) == 0x5678C8u) { extern void boot_log(const char *, ...); static unsigned nq2; if (nq2++ < 6) { union { uint32_t u; float f[12]; } z; int q; for (q = 0; q < 8; q++) z.u = 0, z.f[q] = 0; { float v[12]; for (q = 0; q < 12; q++) { union { uint32_t u; float f; } t; t.u = U32(esp + 0x70u + 4u * (uint32_t)q, 0); v[q] = t.f; }
        boot_log("FA000sal [70..9C]=%g %g %g %g | %g %g %g %g | %g %g %g %g  edi=%X [edi+20..3C]=%X %X %X %X %X %X %X %X", v[0], v[1], v[2], v[3], v[4], v[5], v[6], v[7], v[8], v[9], v[10], v[11], edi, U32(edi + 0x20u, 0), U32(edi + 0x24u, 0), U32(edi + 0x28u, 0), U32(edi + 0x2Cu, 0), U32(edi + 0x30u, 0), U32(edi + 0x34u, 0), U32(edi + 0x38u, 0), U32(edi + 0x3Cu, 0)); } } } /* PGFN */
    /* CFADC: mov ecx, dword ptr [esp + 0x70] */
    ecx = P_U32((esp + 0x70u), 0);
    /* CFAE0: movss xmm1, dword ptr [edi + 0x28] */
    xm1.u[0] = U32((edi + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CFAE5: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* CFAE9: mov eax, dword ptr [esp + 0x78] */
    eax = P_U32((esp + 0x78u), 0);
    /* CFAED: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* CFAF5: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* CFAF9: mulss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x20u), 0);
    /* CFAFF: mov ecx, dword ptr [esp + 0x7c] */
    ecx = P_U32((esp + 0x7Cu), 0);
    /* CFB03: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* CFB09: movss xmm1, dword ptr [edi + 0x2c] */
    xm1.u[0] = U32((edi + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CFB0E: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* CFB12: mulss xmm1, dword ptr [esp + 0x24] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x24u), 0);
    /* CFB18: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* CFB1C: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* CFB22: movss xmm1, dword ptr [edi + 0x20] */
    xm1.u[0] = U32((edi + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CFB27: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* CFB2B: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* CFB2F: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* CFB33: addss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x18u), 0);
    /* CFB39: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* CFB3F: movss xmm1, dword ptr [edi + 0x24] */
    xm1.u[0] = U32((edi + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CFB44: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* CFB48: addss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x1Cu), 0);
    /* CFB4E: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* CFB54: movss xmm1, dword ptr [edi + 0x28] */
    xm1.u[0] = U32((edi + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CFB59: mulss xmm1, dword ptr [esp + 0x28] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x28u), 0);
    /* CFB5F: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CFB63: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* CFB67: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* CFB6B: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* CFB71: movss xmm1, dword ptr [edi + 0x2c] */
    xm1.u[0] = U32((edi + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CFB76: mulss xmm1, dword ptr [esp + 0x2c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x2Cu), 0);
    /* CFB7C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* CFB80: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* CFB86: movaps xmm1, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm1, (edi + 0x30u));
    /* CFB8A: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* CFB8E: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* CFB92: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* CFB97: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* CFB9B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* CFB9E: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* CFBA2: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* CFBA6: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* CFBAB: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* CFBAF: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* CFBB3: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* CFBB7: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* CFBBB: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* CFBBF: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* CFBC3: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* CFBC6: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* CFBC9: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* CFBCE: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* CFBD2: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* CFBD6: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* CFBDA: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* CFBDE: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* CFBE5: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* CFBE9: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* CFBED: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* CFBF1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFBF2: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* CFBF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFBF7: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* CFBFB: call dword ptr [esp + 0xb4] */
    xb_pila_sp = esp - 16;
    if (U32(0x567534u, 0) == 0x5678C8u) { extern void boot_log(const char *, ...); static unsigned nq3; if (nq3++ < 6) { uint32_t pr = P_U32(esp, 0); float v[8]; int q; for (q = 0; q < 8; q++) { union { uint32_t u; float f; } t; t.u = U32(pr + 4u * (uint32_t)q, 0); v[q] = t.f; }
        boot_log("REG antes de 1C5560: a0=%X a1=%X reg=%g %g %g %g | %g %g %g %g cb=%X", pr, P_U32(esp, 4), v[0], v[1], v[2], v[3], v[4], v[5], v[6], v[7], U32(esp + 0xB4u, 0)); } } /* PGFN */
    eax = XFNV(lfn3, P_U32((esp + 0xB4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* CFC02: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CFC05: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CFC06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CFC07: mov esp, ebp */
    esp = ebp;
    /* CFC09: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CFC0A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
