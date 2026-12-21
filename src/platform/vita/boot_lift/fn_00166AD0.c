/* 0x00166AD0 — elevado automáticamente de 1182 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00040CF0(void);
extern void fn_0015A1C0(void);
extern void fn_0015B4B0(void);
extern void fn_00163230(void);
extern void fn_001670E0(void);
extern void fn_001758B0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00166AD0(uint32_t eax, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    { extern void boot_log(const char *, ...); static unsigned n_; if (n_++ < 6u) boot_log("ENTRA166AD0 eax=%X edi=%X pila=%X %X %X %X %X %X %X", eax, edi, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5, a_s6); }      /* DIAG cámara del choque (18-nov) */

    XB_COV(3410);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(3968), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 3968 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_166AD0: ;
    /* 166AD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166AD1: mov ebp, esp */
    ebp = esp;
    /* 166AD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 166AD6: sub esp, 0xec8 */
    esp = lf_sub(&fl, esp, 0xEC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 166ADC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166ADD: mov ebx, eax */
    ebx = eax;
    /* 166ADF: mov al, byte ptr [ebp + 0x1c] */
    SET_LO8(eax, U8((ebp + 0x1Cu), 0));
    /* 166AE2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 166AE4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166AE5: je 0x166b2f */
    if (CC_E(fl)) goto L_166B2F;
    /* 166AE7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 166AEA: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 166AED: movss xmm1, dword ptr [0x3b21c8] */
    xm1.u[0] = U32(0x003B21C8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 166AF5: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 166AFA: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 166AFE: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 166B03: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 166B07: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 166B0C: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 166B10: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 166B15: movss xmm0, dword ptr [eax + 0xb0] */
    xm0.u[0] = U32((eax + 0xB0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166B1D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 166B21: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 166B27: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 166B2D: jmp 0x166b52 */
    goto L_166B52;
L_166B2F: ;
    /* 166B2F: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* 166B32: lea esi, [esp + 0x30] */
    esi = (esp + 0x30u);
    /* 166B36: call 0x163230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00163230)(eax, esi); /* ESI = salida (oculto) */
    /* 166B3B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 166B3E: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 166B44: movss xmm0, dword ptr [0x3b1df4] */
    xm0.u[0] = U32(0x003B1DF4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166B4C: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
L_166B52: ;
    /* 166B52: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 166B57: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 166B5F: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 166B64: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 166B6C: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 166B71: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 166B78: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 166B80: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 166B85: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166B86: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps_p((esp + 0xB4u), &xm0);
    /* 166B8E: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 166B93: mov byte ptr [esp + 0x17], 1 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x1u);
    /* 166B98: mov byte ptr [esp + 0x16], 1 */
    P_U8((esp + 0x16u), 0) = (uint8_t)(0x1u);
    /* 166B9D: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* 166BA5: lea esi, [esp + 0xd0] */
    esi = (esp + 0xD0u);
    /* 166BAC: lea esp, [esp] */
    esp = (esp);
L_166BB0: ;
    /* 166BB0: mov edx, dword ptr [edi + 0x14] */
    edx = U32((edi + 0x14u), 0);
    /* 166BB3: mov eax, dword ptr [edx + 0x40] */
    eax = U32((edx + 0x40u), 0);
    /* 166BB6: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 166BB9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 166BBB: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 166BBE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 166BC0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166BC1: mov ecx, dword ptr [eax + 0x74] */
    ecx = U32((eax + 0x74u), 0);
    /* 166BC4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166BC5: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 166BC8: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 166BCF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166BD0: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 166BD3: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 166BD7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166BD8: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 166BDB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 166BDD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166BDE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166BDF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166BE0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166BE1: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 166BE3: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 166BEB: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166BF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166BF2: lea edx, [esp + 0xa4] */
    edx = (esp + 0xA4u);
    /* 166BF9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 166BFB: call 0x15a1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0015A1C0)(ecx, edx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48));
    esp += 52;
    /* 166C00: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 166C03: mov ecx, dword ptr [eax + 0x1004] */
    ecx = U32((eax + 0x1004u), 0);
    /* 166C09: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 166C0C: mov edx, dword ptr [ecx + eax + 0x320] */
    edx = U32((ecx + eax + 0x320u), 0);
    /* 166C13: mov eax, dword ptr [edx + 0x13f4] */
    eax = U32((edx + 0x13F4u), 0);
    /* 166C19: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 166C1B: mov cx, word ptr [eax + 0x18c8] */
    SET_LO16(ecx, U16((eax + 0x18C8u), 0));
    /* 166C22: lea edx, [esi + 0x70] */
    edx = (esi + 0x70u);
    /* 166C25: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166C26: mov edx, dword ptr [eax + 0x18c4] */
    edx = U32((eax + 0x18C4u), 0);
    /* 166C2C: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 166C30: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 166C34: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166C35: call 0x1758b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001758B0)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 166C3A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 166C3D: movzx eax, word ptr [esp + 0x20] */
    eax = P_U16((esp + 0x20u), 0);
    /* 166C42: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 166C45: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 166C48: mov dl, byte ptr [ecx + eax*2 + 3] */
    SET_LO8(edx, U8((ecx + eax * 2 + 0x3u), 0));
    /* 166C4C: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 166C50: and dl, 7 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x7u, 0xFFu, 0x80u));
    /* 166C53: cmp dl, 5 */
    (void)lf_sub(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u);
    /* 166C56: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 166C59: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 166C5B: mov byte ptr [esp + ecx + 0xc0], al */
    U8((esp + ecx + 0xC0u), 0) = (uint8_t)(LO8(eax));
    /* 166C62: je 0x166c6b */
    if (CC_E(fl)) goto L_166C6B;
    /* 166C64: mov byte ptr [esp + 0x17], 0 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
    /* 166C69: jmp 0x166c70 */
    goto L_166C70;
L_166C6B: ;
    /* 166C6B: mov byte ptr [esp + 0x16], 0 */
    P_U8((esp + 0x16u), 0) = (uint8_t)(0x0u);
L_166C70: ;
    /* 166C70: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166C76: addss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x1Cu), 0);
    /* 166C7C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 166C7D: add esi, 0xe0 */
    esi = lf_add(&fl, esi, 0xE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 166C83: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 166C86: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 166C8C: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 166C90: jl 0x166bb0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_166BB0; }
    /* 166C96: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 166C99: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 166C9B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 166C9D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 166CA3: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 166CA9: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 166CAD: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 166CB1: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 166CB5: mov byte ptr [esp + 0xf], bl */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(ebx));
    /* 166CB9: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 166CBD: lea ecx, [ecx] */
    ecx = (ecx);
L_166CC0: ;
    /* 166CC0: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 166CC4: mov dl, byte ptr [esp + ecx + 0xc0] */
    SET_LO8(edx, U8((esp + ecx + 0xC0u), 0));
    /* 166CCB: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 166CCD: je 0x166d87 */
    if (CC_E(fl)) goto L_166D87;
    /* 166CD3: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 166CD6: mov ebx, ecx */
    ebx = ecx;
    /* 166CD8: imul ebx, ebx, 0xe0 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xE0u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 166CDE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166CDF: lea ecx, [esp + ebx + 0xd4] */
    ecx = (esp + ebx + 0xD4u);
    /* 166CE6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 166CE8: mov esi, edi */
    esi = edi;
    /* 166CEA: call 0x1670e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001670E0)(eax, ecx, esi, P_U32(esp, 0));
    esp += 4;
    /* 166CEF: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 166CF2: mov cl, byte ptr [eax + 0x1048] */
    SET_LO8(ecx, U8((eax + 0x1048u), 0));
    /* 166CF8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 166CFA: je 0x166d34 */
    if (CC_E(fl)) goto L_166D34;
    /* 166CFC: movss xmm1, dword ptr [0x3b1dc4] */
    xm1.u[0] = U32(0x003B1DC4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 166D04: subss xmm1, dword ptr [esp + ebx + 0x180] */
    xm1.f[0] = xm1.f[0] - F32((esp + ebx + 0x180u), 0);
    /* 166D0D: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 166D13: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 166D17: fabs  */
    fp[0] = fabs(fp[0]);
    /* 166D19: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 166D1D: movss xmm1, dword ptr [0x3a7d1c] */
    xm1.u[0] = U32(0x003A7D1Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 166D25: comiss xmm1, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x1Cu), 0));
    /* 166D2A: jb 0x166d34 */
    if (CC_B(fl)) goto L_166D34;
    /* 166D2C: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
L_166D34: ;
    /* 166D34: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 166D39: jbe 0x166d49 */
    if (CC_BE(fl)) goto L_166D49;
    /* 166D3B: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 166D3F: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 166D43: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
L_166D49: ;
    /* 166D49: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 166D4D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 166D4F: jne 0x166d66 */
    if (CC_NE(fl)) goto L_166D66;
    /* 166D51: comiss xmm0, dword ptr [esp + 0x28] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x28u), 0));
    /* 166D56: jbe 0x166d66 */
    if (CC_BE(fl)) goto L_166D66;
    /* 166D58: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 166D5C: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 166D60: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
L_166D66: ;
    /* 166D66: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 166D6A: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
L_166D6E: ;
    /* 166D6E: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 166D71: jne 0x166d8e */
    if (CC_NE(fl)) goto L_166D8E;
    /* 166D73: mov dword ptr [esp + 0x18], 0x10 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x10u);
    /* 166D7B: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 166D7F: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 166D84: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 166D85: jmp 0x166d9c */
    goto L_166D9C;
L_166D87: ;
    /* 166D87: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
    /* 166D8C: jmp 0x166d6e */
    XB_PUNTO();
    goto L_166D6E;
L_166D8E: ;
    /* 166D8E: jl 0x166d97 */
    if (CC_L(fl)) goto L_166D97;
    /* 166D90: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 166D94: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 166D95: jmp 0x166d9c */
    goto L_166D9C;
L_166D97: ;
    /* 166D97: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 166D9B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_166D9C: ;
    /* 166D9C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 166D9D: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 166DA0: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 166DA4: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 166DA8: jl 0x166cc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_166CC0; }
    /* 166DAE: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 166DB2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 166DB4: je 0x166de2 */
    if (CC_E(fl)) goto L_166DE2;
    /* 166DB6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 166DB9: imul ebx, ebx, 0xe0 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xE0u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 166DBF: lea ecx, [esp + ebx + 0xd0] */
    ecx = (esp + ebx + 0xD0u);
    /* 166DC6: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 166DCB: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 166DCE: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166DD4: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 166DD8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 166DDA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 166DDB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 166DDC: mov esp, ebp */
    esp = ebp;
    /* 166DDE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 166DDF: ret 0x1c */
    goto Lret;
L_166DE2: ;
    /* 166DE2: mov al, byte ptr [ebp + 0x1c] */
    SET_LO8(eax, U8((ebp + 0x1Cu), 0));
    /* 166DE5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 166DE7: je 0x166e58 */
    if (CC_E(fl)) goto L_166E58;
    /* 166DE9: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166DEF: comiss xmm0, dword ptr [esp + 0x28] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x28u), 0));
    /* 166DF4: jbe 0x166e25 */
    if (CC_BE(fl)) goto L_166E25;
    /* 166DF6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 166DF9: imul ebx, ebx, 0xe0 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xE0u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 166DFF: lea ecx, [esp + ebx + 0xd0] */
    ecx = (esp + ebx + 0xD0u);
    /* 166E06: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 166E0B: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 166E0E: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166E14: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 166E18: mov eax, 2 */
    eax = 0x2u;
    /* 166E1D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 166E1E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 166E1F: mov esp, ebp */
    esp = ebp;
    /* 166E21: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 166E22: ret 0x1c */
    goto Lret;
L_166E25: ;
    /* 166E25: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 166E29: imul eax, eax, 0xe0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xE0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 166E2F: lea ecx, [esp + eax + 0xd0] */
    ecx = (esp + eax + 0xD0u);
    /* 166E36: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 166E39: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 166E3E: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 166E41: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166E47: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 166E4B: mov eax, 1 */
    eax = 0x1u;
    /* 166E50: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 166E51: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 166E52: mov esp, ebp */
    esp = ebp;
    /* 166E54: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 166E55: ret 0x1c */
    goto Lret;
L_166E58: ;
    /* 166E58: mov al, byte ptr [esp + 0x16] */
    SET_LO8(eax, P_U8((esp + 0x16u), 0));
    /* 166E5C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 166E5E: je 0x166f3f */
    if (CC_E(fl)) goto L_166F3F;
    /* 166E64: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 166E69: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 166E6B: je 0x166eb7 */
    if (CC_E(fl)) goto L_166EB7;
    /* 166E6D: mov esi, dword ptr [eax + 0x1b8] */
    esi = U32((eax + 0x1B8u), 0);
    /* 166E73: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 166E75: je 0x166eb7 */
    if (CC_E(fl)) goto L_166EB7;
    /* 166E77: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 166E79: mov ecx, esi */
    ecx = esi;
    /* 166E7B: call dword ptr [eax + 0x90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x90u), 0))(ecx);
    /* 166E81: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 166E84: je 0x166f10 */
    if (CC_E(fl)) goto L_166F10;
    /* 166E8A: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 166E8C: mov ecx, esi */
    ecx = esi;
    /* 166E8E: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 166E94: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 166E97: je 0x166f10 */
    if (CC_E(fl)) goto L_166F10;
    /* 166E99: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 166E9B: mov ecx, esi */
    ecx = esi;
    /* 166E9D: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 166EA3: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 166EA6: je 0x166f10 */
    if (CC_E(fl)) goto L_166F10;
    /* 166EA8: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 166EAA: mov ecx, esi */
    ecx = esi;
    /* 166EAC: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 166EB2: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 166EB5: je 0x166f10 */
    if (CC_E(fl)) goto L_166F10;
L_166EB7: ;
    /* 166EB7: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 166EBA: mov cl, byte ptr [eax + 0x1048] */
    SET_LO8(ecx, U8((eax + 0x1048u), 0));
    /* 166EC0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 166EC2: jne 0x166f10 */
    if (CC_NE(fl)) goto L_166F10;
    /* 166EC4: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 166EC6: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 166EC9: mov edx, eax */
    edx = eax;
    /* 166ECB: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 166ECE: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 166ED0: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 166ED3: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 166ED5: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 166ED7: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 166ED9: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 166EDB: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 166EDE: imul ecx, ecx, 0xe0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xE0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 166EE4: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 166EE7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 166EEA: lea ecx, [esp + ecx + 0xd0] */
    ecx = (esp + ecx + 0xD0u);
    /* 166EF1: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 166EF6: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 166EF9: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166EFF: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 166F03: mov eax, 1 */
    eax = 0x1u;
    /* 166F08: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 166F09: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 166F0A: mov esp, ebp */
    esp = ebp;
    /* 166F0C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 166F0D: ret 0x1c */
    goto Lret;
L_166F10: ;
    /* 166F10: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 166F13: imul ebx, ebx, 0xe0 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xE0u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 166F19: lea ecx, [esp + ebx + 0xd0] */
    ecx = (esp + ebx + 0xD0u);
    /* 166F20: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 166F25: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 166F28: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166F2E: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 166F32: mov eax, 1 */
    eax = 0x1u;
    /* 166F37: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 166F38: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 166F39: mov esp, ebp */
    esp = ebp;
    /* 166F3B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 166F3C: ret 0x1c */
    goto Lret;
L_166F3F: ;
    /* 166F3F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 166F42: imul ebx, ebx, 0xe0 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xE0u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 166F48: lea ecx, [esp + ebx + 0xd0] */
    ecx = (esp + ebx + 0xD0u);
    /* 166F4F: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);
    /* 166F54: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 166F57: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166F5D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 166F5E: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 166F62: mov eax, 2 */
    eax = 0x2u;
    /* 166F67: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 166F68: mov esp, ebp */
    esp = ebp;
    /* 166F6A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 166F6B: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
