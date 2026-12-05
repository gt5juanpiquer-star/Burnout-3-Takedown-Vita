/* 0x00222AC0 — elevado automáticamente de 211 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002226F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00222AC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5973);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_222AC0: ;
    /* 222AC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222AC1: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 222AC5: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 222AC8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222AC9: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 222ACD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222ACE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222AD0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 222AD2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222AD3: jbe 0x222b00 */
    if (CC_BE(fl)) goto L_222B00;
    /* 222AD5: lea esi, [ebx + 0x20] */
    esi = (ebx + 0x20u);
    /* 222AD8: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 222ADC: lea esp, [esp] */
    esp = (esp);
L_222AE0: ;
    /* 222AE0: mov ecx, 5 */
    ecx = 0x5u;
    /* 222AE5: mov edi, ebp */
    edi = ebp;
    /* 222AE7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 222AE9: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 222AEB: je 0x222b16 */
    if (CC_E(fl)) goto L_222B16;
    /* 222AED: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 222AF1: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 222AF4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222AF5: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 222AF8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 222AFA: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 222AFE: jb 0x222ae0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_222AE0; }
L_222B00: ;
    /* 222B00: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 222B03: cmp ecx, dword ptr [ebx] */
    (void)lf_sub(&fl, ecx, U32((ebx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 222B05: jne 0x222b2b */
    if (CC_NE(fl)) goto L_222B2B;
    /* 222B07: mov ecx, ebx */
    ecx = ebx;
    /* 222B09: call 0x2226f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002226F0)(ecx);
    /* 222B0E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222B0F: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 222B12: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 222B14: jmp 0x222b37 */
    goto L_222B37;
L_222B16: ;
    /* 222B16: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 222B19: je 0x222b00 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_222B00; }
    /* 222B1B: mov cl, byte ptr [ebx + 8] */
    SET_LO8(ecx, U8((ebx + 0x8u), 0));
    /* 222B1E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222B1F: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 222B22: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 222B24: dec cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_dec(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 222B26: mov byte ptr [eax + 0x17], cl */
    U8((eax + 0x17u), 0) = (uint8_t)(LO8(ecx));
    /* 222B29: jmp 0x222b75 */
    goto L_222B75;
L_222B2B: ;
    /* 222B2B: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 222B2E: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 222B31: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 222B33: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222B34: mov dword ptr [ebx + 4], ecx */
    U32((ebx + 0x4u), 0) = (uint32_t)(ecx);
L_222B37: ;
    /* 222B37: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 222B3A: mov edx, eax */
    edx = eax;
    /* 222B3C: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 222B3E: mov ecx, dword ptr [ebp + 4] */
    ecx = U32((ebp + 0x4u), 0);
    /* 222B41: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 222B44: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 222B47: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 222B4A: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 222B4D: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 222B50: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 222B53: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 222B56: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 222B5A: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 222B5E: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 222B61: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 222B64: mov word ptr [eax + 0x14], 0x8000 */
    U16((eax + 0x14u), 0) = (uint16_t)(0x8000u);
    /* 222B6A: mov bl, byte ptr [ebx + 8] */
    SET_LO8(ebx, U8((ebx + 0x8u), 0));
    /* 222B6D: dec bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_dec(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 222B6F: mov byte ptr [eax + 0x17], bl */
    U8((eax + 0x17u), 0) = (uint8_t)(LO8(ebx));
    /* 222B72: mov byte ptr [eax + 0x16], bl */
    U8((eax + 0x16u), 0) = (uint8_t)(LO8(ebx));
L_222B75: ;
    /* 222B75: movzx eax, word ptr [eax + 0x14] */
    eax = U16((eax + 0x14u), 0);
    /* 222B79: test ah, 0x20 */
    (void)lf_logic(&fl, HI8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 222B7C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 222B7D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 222B7E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 222B7F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 222B80: je 0x222b88 */
    if (CC_E(fl)) goto L_222B88;
    /* 222B82: mov eax, 0xfffffffe */
    eax = 0xFFFFFFFEu;
    /* 222B87: ret  */
    goto Lret;
L_222B88: ;
    /* 222B88: and eax, 0xffff0fff */
    eax = lf_logic(&fl, eax & 0xFFFF0FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 222B8D: jne 0x222b92 */
    if (CC_NE(fl)) goto L_222B92;
    /* 222B8F: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_222B92: ;
    /* 222B92: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
