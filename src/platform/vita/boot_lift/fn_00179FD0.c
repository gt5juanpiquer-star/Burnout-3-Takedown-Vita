/* 0x00179FD0 — elevado automáticamente de 664 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — the camera/blur ramps `FUN_00179C90` / `FUN_00179FD0` consume (`+0x08` becomes */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013DD0(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

float fn_00179FD0(uint32_t ecx, uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t a_s0)
{
    XB_COV(3572);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_179FD0: ;
    /* 179FD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 179FD1: mov ebp, esp */
    ebp = esp;
    /* 179FD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 179FD6: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 179FD9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 179FDC: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179FE1: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 179FE6: movss xmm3, dword ptr [eax + 4] */
    xm3.u[0] = U32((eax + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 179FEB: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 179FF3: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 179FFB: mulss xmm0, dword ptr [0x3b1b68] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B68u, 0);
    /* 17A003: mulss xmm1, dword ptr [0x3b20e8] */
    xm1.f[0] = xm1.f[0] * F32(0x003B20E8u, 0);
    /* 17A00B: addss xmm1, dword ptr [0x3a30e8] */
    xm1.f[0] = xm1.f[0] + F32(0x003A30E8u, 0);
    /* 17A013: movss dword ptr [esi], xmm4 */
    U32((esi), 0) = xm4.u[0];
    /* 17A017: movss dword ptr [esi + 4], xmm4 */
    U32((esi + 0x4u), 0) = xm4.u[0];
    /* 17A01C: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 17A020: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 17A025: movss dword ptr [esi + 0xc], xmm0 */
    U32((esi + 0xCu), 0) = xm0.u[0];
    /* 17A02A: movss dword ptr [esi + 0x10], xmm1 */
    U32((esi + 0x10u), 0) = xm1.u[0];
    /* 17A02F: movss dword ptr [esi + 0x14], xmm1 */
    U32((esi + 0x14u), 0) = xm1.u[0];
    /* 17A034: movss dword ptr [esi + 0x18], xmm2 */
    U32((esi + 0x18u), 0) = xm2.u[0];
    /* 17A039: movss dword ptr [esi + 0x1c], xmm3 */
    U32((esi + 0x1Cu), 0) = xm3.u[0];
    /* 17A03E: mov eax, dword ptr [ecx + 0xc20] */
    eax = U32((ecx + 0xC20u), 0);
    /* 17A044: and eax, 0x20 */
    eax = lf_logic(&fl, eax & 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A047: add ecx, 0x270 */
    ecx = lf_add(&fl, ecx, 0x270u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A04D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17A04F: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17A051: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 17A053: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 17A056: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 17A05A: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 17A05D: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 17A060: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 17A064: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 17A068: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 17A06C: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 17A070: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 17A074: je 0x17a150 */
    if (CC_E(fl)) goto L_17A150;
    /* 17A07A: call 0x13dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00013DD0)(eax, edx);
    /* 17A07F: movsx eax, byte ptr [edi + 0x19bc] */
    eax = SX8(U8((edi + 0x19BCu), 0));
    /* 17A086: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 17A089: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A08C: mov eax, dword ptr [edx + 0x64b73c] */
    eax = U32((edx + 0x64B73Cu), 0);
    /* 17A092: lea ecx, [eax + 0xc0] */
    ecx = (eax + 0xC0u);
    /* 17A098: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 17A09A: mov ax, word ptr [eax + 0x1160] */
    SET_LO16(eax, U16((eax + 0x1160u), 0));
    /* 17A0A1: test ah, 0x22 */
    (void)lf_logic(&fl, HI8(eax) & 0x22u, 0xFFu, 0x80u);
    /* 17A0A4: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 17A0A8: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 17A0AB: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 17A0AF: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 17A0B2: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 17A0B5: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 17A0B9: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 17A0BD: jne 0x17a0c3 */
    if (CC_NE(fl)) goto L_17A0C3;
    /* 17A0BF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17A0C1: jmp 0x17a0c8 */
    goto L_17A0C8;
L_17A0C3: ;
    /* 17A0C3: mov eax, 1 */
    eax = 0x1u;
L_17A0C8: ;
    /* 17A0C8: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 17A0CD: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 17A0D1: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 17A0D4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 17A0D7: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 17A0DB: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 17A0DE: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17A0E2: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 17A0E6: movss xmm1, dword ptr [0x3b20e4] */
    xm1.u[0] = U32(0x003B20E4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A0EE: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 17A0F2: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 17A0F6: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 17A0FA: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A100: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 17A103: mov byte ptr [esi + 0x30], al */
    U8((esi + 0x30u), 0) = (uint8_t)(LO8(eax));
    /* 17A106: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 17A10C: ja 0x17a11b */
    if (CC_A(fl)) goto L_17A11B;
    /* 17A10E: movss xmm1, dword ptr [0x3b20e0] */
    xm1.u[0] = U32(0x003B20E0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A116: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17A119: jbe 0x17a124 */
    if (CC_BE(fl)) goto L_17A124;
L_17A11B: ;
    /* 17A11B: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 17A11E: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
L_17A124: ;
    /* 17A124: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 17A128: addss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A44u, 0);
    /* 17A130: fabs  */
    fp[0] = fabs(fp[0]);
    /* 17A132: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
    /* 17A136: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 17A13B: fmul dword ptr [0x3a3110] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A3110u, 0))));
    /* 17A141: fadd dword ptr [esi + 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi + 0x8u), 0))));
    /* 17A144: fstp dword ptr [esi + 8] */
    U32((esi + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 17A147: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 17A14B: jmp 0x17a228 */
    goto L_17A228;
L_17A150: ;
    /* 17A150: call 0x13dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00013DD0)(eax, edx);
    /* 17A155: movsx eax, byte ptr [edi + 0x19bc] */
    eax = SX8(U8((edi + 0x19BCu), 0));
    /* 17A15C: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 17A15F: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A162: mov eax, dword ptr [edx + 0x64b73c] */
    eax = U32((edx + 0x64B73Cu), 0);
    /* 17A168: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 17A16E: mov ax, word ptr [eax + 0x1160] */
    SET_LO16(eax, U16((eax + 0x1160u), 0));
    /* 17A175: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 17A178: test ah, 0x22 */
    (void)lf_logic(&fl, HI8(eax) & 0x22u, 0xFFu, 0x80u);
    /* 17A17B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 17A17D: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 17A181: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 17A184: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 17A188: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 17A18B: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 17A18E: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 17A192: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 17A196: jne 0x17a19c */
    if (CC_NE(fl)) goto L_17A19C;
    /* 17A198: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17A19A: jmp 0x17a1a1 */
    goto L_17A1A1;
L_17A19C: ;
    /* 17A19C: mov eax, 1 */
    eax = 0x1u;
L_17A1A1: ;
    /* 17A1A1: movaps xmm2, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm2, (esp + 0x10u));
    /* 17A1A6: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 17A1AB: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 17A1AE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 17A1B1: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 17A1B5: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17A1B9: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 17A1BC: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 17A1C0: movss xmm1, dword ptr [0x3b20e4] */
    xm1.u[0] = U32(0x003B20E4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A1C8: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 17A1CC: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 17A1D0: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 17A1D4: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A1DA: mulss xmm0, dword ptr [0x3b1a80] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A80u, 0);
    /* 17A1E2: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 17A1E5: mov byte ptr [esi + 0x30], al */
    U8((esi + 0x30u), 0) = (uint8_t)(LO8(eax));
    /* 17A1E8: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 17A1EE: ja 0x17a1fd */
    if (CC_A(fl)) goto L_17A1FD;
    /* 17A1F0: movss xmm1, dword ptr [0x3b20e0] */
    xm1.u[0] = U32(0x003B20E0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A1F8: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17A1FB: jbe 0x17a206 */
    if (CC_BE(fl)) goto L_17A206;
L_17A1FD: ;
    /* 17A1FD: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 17A200: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
L_17A206: ;
    /* 17A206: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 17A20A: addss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A44u, 0);
    /* 17A212: fabs  */
    fp[0] = fabs(fp[0]);
    /* 17A214: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
    /* 17A218: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 17A21E: fadd dword ptr [esi + 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi + 0x8u), 0))));
    /* 17A221: fstp dword ptr [esi + 8] */
    U32((esi + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 17A224: movaps xmmword ptr [esi + 0x20], xmm2 */
    lf_store_ps((esi + 0x20u), &xm2);
L_17A228: ;
    /* 17A228: movss xmm0, dword ptr [ebx + 0x74] */
    xm0.u[0] = U32((ebx + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A22D: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A235: divss xmm1, dword ptr [ebx + 0x70] */
    xm1.f[0] = xm1.f[0] / F32((ebx + 0x70u), 0);
    /* 17A23A: movss xmm2, dword ptr [esi + 8] */
    xm2.u[0] = U32((esi + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17A23F: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 17A243: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* 17A24B: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 17A24F: movss xmm1, dword ptr [esi + 0xc] */
    xm1.u[0] = U32((esi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A254: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 17A258: movss dword ptr [esi + 8], xmm2 */
    U32((esi + 0x8u), 0) = xm2.u[0];
    /* 17A25D: movss dword ptr [esi + 0xc], xmm1 */
    U32((esi + 0xCu), 0) = xm1.u[0];
    /* 17A262: mov esp, ebp */
    esp = ebp;
    /* 17A264: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17A265: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
