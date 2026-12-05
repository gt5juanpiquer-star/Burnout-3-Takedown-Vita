/* 0x002538A3 — elevado automáticamente de 778 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0025350E(void);
extern void fn_0025692E(void);
extern void fn_002569B7(void);
extern void fn_00256B7C(void);
extern void fn_00256CF2(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002538A3(void)
{
    XB_COV(6859);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(592), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 592 - 4;
    P_U32(esp, 0) = 0;
L_2538A3: ;
    /* 2538A3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2538A4: lea ebp, [esp - 0x74] */
    ebp = (esp + 0xFFFFFF8Cu);
    /* 2538A8: sub esp, 0x154 */
    esp = lf_sub(&fl, esp, 0x154u, 0xFFFFFFFFu, 0x80000000u);
    /* 2538AE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2538AF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2538B0: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 2538B3: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* 2538B9: mov dword ptr [ebp + 0x70], eax */
    U32((ebp + 0x70u), 0) = (uint32_t)(eax);
    /* 2538BC: mov eax, dword ptr [esi + 0xb4] */
    eax = U32((esi + 0xB4u), 0);
    /* 2538C2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2538C4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2538C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2538C7: je 0x2538e6 */
    if (CC_E(fl)) goto L_2538E6;
    /* 2538C9: mov eax, dword ptr [esi + 0x114] */
    eax = U32((esi + 0x114u), 0);
    /* 2538CF: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2538D1: movzx ecx, word ptr [esi + 0x19c] */
    ecx = U16((esi + 0x19Cu), 0);
    /* 2538D8: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 2538DB: mov dword ptr [ebp + 0x68], edx */
    U32((ebp + 0x68u), 0) = (uint32_t)(edx);
    /* 2538DE: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 2538E1: mov dword ptr [ebp + 0x60], edx */
    U32((ebp + 0x60u), 0) = (uint32_t)(edx);
    /* 2538E4: jmp 0x2538fd */
    goto L_2538FD;
L_2538E6: ;
    /* 2538E6: movsx eax, word ptr [esi + 0xd8] */
    eax = SX16(U16((esi + 0xD8u), 0));
    /* 2538ED: mov edx, dword ptr [esi + 0x114] */
    edx = U32((esi + 0x114u), 0);
    /* 2538F3: movzx ecx, word ptr [esi + 0x19e] */
    ecx = U16((esi + 0x19Eu), 0);
    /* 2538FA: mov edi, dword ptr [edx + eax*4] */
    edi = U32((edx + eax * 4), 0);
