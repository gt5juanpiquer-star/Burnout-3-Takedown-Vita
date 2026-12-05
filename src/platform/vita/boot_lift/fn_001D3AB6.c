/* 0x001D3AB6 — elevado automáticamente de 129 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001D3AB6(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4341);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1232), esp;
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
    esp = lf_base + 1232 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1D3AB6: ;
    /* 1D3AB6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3AB7: mov ebp, esp */
    ebp = esp;
    /* 1D3AB9: mov eax, dword ptr [0x36bbd4] */
    eax = U32(0x0036BBD4u, 0);
    /* 1D3ABE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3ABF: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 1D3AC1: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D3AC4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3AC5: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
L_1D3AC8: ;
    /* 1D3AC8: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 1D3ACA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3ACB: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1D3ACD: jne 0x1d3ac8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D3AC8; }
    /* 1D3ACF: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3AD1: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 1D3AD4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D3AD7: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_1D3ADA: ;
    /* 1D3ADA: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 1D3ADC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3ADD: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1D3ADF: jne 0x1d3ada */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D3ADA; }
    /* 1D3AE1: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3AE3: lea eax, [eax + ecx + 8] */
    eax = (eax + ecx + 0x8u);
    /* 1D3AE7: cmp eax, 0x1ec */
    (void)lf_sub(&fl, eax, 0x1ECu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3AEC: jae 0x1d3b31 */
    if (CC_AE(fl)) goto L_1D3B31;
    /* 1D3AEE: lea eax, [esi + 0x214] */
    eax = (esi + 0x214u);
    /* 1D3AF4: mov word ptr [eax], 1 */
    U16((eax), 0) = (uint16_t)(0x1u);
    /* 1D3AF9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3AFA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3AFB: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 1D3AFE: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1D3B00: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3B01: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3B02: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1D3B04: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3B07: cmp dword ptr [esi], -1 */
    (void)lf_sub(&fl, U32((esi), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3B0A: jne 0x1d3b0f */
    if (CC_NE(fl)) goto L_1D3B0F;
    /* 1D3B0C: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_1D3B0F: ;
    /* 1D3B0F: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1D3B12: mov edi, eax */
    edi = eax;
    /* 1D3B14: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
L_1D3B16: ;
    /* 1D3B16: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 1D3B18: mov byte ptr [edi + esi], dl */
    U8((edi + esi), 0) = (uint8_t)(LO8(edx));
    /* 1D3B1B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3B1C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1D3B1E: jne 0x1d3b16 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D3B16; }
    /* 1D3B20: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1D3B23: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3B25: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_1D3B27: ;
    /* 1D3B27: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 1D3B29: mov byte ptr [eax + edx], cl */
    U8((eax + edx), 0) = (uint8_t)(LO8(ecx));
    /* 1D3B2C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3B2D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1D3B2F: jne 0x1d3b27 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D3B27; }
L_1D3B31: ;
    /* 1D3B31: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D3B32: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D3B33: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1D3B34: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
