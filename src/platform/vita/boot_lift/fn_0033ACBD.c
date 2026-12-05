/* 0x0033ACBD — elevado automáticamente de 903 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_00244B00(void);
extern void fn_00339D1A(void);
extern void fn_0033A190(void);
extern void fn_0033A26E(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn8)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033ACBD(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8089);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    esp = lf_base + 448 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_33ACBD: ;
    /* 33ACBD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ACBE: mov ebp, esp */
    ebp = esp;
    /* 33ACC0: sub esp, 0x88 */
    esp = lf_sub(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 33ACC6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ACC7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33ACC9: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33ACCB: lea eax, [ebp - 0x88] */
    eax = (ebp + 0xFFFFFF78u);
    /* 33ACD1: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 33ACD4: mov dword ptr [ebp - 0x18], edi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edi);
    /* 33ACD7: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 33ACDA: je 0x33ace5 */
    if (CC_E(fl)) goto L_33ACE5;
    /* 33ACDC: cmp word ptr [ecx + 0xd32], di */
    (void)lf_sub(&fl, U16((ecx + 0xD32u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 33ACE3: ja 0x33acf7 */
    if (CC_A(fl)) goto L_33ACF7;
L_33ACE5: ;
    /* 33ACE5: push 0x276d */
    esp -= 4;
    P_U32(esp, 0) = 0x276Du;
    /* 33ACEA: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33ACEF: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33ACF2: jmp 0x33b03f */
    goto L_33B03F;
L_33ACF7: ;
    /* 33ACF7: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33ACFA: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33ACFC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ACFD: mov ecx, 0xffff */
    ecx = 0xFFFFu;
    /* 33AD02: je 0x33ad0d */
    if (CC_E(fl)) goto L_33AD0D;
    /* 33AD04: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 33AD06: and esi, ecx */
    esi = lf_logic(&fl, esi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AD08: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 33AD0B: jmp 0x33ad12 */
    goto L_33AD12;
L_33AD0D: ;
    /* 33AD0D: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 33AD10: mov esi, edi */
    esi = edi;
L_33AD12: ;
    /* 33AD12: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 33AD15: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33AD17: je 0x33ad1f */
    if (CC_E(fl)) goto L_33AD1F;
    /* 33AD19: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 33AD1B: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AD1D: jmp 0x33ad21 */
    goto L_33AD21;
L_33AD1F: ;
    /* 33AD1F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33AD21: ;
    /* 33AD21: lea edx, [eax + esi] */
    edx = (eax + esi);
    /* 33AD24: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 33AD27: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33AD29: mov dword ptr [ebp - 0x20], edx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edx);
    /* 33AD2C: je 0x33ad34 */
    if (CC_E(fl)) goto L_33AD34;
    /* 33AD2E: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 33AD30: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AD32: jmp 0x33ad36 */
    goto L_33AD36;
L_33AD34: ;
    /* 33AD34: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33AD36: ;
    /* 33AD36: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AD38: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33AD3A: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 33AD3D: jne 0x33ad51 */
    if (CC_NE(fl)) goto L_33AD51;
    /* 33AD3F: push 0x2726 */
    esp -= 4;
    P_U32(esp, 0) = 0x2726u;
    /* 33AD44: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33AD49: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33AD4C: jmp 0x33b03e */
    goto L_33B03E;
L_33AD51: ;
    /* 33AD51: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AD54: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AD55: jne 0x33ad6f */
    if (CC_NE(fl)) goto L_33AD6F;
    /* 33AD57: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 33AD5A: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 33AD5D: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* 33AD60: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 33AD63: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AD65: lea edi, [ebp - 0x40] */
    edi = (ebp + 0xFFFFFFC0u);
    /* 33AD68: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33AD69: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33AD6A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33AD6B: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33AD6C: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33AD6D: jmp 0x33adc7 */
    goto L_33ADC7;
L_33AD6F: ;
    /* 33AD6F: mov ebx, dword ptr [0x36bcc4] */
    ebx = U32(0x0036BCC4u, 0);
    /* 33AD75: lea esi, [eax + eax*4] */
    esi = (eax + eax * 4);
    /* 33AD78: push 0x6854454e */
    esp -= 4;
    P_U32(esp, 0) = 0x6854454Eu;
    /* 33AD7D: shl esi, 2 */
    esi = lf_shl(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AD80: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AD81: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, ebx)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33AD83: mov edx, eax */
    edx = eax;
    /* 33AD85: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AD87: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* 33AD8A: je 0x33ad9e */
    if (CC_E(fl)) goto L_33AD9E;
    /* 33AD8C: mov ecx, esi */
    ecx = esi;
    /* 33AD8E: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AD91: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AD93: mov edi, edx */
    edi = edx;
    /* 33AD95: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33AD97: mov ecx, esi */
    ecx = esi;
    /* 33AD99: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AD9C: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_33AD9E: ;
    /* 33AD9E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33ADA1: push 0x6854454e */
    esp -= 4;
    P_U32(esp, 0) = 0x6854454Eu;
    /* 33ADA6: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33ADA9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ADAA: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 33ADAD: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, ebx)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33ADAF: cmp dword ptr [ebp - 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33ADB3: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 33ADB6: je 0x33afa7 */
    if (CC_E(fl)) goto L_33AFA7;
    /* 33ADBC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33ADBE: je 0x33afa7 */
    if (CC_E(fl)) goto L_33AFA7;
    /* 33ADC4: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
L_33ADC7: ;
    /* 33ADC7: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 33ADCA: push 0x1a800 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A800u;
    /* 33ADCF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33ADD1: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ADD4: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ADD7: call 0x33a190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033A190)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 33ADDC: mov ebx, eax */
    ebx = eax;
    /* 33ADDE: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33ADE0: jne 0x33afb0 */
    if (CC_NE(fl)) goto L_33AFB0;
    /* 33ADE6: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 33ADE9: push 0x5000 */
    esp -= 4;
    P_U32(esp, 0) = 0x5000u;
    /* 33ADEE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ADEF: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ADF2: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ADF5: call 0x33a190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033A190)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 33ADFA: mov ebx, eax */
    ebx = eax;
    /* 33ADFC: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33ADFE: jne 0x33afb0 */
    if (CC_NE(fl)) goto L_33AFB0;
    /* 33AE04: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 33AE07: push 0x10000 */
    esp -= 4;
    P_U32(esp, 0) = 0x10000u;
    /* 33AE0C: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AE0F: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AE12: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AE15: call 0x33a190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033A190)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 33AE1A: mov ebx, eax */
    ebx = eax;
    /* 33AE1C: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AE1E: jne 0x33afb0 */
    if (CC_NE(fl)) goto L_33AFB0;
    /* 33AE24: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 33AE27: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33AE29: je 0x33af1e */
    if (CC_E(fl)) goto L_33AF1E;
    /* 33AE2F: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 33AE32: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 33AE35: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 33AE37: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 33AE39: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 33AE3A: push 0xfff0bdc0 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFF0BDC0u;
    /* 33AE3F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AE40: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AE41: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 33AE46: mov ecx, eax */
    ecx = eax;
    /* 33AE48: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 33AE4B: mov edi, edx */
    edi = edx;
    /* 33AE4D: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 33AE4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AE4F: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AE51: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 33AE53: sbb edi, edx */
    edi = lf_sbb(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AE55: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AE56: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AE57: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 33AE5C: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 33AE5F: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AE61: mov dword ptr [ebp - 0x28], edx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edx);
    /* 33AE64: je 0x33af27 */
    if (CC_E(fl)) goto L_33AF27;
L_33AE6A: ;
    /* 33AE6A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AE6C: and dword ptr [ebp + 0x18], ebx */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x18u), 0) & ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 33AE6F: cmp dword ptr [ebp + 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AE72: jle 0x33aeab */
    if (CC_LE(fl)) goto L_33AEAB;
    /* 33AE74: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33AE77: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_33AE7A: ;
    /* 33AE7A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 33AE7C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AE7E: mov edi, dword ptr [esi - 4] */
    edi = U32((esi + 0xFFFFFFFCu), 0);
    /* 33AE81: je 0x33ae9d */
    if (CC_E(fl)) goto L_33AE9D;
    /* 33AE83: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 33AE86: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 33AE88: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AE89: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AE8A: call 0x33a26e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A26E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33AE8F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AE91: jne 0x33aeab */
    if (CC_NE(fl)) goto L_33AEAB;
    /* 33AE93: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33AE96: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AE99: mov dword ptr [eax + ebx*4], edi */
    U32((eax + ebx * 4), 0) = (uint32_t)(edi);
    /* 33AE9C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_33AE9D: ;
    /* 33AE9D: inc dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 33AEA0: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 33AEA3: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AEA6: cmp eax, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33AEA9: jl 0x33ae7a */
    if (CC_L(fl)) { XB_PUNTO(); goto L_33AE7A; }
L_33AEAB: ;
    /* 33AEAB: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33AEAE: cmp dword ptr [ebp + 0x18], eax */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AEB1: jne 0x33af27 */
    if (CC_NE(fl)) goto L_33AF27;
    /* 33AEB3: cmp ebx, 3 */
    (void)lf_sub(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AEB6: jle 0x33aeed */
    if (CC_LE(fl)) goto L_33AEED;
    /* 33AEB8: lea esi, [ebx + ebx*2] */
    esi = (ebx + ebx * 2);
    /* 33AEBB: push 0x6854454e */
    esp -= 4;
    P_U32(esp, 0) = 0x6854454Eu;
    /* 33AEC0: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AEC3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AEC4: call dword ptr [0x36bcc4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCC4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33AECA: mov edx, eax */
    edx = eax;
    /* 33AECC: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AECE: je 0x33aee2 */
    if (CC_E(fl)) goto L_33AEE2;
    /* 33AED0: mov ecx, esi */
    ecx = esi;
    /* 33AED2: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AED5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AED7: mov edi, edx */
    edi = edx;
    /* 33AED9: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33AEDB: mov ecx, esi */
    ecx = esi;
    /* 33AEDD: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AEE0: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_33AEE2: ;
    /* 33AEE2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AEE4: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 33AEE7: je 0x33afab */
    if (CC_E(fl)) goto L_33AFAB;
L_33AEED: ;
    /* 33AEED: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AEF0: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AEF3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33AEF5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33AEF7: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 33AEF9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33AEFB: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AEFE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AEFF: call dword ptr [0x36bd24] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn8, U32(0x0036BD24u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 33AF05: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF07: jl 0x33af0d */
    if (CC_L(fl)) goto L_33AF0D;
    /* 33AF09: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF0B: jl 0x33af27 */
    if (CC_L(fl)) goto L_33AF27;
L_33AF0D: ;
    /* 33AF0D: cmp eax, 0x102 */
    (void)lf_sub(&fl, eax, 0x102u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF12: je 0x33af27 */
    if (CC_E(fl)) goto L_33AF27;
    /* 33AF14: mov ebx, 0x271e */
    ebx = 0x271Eu;
    /* 33AF19: jmp 0x33afb0 */
    goto L_33AFB0;
L_33AF1E: ;
    /* 33AF1E: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33AF22: jmp 0x33ae6a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33AE6A; }
L_33AF27: ;
    /* 33AF27: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33AF2A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF2C: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF2E: je 0x33af32 */
    if (CC_E(fl)) goto L_33AF32;
    /* 33AF30: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_33AF32: ;
    /* 33AF32: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 33AF35: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF37: je 0x33af3b */
    if (CC_E(fl)) goto L_33AF3B;
    /* 33AF39: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_33AF3B: ;
    /* 33AF3B: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 33AF3E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF40: je 0x33af44 */
    if (CC_E(fl)) goto L_33AF44;
    /* 33AF42: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_33AF44: ;
    /* 33AF44: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 33AF47: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF49: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 33AF4C: jle 0x33afa3 */
    if (CC_LE(fl)) goto L_33AFA3;
    /* 33AF4E: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33AF51: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_33AF54: ;
    /* 33AF54: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 33AF57: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33AF59: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AF5C: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AF5F: call 0x33a26e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A26E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33AF64: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF66: je 0x33af9d */
    if (CC_E(fl)) goto L_33AF9D;
    /* 33AF68: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 33AF6A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33AF6C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF6E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF70: jbe 0x33af84 */
    if (CC_BE(fl)) goto L_33AF84;
    /* 33AF72: mov edi, dword ptr [esi - 4] */
    edi = U32((esi + 0xFFFFFFFCu), 0);
    /* 33AF75: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_33AF78: ;
    /* 33AF78: cmp dword ptr [eax], edi */
    (void)lf_sub(&fl, U32((eax), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF7A: je 0x33af84 */
    if (CC_E(fl)) goto L_33AF84;
    /* 33AF7C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33AF7D: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF80: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF82: jb 0x33af78 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_33AF78; }
L_33AF84: ;
    /* 33AF84: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF86: jne 0x33af9a */
    if (CC_NE(fl)) goto L_33AF9A;
    /* 33AF88: cmp ecx, 0x40 */
    (void)lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AF8B: jae 0x33af9a */
    if (CC_AE(fl)) goto L_33AF9A;
    /* 33AF8D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 33AF8F: mov ecx, dword ptr [esi - 4] */
    ecx = U32((esi + 0xFFFFFFFCu), 0);
    /* 33AF92: mov dword ptr [eax + edx*4 + 4], ecx */
    U32((eax + edx * 4 + 0x4u), 0) = (uint32_t)(ecx);
    /* 33AF96: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 33AF98: inc dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_inc(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_33AF9A: ;
    /* 33AF9A: inc dword ptr [ebp - 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_33AF9D: ;
    /* 33AF9D: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AFA0: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33AFA1: jne 0x33af54 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33AF54; }
L_33AFA3: ;
    /* 33AFA3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AFA5: jmp 0x33afb0 */
    goto L_33AFB0;
L_33AFA7: ;
    /* 33AFA7: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_33AFAB: ;
    /* 33AFAB: mov ebx, 0x2747 */
    ebx = 0x2747u;
L_33AFB0: ;
    /* 33AFB0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33AFB3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AFB5: jle 0x33afe9 */
    if (CC_LE(fl)) goto L_33AFE9;
    /* 33AFB7: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33AFBA: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AFBD: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_33AFC0: ;
    /* 33AFC0: mov edi, dword ptr [esi - 4] */
    edi = U32((esi + 0xFFFFFFFCu), 0);
    /* 33AFC3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33AFC5: je 0x33afe1 */
    if (CC_E(fl)) goto L_33AFE1;
    /* 33AFC7: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AFCA: je 0x33afe1 */
    if (CC_E(fl)) goto L_33AFE1;
    /* 33AFCC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33AFCE: push 0xfffe07ff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFE07FFu;
    /* 33AFD3: mov ecx, edi */
    ecx = edi;
    /* 33AFD5: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33AFDA: mov dword ptr [edi + 8], 0x2b434f53 */
    U32((edi + 0x8u), 0) = (uint32_t)(0x2B434F53u);
L_33AFE1: ;
    /* 33AFE1: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AFE4: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 33AFE7: jne 0x33afc0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33AFC0; }
L_33AFE9: ;
    /* 33AFE9: mov esi, dword ptr [0x36bcc8] */
    esi = U32(0x0036BCC8u, 0);
    /* 33AFEF: lea eax, [ebp - 0x88] */
    eax = (ebp + 0xFFFFFF78u);
    /* 33AFF5: cmp dword ptr [ebp - 0x10], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AFF8: je 0x33b005 */
    if (CC_E(fl)) goto L_33B005;
    /* 33AFFA: cmp dword ptr [ebp - 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AFFE: je 0x33b005 */
    if (CC_E(fl)) goto L_33B005;
    /* 33B000: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B003: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, esi)(P_U32(esp, 0));
    esp += 4;
L_33B005: ;
    /* 33B005: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* 33B008: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B00B: je 0x33b018 */
    if (CC_E(fl)) goto L_33B018;
    /* 33B00D: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B011: je 0x33b018 */
    if (CC_E(fl)) goto L_33B018;
    /* 33B013: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B016: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, esi)(P_U32(esp, 0));
    esp += 4;
L_33B018: ;
    /* 33B018: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 33B01B: cmp dword ptr [ebp - 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B01E: je 0x33b02b */
    if (CC_E(fl)) goto L_33B02B;
    /* 33B020: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B024: je 0x33b02b */
    if (CC_E(fl)) goto L_33B02B;
    /* 33B026: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B029: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, esi)(P_U32(esp, 0));
    esp += 4;
L_33B02B: ;
    /* 33B02B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B02D: je 0x33b03a */
    if (CC_E(fl)) goto L_33B03A;
    /* 33B02F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B030: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33B035: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33B038: jmp 0x33b03d */
    goto L_33B03D;
L_33B03A: ;
    /* 33B03A: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
L_33B03D: ;
    /* 33B03D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33B03E: ;
    /* 33B03E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_33B03F: ;
    /* 33B03F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33B040: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33B041: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
