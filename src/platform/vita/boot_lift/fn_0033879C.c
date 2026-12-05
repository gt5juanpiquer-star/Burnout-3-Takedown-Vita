/* 0x0033879C — elevado automáticamente de 541 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031AFCF(void);
extern void fn_0031C059(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0033879C(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(8002);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 52;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_33879C: ;
    /* 33879C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33879D: mov ebp, esp */
    ebp = esp;
    /* 33879F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3387A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3387A1: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 3387A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3387A5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3387A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3387A8: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 3387AB: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 3387AE: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 3387B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_3387B2: ;
    /* 3387B2: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 3387B4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3387B5: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 3387B7: jne 0x3387b2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3387B2; }
    /* 3387B9: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3387BB: cmp dword ptr [ebp + 8], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3387BF: mov edi, eax */
    edi = eax;
    /* 3387C1: jne 0x3387c6 */
    if (CC_NE(fl)) goto L_3387C6;
    /* 3387C3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3387C5: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_3387C6: ;
    /* 3387C6: mov esi, dword ptr [ebp + 0x34] */
    esi = U32((ebp + 0x34u), 0);
    /* 3387C9: cmp dword ptr [esi], 0x1e */
    (void)lf_sub(&fl, U32((esi), 0), 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 3387CC: mov ebx, dword ptr [ebp + 0x30] */
    ebx = U32((ebp + 0x30u), 0);
    /* 3387CF: jb 0x33883a */
    if (CC_B(fl)) goto L_33883A;
    /* 3387D1: mov ax, word ptr [ebp + 0xc] */
    SET_LO16(eax, U16((ebp + 0xCu), 0));
    /* 3387D5: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3387D8: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* 3387DB: lea eax, [ebx + 0x14] */
    eax = (ebx + 0x14u);
    /* 3387DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3387DF: mov word ptr [ebx + 2], 1 */
    U16((ebx + 0x2u), 0) = (uint16_t)(0x1u);
    /* 3387E5: mov dword ptr [ebx + 4], 0xf */
    U32((ebx + 0x4u), 0) = (uint32_t)(0xFu);
    /* 3387EC: mov dword ptr [ebx + 8], edx */
    U32((ebx + 0x8u), 0) = (uint32_t)(edx);
    /* 3387EF: call 0x31afcf */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0031AFCF)(ecx, P_U32(esp, 0)); esp += 4;
    /* 3387F4: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3387F7: call 0x31c059 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031C059)(ecx);
    /* 3387FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3387FE: mov dword ptr [ebp + 0x30], eax */
    U32((ebp + 0x30u), 0) = (uint32_t)(eax);
    /* 338801: jne 0x33880d */
    if (CC_NE(fl)) goto L_33880D;
    /* 338803: mov eax, 0x80150003 */
    eax = 0x80150003u;
    /* 338808: jmp 0x3389b2 */
    goto L_3389B2;
L_33880D: ;
    /* 33880D: cmp dword ptr [ebp + 0x10], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 338811: jb 0x33881d */
    if (CC_B(fl)) goto L_33881D;
    /* 338813: mov eax, 0x80151006 */
    eax = 0x80151006u;
    /* 338818: jmp 0x3389b2 */
    goto L_3389B2;
L_33881D: ;
    /* 33881D: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 338820: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 338823: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 338825: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 338827: mov dword ptr [ebx + 0xc], ecx */
    U32((ebx + 0xCu), 0) = (uint32_t)(ecx);
    /* 33882A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 33882D: mov dword ptr [ebx + 0x10], ecx */
    U32((ebx + 0x10u), 0) = (uint32_t)(ecx);
    /* 338830: mov al, byte ptr [eax + 9] */
    SET_LO8(eax, U8((eax + 0x9u), 0));
    /* 338833: mov byte ptr [ebp + 0xb], al */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(eax));
    /* 338836: mov word ptr [ebx + 0x1c], di */
    U16((ebx + 0x1Cu), 0) = (uint16_t)(LO16(edi));
