/* 0x00102A10 — elevado automáticamente de 286 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00102A10(uint32_t edx)
{
    XB_COV(2988);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_102A10: ;
    /* 102A10: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 102A11: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 102A12: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 102A13: lea ebp, [edx + 0x520] */
    ebp = (edx + 0x520u);
    /* 102A19: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 102A1A: mov eax, ebp */
    eax = ebp;
    /* 102A1C: mov ecx, 8 */
    ecx = 0x8u;
    /* 102A21: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_102A24: ;
    /* 102A24: mov dword ptr [eax - 0x20], esi */
    U32((eax + 0xFFFFFFE0u), 0) = (uint32_t)(esi);
    /* 102A27: mov dword ptr [eax], 5 */
    U32((eax), 0) = (uint32_t)(0x5u);
    /* 102A2D: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 102A30: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 102A31: jne 0x102a24 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_102A24; }
    /* 102A33: mov edi, dword ptr [0x572d58] */
    edi = U32(0x00572D58u, 0);
    /* 102A39: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 102A3B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 102A3D: jle 0x102a62 */
    if (CC_LE(fl)) goto L_102A62;
    /* 102A3F: mov esi, ebp */
    esi = ebp;
L_102A41: ;
    /* 102A41: mov ecx, dword ptr [eax*4 + 0x572d38] */
    ecx = U32((eax * 4 + 0x572D38u), 0);
    /* 102A48: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 102A4A: je 0x102a5a */
    if (CC_E(fl)) goto L_102A5A;
    /* 102A4C: mov ebx, dword ptr [ecx + 8] */
    ebx = U32((ecx + 0x8u), 0);
    /* 102A4F: mov dword ptr [esi - 0x20], ebx */
    U32((esi + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* 102A52: mov ecx, dword ptr [ecx + 0x4f0] */
    ecx = U32((ecx + 0x4F0u), 0);
    /* 102A58: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
L_102A5A: ;
    /* 102A5A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 102A5B: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 102A5E: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 102A60: jl 0x102a41 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_102A41; }
L_102A62: ;
    /* 102A62: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 102A64: lea eax, [edx + 0x500] */
    eax = (edx + 0x500u);
    /* 102A6A: lea ebx, [ebx] */
    ebx = (ebx);
L_102A70: ;
    /* 102A70: mov esi, dword ptr [eax + 0x40] */
    esi = U32((eax + 0x40u), 0);
    /* 102A73: cmp esi, dword ptr [eax] */
    (void)lf_sub(&fl, esi, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 102A75: jne 0x102a8d */
    if (CC_NE(fl)) goto L_102A8D;
    /* 102A77: mov esi, dword ptr [eax + 0x60] */
    esi = U32((eax + 0x60u), 0);
    /* 102A7A: cmp esi, dword ptr [eax + 0x20] */
    (void)lf_sub(&fl, esi, U32((eax + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 102A7D: jne 0x102a8d */
    if (CC_NE(fl)) goto L_102A8D;
    /* 102A7F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 102A80: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 102A83: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 102A86: jl 0x102a70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_102A70; }
    /* 102A88: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 102A89: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 102A8A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 102A8B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 102A8C: ret  */
    goto Lret;
L_102A8D: ;
    /* 102A8D: mov al, byte ptr [edx + 0xc80] */
    SET_LO8(eax, U8((edx + 0xC80u), 0));
    /* 102A93: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 102A95: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 102A97: jne 0x102b29 */
    if (CC_NE(fl)) goto L_102B29;
    /* 102A9D: cmp dword ptr [edx + 0x4f0], 3 */
    (void)lf_sub(&fl, U32((edx + 0x4F0u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 102AA4: jne 0x102b29 */
    if (CC_NE(fl)) goto L_102B29;
    /* 102AAA: lea ecx, [edx + 0xcb0] */
    ecx = (edx + 0xCB0u);
    /* 102AB0: mov eax, ebp */
    eax = ebp;
    /* 102AB2: mov esi, 8 */
    esi = 0x8u;
L_102AB7: ;
    /* 102AB7: mov edi, dword ptr [eax - 0x20] */
    edi = U32((eax + 0xFFFFFFE0u), 0);
    /* 102ABA: mov dword ptr [ecx - 0x20], edi */
    U32((ecx + 0xFFFFFFE0u), 0) = (uint32_t)(edi);
    /* 102ABD: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 102ABF: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 102AC1: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 102AC4: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 102AC7: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 102AC8: jne 0x102ab7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_102AB7; }
    /* 102ACA: mov ecx, dword ptr [0x4a2144] */
    ecx = U32(0x004A2144u, 0);
    /* 102AD0: cmp cx, 0xffff */
    (void)lf_sub(&fl, LO16(ecx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 102AD5: jne 0x102ad9 */
    if (CC_NE(fl)) goto L_102AD9;
    /* 102AD7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_102AD9: ;
    /* 102AD9: mov al, byte ptr [edx + 0xc80] */
    SET_LO8(eax, U8((edx + 0xC80u), 0));
    /* 102ADF: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 102AE1: je 0x102aeb */
    if (CC_E(fl)) goto L_102AEB;
    /* 102AE3: and al, 0xfd */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFDu, 0xFFu, 0x80u));
    /* 102AE5: mov byte ptr [edx + 0xc80], al */
    U8((edx + 0xC80u), 0) = (uint8_t)(LO8(eax));
L_102AEB: ;
    /* 102AEB: mov al, byte ptr [edx + 0xc80] */
    SET_LO8(eax, U8((edx + 0xC80u), 0));
    /* 102AF1: or al, bl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ebx), 0xFFu, 0x80u));
    /* 102AF3: mov word ptr [edx + 0xc8c], cx */
    U16((edx + 0xC8Cu), 0) = (uint16_t)(LO16(ecx));
    /* 102AFA: mov byte ptr [edx + 0xc80], al */
    U8((edx + 0xC80u), 0) = (uint8_t)(LO8(eax));
    /* 102B00: mov byte ptr [edx + 0xc83], 9 */
    U8((edx + 0xC83u), 0) = (uint8_t)(0x9u);
    /* 102B07: mov byte ptr [edx + 0xc82], bl */
    U8((edx + 0xC82u), 0) = (uint8_t)(LO8(ebx));
    /* 102B0D: lea eax, [edx + 0x540] */
    eax = (edx + 0x540u);
    /* 102B13: mov ecx, 8 */
    ecx = 0x8u;
L_102B18: ;
    /* 102B18: mov edx, dword ptr [eax - 0x40] */
    edx = U32((eax + 0xFFFFFFC0u), 0);
    /* 102B1B: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 102B1D: mov edx, dword ptr [eax - 0x20] */
    edx = U32((eax + 0xFFFFFFE0u), 0);
    /* 102B20: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* 102B23: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 102B26: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 102B27: jne 0x102b18 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_102B18; }
L_102B29: ;
    /* 102B29: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 102B2A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 102B2B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 102B2C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 102B2D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
