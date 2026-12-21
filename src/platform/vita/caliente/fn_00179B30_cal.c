extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x00179B30 — elevado automáticamente de 1177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"


uint32_t fn_00179B30_elev(uint32_t eax, uint32_t ecx)
{
    XB_COV(3571);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_179B30: ;
    /* 179B30: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 179B37: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 179B3A: movss xmm1, dword ptr [0x4ae5bc] */
    xm1.u[0] = U32(0x004AE5BCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 179B42: movss xmm6, dword ptr [0x3b1a48] */
    xm6.u[0] = U32(0x003B1A48u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 179B4A: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 179B4D: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 179B50: mov eax, dword ptr [edx + 0x64b73c] */
    eax = U32((edx + 0x64B73Cu), 0);
    /* 179B56: movss xmm3, dword ptr [eax + 0xbc] */
    xm3.u[0] = U32((eax + 0xBCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 179B5E: movss xmm5, dword ptr [eax + 0x13d4] */
    xm5.u[0] = U32((eax + 0x13D4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 179B66: movss xmm2, dword ptr [eax + 0x13d4] */
    xm2.u[0] = U32((eax + 0x13D4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 179B6E: mov eax, dword ptr [eax + 0xcc4] */
    eax = U32((eax + 0xCC4u), 0);
    /* 179B74: mov al, byte ptr [eax + 0x1033] */
    SET_LO8(eax, U8((eax + 0x1033u), 0));
    /* 179B7A: mulss xmm3, dword ptr [0x389d0c] */
    xm3.f[0] = xm3.f[0] * F32(0x00389D0Cu, 0);
    /* 179B82: mulss xmm2, dword ptr [0x3b1b10] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1B10u, 0);
    /* 179B8A: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 179B8D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 179B8F: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 179B93: je 0x179d4b */
    if (CC_E(fl)) goto L_179D4B;
    /* 179B99: movss xmm0, dword ptr [ecx + 0x14] */
    xm0.u[0] = U32((ecx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179B9E: ucomiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 179BA1: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 179BA2: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 179BA5: jp 0x179bf4 */
    if (CC_P(fl)) goto L_179BF4;
    /* 179BA7: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 179BA9: movss dword ptr [ecx + 0x14], xmm6 */
    U32((ecx + 0x14u), 0) = xm6.u[0];
    /* 179BAE: movss xmm0, dword ptr [edx + 0x38] */
    xm0.u[0] = U32((edx + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179BB3: divss xmm0, dword ptr [0x3f76c0] */
    xm0.f[0] = xm0.f[0] / F32(0x003F76C0u, 0);
    /* 179BBB: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 179BC0: movss xmm0, dword ptr [ecx + 0x18] */
    xm0.u[0] = U32((ecx + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179BC5: mulss xmm0, dword ptr [0x3b1aa8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AA8u, 0);
    /* 179BCD: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 179BD3: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179BD9: minss xmm0, dword ptr [esp] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp), 0));
    /* 179BDE: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 179BE4: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179BEA: movss dword ptr [ecx + 0x1c], xmm0 */
    U32((ecx + 0x1Cu), 0) = xm0.u[0];
    /* 179BEF: movss dword ptr [ecx + 0x18], xmm4 */
    U32((ecx + 0x18u), 0) = xm4.u[0];
L_179BF4: ;
    /* 179BF4: movss xmm0, dword ptr [ecx + 0x14] */
    xm0.u[0] = U32((ecx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179BF9: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 179BFC: mulss xmm7, dword ptr [0x3a3110] */
    xm7.f[0] = xm7.f[0] * F32(0x003A3110u, 0);
    /* 179C04: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* 179C08: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 179C10: movss dword ptr [ecx + 0x14], xmm0 */
    U32((ecx + 0x14u), 0) = xm0.u[0];
    /* 179C15: movss dword ptr [esp + 8], xmm7 */
    P_U32((esp + 0x8u), 0) = xm7.u[0];
    /* 179C1B: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 179C21: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179C27: maxss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 179C2D: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
L_179C32: ;
    /* 179C32: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179C37: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 179C39: movss dword ptr [ecx + 0x14], xmm0 */
    U32((ecx + 0x14u), 0) = xm0.u[0];
    /* 179C3E: mov dl, byte ptr [eax + 0x52] */
    SET_LO8(edx, U8((eax + 0x52u), 0));
    /* 179C41: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 179C43: je 0x179de0 */
    if (CC_E(fl)) goto L_179DE0;
    /* 179C49: movss xmm0, dword ptr [eax + 0x38] */
    xm0.u[0] = U32((eax + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179C4E: divss xmm0, dword ptr [0x3f76c0] */
    xm0.f[0] = xm0.f[0] / F32(0x003F76C0u, 0);
    /* 179C56: comiss xmm0, dword ptr [0x3a6d84] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D84u, 0));
    /* 179C5D: jbe 0x179de0 */
    if (CC_BE(fl)) goto L_179DE0;
    /* 179C63: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 179C6B: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 179C6E: mulss xmm0, dword ptr [0x3b1d88] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1D88u, 0);
    /* 179C76: addss xmm0, dword ptr [ecx + 0x10] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x10u), 0);
    /* 179C7B: movss dword ptr [ecx + 0x10], xmm0 */
    U32((ecx + 0x10u), 0) = xm0.u[0];
    /* 179C80: movss dword ptr [esp + 8], xmm7 */
    P_U32((esp + 0x8u), 0) = xm7.u[0];
    /* 179C86: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 179C8C: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179C92: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 179C98: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 179C9D: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179CA2: movss xmm7, dword ptr [0x3b1a44] */
    xm7.u[0] = U32(0x003B1A44u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 179CAA: comiss xmm0, xmm7 */
    lf_comiss(&fl, xm0.f[0], xm7.f[0]);
    /* 179CAD: movss dword ptr [ecx + 0x10], xmm0 */
    U32((ecx + 0x10u), 0) = xm0.u[0];
    /* 179CB2: jbe 0x179cfc */
    if (CC_BE(fl)) goto L_179CFC;
    /* 179CB4: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 179CB7: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 179CBB: addss xmm0, dword ptr [ecx + 0xc] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0xCu), 0);
    /* 179CC0: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 179CC8: movss dword ptr [ecx + 0xc], xmm0 */
    U32((ecx + 0xCu), 0) = xm0.u[0];
    /* 179CCD: movss dword ptr [esp + 8], xmm7 */
    P_U32((esp + 0x8u), 0) = xm7.u[0];
    /* 179CD3: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 179CD9: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179CDF: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 179CE5: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 179CEA: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179CEF: movss xmm7, dword ptr [0x3b1a44] */
    xm7.u[0] = U32(0x003B1A44u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 179CF7: movss dword ptr [ecx + 0xc], xmm0 */
    U32((ecx + 0xCu), 0) = xm0.u[0];
L_179CFC: ;
    /* 179CFC: movss xmm0, dword ptr [ecx + 0x10] */
    xm0.u[0] = U32((ecx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179D01: comiss xmm0, xmm7 */
    lf_comiss(&fl, xm0.f[0], xm7.f[0]);
    /* 179D04: jbe 0x179d97 */
    if (CC_BE(fl)) goto L_179D97;
    /* 179D0A: movss xmm0, dword ptr [ecx + 0x20] */
    xm0.u[0] = U32((ecx + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179D0F: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 179D12: mulss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    /* 179D16: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* 179D1A: movss dword ptr [ecx + 0x20], xmm0 */
    U32((ecx + 0x20u), 0) = xm0.u[0];
    /* 179D1F: movss dword ptr [esp + 8], xmm4 */
    P_U32((esp + 0x8u), 0) = xm4.u[0];
    /* 179D25: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 179D2B: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179D31: maxss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 179D37: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 179D3C: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179D41: movss dword ptr [ecx + 0x20], xmm0 */
    U32((ecx + 0x20u), 0) = xm0.u[0];
    /* 179D46: jmp 0x179e9f */
    goto L_179E9F;
L_179D4B: ;
    /* 179D4B: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 179D4D: mov dl, byte ptr [eax + 0x52] */
    SET_LO8(edx, U8((eax + 0x52u), 0));
    /* 179D50: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 179D52: jne 0x179bf4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_179BF4; }
    /* 179D58: movss xmm6, dword ptr [0x3b1a48] */
    xm6.u[0] = U32(0x003B1A48u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 179D60: movss xmm0, dword ptr [ecx + 0x14] */
    xm0.u[0] = U32((ecx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179D65: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 179D68: mulss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    /* 179D6C: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* 179D70: movss dword ptr [ecx + 0x14], xmm0 */
    U32((ecx + 0x14u), 0) = xm0.u[0];
    /* 179D75: movss dword ptr [esp + 8], xmm4 */
    P_U32((esp + 0x8u), 0) = xm4.u[0];
    /* 179D7B: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 179D81: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179D87: maxss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 179D8D: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 179D92: jmp 0x179c32 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_179C32; }
L_179D97: ;
    /* 179D97: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 179D9F: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 179DA2: mulss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] * F32(0x003A82F4u, 0);
    /* 179DAA: addss xmm0, dword ptr [ecx + 0x20] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x20u), 0);
    /* 179DAF: movss dword ptr [ecx + 0x20], xmm0 */
    U32((ecx + 0x20u), 0) = xm0.u[0];
    /* 179DB4: movss dword ptr [esp + 8], xmm7 */
    P_U32((esp + 0x8u), 0) = xm7.u[0];
    /* 179DBA: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 179DC0: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179DC6: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 179DCC: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 179DD1: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179DD6: movss dword ptr [ecx + 0x20], xmm0 */
    U32((ecx + 0x20u), 0) = xm0.u[0];
    /* 179DDB: jmp 0x179e9f */
    goto L_179E9F;
L_179DE0: ;
    /* 179DE0: movss xmm0, dword ptr [ecx + 0x10] */
    xm0.u[0] = U32((ecx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179DE5: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 179DE9: movss dword ptr [ecx + 0x10], xmm0 */
    U32((ecx + 0x10u), 0) = xm0.u[0];
    /* 179DEE: movss dword ptr [esp + 8], xmm4 */
    P_U32((esp + 0x8u), 0) = xm4.u[0];
    /* 179DF4: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 179DFA: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179E00: maxss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 179E06: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 179E0B: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179E10: movss dword ptr [ecx + 0x10], xmm0 */
    U32((ecx + 0x10u), 0) = xm0.u[0];
    /* 179E15: movss xmm0, dword ptr [ecx + 0xc] */
    xm0.u[0] = U32((ecx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179E1A: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 179E1D: mulss xmm7, dword ptr [0x3b1a44] */
    xm7.f[0] = xm7.f[0] * F32(0x003B1A44u, 0);
    /* 179E25: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* 179E29: movss dword ptr [ecx + 0xc], xmm0 */
    U32((ecx + 0xCu), 0) = xm0.u[0];
    /* 179E2E: movss dword ptr [esp + 8], xmm4 */
    P_U32((esp + 0x8u), 0) = xm4.u[0];
    /* 179E34: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 179E3A: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179E40: maxss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 179E46: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 179E4B: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179E50: movss dword ptr [ecx + 0xc], xmm0 */
    U32((ecx + 0xCu), 0) = xm0.u[0];
    /* 179E55: movss xmm0, dword ptr [ecx + 0x20] */
    xm0.u[0] = U32((ecx + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179E5A: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 179E5D: mulss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    /* 179E61: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* 179E65: movss dword ptr [ecx + 0x20], xmm0 */
    U32((ecx + 0x20u), 0) = xm0.u[0];
    /* 179E6A: movss dword ptr [esp + 8], xmm4 */
    P_U32((esp + 0x8u), 0) = xm4.u[0];
    /* 179E70: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 179E76: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179E7C: maxss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 179E82: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 179E87: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179E8C: movss dword ptr [ecx + 0x20], xmm0 */
    U32((ecx + 0x20u), 0) = xm0.u[0];
    /* 179E91: movss xmm0, dword ptr [ecx + 0x18] */
    xm0.u[0] = U32((ecx + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179E96: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 179E9A: movss dword ptr [ecx + 0x18], xmm0 */
    U32((ecx + 0x18u), 0) = xm0.u[0];
L_179E9F: ;
    /* 179E9F: comiss xmm3, xmm5 */
    lf_comiss(&fl, xm3.f[0], xm5.f[0]);
    /* 179EA2: jbe 0x179ec4 */
    if (CC_BE(fl)) goto L_179EC4;
    /* 179EA4: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 179EA7: jb 0x179eb3 */
    if (CC_B(fl)) goto L_179EB3;
    /* 179EA9: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179EB1: jmp 0x179ec7 */
    goto L_179EC7;
L_179EB3: ;
    /* 179EB3: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 179EB6: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* 179EBA: subss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] - xm5.f[0];
    /* 179EBE: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 179EC2: jmp 0x179ec7 */
    goto L_179EC7;
L_179EC4: ;
    /* 179EC4: movaps xmm0, xmm4 */
    xm0 = xm4;
L_179EC7: ;
    /* 179EC7: movss xmm2, dword ptr [ecx + 4] */
    xm2.u[0] = U32((ecx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 179ECC: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 179ECF: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 179ED5: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* 179ED9: jbe 0x179efd */
    if (CC_BE(fl)) goto L_179EFD;
    /* 179EDB: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 179EDF: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* 179EE4: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 179EEA: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179EF0: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 179EF6: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 179EFB: jmp 0x179f1d */
    goto L_179F1D;
L_179EFD: ;
    /* 179EFD: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 179F01: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* 179F06: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 179F0C: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179F12: maxss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 179F18: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
L_179F1D: ;
    /* 179F1D: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179F22: movss dword ptr [ecx + 4], xmm0 */
    U32((ecx + 0x4u), 0) = xm0.u[0];
    /* 179F27: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179F2F: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 179F32: jbe 0x179f55 */
    if (CC_BE(fl)) goto L_179F55;
    /* 179F34: comiss xmm3, dword ptr [0x3a3100] */
    lf_comiss(&fl, xm3.f[0], F32(0x003A3100u, 0));
    /* 179F3B: jb 0x179f47 */
    if (CC_B(fl)) goto L_179F47;
    /* 179F3D: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 179F45: jmp 0x179f58 */
    goto L_179F58;
L_179F47: ;
    /* 179F47: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 179F4B: mulss xmm3, dword ptr [0x3b1c54] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1C54u, 0);
    /* 179F53: jmp 0x179f58 */
    goto L_179F58;
L_179F55: ;
    /* 179F55: movaps xmm3, xmm4 */
    xm3 = xm4;
L_179F58: ;
    /* 179F58: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179F5D: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 179F60: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179F65: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* 179F6B: jbe 0x179f9b */
    if (CC_BE(fl)) goto L_179F9B;
    /* 179F6D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 179F71: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* 179F76: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 179F7C: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179F82: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 179F88: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 179F8D: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179F92: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* 179F97: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 179F9A: ret  */
    goto Lret;
L_179F9B: ;
    /* 179F9B: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 179F9F: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* 179FA4: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 179FAA: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179FB0: maxss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 179FB6: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 179FBB: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 179FC0: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* 179FC5: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 179FC8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y ecx[96]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_00179B30_nat(uint32_t eax, uint32_t ecx);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_00179B30(uint32_t eax, uint32_t ecx)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x00179B30U)) return fn_00179B30_elev(eax, ecx); 
    if (!cmp_on_()) return fn_00179B30_nat(eax, ecx);
    {
        uint8_t a_[96], e_[96]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(ecx), 0), 96);
        uint32_t re_, rn_;
        re_ = fn_00179B30_elev(eax, ecx);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(ecx), 0), 96); memcpy((void *)&U8((uint32_t)(ecx), 0), a_ + 0, 96);
        rn_ = fn_00179B30_nat(eax, ecx); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 179B30 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(ecx), 0), e_ + 0, 96)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 179B30 zona 0 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(ecx), 0), e_ + 0, 96);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 179B30 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