L_33883A: ;
    /* 33883A: lea edx, [edi + 0x1e] */
    edx = (edi + 0x1Eu);
    /* 33883D: cmp edx, dword ptr [esi] */
    (void)lf_sub(&fl, edx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33883F: lea eax, [ebx + 0x1e] */
    eax = (ebx + 0x1Eu);
    /* 338842: ja 0x33885c */
    if (CC_A(fl)) goto L_33885C;
    /* 338844: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 338847: mov ecx, edi */
    ecx = edi;
    /* 338849: mov edi, eax */
    edi = eax;
    /* 33884B: mov eax, ecx */
    eax = ecx;
    /* 33884D: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 338850: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 338852: mov ecx, eax */
    ecx = eax;
    /* 338854: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 338857: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 338859: mov esi, dword ptr [ebp + 0x34] */
    esi = U32((ebp + 0x34u), 0);
L_33885C: ;
    /* 33885C: cmp word ptr [ebp + 0xc], 1 */
    (void)lf_sub(&fl, U16((ebp + 0xCu), 0), 0x1u, 0xFFFFu, 0x8000u);
    /* 338861: lea ecx, [edx + ebx] */
    ecx = (edx + ebx);
    /* 338864: jne 0x33888f */
    if (CC_NE(fl)) goto L_33888F;
    /* 338866: add edx, 0x16 */
    edx = lf_add(&fl, edx, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 338869: cmp edx, dword ptr [esi] */
    (void)lf_sub(&fl, edx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33886B: ja 0x3388a1 */
    if (CC_A(fl)) goto L_3388A1;
    /* 33886D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33886F: mov edi, ecx */
    edi = ecx;
    /* 338871: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 338872: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 338873: mov edi, dword ptr [ebp + 0x28] */
    edi = U32((ebp + 0x28u), 0);
    /* 338876: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 338878: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 33887B: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 33887E: and word ptr [ecx + 0x14], 0 */
    U16((ecx + 0x14u), 0) = (uint16_t)(lf_logic(&fl, U16((ecx + 0x14u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 338883: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 338886: mov dword ptr [ecx + 0x10], 0x5f5e100 */
    U32((ecx + 0x10u), 0) = (uint32_t)(0x5F5E100u);
    /* 33888D: jmp 0x3388a4 */
    goto L_3388A4;
L_33888F: ;
    /* 33888F: add edx, 0xa */
    edx = lf_add(&fl, edx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 338892: cmp edx, dword ptr [esi] */
    (void)lf_sub(&fl, edx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 338894: ja 0x3388a1 */
    if (CC_A(fl)) goto L_3388A1;
    /* 338896: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 338898: mov edi, ecx */
    edi = ecx;
    /* 33889A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33889B: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33889C: and word ptr [ecx + 8], 0 */
    U16((ecx + 0x8u), 0) = (uint16_t)(lf_logic(&fl, U16((ecx + 0x8u), 0) & 0x0u, 0xFFFFu, 0x8000u));
L_3388A1: ;
    /* 3388A1: mov edi, dword ptr [ebp + 0x28] */
    edi = U32((ebp + 0x28u), 0);
L_3388A4: ;
    /* 3388A4: movzx eax, word ptr [ebp + 0xc] */
    eax = U16((ebp + 0xCu), 0);
    /* 3388A8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3388A9: je 0x338928 */
    if (CC_E(fl)) goto L_338928;
    /* 3388AB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3388AC: je 0x3388b8 */
    if (CC_E(fl)) goto L_3388B8;
    /* 3388AE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3388AF: je 0x3388fc */
    if (CC_E(fl)) goto L_3388FC;
    /* 3388B1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3388B2: jne 0x3389a2 */
    if (CC_NE(fl)) goto L_3389A2;
L_3388B8: ;
    /* 3388B8: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3388BA: add edx, 0x19 */
    edx = lf_add(&fl, edx, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 3388BD: cmp edx, dword ptr [esi] */
    (void)lf_sub(&fl, edx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3388BF: ja 0x3389a6 */
    if (CC_A(fl)) goto L_3389A6;
    /* 3388C5: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3388C7: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3388CA: mov ecx, dword ptr [eax + 0x1850] */
    ecx = U32((eax + 0x1850u), 0);
    /* 3388D0: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 3388D2: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 3388D5: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 3388D8: mov al, byte ptr [ebp + 0xb] */
    SET_LO8(eax, U8((ebp + 0xBu), 0));
    /* 3388DB: mov byte ptr [ebx + 8], al */
    U8((ebx + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 3388DE: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 3388E1: mov dword ptr [ebx + 9], eax */
    U32((ebx + 0x9u), 0) = (uint32_t)(eax);
    /* 3388E4: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 3388E7: mov dword ptr [ebx + 0xd], eax */
    U32((ebx + 0xDu), 0) = (uint32_t)(eax);
    /* 3388EA: je 0x33891f */
    if (CC_E(fl)) goto L_33891F;
    /* 3388EC: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3388EE: mov dword ptr [ebx + 0x11], eax */
    U32((ebx + 0x11u), 0) = (uint32_t)(eax);
    /* 3388F1: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 3388F4: mov dword ptr [ebx + 0x15], eax */
    U32((ebx + 0x15u), 0) = (uint32_t)(eax);
    /* 3388F7: jmp 0x3389a2 */
    goto L_3389A2;
L_3388FC: ;
    /* 3388FC: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3388FE: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 338901: cmp edx, dword ptr [esi] */
    (void)lf_sub(&fl, edx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 338903: ja 0x3389a6 */
    if (CC_A(fl)) goto L_3389A6;
    /* 338909: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33890C: mov ecx, dword ptr [eax + 0x1850] */
    ecx = U32((eax + 0x1850u), 0);
    /* 338912: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 338914: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 338917: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 33891A: jmp 0x3389a2 */
    goto L_3389A2;
L_33891F: ;
    /* 33891F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 338921: lea edi, [ebx + 0x11] */
    edi = (ebx + 0x11u);
    /* 338924: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 338925: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 338926: jmp 0x3389a2 */
    goto L_3389A2;
L_338928: ;
    /* 338928: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33892A: add edx, 0x90 */
    edx = lf_add(&fl, edx, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 338930: cmp edx, dword ptr [esi] */
    (void)lf_sub(&fl, edx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 338932: ja 0x3389a6 */
    if (CC_A(fl)) goto L_3389A6;
    /* 338934: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 338937: mov ecx, dword ptr [eax + 0x1850] */
    ecx = U32((eax + 0x1850u), 0);
    /* 33893D: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 338940: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 338942: imul edi, edi, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 338945: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 338948: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 33894B: mov al, byte ptr [ebp + 0x18] */
    SET_LO8(eax, U8((ebp + 0x18u), 0));
    /* 33894E: mov byte ptr [ebx + 9], al */
    U8((ebx + 0x9u), 0) = (uint8_t)(LO8(eax));
    /* 338951: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 338954: mov dword ptr [ebx + 0xa], eax */
    U32((ebx + 0xAu), 0) = (uint32_t)(eax);
    /* 338957: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 33895A: mov dword ptr [ebx + 0x86], eax */
    U32((ebx + 0x86u), 0) = (uint32_t)(eax);
    /* 338960: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 338963: mov dword ptr [ebx + 0x8c], eax */
    U32((ebx + 0x8Cu), 0) = (uint32_t)(eax);
    /* 338969: mov eax, dword ptr [ebp + 0x30] */
    eax = U32((ebp + 0x30u), 0);
    /* 33896C: mov al, byte ptr [edi + eax + 9] */
    SET_LO8(eax, U8((edi + eax + 0x9u), 0));
    /* 338970: and word ptr [ebx + 0x8a], 0 */
    U16((ebx + 0x8Au), 0) = (uint16_t)(lf_logic(&fl, U16((ebx + 0x8Au), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 338978: cmp dword ptr [ebp + 0x2c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x2Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33897C: mov byte ptr [ebx + 8], al */
    U8((ebx + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 33897F: lea edi, [ebx + 0xe] */
    edi = (ebx + 0xEu);
    /* 338982: je 0x338991 */
    if (CC_E(fl)) goto L_338991;
    /* 338984: mov esi, dword ptr [ebp + 0x2c] */
    esi = U32((ebp + 0x2Cu), 0);
    /* 338987: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 338989: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33898A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33898C: mov esi, dword ptr [ebp + 0x34] */
    esi = U32((ebp + 0x34u), 0);
    /* 33898F: jmp 0x338998 */
    goto L_338998;
L_338991: ;
    /* 338991: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 338993: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 338994: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 338995: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 338996: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 338997: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
L_338998: ;
    /* 338998: push 0x19 */
    esp -= 4;
    P_U32(esp, 0) = 0x19u;
    /* 33899A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33899B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33899D: lea edi, [ebx + 0x22] */
    edi = (ebx + 0x22u);
    /* 3389A0: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_3389A2: ;
    /* 3389A2: cmp edx, dword ptr [esi] */
    (void)lf_sub(&fl, edx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3389A4: jbe 0x3389ad */
    if (CC_BE(fl)) goto L_3389AD;
L_3389A6: ;
    /* 3389A6: mov dword ptr [ebp - 8], 0x8007007a */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x8007007Au);
L_3389AD: ;
    /* 3389AD: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3389B0: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
L_3389B2: ;
    /* 3389B2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3389B3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3389B4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3389B5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3389B6: ret 0x30 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
