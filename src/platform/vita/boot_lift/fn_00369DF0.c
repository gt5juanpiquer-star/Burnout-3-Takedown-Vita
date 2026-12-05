/* 0x00369DF0 — elevado automáticamente de 443 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0036952A(void);
extern void fn_00369639(void);
extern void fn_00369770(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00369DF0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8784);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_369DF0: ;
    /* 369DF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369DF1: mov ebp, esp */
    ebp = esp;
    /* 369DF3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369DF4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369DF5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369DF6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369DF7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369DF8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 369DFA: mov byte ptr [ebp - 4], 2 */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(0x2u);
    /* 369DFE: mov bl, 0x1f */
    SET_LO8(ebx, 0x1Fu);
    /* 369E00: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 369E06: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 369E09: cmp ecx, 0x362ff4 */
    (void)lf_sub(&fl, ecx, 0x362FF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 369E0F: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 369E12: mov byte ptr [ebp - 8], al */
    U8((ebp + 0xFFFFFFF8u), 0) = (uint8_t)(LO8(eax));
    /* 369E15: mov eax, 0x36300c */
    eax = 0x36300Cu;
    /* 369E1A: je 0x369e3e */
    if (CC_E(fl)) goto L_369E3E;
    /* 369E1C: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 369E1E: je 0x369e3e */
    if (CC_E(fl)) goto L_369E3E;
    /* 369E20: cmp ecx, 0x363000 */
    (void)lf_sub(&fl, ecx, 0x363000u, 0xFFFFFFFFu, 0x80000000u);
    /* 369E26: jne 0x369e7b */
    if (CC_NE(fl)) goto L_369E7B;
    /* 369E28: cmp word ptr [0x362fc8], si */
    (void)lf_sub(&fl, U16(0x00362FC8u, 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 369E2F: je 0x369e48 */
    if (CC_E(fl)) goto L_369E48;
    /* 369E31: mov esi, edi */
    esi = edi;
    /* 369E33: imul esi, esi, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 369E36: add esi, 0x41d598 */
    esi = lf_add(&fl, esi, 0x41D598u, 0xFFFFFFFFu, 0x80000000u);
    /* 369E3C: jmp 0x369e7b */
    goto L_369E7B;
L_369E3E: ;
    /* 369E3E: cmp word ptr [0x362fcc], 0 */
    (void)lf_sub(&fl, U16(0x00362FCCu, 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 369E46: jne 0x369e52 */
    if (CC_NE(fl)) goto L_369E52;
L_369E48: ;
    /* 369E48: mov esi, 0x8007000e */
    esi = 0x8007000Eu;
    /* 369E4D: jmp 0x369f02 */
    goto L_369F02;
L_369E52: ;
    /* 369E52: mov esi, edi */
    esi = edi;
    /* 369E54: imul esi, esi, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 369E57: add esi, 0x41d528 */
    esi = lf_add(&fl, esi, 0x41D528u, 0xFFFFFFFFu, 0x80000000u);
    /* 369E5D: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 369E5F: jne 0x369e75 */
    if (CC_NE(fl)) goto L_369E75;
    /* 369E61: test byte ptr [esi + 0xb], 0x80 */
    (void)lf_logic(&fl, U8((esi + 0xBu), 0) & 0x80u, 0xFFu, 0x80u);
    /* 369E65: jne 0x369e71 */
    if (CC_NE(fl)) goto L_369E71;
L_369E67: ;
    /* 369E67: mov esi, 0x8007048f */
    esi = 0x8007048Fu;
    /* 369E6C: jmp 0x369f02 */
    goto L_369F02;
L_369E71: ;
    /* 369E71: mov bl, 0xb5 */
    SET_LO8(ebx, 0xB5u);
    /* 369E73: jmp 0x369e7b */
    goto L_369E7B;
L_369E75: ;
    /* 369E75: test byte ptr [esi + 0xb], 0x80 */
    (void)lf_logic(&fl, U8((esi + 0xBu), 0) & 0x80u, 0xFFu, 0x80u);
    /* 369E79: jne 0x369e67 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_369E67; }
L_369E7B: ;
    /* 369E7B: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 369E7E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 369E80: je 0x369eb2 */
    if (CC_E(fl)) goto L_369EB2;
    /* 369E82: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 369E85: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 369E87: mov byte ptr [ebp - 4], cl */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(ecx));
L_369E8A: ;
    /* 369E8A: movzx edx, cl */
    edx = LO8(ecx);
    /* 369E8D: movzx edx, word ptr [edx*4 + 0x362fd4] */
    edx = U16((edx * 4 + 0x362FD4u), 0);
    /* 369E95: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 369E97: je 0x369ea5 */
    if (CC_E(fl)) goto L_369EA5;
    /* 369E99: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 369E9B: cmp cl, 8 */
    (void)lf_sub(&fl, LO8(ecx), 0x8u, 0xFFu, 0x80u);
    /* 369E9E: mov byte ptr [ebp - 4], cl */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(ecx));
    /* 369EA1: jb 0x369e8a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_369E8A; }
    /* 369EA3: jmp 0x369eb2 */
    goto L_369EB2;
L_369EA5: ;
    /* 369EA5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 369EA7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 369EA8: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 369EAA: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 369EAC: jne 0x369eb2 */
    if (CC_NE(fl)) goto L_369EB2;
    /* 369EAE: mov byte ptr [ebp - 4], 8 */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(0x8u);
L_369EB2: ;
    /* 369EB2: mov al, byte ptr [esi + 0xb] */
    SET_LO8(eax, U8((esi + 0xBu), 0));
    /* 369EB5: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 369EB7: je 0x369ec5 */
    if (CC_E(fl)) goto L_369EC5;
    /* 369EB9: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 369EBB: mov ebx, 0x80070020 */
    ebx = 0x80070020u;
    /* 369EC0: jmp 0x369f94 */
    goto L_369F94;
L_369EC5: ;
    /* 369EC5: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 369EC7: je 0x369f73 */
    if (CC_E(fl)) goto L_369F73;
    /* 369ECD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 369ECF: jns 0x369ee0 */
    if (CC_NS(fl)) goto L_369EE0;
    /* 369ED1: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369ED4: mov ecx, esi */
    ecx = esi;
    /* 369ED6: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369ED9: call 0x36952a */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0036952A)(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 369EDE: jmp 0x369f41 */
    goto L_369F41;
L_369EE0: ;
    /* 369EE0: mov al, byte ptr [edi + 0x41d524] */
    SET_LO8(eax, U8((edi + 0x41D524u), 0));
    /* 369EE6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 369EE8: je 0x369f12 */
    if (CC_E(fl)) goto L_369F12;
    /* 369EEA: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 369EEC: mov byte ptr [edi + 0x41d524], al */
    U8((edi + 0x41D524u), 0) = (uint8_t)(LO8(eax));
    /* 369EF2: mov al, byte ptr [edi + 0x41d520] */
    SET_LO8(eax, U8((edi + 0x41D520u), 0));
    /* 369EF8: cmp al, byte ptr [ebp - 4] */
    (void)lf_sub(&fl, LO8(eax), U8((ebp + 0xFFFFFFFCu), 0), 0xFFu, 0x80u);
    /* 369EFB: je 0x369f47 */
    if (CC_E(fl)) goto L_369F47;
    /* 369EFD: mov esi, 0x80070057 */
    esi = 0x80070057u;
L_369F02: ;
    /* 369F02: mov cl, byte ptr [ebp - 8] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFF8u), 0));
    /* 369F05: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 369F0B: mov eax, esi */
    eax = esi;
    /* 369F0D: jmp 0x369fa4 */
    goto L_369FA4;
L_369F12: ;
    /* 369F12: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369F15: mov al, byte ptr [ebp - 4] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFCu), 0));
    /* 369F18: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369F1B: mov ecx, esi */
    ecx = esi;
    /* 369F1D: mov byte ptr [edi + 0x41d524], 1 */
    U8((edi + 0x41D524u), 0) = (uint8_t)(0x1u);
    /* 369F24: mov byte ptr [edi + 0x41d520], al */
    U8((edi + 0x41D520u), 0) = (uint8_t)(LO8(eax));
    /* 369F2A: call 0x36952a */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0036952A)(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 369F2F: mov ebx, eax */
    ebx = eax;
    /* 369F31: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 369F33: jl 0x369f69 */
    if (CC_L(fl)) goto L_369F69;
    /* 369F35: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369F38: mov ecx, esi */
    ecx = esi;
    /* 369F3A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 369F3C: call 0x369639 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00369639)(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
L_369F41: ;
    /* 369F41: mov ebx, eax */
    ebx = eax;
    /* 369F43: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 369F45: jl 0x369f69 */
    if (CC_L(fl)) goto L_369F69;
L_369F47: ;
    /* 369F47: movzx eax, byte ptr [ebp - 4] */
    eax = U8((ebp + 0xFFFFFFFCu), 0);
    /* 369F4B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369F4C: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369F4F: mov ecx, esi */
    ecx = esi;
    /* 369F51: call 0x369770 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00369770)(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 369F56: mov ebx, eax */
    ebx = eax;
    /* 369F58: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 369F5A: jl 0x369f69 */
    if (CC_L(fl)) goto L_369F69;
    /* 369F5C: or byte ptr [esi + 0xb], 0x22 */
    U8((esi + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xBu), 0) | 0x22u, 0xFFu, 0x80u));
    /* 369F60: mov dword ptr [esi + 0xc], 1 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x1u);
    /* 369F67: jmp 0x369f7a */
    goto L_369F7A;
L_369F69: ;
    /* 369F69: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 369F6B: dec byte ptr [edi + 0x41d524] */
    { uint32_t lf_c = fl.cf;
      U8((edi + 0x41D524u), 0) = (uint8_t)(lf_dec(&fl, U8((edi + 0x41D524u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 369F71: jmp 0x369f7a */
    goto L_369F7A;
L_369F73: ;
    /* 369F73: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 369F75: mov ebx, 0x8007048f */
    ebx = 0x8007048Fu;
L_369F7A: ;
    /* 369F7A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 369F7C: je 0x369f94 */
    if (CC_E(fl)) goto L_369F94;
    /* 369F7E: test byte ptr [esi + 0xb], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0xBu), 0) & 0x10u, 0xFFu, 0x80u);
    /* 369F82: je 0x369f8d */
    if (CC_E(fl)) goto L_369F8D;
    /* 369F84: dec word ptr [0x362fcc] */
    { uint32_t lf_c = fl.cf;
      U16(0x00362FCCu, 0) = (uint16_t)(lf_dec(&fl, U16(0x00362FCCu, 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 369F8B: jmp 0x369f94 */
    goto L_369F94;
L_369F8D: ;
    /* 369F8D: dec word ptr [0x362fc8] */
    { uint32_t lf_c = fl.cf;
      U16(0x00362FC8u, 0) = (uint16_t)(lf_dec(&fl, U16(0x00362FC8u, 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_369F94: ;
    /* 369F94: mov cl, byte ptr [ebp - 8] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFF8u), 0));
    /* 369F97: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 369F9D: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 369FA0: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 369FA2: mov eax, ebx */
    eax = ebx;
L_369FA4: ;
    /* 369FA4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 369FA5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 369FA6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 369FA7: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 369FA8: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
