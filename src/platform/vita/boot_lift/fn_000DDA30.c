/* 0x000DDA30 — elevado automáticamente de 263 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FBC10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000DDA30(uint32_t edx, float xmm3)
{
    XB_COV(2757);
    { extern void boot_log(const char *, ...); static unsigned kn; if (U32(0x567534u, 0) == 0x5678C8u && kn++ < 3) boot_log("KBD entra fn_000DDA30 #%u", kn); }
    if (U32(0x567534u, 0) == 0x5678C8u) { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 8) { float v[8]; int q; for (q = 0; q < 8; q++) { union { uint32_t u; float f; } t; t.u = U32(edx + 4u * (uint32_t)q, 0); v[q] = t.f; }
        boot_log("DDA30 edx=%X xmm3=%g [edx..]=%g %g %g %g %g %g %g %g 4-4=%X", edx, xmm3, v[0], v[1], v[2], v[3], v[4], v[5], v[6], v[7], U32(0x571AB4u, 0)); } } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    xm3.f[0] = xmm3;
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_DDA30: ;
    /* DDA30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDA31: mov ebp, esp */
    ebp = esp;
    /* DDA33: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* DDA36: movzx eax, word ptr [edx + 0x250] */
    eax = U16((edx + 0x250u), 0);
    /* DDA3D: mov ecx, eax */
    ecx = eax;
    /* DDA3F: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DDA42: lea ecx, [ecx + edx + 0xa4] */
    ecx = (ecx + edx + 0xA4u);
    /* DDA49: cvtsi2ss xmm4, eax */
    xm4.f[0] = (float)(int32_t)eax;
    /* DDA4D: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* DDA4F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DDA51: mulss xmm4, dword ptr [0x571990] */
    xm4.f[0] = xm4.f[0] * F32(0x00571990u, 0);
    /* DDA59: addss xmm4, dword ptr [0x3982a0] */
    xm4.f[0] = xm4.f[0] + F32(0x003982A0u, 0);
    /* DDA61: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDA62: jne 0xdda6e */
    if (CC_NE(fl)) goto L_DDA6E;
    /* DDA64: movss xmm0, dword ptr [0x3b22c0] */
    xm0.u[0] = U32(0x003B22C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DDA6C: jmp 0xdda87 */
    goto L_DDA87;
L_DDA6E: ;
    /* DDA6E: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* DDA74: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DDA76: je 0xdda7e */
    if (CC_E(fl)) goto L_DDA7E;
    /* DDA78: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* DDA7B: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
L_DDA7E: ;
    /* DDA7E: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DDA83: addss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] + F32((eax), 0);
L_DDA87: ;
    /* DDA87: subss xmm0, dword ptr [0x571ac4] */
    xm0.f[0] = xm0.f[0] - F32(0x00571AC4u, 0);
    /* DDA8F: movss xmm1, dword ptr [0x571a00] */
    xm1.u[0] = U32(0x00571A00u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DDA97: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* DDA9F: movss xmm5, dword ptr [0x571b54] */
    xm5.u[0] = U32(0x00571B54u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* DDAA7: mov ecx, dword ptr [edx + 0x248] */
    ecx = U32((edx + 0x248u), 0);
    /* DDAAD: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* DDAB1: movss xmm1, dword ptr [0x571998] */
    xm1.u[0] = U32(0x00571998u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DDAB9: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* DDABC: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* DDAC0: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* DDAC4: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* DDAC8: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* DDACB: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* DDAD0: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DDAD8: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* DDADD: movss xmm1, dword ptr [0x571a1c] */
    xm1.u[0] = U32(0x00571A1Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DDAE5: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* DDAEA: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* DDAED: subss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] - xm1.f[0];
    /* DDAF1: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* DDAF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDAF7: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* DDAFB: addss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    /* DDAFF: movss xmm1, dword ptr [0x571ab4] */
    xm1.u[0] = U32(0x00571AB4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DDB07: push 0x42800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42800000u;
    /* DDB0C: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* DDB10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDB11: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* DDB15: addss xmm1, dword ptr [0x35c2bc] */
    xm1.f[0] = xm1.f[0] + F32(0x0035C2BCu, 0);
    /* DDB1D: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* DDB20: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* DDB23: movss dword ptr [ebp - 0x18], xmm5 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm5.u[0];
    /* DDB28: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* DDB2D: call 0xfbc10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u)fn_000FBC10)(ecx, edx, xm1.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* DDB32: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DDB33: mov esp, ebp */
    esp = ebp;
    /* DDB35: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DDB36: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
