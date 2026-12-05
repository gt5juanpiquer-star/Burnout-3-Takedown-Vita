/* 0x00021240 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_00021240(uint32_t ecx)
{
    XB_COV(1268);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_21240: ;
    /* 21240: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21241: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 21244: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 21247: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 21249: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 2124C: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 2124F: je 0x2126a */
    if (CC_E(fl)) goto L_2126A;
    /* 21251: mov dl, byte ptr [eax + 0x38] */
    SET_LO8(edx, U8((eax + 0x38u), 0));
    /* 21254: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 21256: movss xmm0, dword ptr [eax + 0x90] */
    xm0.u[0] = U32((eax + 0x90u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2125E: je 0x21267 */
    if (CC_E(fl)) goto L_21267;
    /* 21260: mov dl, byte ptr [eax + 0x1c] */
    SET_LO8(edx, U8((eax + 0x1Cu), 0));
    /* 21263: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 21265: je 0x2126a */
    if (CC_E(fl)) goto L_2126A;
L_21267: ;
    /* 21267: movaps xmm0, xmm1 */
    xm0 = xm1;
L_2126A: ;
    /* 2126A: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 2126F: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 21272: fabs  */
    fp[0] = fabs(fp[0]);
    /* 21274: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 21277: movss xmm1, dword ptr [esp] */
    xm1.u[0] = U32((esp), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2127C: comiss xmm1, dword ptr [0x384e20] */
    lf_comiss(&fl, xm1.f[0], F32(0x00384E20u, 0));
    /* 21283: jbe 0x21295 */
    if (CC_BE(fl)) goto L_21295;
    /* 21285: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2128D: movss dword ptr [ecx + 0x184], xmm1 */
    U32((ecx + 0x184u), 0) = xm1.u[0];
L_21295: ;
    /* 21295: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2129D: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 212A0: jbe 0x212a5 */
    if (CC_BE(fl)) goto L_212A5;
    /* 212A2: movaps xmm0, xmm1 */
    xm0 = xm1;
L_212A5: ;
    /* 212A5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 212A6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
