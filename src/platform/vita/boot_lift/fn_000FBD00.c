/* 0x000FBD00 — elevado automáticamente de 981 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
extern void fn_001C7D20(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000FBD00(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2942);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_FBD00: ;
    /* FBD00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FBD01: mov ebp, esp */
    ebp = esp;
    /* FBD03: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* FBD06: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* FBD09: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FBD0A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FBD0B: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* FBD0E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* FBD11: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FBD16: mulss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] * F32((eax), 0);
    /* FBD1A: movss xmm2, dword ptr [esi + 0xc] */
    xm2.u[0] = U32((esi + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FBD1F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* FBD25: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* FBD29: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FBD2E: mulss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x4u), 0);
    /* FBD33: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* FBD39: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* FBD3D: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* FBD41: movss xmm1, dword ptr [esp + 8] */
    xm1.u[0] = P_U32((esp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FBD47: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* FBD4A: mulss xmm0, dword ptr [0x409c50] */
    xm0.f[0] = xm0.f[0] * F32(0x00409C50u, 0);
    /* FBD52: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* FBD58: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* FBD5C: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* FBD60: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FBD66: mulss xmm0, dword ptr [0x409c54] */
    xm0.f[0] = xm0.f[0] * F32(0x00409C54u, 0);
    /* FBD6E: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* FBD74: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* FBD78: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FBD7D: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* FBD83: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FBD88: mov eax, dword ptr [0x464a14] */
    eax = U32(0x00464A14u, 0);
    /* FBD8D: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* FBD91: cmp eax, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, eax, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* FBD97: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* FBD9B: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* FBD9F: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* FBDA2: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* FBDA6: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* FBDAC: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* FBDB2: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* FBDB8: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* FBDBE: mov edi, eax */
    edi = eax;
    /* FBDC0: je 0xfbdfa */
    if (CC_E(fl)) goto L_FBDFA;
    /* FBDC2: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* FBDC7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FBDC9: jbe 0xfbdd6 */
    if (CC_BE(fl)) goto L_FBDD6;
    /* FBDCB: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
    /* FBDD0: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_FBDD6: ;
    /* FBDD6: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* FBDD9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FBDDB: je 0xfbdeb */
    if (CC_E(fl)) goto L_FBDEB;
    /* FBDDD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FBDDE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* FBDE0: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* FBDE5: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_FBDEB: ;
    /* FBDEB: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* FBDEE: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* FBDF4: mov dword ptr [0x4a1f38], edi */
    U32(0x004A1F38u, 0) = (uint32_t)(edi);
L_FBDFA: ;
    /* FBDFA: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* FBDFE: mov eax, dword ptr [0x572c18] */
    eax = U32(0x00572C18u, 0);
    /* FBE03: mov ecx, dword ptr [0x572c1c] */
    ecx = U32(0x00572C1Cu, 0);
    /* FBE09: mov edx, dword ptr [0x572c20] */
    edx = U32(0x00572C20u, 0);
    /* FBE0F: movaps xmmword ptr [0x49fe90], xmm2 */
    lf_store_ps(0x0049FE90u, &xm2);
    /* FBE16: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* FBE1A: movaps xmmword ptr [0x49fea0], xmm2 */
    lf_store_ps(0x0049FEA0u, &xm2);
    /* FBE21: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* FBE25: movaps xmmword ptr [0x49feb0], xmm2 */
    lf_store_ps(0x0049FEB0u, &xm2);
    /* FBE2C: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* FBE30: movaps xmmword ptr [0x49fec0], xmm2 */
    lf_store_ps(0x0049FEC0u, &xm2);
    /* FBE37: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* FBE3B: movaps xmmword ptr [0x49fed0], xmm2 */
    lf_store_ps(0x0049FED0u, &xm2);
    /* FBE42: movss dword ptr [0x49fedc], xmm1 */
    U32(0x0049FEDCu, 0) = xm1.u[0];
    /* FBE4A: movaps xmm1, xmmword ptr [0x49fed0] */
    lf_load_ps(&xm1, 0x0049FED0u);
    /* FBE51: movaps xmmword ptr [0x49fee0], xmm1 */
    lf_store_ps(0x0049FEE0u, &xm1);
    /* FBE58: movss xmm1, dword ptr [0x572c18] */
    xm1.u[0] = U32(0x00572C18u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FBE60: movss dword ptr [0x49ff28], xmm1 */
    U32(0x0049FF28u, 0) = xm1.u[0];
    /* FBE68: movss xmm1, dword ptr [0x572c24] */
    xm1.u[0] = U32(0x00572C24u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FBE70: movss dword ptr [0x49ff2c], xmm1 */
    U32(0x0049FF2Cu, 0) = xm1.u[0];
    /* FBE78: movss xmm1, dword ptr [0x572c20] */
    xm1.u[0] = U32(0x00572C20u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FBE80: movss dword ptr [0x49ff30], xmm1 */
    U32(0x0049FF30u, 0) = xm1.u[0];
    /* FBE88: movss xmm1, dword ptr [0x572c1c] */
    xm1.u[0] = U32(0x00572C1Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FBE90: movss dword ptr [0x49ff34], xmm1 */
    U32(0x0049FF34u, 0) = xm1.u[0];
    /* FBE98: movss xmm1, dword ptr [0x572c00] */
    xm1.u[0] = U32(0x00572C00u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FBEA0: mov dword ptr [0x49ff20], eax */
    U32(0x0049FF20u, 0) = (uint32_t)(eax);
    /* FBEA5: mov eax, dword ptr [0x572c24] */
    eax = U32(0x00572C24u, 0);
    /* FBEAA: mov dword ptr [0x49ff38], edx */
    U32(0x0049FF38u, 0) = (uint32_t)(edx);
    /* FBEB0: mov edx, dword ptr [0x572c04] */
    edx = U32(0x00572C04u, 0);
    /* FBEB6: movss dword ptr [0x49ff40], xmm1 */
    U32(0x0049FF40u, 0) = xm1.u[0];
    /* FBEBE: movss xmm1, dword ptr [0x572bfc] */
    xm1.u[0] = U32(0x00572BFCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FBEC6: mov dword ptr [0x49ff24], ecx */
    U32(0x0049FF24u, 0) = (uint32_t)(ecx);
    /* FBECC: mov ecx, dword ptr [0x572c00] */
    ecx = U32(0x00572C00u, 0);
    /* FBED2: mov dword ptr [0x49ff3c], eax */
    U32(0x0049FF3Cu, 0) = (uint32_t)(eax);
    /* FBED7: movss dword ptr [0x49ff44], xmm1 */
    U32(0x0049FF44u, 0) = xm1.u[0];
    /* FBEDF: mov dword ptr [0x49ff4c], edx */
    U32(0x0049FF4Cu, 0) = (uint32_t)(edx);
    /* FBEE5: mov dword ptr [0x49ff48], ecx */
    U32(0x0049FF48u, 0) = (uint32_t)(ecx);
    /* FBEEB: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* FBEED: mov dword ptr [0x49ff10], eax */
    U32(0x0049FF10u, 0) = (uint32_t)(eax);
    /* FBEF2: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* FBEF5: movss xmm2, dword ptr [0x49ff10] */
    xm2.u[0] = U32(0x0049FF10u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FBEFD: mov dword ptr [0x49ff14], ecx */
    U32(0x0049FF14u, 0) = (uint32_t)(ecx);
    /* FBF03: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FBF07: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* FBF0B: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FBF10: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* FBF16: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* FBF1C: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* FBF20: movss xmm1, dword ptr [0x49ff14] */
    xm1.u[0] = U32(0x0049FF14u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FBF28: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* FBF2E: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* FBF32: mov dword ptr [0x49fef8], edx */
    U32(0x0049FEF8u, 0) = (uint32_t)(edx);
    /* FBF38: movss xmm0, dword ptr [0x49fef8] */
    xm0.u[0] = U32(0x0049FEF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FBF40: movss dword ptr [0x49fef0], xmm0 */
    U32(0x0049FEF0u, 0) = xm0.u[0];
    /* FBF48: subss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x8u), 0);
    /* FBF4E: mov dword ptr [0x49fefc], eax */
    U32(0x0049FEFCu, 0) = (uint32_t)(eax);
    /* FBF53: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* FBF59: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* FBF5D: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* FBF62: movss dword ptr [0x49fef4], xmm1 */
    U32(0x0049FEF4u, 0) = xm1.u[0];
    /* FBF6A: movss xmm1, dword ptr [0x49fefc] */
    xm1.u[0] = U32(0x0049FEFCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FBF72: push 0x49ff20 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FF20u;
    /* FBF77: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* FBF7A: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* FBF80: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* FBF86: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* FBF8A: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* FBF8E: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* FBF90: mov dword ptr [0x49ff00], ecx */
    U32(0x0049FF00u, 0) = (uint32_t)(ecx);
    /* FBF96: movss xmm0, dword ptr [0x49ff00] */
    xm0.u[0] = U32(0x0049FF00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FBF9E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FBF9F: mov eax, 0x49fef0 */
    eax = 0x49FEF0u;
    /* FBFA4: movss dword ptr [0x49ff18], xmm2 */
    U32(0x0049FF18u, 0) = xm2.u[0];
    /* FBFAC: movss dword ptr [0x49ff1c], xmm1 */
    U32(0x0049FF1Cu, 0) = xm1.u[0];
    /* FBFB4: mov dword ptr [0x49ff04], edx */
    U32(0x0049FF04u, 0) = (uint32_t)(edx);
    /* FBFBA: movss dword ptr [0x49ff08], xmm0 */
    U32(0x0049FF08u, 0) = xm0.u[0];
    /* FBFC2: movss dword ptr [0x49ff0c], xmm1 */
    U32(0x0049FF0Cu, 0) = xm1.u[0];
    /* FBFCA: call 0x1c7d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7D20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* FBFCF: movss xmm0, dword ptr [0x49fef0] */
    xm0.u[0] = U32(0x0049FEF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FBFD7: movss xmm2, dword ptr [esp + 0x38] */
    xm2.u[0] = P_U32((esp + 0x38u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FBFDD: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* FBFE1: movss xmm1, dword ptr [0x49fef4] */
    xm1.u[0] = U32(0x0049FEF4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FBFE9: movss xmm3, dword ptr [0x49fef8] */
    xm3.u[0] = U32(0x0049FEF8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* FBFF1: movss dword ptr [0x49fef0], xmm0 */
    U32(0x0049FEF0u, 0) = xm0.u[0];
    /* FBFF9: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* FBFFF: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* FC005: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* FC009: mov dword ptr [0x49ff08], ecx */
    U32(0x0049FF08u, 0) = (uint32_t)(ecx);
    /* FC00F: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* FC013: movss xmm2, dword ptr [0x49fefc] */
    xm2.u[0] = U32(0x0049FEFCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FC01B: movss dword ptr [0x49fefc], xmm2 */
    U32(0x0049FEFCu, 0) = xm2.u[0];
    /* FC023: movss xmm2, dword ptr [0x49ff08] */
    xm2.u[0] = U32(0x0049FF08u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* FC02B: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* FC02E: addss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x1Cu), 0);
    /* FC034: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* FC03A: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* FC03E: mov dword ptr [0x49ff0c], edx */
    U32(0x0049FF0Cu, 0) = (uint32_t)(edx);
    /* FC044: movss dword ptr [0x49fef4], xmm1 */
    U32(0x0049FEF4u, 0) = xm1.u[0];
    /* FC04C: movss dword ptr [0x49fef8], xmm3 */
    U32(0x0049FEF8u, 0) = xm3.u[0];
    /* FC054: movss dword ptr [0x49ff00], xmm2 */
    U32(0x0049FF00u, 0) = xm2.u[0];
    /* FC05C: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* FC05F: movss dword ptr [0x49ff04], xmm0 */
    U32(0x0049FF04u, 0) = xm0.u[0];
    /* FC067: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FC06C: addss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] + F32((esi), 0);
    /* FC070: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* FC076: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FC07B: addss xmm0, dword ptr [esi + 4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x4u), 0);
    /* FC080: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* FC084: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* FC089: push 0x49ff20 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FF20u;
    /* FC08E: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* FC094: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* FC098: mov dword ptr [0x49ff18], eax */
    U32(0x0049FF18u, 0) = (uint32_t)(eax);
    /* FC09D: movss xmm0, dword ptr [0x49ff18] */
    xm0.u[0] = U32(0x0049FF18u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FC0A5: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* FC0A9: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* FC0AB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FC0AC: mov eax, 0x49fef0 */
    eax = 0x49FEF0u;
    /* FC0B1: mov dword ptr [0x49ff1c], ecx */
    U32(0x0049FF1Cu, 0) = (uint32_t)(ecx);
    /* FC0B7: movss dword ptr [0x49ff10], xmm0 */
    U32(0x0049FF10u, 0) = xm0.u[0];
    /* FC0BF: movss dword ptr [0x49ff14], xmm1 */
    U32(0x0049FF14u, 0) = xm1.u[0];
    /* FC0C7: call 0x1c7d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7D20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* FC0CC: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* FC0CF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FC0D0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FC0D1: mov esp, ebp */
    esp = ebp;
    /* FC0D3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* FC0D4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
