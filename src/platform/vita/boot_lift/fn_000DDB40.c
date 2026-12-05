/* 0x000DDB40 — elevado automáticamente de 258 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D7120(void);
extern void fn_000DDA30(void);
typedef uint32_t (*lfs_uint32_t_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000DDB40(uint32_t ebx, uint32_t a_s0)
{
    XB_COV(2758);
    { extern void boot_log(const char *, ...); static unsigned kn; if (U32(0x567534u, 0) == 0x5678C8u && kn++ < 3) boot_log("KBD entra fn_000DDB40 #%u", kn); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_DDB40: ;
    /* DDB40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDB41: mov ebp, esp */
    ebp = esp;
    /* DDB43: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* DDB46: mov eax, dword ptr [ebx + 0x24c] */
    eax = U32((ebx + 0x24Cu), 0);
    /* DDB4C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDB4D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* DDB4F: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DDB51: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDB52: je 0xddc3a */
    if (CC_E(fl)) goto L_DDC3A;
    /* DDB58: movzx eax, word ptr [ebx + 0x252] */
    eax = U16((ebx + 0x252u), 0);
    /* DDB5F: movss xmm0, dword ptr [0x3a6d80] */
    xm0.u[0] = U32(0x003A6D80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DDB67: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* DDB6B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DDB6D: mov ecx, 0xe */
    ecx = 0xEu;
    /* DDB72: lea edi, [ebx + 0x544] */
    edi = (ebx + 0x544u);
    /* DDB78: mov dword ptr [ebx + 0x700], esi */
    U32((ebx + 0x700u), 0) = (uint32_t)(esi);
    /* DDB7E: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* DDB80: cmp word ptr [ebx + 0x252], si */
    (void)lf_sub(&fl, U16((ebx + 0x252u), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* DDB87: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* DDB8B: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* DDB90: jbe 0xddc24 */
    if (CC_BE(fl)) goto L_DDC24;
    /* DDB96: movss xmm1, dword ptr [ebp + 8] */
    xm1.u[0] = U32((ebp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DDB9B: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* DDBA0: lea edi, [ebx + 0xa4] */
    edi = (ebx + 0xA4u);
    /* DDBA6: jmp 0xddbb0 */
    goto L_DDBB0;
L_DDBA8: ;
    /* DDBA8: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DDBAD: lea ecx, [ecx] */
    ecx = (ecx);
L_DDBB0: ;
    /* DDBB0: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* DDBB4: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DDBB8: movss xmm0, dword ptr [0x571a08] */
    xm0.u[0] = U32(0x00571A08u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DDBC0: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* DDBC4: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* DDBC9: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* DDBCE: movss xmm0, dword ptr [ebp - 0x10] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DDBD3: maxss xmm0, dword ptr [ebp - 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0xFFFFFFF4u), 0));
    /* DDBD8: minss xmm0, dword ptr [ebp - 8] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((ebp + 0xFFFFFFF8u), 0));
    /* DDBDD: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* DDBE2: movss xmm0, dword ptr [ebp - 0x14] */
    xm0.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DDBE7: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* DDBEB: mulss xmm0, dword ptr [0x571a64] */
    xm0.f[0] = xm0.f[0] * F32(0x00571A64u, 0);
    /* DDBF3: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DDBFB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DDBFD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDBFE: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* DDC02: mulss xmm1, dword ptr [0x5719b4] */
    xm1.f[0] = xm1.f[0] * F32(0x005719B4u, 0);
    /* DDC0A: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* DDC0F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDC10: call 0xd7120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D7120)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* DDC15: movzx ecx, word ptr [ebx + 0x252] */
    ecx = U16((ebx + 0x252u), 0);
    /* DDC1C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DDC1D: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* DDC20: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DDC22: jl 0xddba8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DDBA8; }
L_DDC24: ;
    /* DDC24: movss xmm3, dword ptr [ebp + 8] */
    xm3.u[0] = U32((ebp + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DDC29: mov edx, ebx */
    edx = ebx;
    /* DDC2B: mov dword ptr [ebx + 0x700], 0 */
    U32((ebx + 0x700u), 0) = (uint32_t)(0x0u);
    /* DDC35: call 0xdda30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f)fn_000DDA30)(edx, xm3.f[0]);
L_DDC3A: ;
    /* DDC3A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DDC3B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DDC3C: mov esp, ebp */
    esp = ebp;
    /* DDC3E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DDC3F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
