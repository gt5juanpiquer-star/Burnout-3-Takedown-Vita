/* 0x001B8D00 — elevado automáticamente de 321 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B8D00(uint32_t eax, uint32_t edi, uint32_t a_s0)
{
    XB_COV(3882);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B8D00: ;
    /* 1B8D00: mov dl, byte ptr [eax + 0x20] */
    SET_LO8(edx, U8((eax + 0x20u), 0));
    /* 1B8D03: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 1B8D06: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1B8D09: lea ecx, [eax + 0x20] */
    ecx = (eax + 0x20u);
    /* 1B8D0C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8D0D: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1B8D11: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1B8D14: je 0x1b8de3 */
    if (CC_E(fl)) goto L_1B8DE3;
    /* 1B8D1A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8D1C: je 0x1b8de3 */
    if (CC_E(fl)) goto L_1B8DE3;
    /* 1B8D22: movzx edx, byte ptr [eax + 0x78] */
    edx = U8((eax + 0x78u), 0);
    /* 1B8D26: movss xmm2, dword ptr [edi] */
    xm2.u[0] = U32((edi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1B8D2A: subss xmm2, dword ptr [ecx + 0x10] */
    xm2.f[0] = xm2.f[0] - F32((ecx + 0x10u), 0);
    /* 1B8D2F: movss dword ptr [eax + edx*4 + 0x50], xmm2 */
    U32((eax + edx * 4 + 0x50u), 0) = xm2.u[0];
    /* 1B8D35: movzx edx, byte ptr [eax + 0x78] */
    edx = U8((eax + 0x78u), 0);
    /* 1B8D39: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8D3A: and edx, 0x80000003 */
    edx = lf_logic(&fl, edx & 0x80000003u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8D40: jns 0x1b8d47 */
    if (CC_NS(fl)) goto L_1B8D47;
    /* 1B8D42: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8D43: or edx, 0xfffffffc */
    edx = lf_logic(&fl, edx | 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8D46: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1B8D47: ;
    /* 1B8D47: mov byte ptr [eax + 0x78], dl */
    U8((eax + 0x78u), 0) = (uint8_t)(LO8(edx));
    /* 1B8D4A: mov dl, byte ptr [eax + 0x74] */
    SET_LO8(edx, U8((eax + 0x74u), 0));
    /* 1B8D4D: cmp dl, 4 */
    (void)lf_sub(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u);
    /* 1B8D50: jae 0x1b8d57 */
    if (CC_AE(fl)) goto L_1B8D57;
    /* 1B8D52: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1B8D54: mov byte ptr [eax + 0x74], dl */
    U8((eax + 0x74u), 0) = (uint8_t)(LO8(edx));
L_1B8D57: ;
    /* 1B8D57: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8D58: mov bl, byte ptr [eax + 0x74] */
    SET_LO8(ebx, U8((eax + 0x74u), 0));
    /* 1B8D5B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8D5C: mov esi, dword ptr [eax + 0x70] */
    esi = U32((eax + 0x70u), 0);
    /* 1B8D5F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8D60: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B8D62: mov dword ptr [eax + 0x70], esi */
    U32((eax + 0x70u), 0) = (uint32_t)(esi);
    /* 1B8D65: jbe 0x1b8d81 */
    if (CC_BE(fl)) goto L_1B8D81;
    /* 1B8D67: lea edx, [eax + 0x50] */
    edx = (eax + 0x50u);
    /* 1B8D6A: movzx esi, bl */
    esi = LO8(ebx);
    /* 1B8D6D: lea ecx, [ecx] */
    ecx = (ecx);
L_1B8D70: ;
    /* 1B8D70: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1B8D74: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8D77: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8D78: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1B8D7C: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1B8D7F: jne 0x1b8d70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B8D70; }
L_1B8D81: ;
    /* 1B8D81: movss xmm3, dword ptr [edi] */
    xm3.u[0] = U32((edi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1B8D85: movzx edx, bl */
    edx = LO8(ebx);
    /* 1B8D88: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1B8D8C: movzx edx, byte ptr [eax + 0x79] */
    edx = U8((eax + 0x79u), 0);
    /* 1B8D90: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 1B8D94: movss xmm2, dword ptr [ecx + 0x14] */
    xm2.u[0] = U32((ecx + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1B8D99: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 1B8DA1: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1B8DA5: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 1B8DA9: movss dword ptr [eax + edx*4 + 0x60], xmm3 */
    U32((eax + edx * 4 + 0x60u), 0) = xm3.u[0];
    /* 1B8DAF: movzx edx, byte ptr [eax + 0x79] */
    edx = U8((eax + 0x79u), 0);
    /* 1B8DB3: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8DB4: and edx, 0x80000003 */
    edx = lf_logic(&fl, edx & 0x80000003u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8DBA: jns 0x1b8dc1 */
    if (CC_NS(fl)) goto L_1B8DC1;
    /* 1B8DBC: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8DBD: or edx, 0xfffffffc */
    edx = lf_logic(&fl, edx | 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8DC0: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1B8DC1: ;
    /* 1B8DC1: mov byte ptr [eax + 0x79], dl */
    U8((eax + 0x79u), 0) = (uint8_t)(LO8(edx));
    /* 1B8DC4: mov dl, byte ptr [eax + 0x75] */
    SET_LO8(edx, U8((eax + 0x75u), 0));
    /* 1B8DC7: cmp dl, 4 */
    (void)lf_sub(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u);
    /* 1B8DCA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B8DCB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B8DCC: jae 0x1b8dd3 */
    if (CC_AE(fl)) goto L_1B8DD3;
    /* 1B8DCE: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1B8DD0: mov byte ptr [eax + 0x75], dl */
    U8((eax + 0x75u), 0) = (uint8_t)(LO8(edx));
L_1B8DD3: ;
    /* 1B8DD3: movss xmm2, dword ptr [ecx + 0x14] */
    xm2.u[0] = U32((ecx + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1B8DD8: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1B8DDC: movss dword ptr [edi], xmm2 */
    U32((edi), 0) = xm2.u[0];
    /* 1B8DE0: and byte ptr [ecx], 0xfe */
    U8((ecx), 0) = (uint8_t)(lf_logic(&fl, U8((ecx), 0) & 0xFEu, 0xFFu, 0x80u));
L_1B8DE3: ;
    /* 1B8DE3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8DE5: mov dx, word ptr [eax + 0x76] */
    SET_LO16(edx, U16((eax + 0x76u), 0));
    /* 1B8DE9: cmp dx, 0xffff */
    (void)lf_sub(&fl, LO16(edx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 1B8DEE: je 0x1b8e0f */
    if (CC_E(fl)) goto L_1B8E0F;
    /* 1B8DF0: cmp bp, 0x5555 */
    (void)lf_sub(&fl, LO16(ebp), 0x5555u, 0xFFFFu, 0x8000u);
    /* 1B8DF5: jae 0x1b8e05 */
    if (CC_AE(fl)) goto L_1B8E05;
    /* 1B8DF7: cmp dx, 0xaaaa */
    (void)lf_sub(&fl, LO16(edx), 0xAAAAu, 0xFFFFu, 0x8000u);
    /* 1B8DFC: jbe 0x1b8e05 */
    if (CC_BE(fl)) goto L_1B8E05;
    /* 1B8DFE: mov ecx, ebp */
    ecx = ebp;
    /* 1B8E00: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8E02: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8E03: jmp 0x1b8e09 */
    goto L_1B8E09;
L_1B8E05: ;
    /* 1B8E05: mov ecx, ebp */
    ecx = ebp;
    /* 1B8E07: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
L_1B8E09: ;
    /* 1B8E09: cmp cx, 6 */
    (void)lf_sub(&fl, LO16(ecx), 0x6u, 0xFFFFu, 0x8000u);
    /* 1B8E0D: jb 0x1b8e3d */
    if (CC_B(fl)) goto L_1B8E3D;
L_1B8E0F: ;
    /* 1B8E0F: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1B8E11: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 1B8E14: mov word ptr [eax + 0x76], bp */
    U16((eax + 0x76u), 0) = (uint16_t)(LO16(ebp));
    /* 1B8E18: jne 0x1b8e3d */
    if (CC_NE(fl)) goto L_1B8E3D;
    /* 1B8E1A: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 1B8E1D: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1B8E1F: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 1B8E22: movss dword ptr [eax + 0x14], xmm1 */
    U32((eax + 0x14u), 0) = xm1.u[0];
    /* 1B8E27: je 0x1b8e2e */
    if (CC_E(fl)) goto L_1B8E2E;
    /* 1B8E29: and cl, 0xfd */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFDu, 0xFFu, 0x80u));
    /* 1B8E2C: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_1B8E2E: ;
    /* 1B8E2E: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1B8E30: or cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x1u, 0xFFu, 0x80u));
    /* 1B8E33: mov byte ptr [eax + 3], 1 */
    U8((eax + 0x3u), 0) = (uint8_t)(0x1u);
    /* 1B8E37: mov word ptr [eax + 0xc], bp */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(ebp));
    /* 1B8E3B: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_1B8E3D: ;
    /* 1B8E3D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B8E3E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
