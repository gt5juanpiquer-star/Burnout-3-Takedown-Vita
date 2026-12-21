#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x001C68C0 — elevado automáticamente de 340 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001C68C0(uint32_t eax)
{
    XB_COV(4083);
    const uint32_t a0_ = eax;
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_001C68C0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp; uint32_t gv_vueltas = 0;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_1C68C0: ;
    /* 1C68C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C68C1: mov ebp, esp */
    ebp = esp;
    /* 1C68C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C68C6: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C68CC: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C68D4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C68D5: mov ebx, dword ptr [eax + 8] */
    ebx = U32((eax + 0x8u), 0);
    /* 1C68D8: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C68DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C68DB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C68DC: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1C68E2: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1C68E8: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1C68EE: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1C68F4: je 0x1c6a0d */
    if (CC_E(fl)) goto L_1C6A0D;
    /* 1C68FA: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 1C68FE: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 1C6902: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1C6906: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1C690A: lea ebx, [ebx] */
    ebx = (ebx);
L_1C6910: ;
    /* 1C6910: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* 1C6913: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6918: mulss xmm0, dword ptr [eax + 0x28] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x28u), 0);
    /* 1C691D: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1C6923: movss xmm0, dword ptr [eax + 0x2c] */
    xm0.u[0] = U32((eax + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6928: mulss xmm0, dword ptr [ebx + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0xCu), 0);
    /* 1C692D: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1C6931: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1C6937: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1C693B: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 1C693F: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6945: addss xmm0, dword ptr [eax + 0x20] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x20u), 0);
    /* 1C694A: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1C6950: movss xmm0, dword ptr [eax + 0x24] */
    xm0.u[0] = U32((eax + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6955: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1C6959: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1C695D: addss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x2Cu), 0);
    /* 1C6963: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1C6969: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 1C696D: mov dword ptr [esp + 0x70], ecx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(ecx);
    /* 1C6971: mov dword ptr [esp + 0x74], edx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(edx);
    /* 1C6975: movss xmm0, dword ptr [ebx + 0x10] */
    xm0.u[0] = U32((ebx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C697A: mulss xmm0, dword ptr [eax + 0x28] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x28u), 0);
    /* 1C697F: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1C6985: movss xmm0, dword ptr [ebx + 0x14] */
    xm0.u[0] = U32((ebx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C698A: mulss xmm0, dword ptr [eax + 0x2c] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x2Cu), 0);
    /* 1C698F: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 1C6993: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 1C6999: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 1C699D: mov dword ptr [esp + 0x78], ecx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(ecx);
    /* 1C69A1: mov dword ptr [esp + 0x7c], edx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edx);
    /* 1C69A5: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1C69A9: movaps xmm1, xmmword ptr [ebx + 0x18] */
    lf_load_ps(&xm1, (ebx + 0x18u));
    /* 1C69AD: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1C69B0: movaps xmmword ptr [esp + 0x60], xmm1 */
    lf_store_ps_p((esp + 0x60u), &xm1);
    /* 1C69B5: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1C69B9: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1C69BD: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 1C69C0: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 1C69C3: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1C69C8: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 1C69CC: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 1C69D0: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 1C69D4: mov dword ptr [esp + 0x84], ecx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(ecx);
    /* 1C69DB: lea ecx, [ebx + 0x28] */
    ecx = (ebx + 0x28u);
    /* 1C69DE: mov dword ptr [esp + 0x88], edx */
    P_U32((esp + 0x88u), 0) = (uint32_t)(edx);
    /* 1C69E5: mov dword ptr [esp + 0x80], eax */
    P_U32((esp + 0x80u), 0) = (uint32_t)(eax);
    /* 1C69EC: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 1C69F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C69F1: lea edx, [esp + 0x74] */
    edx = (esp + 0x74u);
    /* 1C69F5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C69F6: mov dword ptr [esp + 0x94], eax */
    P_U32((esp + 0x94u), 0) = (uint32_t)(eax);
    /* 1C69FD: call dword ptr [ebx + 0x44] */
    xb_pila_sp = esp - 16;
    if (U32((ebx + 0x44u), 0) < 0x10000u || U32((ebx + 0x44u), 0) >= 0x00400000u) {   /* callback de la orden de dibujo inválido */
        extern void boot_log(const char *, ...); static unsigned nb; if (nb++ < 6) { uint32_t q; boot_log("1C68C0 CALLBACK INVALIDO a0=%X [a0]=%X [a0+4]=%X [a0+8]=%X [a0+C]=%X ebx=%X [ebx+44]=%X hsm=%X", a0_, U32(a0_,0), U32(a0_,4), U32(a0_,8), U32(a0_,12), ebx, U32((ebx + 0x44u), 0), U32(0x567534u, 0)); for (q = 0; q < 0x60; q += 0x10) boot_log("  ebx%+d: %X %X %X %X", (int)q - 0x10, U32(ebx - 0x10u + q, 0), U32(ebx - 0x10u + q, 4), U32(ebx - 0x10u + q, 8), U32(ebx - 0x10u + q, 12)); }
        eax = 0; goto L_SALTA_CB; }
    { extern unsigned long long sceKernelGetProcessTimeWide(void); extern void boot_log(const char *, ...); unsigned long long q_ = sceKernelGetProcessTimeWide();
      eax = XFN(lfn2, U32((ebx + 0x44u), 0))(P_U32(esp, 0), P_U32(esp, 4));
      q_ = sceKernelGetProcessTimeWide() - q_; if (q_ > 3000ull) { static unsigned nq_; if (nq_++ < 60) boot_log("AUDIO68C0 callback %X tardó %llu us (emisor %X)", U32((ebx + 0x44u), 0), q_, ebx); } }
L_SALTA_CB: ;
    /* 1C6A00: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 1C6A02: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6A05: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6A07: jne 0x1c6910 */
    if (CC_NE(fl)) {
        if (++gv_vueltas > 3000u || ebx < 0x10000u || ebx >= 0x04000000u) {   /* lista de órdenes de dibujo circular o corrupta: antes el hilo principal no volvía nunca */
            extern void boot_log(const char *, ...); static unsigned nb; if (nb++ < 4) boot_log("1C68C0 LISTA DE ORDENES SIN FIN: nodo=%X [nodo]=%X [nodo+4]=%X hsm=%X", ebx, U32(ebx, 0), U32(ebx, 4), U32(0x567534u, 0));
            goto L_1C6A0D; }
        XB_PUNTO(); goto L_1C6910; }
L_1C6A0D: ;
    /* 1C6A0D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C6A0E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C6A0F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C6A10: mov esp, ebp */
    esp = ebp;
    /* 1C6A12: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C6A13: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