L_2538FD: ;
    /* 2538FD: mov eax, dword ptr [esi + 0x98] */
    eax = U32((esi + 0x98u), 0);
    /* 253903: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 253905: cmp dword ptr [esi + 0x94], eax */
    (void)lf_sub(&fl, U32((esi + 0x94u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25390B: mov dword ptr [ebp + 0x64], edi */
    U32((ebp + 0x64u), 0) = (uint32_t)(edi);
    /* 25390E: jae 0x25391a */
    if (CC_AE(fl)) goto L_25391A;
    /* 253910: mov eax, 0x80040004 */
    eax = 0x80040004u;
    /* 253915: jmp 0x253ba5 */
    goto L_253BA5;
L_25391A: ;
    /* 25391A: movzx edx, word ptr [esi + 0x10c] */
    edx = U16((esi + 0x10Cu), 0);
    /* 253921: cmp edx, 0xa */
    (void)lf_sub(&fl, edx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 253924: je 0x25393b */
    if (CC_E(fl)) goto L_25393B;
    /* 253926: cmp edx, 0x10 */
    (void)lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 253929: jne 0x2539a4 */
    if (CC_NE(fl)) goto L_2539A4;
    /* 25392B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25392D: cmp word ptr [esi + 0x1a2], bx */
    (void)lf_sub(&fl, U16((esi + 0x1A2u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 253934: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 253937: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253938: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253939: jmp 0x253947 */
    goto L_253947;
L_25393B: ;
    /* 25393B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25393D: cmp word ptr [esi + 0x1a2], bx */
    (void)lf_sub(&fl, U16((esi + 0x1A2u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 253944: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
L_253947: ;
    /* 253947: cmp dword ptr [esi + 0xc0], ebx */
    (void)lf_sub(&fl, U32((esi + 0xC0u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25394D: mov dword ptr [ebp + 0x6c], eax */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(eax);
    /* 253950: jne 0x25396a */
    if (CC_NE(fl)) goto L_25396A;
    /* 253952: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 253954: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 253956: jle 0x25399a */
    if (CC_LE(fl)) goto L_25399A;
    /* 253958: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_25395A: ;
    /* 25395A: fldz  */
    fp[0] = x87_r24(0.0);
    /* 25395C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25395D: fstp dword ptr [ebp + eax*4 + 0x20] */
    U32((ebp + eax * 4 + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 253961: movsx eax, cx */
    eax = SX16(LO16(ecx));
    /* 253964: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 253966: jl 0x25395a */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25395A; }
    /* 253968: jmp 0x25399a */
    goto L_25399A;
L_25396A: ;
    /* 25396A: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25396C: mov dword ptr [ebp + 0x7c], ebx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(ebx);
    /* 25396F: jle 0x25399a */
    if (CC_LE(fl)) goto L_25399A;
    /* 253971: movsx ecx, word ptr [ebp + 0x6c] */
    ecx = SX16(U16((ebp + 0x6Cu), 0));
    /* 253975: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 253978: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_25397A: ;
    /* 25397A: fld dword ptr [esi + eax*4 + 0x118] */
    fp[0] = x87_ld(xb_u2f(U32((esi + eax * 4 + 0x118u), 0)));
    /* 253981: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 253984: lea ebx, [ecx + eax] */
    ebx = (ecx + eax);
    /* 253987: fsub dword ptr [ebx*4 + 0x377098] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebx * 4 + 0x377098u), 0))));
    /* 25398E: fstp dword ptr [ebp + eax*4 + 0x20] */
    U32((ebp + eax * 4 + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 253992: movsx eax, word ptr [ebp + 0x7c] */
    eax = SX16(U16((ebp + 0x7Cu), 0));
    /* 253996: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 253998: jl 0x25397a */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25397A; }
L_25399A: ;
    /* 25399A: cmp edx, 0xa */
    (void)lf_sub(&fl, edx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 25399D: je 0x253a05 */
    if (CC_E(fl)) goto L_253A05;
    /* 25399F: cmp edx, 0x10 */
    (void)lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2539A2: je 0x2539ae */
    if (CC_E(fl)) goto L_2539AE;
L_2539A4: ;
    /* 2539A4: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2539A9: jmp 0x253ba5 */
    goto L_253BA5;
L_2539AE: ;
    /* 2539AE: cmp dword ptr [esi + 0xb4], 0 */
    (void)lf_sub(&fl, U32((esi + 0xB4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2539B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2539B6: je 0x2539f1 */
    if (CC_E(fl)) goto L_2539F1;
    /* 2539B8: lea ebx, [esi + 0x98] */
    ebx = (esi + 0x98u);
    /* 2539BE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2539BF: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2539C2: call 0x2569b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002569B7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2539C7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2539CA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2539CC: jne 0x2539a4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2539A4; }
    /* 2539CE: mov ax, word ptr [esi + 0x1a0] */
    SET_LO16(eax, U16((esi + 0x1A0u), 0));
    /* 2539D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2539D6: lea eax, [ebp - 0xe0] */
    eax = (ebp + 0xFFFFFF20u);
    /* 2539DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2539DD: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 2539E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2539E1: lea eax, [ebp + 0x20] */
    eax = (ebp + 0x20u);
    /* 2539E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2539E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2539E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2539E7: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2539EA: call 0x256cf2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00256CF2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 2539EF: jmp 0x253a4a */
    goto L_253A4A;
L_2539F1: ;
    /* 2539F1: lea eax, [esi + 0x98] */
    eax = (esi + 0x98u);
    /* 2539F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2539F8: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2539FB: call 0x2569b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002569B7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
L_253A00: ;
    /* 253A00: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 253A03: jmp 0x253a4d */
    goto L_253A4D;
L_253A05: ;
    /* 253A05: cmp dword ptr [esi + 0xb4], 0 */
    (void)lf_sub(&fl, U32((esi + 0xB4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 253A0C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253A0D: je 0x253a7f */
    if (CC_E(fl)) goto L_253A7F;
    /* 253A0F: lea ebx, [esi + 0x98] */
    ebx = (esi + 0x98u);
    /* 253A15: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253A16: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253A19: call 0x25692e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0025692E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 253A1E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 253A21: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253A23: jne 0x2539a4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2539A4; }
    /* 253A29: mov ax, word ptr [esi + 0x1a0] */
    SET_LO16(eax, U16((esi + 0x1A0u), 0));
    /* 253A30: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253A31: lea eax, [ebp - 0xe0] */
    eax = (ebp + 0xFFFFFF20u);
    /* 253A37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253A38: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 253A3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253A3C: lea eax, [ebp + 0x20] */
    eax = (ebp + 0x20u);
    /* 253A3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253A40: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253A41: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253A42: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253A45: call 0x256b7c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00256B7C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
L_253A4A: ;
    /* 253A4A: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
L_253A4D: ;
    /* 253A4D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253A4F: jne 0x2539a4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2539A4; }
    /* 253A55: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 253A57: cmp dword ptr [esi + 0xb4], ecx */
    (void)lf_sub(&fl, U32((esi + 0xB4u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 253A5D: je 0x253b35 */
    if (CC_E(fl)) goto L_253B35;
    /* 253A63: cmp word ptr [esi + 0x10c], cx */
    (void)lf_sub(&fl, U16((esi + 0x10Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 253A6A: mov dword ptr [ebp + 0x7c], ecx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 253A6D: jbe 0x253af6 */
    if (CC_BE(fl)) goto L_253AF6;
    /* 253A73: movsx eax, word ptr [ebp + 0x6c] */
    eax = SX16(U16((ebp + 0x6Cu), 0));
    /* 253A77: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 253A7A: mov dword ptr [ebp + 0x6c], eax */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(eax);
    /* 253A7D: jmp 0x253a96 */
    goto L_253A96;
L_253A7F: ;
    /* 253A7F: lea eax, [esi + 0x98] */
    eax = (esi + 0x98u);
    /* 253A85: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253A86: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253A89: call 0x25692e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0025692E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 253A8E: jmp 0x253a00 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_253A00; }
L_253A93: ;
    /* 253A93: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
L_253A96: ;
    /* 253A96: mov ebx, dword ptr [ebp + 0x68] */
    ebx = U32((ebp + 0x68u), 0);
    /* 253A99: lea edx, [eax + ecx] */
    edx = (eax + ecx);
    /* 253A9C: lea edx, [edx*4 + 0x377098] */
    edx = (edx * 4 + 0x377098u);
    /* 253AA3: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 253AA5: mov edi, ecx */
    edi = ecx;
    /* 253AA7: shl edi, 3 */
    edi = lf_shl(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 253AAA: fsub dword ptr [ebp + edi - 0xe0] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + edi + 0xFFFFFF20u), 0))));
    /* 253AB1: mov eax, ecx */
    eax = ecx;
    /* 253AB3: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 253AB6: fadd dword ptr [ebp + eax - 0x60] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ebp + eax + 0xFFFFFFA0u), 0))));
    /* 253ABA: fstp dword ptr [eax + ebx] */
    U32((eax + ebx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 253ABD: movzx ebx, word ptr [esi + 0x10c] */
    ebx = U16((esi + 0x10Cu), 0);
    /* 253AC4: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 253AC6: mov ecx, dword ptr [ebp + 0x60] */
    ecx = U32((ebp + 0x60u), 0);
    /* 253AC9: fld dword ptr [ebp + ebx*4 - 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + ebx * 4 + 0xFFFFFFA0u), 0)));
    /* 253ACD: fadd dword ptr [edx] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx), 0))));
    /* 253ACF: fsub dword ptr [ebp + edi - 0xdc] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + edi + 0xFFFFFF24u), 0))));
    /* 253AD6: mov edi, dword ptr [ebp + 0x64] */
    edi = U32((ebp + 0x64u), 0);
    /* 253AD9: fstp dword ptr [eax + ecx] */
    U32((eax + ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 253ADC: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 253ADE: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 253AE0: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 253AE3: fadd dword ptr [edx] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx), 0))));
    /* 253AE5: movsx ecx, word ptr [ebp + 0x7c] */
    ecx = SX16(U16((ebp + 0x7Cu), 0));
    /* 253AE9: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 253AEB: movzx eax, word ptr [esi + 0x10c] */
    eax = U16((esi + 0x10Cu), 0);
    /* 253AF2: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253AF4: jl 0x253a93 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_253A93; }
L_253AF6: ;
    /* 253AF6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253AF8: mov ax, word ptr [esi + 0x10c] */
    SET_LO16(eax, U16((esi + 0x10Cu), 0));
    /* 253AFF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253B00: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253B02: push dword ptr [ebp + 0x68] */
    { uint32_t lf_v = U32((ebp + 0x68u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253B05: call 0x25350e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0025350E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 253B0A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253B0C: mov ax, word ptr [esi + 0x10c] */
    SET_LO16(eax, U16((esi + 0x10Cu), 0));
    /* 253B13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253B14: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253B16: push dword ptr [ebp + 0x60] */
    { uint32_t lf_v = U32((ebp + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253B19: call 0x25350e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0025350E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 253B1E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253B20: mov ax, word ptr [esi + 0x10c] */
    SET_LO16(eax, U16((esi + 0x10Cu), 0));
    /* 253B27: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253B28: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253B2A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253B2B: call 0x25350e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0025350E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 253B30: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 253B33: jmp 0x253b7d */
    goto L_253B7D;
L_253B35: ;
    /* 253B35: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253B37: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 253B39: cmp word ptr [esi + 0x10c], ax */
    (void)lf_sub(&fl, U16((esi + 0x10Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 253B40: jbe 0x253b68 */
    if (CC_BE(fl)) goto L_253B68;
    /* 253B42: movsx edx, word ptr [ebp + 0x6c] */
    edx = SX16(U16((ebp + 0x6Cu), 0));
    /* 253B46: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_253B49: ;
    /* 253B49: lea ecx, [edi + eax*4] */
    ecx = (edi + eax * 4);
    /* 253B4C: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 253B4E: fld dword ptr [eax*4 + 0x377098] */
    fp[0] = x87_ld(xb_u2f(U32((eax * 4 + 0x377098u), 0)));
    /* 253B55: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253B56: fadd dword ptr [ecx] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 253B58: movsx eax, bx */
    eax = SX16(LO16(ebx));
    /* 253B5B: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 253B5D: movzx ecx, word ptr [esi + 0x10c] */
    ecx = U16((esi + 0x10Cu), 0);
    /* 253B64: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 253B66: jl 0x253b49 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_253B49; }
L_253B68: ;
    /* 253B68: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253B6A: mov ax, word ptr [esi + 0x10c] */
    SET_LO16(eax, U16((esi + 0x10Cu), 0));
    /* 253B71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253B72: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253B74: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253B75: call 0x25350e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0025350E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 253B7A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_253B7D: ;
    /* 253B7D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253B7F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 253B81: cmp word ptr [esi + 0x10c], ax */
    (void)lf_sub(&fl, U16((esi + 0x10Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 253B88: jbe 0x253ba3 */
    if (CC_BE(fl)) goto L_253BA3;
L_253B8A: ;
    /* 253B8A: fld dword ptr [edi + eax*4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + eax * 4), 0)));
    /* 253B8D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253B8E: fstp dword ptr [esi + eax*4 + 0x118] */
    U32((esi + eax * 4 + 0x118u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 253B95: movzx edx, word ptr [esi + 0x10c] */
    edx = U16((esi + 0x10Cu), 0);
    /* 253B9C: movsx eax, cx */
    eax = SX16(LO16(ecx));
    /* 253B9F: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 253BA1: jl 0x253b8a */
    if (CC_L(fl)) { XB_PUNTO(); goto L_253B8A; }
L_253BA3: ;
    /* 253BA3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_253BA5: ;
    /* 253BA5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 253BA6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 253BA7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 253BA8: add ebp, 0x74 */
    ebp = lf_add(&fl, ebp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 253BAB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 253BAC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
