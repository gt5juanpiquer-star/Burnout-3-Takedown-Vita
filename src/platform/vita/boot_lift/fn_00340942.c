/* 0x00340942 — elevado automáticamente de 1427 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C486(void);
extern void fn_0033C5E5(void);
extern void fn_0033CD49(void);
extern void fn_0033F9BC(void);
extern void fn_0033F9E4(void);
extern void fn_003405D8(void);
extern void fn_003406E0(void);
extern void fn_003415EE(void);
extern void fn_00341735(void);
extern void fn_0034B20D(void);
extern void fn_0034BB42(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00340942(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(8205);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_340942: ;
    /* 340942: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340943: mov ebp, esp */
    ebp = esp;
    /* 340945: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 340948: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 34094B: cmp dword ptr [edx + 0xc], 0 */
    (void)lf_sub(&fl, U32((edx + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34094F: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 340952: je 0x340ed1 */
    if (CC_E(fl)) goto L_340ED1;
    /* 340958: cmp dword ptr [ebp + 0x14], 0xc */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34095C: jb 0x340ed1 */
    if (CC_B(fl)) goto L_340ED1;
    /* 340962: sub dword ptr [ebp + 0x14], 0xc */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x14u), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u));
    /* 340966: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340967: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 34096A: cmp dword ptr [esi + 8], 0 */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34096E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34096F: jne 0x340997 */
    if (CC_NE(fl)) goto L_340997;
    /* 340971: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 340974: test byte ptr [eax + 0xb], 3 */
    (void)lf_logic(&fl, U8((eax + 0xBu), 0) & 0x3u, 0xFFu, 0x80u);
    /* 340978: jne 0x340ecf */
    if (CC_NE(fl)) goto L_340ECF;
    /* 34097E: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340981: lea edi, [esi + 0xc] */
    edi = (esi + 0xCu);
    /* 340984: movzx esi, word ptr [esi] */
    esi = U16((esi), 0);
    /* 340987: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340988: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340989: push dword ptr [edx + 0xc] */
    { uint32_t lf_v = U32((edx + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34098C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34098D: call 0x3405d8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_003405D8)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 340992: jmp 0x340ecf */
    goto L_340ECF;
L_340997: ;
    /* 340997: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 34099A: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
    /* 34099D: and edi, 0xfffffffc */
    edi = lf_logic(&fl, edi & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3409A0: or edi, 4 */
    edi = lf_logic(&fl, edi | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3409A3: mov dword ptr [ecx + 8], edi */
    U32((ecx + 0x8u), 0) = (uint32_t)(edi);
    /* 3409A6: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 3409A9: and eax, 0xffffff00 */
    eax = lf_logic(&fl, eax & 0xFFFFFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 3409AE: cmp dword ptr [ebp + 0x14], 0xc */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3409B2: mov dword ptr [ebp - 0x24], edi */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edi);
    /* 3409B5: jb 0x340ecf */
    if (CC_B(fl)) goto L_340ECF;
    /* 3409BB: and dword ptr [ebp - 0x14], 0 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFECu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3409BF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3409C0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3409C2: cmp dword ptr [edx + 0x10], -1 */
    (void)lf_sub(&fl, U32((edx + 0x10u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3409C6: movzx edx, word ptr [ecx + 4] */
    edx = U16((ecx + 0x4u), 0);
    /* 3409CA: sete bl */
    SET_LO8(ebx, (CC_E(fl) ? 1u : 0u));
    /* 3409CD: and dword ptr [ebp - 0x48], 0 */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFB8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3409D1: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 3409D4: cmp dword ptr [ebp - 0x28], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3409D8: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 3409DA: lea edx, [edx + ebx - 0xc] */
    edx = (edx + ebx + 0xFFFFFFF4u);
    /* 3409DE: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 3409E1: mov dword ptr [ebp - 0x2c], edx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edx);
    /* 3409E4: lea edx, [esi + 0xc] */
    edx = (esi + 0xCu);
    /* 3409E7: mov dword ptr [ebp - 0x50], edx */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(edx);
    /* 3409EA: je 0x340a27 */
    if (CC_E(fl)) goto L_340A27;
    /* 3409EC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3409EE: jne 0x340ece */
    if (CC_NE(fl)) goto L_340ECE;
    /* 3409F4: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3409F7: lea edx, [eax + 0xa98] */
    edx = (eax + 0xA98u);
    /* 3409FD: mov dword ptr [ebp - 0x38], edx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edx);
    /* 340A00: lea edx, [eax + 0xaa8] */
    edx = (eax + 0xAA8u);
    /* 340A06: add eax, 0xac0 */
    eax = lf_add(&fl, eax, 0xAC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 340A0B: mov dword ptr [ebp - 0x3c], eax */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(eax);
    /* 340A0E: mov eax, ebx */
    eax = ebx;
    /* 340A10: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 340A13: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340A15: mov dword ptr [ebp - 0x44], edx */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(edx);
    /* 340A18: mov dword ptr [ebp - 0x40], 0x18 */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(0x18u);
    /* 340A1F: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 340A22: jmp 0x340aa8 */
    goto L_340AA8;
L_340A27: ;
    /* 340A27: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 340A2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340A2B: call 0x33cd49 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD49)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 340A30: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340A32: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 340A35: je 0x340ece */
    if (CC_E(fl)) goto L_340ECE;
    /* 340A3B: cmp byte ptr [eax + 2], 4 */
    (void)lf_sub(&fl, U8((eax + 0x2u), 0), 0x4u, 0xFFu, 0x80u);
    /* 340A3F: jb 0x340ece */
    if (CC_B(fl)) goto L_340ECE;
    /* 340A45: movzx ecx, word ptr [eax + 0xc] */
    ecx = U16((eax + 0xCu), 0);
    /* 340A49: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 340A4B: jae 0x340a53 */
    if (CC_AE(fl)) goto L_340A53;
    /* 340A4D: add ebx, 0x10000 */
    ebx = lf_add(&fl, ebx, 0x10000u, 0xFFFFFFFFu, 0x80000000u);
L_340A53: ;
    /* 340A53: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 340A56: mov ecx, edx */
    ecx = edx;
    /* 340A58: and ecx, 0xffff0000 */
    ecx = lf_logic(&fl, ecx & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 340A5E: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 340A60: mov ecx, ebx */
    ecx = ebx;
    /* 340A62: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 340A64: cmp ecx, 0x1000 */
    (void)lf_sub(&fl, ecx, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 340A6A: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 340A6D: mov dword ptr [ebp - 0x48], ecx */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(ecx);
    /* 340A70: ja 0x340ece */
    if (CC_A(fl)) goto L_340ECE;
    /* 340A76: cmp ecx, 0x20 */
    (void)lf_sub(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 340A79: jae 0x340a89 */
    if (CC_AE(fl)) goto L_340A89;
    /* 340A7B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 340A7D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 340A7E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 340A80: test dword ptr [eax + 0x10], edx */
    (void)lf_logic(&fl, U32((eax + 0x10u), 0) & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 340A83: jne 0x340ece */
    if (CC_NE(fl)) goto L_340ECE;
L_340A89: ;
    /* 340A89: lea ecx, [eax + 0x54] */
    ecx = (eax + 0x54u);
    /* 340A8C: mov dword ptr [ebp - 0x38], ecx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(ecx);
    /* 340A8F: lea ecx, [eax + 0x64] */
    ecx = (eax + 0x64u);
    /* 340A92: mov dword ptr [ebp - 0x44], ecx */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(ecx);
    /* 340A95: movzx ecx, word ptr [eax + 0x84] */
    ecx = U16((eax + 0x84u), 0);
    /* 340A9C: add eax, 0x7c */
    eax = lf_add(&fl, eax, 0x7Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 340A9F: mov dword ptr [ebp - 0x40], ecx */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(ecx);
    /* 340AA2: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 340AA5: mov dword ptr [ebp - 0x3c], eax */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(eax);
L_340AA8: ;
    /* 340AA8: shr ebx, 0x10 */
    ebx = lf_shr(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 340AAB: mov word ptr [ecx + 6], bx */
    U16((ecx + 0x6u), 0) = (uint16_t)(LO16(ebx));
    /* 340AAF: mov al, byte ptr [esi + 8] */
    SET_LO8(eax, U8((esi + 0x8u), 0));
    /* 340AB2: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 340AB4: and cl, 0x1f */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1Fu, 0xFFu, 0x80u));
    /* 340AB7: cmp cl, 0xf */
    (void)lf_sub(&fl, LO8(ecx), 0xFu, 0xFFu, 0x80u);
    /* 340ABA: mov dword ptr [ebp - 0x4c], ebx */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(ebx);
    /* 340ABD: mov byte ptr [ebp - 1], cl */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ecx));
    /* 340AC0: ja 0x340ece */
    if (CC_A(fl)) goto L_340ECE;
    /* 340AC6: movzx esi, al */
    esi = LO8(eax);
    /* 340AC9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340ACB: shr esi, 5 */
    esi = lf_shr(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 340ACE: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 340AD1: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 340AD4: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 340AD7: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 340ADA: mov eax, esi */
    eax = esi;
    /* 340ADC: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 340ADF: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 340AE1: mov dword ptr [ebp - 0x20], esi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(esi);
    /* 340AE4: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 340AE7: jne 0x340afa */
    if (CC_NE(fl)) goto L_340AFA;
    /* 340AE9: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 340AEC: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 340AEF: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 340AF2: add ebx, -0xc */
    ebx = lf_add(&fl, ebx, 0xFFFFFFF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 340AF5: jmp 0x340ba9 */
    goto L_340BA9;
L_340AFA: ;
    /* 340AFA: movzx eax, cl */
    eax = LO8(ecx);
    /* 340AFD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 340AFE: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 340AFF: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 340B01: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 340B02: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 340B04: mov eax, edx */
    eax = edx;
    /* 340B06: sub cl, dl */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u));
    /* 340B08: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 340B0B: or dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 340B0E: mov dword ptr [ebp - 0x34], edx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edx);
    /* 340B11: add edx, edx */
    edx = lf_add(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 340B13: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 340B16: mov byte ptr [ebp - 1], cl */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ecx));
    /* 340B19: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* 340B1C: jne 0x340b28 */
    if (CC_NE(fl)) goto L_340B28;
    /* 340B1E: or dword ptr [ebp - 8], 5 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) | 0x5u, 0xFFFFFFFFu, 0x80000000u));
    /* 340B22: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 340B25: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
L_340B28: ;
    /* 340B28: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 340B2A: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 340B2D: jb 0x340b32 */
    if (CC_B(fl)) goto L_340B32;
    /* 340B2F: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
L_340B32: ;
    /* 340B32: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 340B35: mov edi, edx */
    edi = edx;
    /* 340B37: sub edi, dword ptr [ebp - 0x10] */
    edi = lf_sub(&fl, edi, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340B3A: lea eax, [edi + esi + 0xc] */
    eax = (edi + esi + 0xCu);
    /* 340B3E: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340B40: jb 0x340ece */
    if (CC_B(fl)) goto L_340ECE;
    /* 340B46: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 340B49: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 340B4B: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 340B4E: lea ebx, [eax + ebx - 0xc] */
    ebx = (eax + ebx + 0xFFFFFFF4u);
    /* 340B52: jne 0x340b5a */
    if (CC_NE(fl)) goto L_340B5A;
    /* 340B54: or dword ptr [ebp - 8], 6 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) | 0x6u, 0xFFFFFFFFu, 0x80000000u));
    /* 340B58: jmp 0x340ba6 */
    goto L_340BA6;
L_340B5A: ;
    /* 340B5A: cmp cl, 7 */
    (void)lf_sub(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u);
    /* 340B5D: jb 0x340ba6 */
    if (CC_B(fl)) goto L_340BA6;
    /* 340B5F: or dword ptr [ebp - 8], 7 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) | 0x7u, 0xFFFFFFFFu, 0x80000000u));
    /* 340B63: cmp cl, 7 */
    (void)lf_sub(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u);
    /* 340B66: jne 0x340b9c */
    if (CC_NE(fl)) goto L_340B9C;
    /* 340B68: mov ecx, dword ptr [ebp - 0x2c] */
    ecx = U32((ebp + 0xFFFFFFD4u), 0);
    /* 340B6B: movzx ecx, byte ptr [ecx - 1] */
    ecx = U8((ecx + 0xFFFFFFFFu), 0);
    /* 340B6F: mov edx, ecx */
    edx = ecx;
    /* 340B71: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 340B74: or edx, 0x80 */
    edx = lf_logic(&fl, edx | 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 340B7A: or dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) | edx, 0xFFFFFFFFu, 0x80000000u));
    /* 340B7D: mov ebx, ecx */
    ebx = ecx;
    /* 340B7F: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 340B82: shl ebx, 3 */
    ebx = lf_shl(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 340B85: lea edx, [edi + ebx + 0xd] */
    edx = (edi + ebx + 0xDu);
    /* 340B89: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 340B8B: jb 0x340ece */
    if (CC_B(fl)) goto L_340ECE;
    /* 340B91: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 340B93: lea eax, [eax + ecx - 0xc] */
    eax = (eax + ecx + 0xFFFFFFF4u);
    /* 340B97: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 340B9A: jmp 0x340ba6 */
    goto L_340BA6;
L_340B9C: ;
    /* 340B9C: cmp cl, 0xa */
    (void)lf_sub(&fl, LO8(ecx), 0xAu, 0xFFu, 0x80u);
    /* 340B9F: jne 0x340ba6 */
    if (CC_NE(fl)) goto L_340BA6;
    /* 340BA1: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 340BA4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_340BA6: ;
    /* 340BA6: mov edi, dword ptr [ebp - 0x24] */
    edi = U32((ebp + 0xFFFFFFDCu), 0);
L_340BA9: ;
    /* 340BA9: test bl, 7 */
    (void)lf_logic(&fl, LO8(ebx) & 0x7u, 0xFFu, 0x80u);
    /* 340BAC: jne 0x340ece */
    if (CC_NE(fl)) goto L_340ECE;
    /* 340BB2: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 340BB4: jb 0x340ece */
    if (CC_B(fl)) goto L_340ECE;
    /* 340BBA: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 340BBD: sub eax, dword ptr [ebp - 0x10] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340BC0: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 340BC3: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340BC5: lea eax, [ecx + ebx + 0xc] */
    eax = (ecx + ebx + 0xCu);
    /* 340BC9: cmp dword ptr [ebp + 0x14], eax */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340BCC: jne 0x340ece */
    if (CC_NE(fl)) goto L_340ECE;
    /* 340BD2: or edi, dword ptr [ebp - 8] */
    edi = lf_logic(&fl, edi | U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340BD5: cmp dword ptr [ebp - 0x28], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 340BD9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 340BDC: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 340BDF: je 0x340bf8 */
    if (CC_E(fl)) goto L_340BF8;
    /* 340BE1: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 340BE4: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 340BE7: shr eax, 7 */
    eax = lf_shr(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 340BEA: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 340BED: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340BEF: cmp edx, 8 */
    (void)lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 340BF2: jne 0x340ece */
    if (CC_NE(fl)) goto L_340ECE;
L_340BF8: ;
    /* 340BF8: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 340BFB: mov dx, word ptr [ebp - 0x4c] */
    SET_LO16(edx, U16((ebp + 0xFFFFFFB4u), 0));
    /* 340BFF: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 340C02: mov esi, eax */
    esi = eax;
    /* 340C04: lea edi, [ebp - 0x60] */
    edi = (ebp + 0xFFFFFFA0u);
    /* 340C07: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 340C08: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 340C09: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 340C0B: mov edi, dword ptr [ebp - 0x50] */
    edi = U32((ebp + 0xFFFFFFB0u), 0);
    /* 340C0E: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 340C11: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 340C14: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 340C17: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 340C1A: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 340C1C: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 340C1F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 340C21: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* 340C24: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 340C27: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340C28: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340C29: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340C2A: add ecx, 0xb */
    ecx = lf_add(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 340C2D: and ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 340C30: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340C31: lea eax, [ebx + edi] */
    eax = (ebx + edi);
    /* 340C34: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340C35: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 340C37: push dword ptr [ebp - 0x38] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFC8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340C3A: call 0x341735 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00341735)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 340C3F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340C41: jne 0x340c9a */
    if (CC_NE(fl)) goto L_340C9A;
    /* 340C43: cmp dword ptr [ebp - 0x28], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 340C46: je 0x340ece */
    if (CC_E(fl)) goto L_340ECE;
    /* 340C4C: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 340C4F: sub eax, dword ptr [ebp - 0x10] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340C52: mov ecx, dword ptr [0x10118] */
    ecx = U32(0x00010118u, 0);
    /* 340C58: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 340C5A: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 340C5C: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 340C5E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 340C61: cmp edx, dword ptr [ecx + 8] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340C64: jne 0x340ece */
    if (CC_NE(fl)) goto L_340ECE;
    /* 340C6A: mov ecx, dword ptr [ecx + 0xac] */
    ecx = U32((ecx + 0xACu), 0);
    /* 340C70: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 340C72: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 340C74: jae 0x340c85 */
    if (CC_AE(fl)) goto L_340C85;
    /* 340C76: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 340C79: or dword ptr [eax + 0xae8], 1 */
    U32((eax + 0xAE8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xAE8u), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 340C80: jmp 0x340ece */
    goto L_340ECE;
L_340C85: ;
    /* 340C85: jbe 0x340ece */
    if (CC_BE(fl)) goto L_340ECE;
    /* 340C8B: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 340C8E: or dword ptr [eax + 0xae8], 2 */
    U32((eax + 0xAE8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xAE8u), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 340C95: jmp 0x340ece */
    goto L_340ECE;
L_340C9A: ;
    /* 340C9A: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 340C9C: jbe 0x340cea */
    if (CC_BE(fl)) goto L_340CEA;
    /* 340C9E: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 340CA1: lea eax, [ebp - 0x54] */
    eax = (ebp + 0xFFFFFFACu);
    /* 340CA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340CA5: push dword ptr [ebp - 0x30] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFD0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340CA8: push dword ptr [ebp - 0x3c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340CAB: call 0x33c5e5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033C5E5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 340CB0: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 340CB3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340CB4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340CB5: lea eax, [ebp - 0x54] */
    eax = (ebp + 0xFFFFFFACu);
    /* 340CB8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340CB9: push dword ptr [ebp - 0x40] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340CBC: push dword ptr [ebp - 0x44] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFBCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340CBF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340CC0: call 0x33c486 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033C486)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 340CC5: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 340CC8: cmp ecx, dword ptr [ebp - 0x10] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340CCB: jbe 0x340cea */
    if (CC_BE(fl)) goto L_340CEA;
    /* 340CCD: mov eax, ebx */
    eax = ebx;
    /* 340CCF: sub eax, dword ptr [ebp - 0x10] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340CD2: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 340CD4: sub ecx, dword ptr [ebp - 0x10] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340CD7: je 0x340cea */
    if (CC_E(fl)) goto L_340CEA;
L_340CD9: ;
    /* 340CD9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 340CDA: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 340CDD: jne 0x340ce2 */
    if (CC_NE(fl)) goto L_340CE2;
    /* 340CDF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 340CE0: jne 0x340cd9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_340CD9; }
L_340CE2: ;
    /* 340CE2: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 340CE4: ja 0x340ece */
    if (CC_A(fl)) goto L_340ECE;
L_340CEA: ;
    /* 340CEA: cmp dword ptr [ebp - 0x28], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 340CED: jne 0x340dbb */
    if (CC_NE(fl)) goto L_340DBB;
    /* 340CF3: mov edx, dword ptr [ebp - 0x48] */
    edx = U32((ebp + 0xFFFFFFB8u), 0);
    /* 340CF6: cmp edx, 0x20 */
    (void)lf_sub(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 340CF9: jae 0x340d0a */
    if (CC_AE(fl)) goto L_340D0A;
    /* 340CFB: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 340CFE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340D00: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 340D01: mov ecx, edx */
    ecx = edx;
    /* 340D03: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 340D05: or dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x10u), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 340D08: jmp 0x340d38 */
    goto L_340D38;
L_340D0A: ;
    /* 340D0A: cmp edx, 0x3f */
    (void)lf_sub(&fl, edx, 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 340D0D: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 340D10: jb 0x340d1b */
    if (CC_B(fl)) goto L_340D1B;
    /* 340D12: mov dword ptr [eax + 0x10], 0x80000000 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x80000000u);
    /* 340D19: jmp 0x340d2f */
    goto L_340D2F;
L_340D1B: ;
    /* 340D1B: mov esi, dword ptr [eax + 0x10] */
    esi = U32((eax + 0x10u), 0);
    /* 340D1E: lea ecx, [edx - 0x1f] */
    ecx = (edx + 0xFFFFFFE1u);
    /* 340D21: shr esi, cl */
    esi = lf_shr(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 340D23: or esi, 0x80000000 */
    esi = lf_logic(&fl, esi | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 340D29: mov dword ptr [eax + 0x10], esi */
    U32((eax + 0x10u), 0) = (uint32_t)(esi);
    /* 340D2C: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
L_340D2F: ;
    /* 340D2F: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 340D32: add edx, -0x1f */
    edx = lf_add(&fl, edx, 0xFFFFFFE1u, 0xFFFFFFFFu, 0x80000000u);
    /* 340D35: add dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u));
L_340D38: ;
    /* 340D38: mov al, byte ptr [esi + 2] */
    SET_LO8(eax, U8((esi + 0x2u), 0));
    /* 340D3B: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* 340D3D: jae 0x340da4 */
    if (CC_AE(fl)) goto L_340DA4;
    /* 340D3F: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 340D41: jne 0x340d6b */
    if (CC_NE(fl)) goto L_340D6B;
    /* 340D43: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 340D46: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 340D48: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340D49: call 0x33f9e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033F9E4)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 340D4E: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 340D51: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 340D53: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 340D55: push dword ptr [eax + 0xaf8] */
    { uint32_t lf_v = U32((eax + 0xAF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340D5B: mov dword ptr [eax + 0xaf0], 6 */
    U32((eax + 0xAF0u), 0) = (uint32_t)(0x6u);
    /* 340D65: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_340D6B: ;
    /* 340D6B: test byte ptr [esi], 2 */
    (void)lf_logic(&fl, U8((esi), 0) & 0x2u, 0xFFu, 0x80u);
    /* 340D6E: je 0x340d89 */
    if (CC_E(fl)) goto L_340D89;
    /* 340D70: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 340D73: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 340D76: mov dword ptr [esi + 0xb8], eax */
    U32((esi + 0xB8u), 0) = (uint32_t)(eax);
    /* 340D7C: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 340D7F: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* 340D82: mov word ptr [esi + 0xbc], ax */
    U16((esi + 0xBCu), 0) = (uint16_t)(LO16(eax));
L_340D89: ;
    /* 340D89: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 340D8C: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 340D8E: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 340D91: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340D92: mov byte ptr [esi + 2], 7 */
    U8((esi + 0x2u), 0) = (uint8_t)(0x7u);
    /* 340D96: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 340D9B: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 340D9E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340D9F: call 0x33f9bc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033F9BC)(ecx, P_U32(esp, 0));
    esp += 4;
L_340DA4: ;
    /* 340DA4: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 340DA7: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 340DAA: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 340DAD: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 340DB0: mov eax, dword ptr [eax + 0x1d8] */
    eax = U32((eax + 0x1D8u), 0);
    /* 340DB6: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 340DB9: jmp 0x340dbe */
    goto L_340DBE;
L_340DBB: ;
    /* 340DBB: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
L_340DBE: ;
    /* 340DBE: cmp byte ptr [ebp - 1], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFFFu), 0), 0x0u, 0xFFu, 0x80u);
    /* 340DC2: jne 0x340ddd */
    if (CC_NE(fl)) goto L_340DDD;
    /* 340DC4: sub ebx, dword ptr [ebp - 0x20] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340DC7: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 340DCA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340DCB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340DCC: push dword ptr [ebp - 0x30] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFD0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340DCF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340DD0: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340DD3: call 0x3406e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_003406E0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 340DD8: jmp 0x340ece */
    goto L_340ECE;
L_340DDD: ;
    /* 340DDD: cmp dword ptr [ebp - 0x34], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFCCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 340DE1: jne 0x340df4 */
    if (CC_NE(fl)) goto L_340DF4;
    /* 340DE3: mov ax, 0x3e8 */
    SET_LO16(eax, 0x3E8u);
    /* 340DE7: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 340DE9: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 340DEB: mov si, cx */
    SET_LO16(esi, LO16(ecx));
    /* 340DEE: mov word ptr [ebp + 0x14], si */
    U16((ebp + 0x14u), 0) = (uint16_t)(LO16(esi));
    /* 340DF2: jmp 0x340e2f */
    goto L_340E2F;
L_340DF4: ;
    /* 340DF4: mov esi, ebx */
    esi = ebx;
    /* 340DF6: sub esi, dword ptr [ebp - 0x10] */
    esi = lf_sub(&fl, esi, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340DF9: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 340DFB: cmp dword ptr [ebp - 0x34], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFCCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 340DFF: jne 0x340e24 */
    if (CC_NE(fl)) goto L_340E24;
    /* 340E01: movzx cx, byte ptr [esi] */
    SET_LO16(ecx, U8((esi), 0));
    /* 340E05: mov eax, 0x3e8 */
    eax = 0x3E8u;
    /* 340E0A: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340E0C: mov dh, cl */
    SET_HI8(edx, LO8(ecx));
    /* 340E0E: mov dl, ch */
    SET_LO8(edx, HI8(ecx));
    /* 340E10: movzx cx, byte ptr [esi + 1] */
    SET_LO16(ecx, U8((esi + 0x1u), 0));
    /* 340E15: mov word ptr [ebp + 0x14], dx */
    U16((ebp + 0x14u), 0) = (uint16_t)(LO16(edx));
    /* 340E19: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340E1B: mov ah, cl */
    SET_HI8(eax, LO8(ecx));
    /* 340E1D: mov al, ch */
    SET_LO8(eax, HI8(ecx));
    /* 340E1F: mov si, ax */
    SET_LO16(esi, LO16(eax));
    /* 340E22: jmp 0x340e2f */
    goto L_340E2F;
L_340E24: ;
    /* 340E24: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 340E27: mov si, word ptr [esi + 2] */
    SET_LO16(esi, U16((esi + 0x2u), 0));
    /* 340E2B: mov word ptr [ebp + 0x14], ax */
    U16((ebp + 0x14u), 0) = (uint16_t)(LO16(eax));
L_340E2F: ;
    /* 340E2F: cmp word ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x14u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 340E34: mov word ptr [ebp + 0x10], si */
    U16((ebp + 0x10u), 0) = (uint16_t)(LO16(esi));
    /* 340E38: je 0x340ece */
    if (CC_E(fl)) goto L_340ECE;
    /* 340E3E: test si, si */
    (void)lf_logic(&fl, LO16(esi) & LO16(esi), 0xFFFFu, 0x8000u);
    /* 340E41: je 0x340ece */
    if (CC_E(fl)) goto L_340ECE;
    /* 340E47: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 340E4A: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 340E4D: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 340E50: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 340E53: je 0x340e5a */
    if (CC_E(fl)) goto L_340E5A;
    /* 340E55: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 340E58: jne 0x340e9d */
    if (CC_NE(fl)) goto L_340E9D;
L_340E5A: ;
    /* 340E5A: mov ecx, dword ptr [ebp - 0x2c] */
    ecx = U32((ebp + 0xFFFFFFD4u), 0);
    /* 340E5D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340E5F: mov al, byte ptr [ecx - 4] */
    SET_LO8(eax, U8((ecx + 0xFFFFFFFCu), 0));
    /* 340E62: add ecx, -0xc */
    ecx = lf_add(&fl, ecx, 0xFFFFFFF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 340E65: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 340E68: and eax, 0x3c */
    eax = lf_logic(&fl, eax & 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 340E6B: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 340E6E: jb 0x340ece */
    if (CC_B(fl)) goto L_340ECE;
    /* 340E70: mov edx, ebx */
    edx = ebx;
    /* 340E72: sub edx, dword ptr [ebp - 0x20] */
    edx = lf_sub(&fl, edx, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340E75: add edx, 0x14 */
    edx = lf_add(&fl, edx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 340E78: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 340E7A: ja 0x340ece */
    if (CC_A(fl)) goto L_340ECE;
    /* 340E7C: sub eax, 0x14 */
    eax = lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 340E7F: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340E81: sub ebx, dword ptr [ebp - 0x20] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340E84: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 340E86: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340E87: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340E88: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340E89: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340E8C: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 340E8F: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340E92: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340E95: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340E96: call 0x34b20d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0034B20D)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 28;
    /* 340E9B: jmp 0x340ece */
    goto L_340ECE;
L_340E9D: ;
    /* 340E9D: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 340EA0: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 340EA3: shr eax, 7 */
    eax = lf_shr(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 340EA6: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 340EA9: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340EAB: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 340EAE: sub eax, dword ptr [ebp - 0x10] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340EB1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340EB2: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 340EB5: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 340EB7: sub ebx, dword ptr [ebp - 0x20] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340EBA: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 340EBC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340EBD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340EBE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340EBF: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340EC2: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340EC5: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340EC8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340EC9: call 0x34bb42 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0034BB42)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
L_340ECE: ;
    /* 340ECE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_340ECF: ;
    /* 340ECF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 340ED0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_340ED1: ;
    /* 340ED1: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 340ED2: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
