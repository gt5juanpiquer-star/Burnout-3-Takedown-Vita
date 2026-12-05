/* 0x002FAB45 — elevado automáticamente de 596 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002FAB45(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7282);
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FAB45: ;
    /* 2FAB45: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAB46: mov ebp, esp */
    ebp = esp;
    /* 2FAB48: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAB4B: and dword ptr [ebp - 0x24], 0 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFDCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FAB4F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAB50: mov ebx, dword ptr [ecx + 0x70] */
    ebx = U32((ecx + 0x70u), 0);
    /* 2FAB53: cmp dword ptr [ebx + 0xb8], 0 */
    (void)lf_sub(&fl, U32((ebx + 0xB8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAB5A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAB5B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAB5C: mov dword ptr [ebp - 0x2c], ecx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ecx);
    /* 2FAB5F: je 0x2fac31 */
    if (CC_E(fl)) goto L_2FAC31;
    /* 2FAB65: test byte ptr [ebx + 0xb], 1 */
    (void)lf_logic(&fl, U8((ebx + 0xBu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FAB69: je 0x2fac31 */
    if (CC_E(fl)) goto L_2FAC31;
    /* 2FAB6F: mov eax, ebx */
    eax = ebx;
    /* 2FAB71: mov eax, dword ptr [eax + 0xb8] */
    eax = U32((eax + 0xB8u), 0);
    /* 2FAB77: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 2FAB7A: add edi, dword ptr [eax + 4] */
    edi = lf_add(&fl, edi, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FAB7D: mov eax, 0xffffd8f0 */
    eax = 0xFFFFD8F0u;
    /* 2FAB82: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAB84: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 2FAB87: jge 0x2fab8d */
    if (CC_GE(fl)) goto L_2FAB8D;
    /* 2FAB89: mov edi, eax */
    edi = eax;
    /* 2FAB8B: jmp 0x2fab93 */
    goto L_2FAB93;
L_2FAB8D: ;
    /* 2FAB8D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAB8F: jle 0x2fab96 */
    if (CC_LE(fl)) goto L_2FAB96;
    /* 2FAB91: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_2FAB93: ;
    /* 2FAB93: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
L_2FAB96: ;
    /* 2FAB96: mov edx, dword ptr [ecx + 0x70] */
    edx = U32((ecx + 0x70u), 0);
    /* 2FAB99: mov edx, dword ptr [edx + 0xb8] */
    edx = U32((edx + 0xB8u), 0);
    /* 2FAB9F: mov esi, dword ptr [edx + 0x1c] */
    esi = U32((edx + 0x1Cu), 0);
    /* 2FABA2: add esi, dword ptr [edx + 0x14] */
    esi = lf_add(&fl, esi, U32((edx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FABA5: add esi, dword ptr [edx + 0xc] */
    esi = lf_add(&fl, esi, U32((edx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FABA8: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FABAA: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FABAC: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 2FABAF: jge 0x2fabb6 */
    if (CC_GE(fl)) goto L_2FABB6;
    /* 2FABB1: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2FABB4: jmp 0x2fabbe */
    goto L_2FABBE;
L_2FABB6: ;
    /* 2FABB6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FABB8: jle 0x2fabbe */
    if (CC_LE(fl)) goto L_2FABBE;
    /* 2FABBA: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2FABBE: ;
    /* 2FABBE: mov edx, dword ptr [ecx + 0x70] */
    edx = U32((ecx + 0x70u), 0);
    /* 2FABC1: mov esi, dword ptr [edx + 0xb8] */
    esi = U32((edx + 0xB8u), 0);
    /* 2FABC7: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 2FABCA: add edx, dword ptr [esi + 0x10] */
    edx = lf_add(&fl, edx, U32((esi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FABCD: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FABCF: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FABD1: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 2FABD4: jge 0x2fabdb */
    if (CC_GE(fl)) goto L_2FABDB;
    /* 2FABD6: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2FABD9: jmp 0x2fabe3 */
    goto L_2FABE3;
L_2FABDB: ;
    /* 2FABDB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FABDD: jle 0x2fabe3 */
    if (CC_LE(fl)) goto L_2FABE3;
    /* 2FABDF: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2FABE3: ;
    /* 2FABE3: mov edx, dword ptr [ecx + 0x70] */
    edx = U32((ecx + 0x70u), 0);
    /* 2FABE6: mov edx, dword ptr [edx + 0xb8] */
    edx = U32((edx + 0xB8u), 0);
    /* 2FABEC: mov esi, dword ptr [edx + 0x1c] */
    esi = U32((edx + 0x1Cu), 0);
    /* 2FABEF: add esi, dword ptr [edx + 0x18] */
    esi = lf_add(&fl, esi, U32((edx + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FABF2: add esi, dword ptr [edx + 0xc] */
    esi = lf_add(&fl, esi, U32((edx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FABF5: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FABF7: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FABF9: mov dword ptr [ebp - 0x14], esi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(esi);
    /* 2FABFC: jge 0x2fac03 */
    if (CC_GE(fl)) goto L_2FAC03;
    /* 2FABFE: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 2FAC01: jmp 0x2fac0b */
    goto L_2FAC0B;
L_2FAC03: ;
    /* 2FAC03: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAC05: jle 0x2fac0b */
    if (CC_LE(fl)) goto L_2FAC0B;
    /* 2FAC07: and dword ptr [ebp - 0x14], 0 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFECu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2FAC0B: ;
    /* 2FAC0B: mov edx, dword ptr [ebx + 0xb8] */
    edx = U32((ebx + 0xB8u), 0);
    /* 2FAC11: mov edx, dword ptr [edx + 0x20] */
    edx = U32((edx + 0x20u), 0);
    /* 2FAC14: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAC16: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAC18: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 2FAC1B: jge 0x2fac22 */
    if (CC_GE(fl)) goto L_2FAC22;
    /* 2FAC1D: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2FAC20: jmp 0x2fac2a */
    goto L_2FAC2A;
L_2FAC22: ;
    /* 2FAC22: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAC24: jle 0x2fac2a */
    if (CC_LE(fl)) goto L_2FAC2A;
    /* 2FAC26: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2FAC2A: ;
    /* 2FAC2A: mov dword ptr [ebp - 0x24], 1 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(0x1u);
L_2FAC31: ;
    /* 2FAC31: movzx edi, byte ptr [ecx + 0x64] */
    edi = U8((ecx + 0x64u), 0);
    /* 2FAC35: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 2FAC38: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAC3A: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2FAC3C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAC3E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAC40: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 2FAC43: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 2FAC46: jbe 0x2fad89 */
    if (CC_BE(fl)) goto L_2FAD89;
    /* 2FAC4C: mov edi, 0xfff */
    edi = 0xFFFu;
L_2FAC51: ;
    /* 2FAC51: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAC53: mov eax, esi */
    eax = esi;
    /* 2FAC55: imul eax, dword ptr [ebp - 0x20] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0xFFFFFFE0u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2FAC59: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 2FAC5C: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* 2FAC5F: jmp 0x2fac64 */
    goto L_2FAC64;
L_2FAC61: ;
    /* 2FAC61: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
L_2FAC64: ;
    /* 2FAC64: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAC66: jb 0x2fad90 */
    if (CC_B(fl)) goto L_2FAD90;
    /* 2FAC6C: lea eax, [esi + 1] */
    eax = (esi + 0x1u);
    /* 2FAC6F: imul eax, dword ptr [ebp - 0x20] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0xFFFFFFE0u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2FAC73: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAC75: jae 0x2fad90 */
    if (CC_AE(fl)) goto L_2FAD90;
    /* 2FAC7B: mov edx, dword ptr [ecx + 0x70] */
    edx = U32((ecx + 0x70u), 0);
    /* 2FAC7E: movzx eax, byte ptr [edx + ebx + 0x28] */
    eax = U8((edx + ebx + 0x28u), 0);
    /* 2FAC83: mov eax, dword ptr [edx + eax*4 + 0x30] */
    eax = U32((edx + eax * 4 + 0x30u), 0);
    /* 2FAC87: add eax, dword ptr [edx + 0x1c] */
    eax = lf_add(&fl, eax, U32((edx + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FAC8A: lea esi, [ebp + ebx*4 - 0x4c] */
    esi = (ebp + ebx * 4 + 0xFFFFFFB4u);
    /* 2FAC8E: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAC90: cmp dword ptr [ebp - 0x24], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFDCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAC94: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 2FAC96: je 0x2facce */
    if (CC_E(fl)) goto L_2FACCE;
    /* 2FAC98: mov bl, byte ptr [ebx + edx + 0x28] */
    SET_LO8(ebx, U8((ebx + edx + 0x28u), 0));
    /* 2FAC9C: cmp bl, 2 */
    (void)lf_sub(&fl, LO8(ebx), 0x2u, 0xFFu, 0x80u);
    /* 2FAC9F: je 0x2facc9 */
    if (CC_E(fl)) goto L_2FACC9;
    /* 2FACA1: cmp bl, 5 */
    (void)lf_sub(&fl, LO8(ebx), 0x5u, 0xFFu, 0x80u);
    /* 2FACA4: jbe 0x2facc4 */
    if (CC_BE(fl)) goto L_2FACC4;
    /* 2FACA6: cmp bl, 7 */
    (void)lf_sub(&fl, LO8(ebx), 0x7u, 0xFFu, 0x80u);
    /* 2FACA9: jbe 0x2facbf */
    if (CC_BE(fl)) goto L_2FACBF;
    /* 2FACAB: cmp bl, 9 */
    (void)lf_sub(&fl, LO8(ebx), 0x9u, 0xFFu, 0x80u);
    /* 2FACAE: jbe 0x2facba */
    if (CC_BE(fl)) goto L_2FACBA;
    /* 2FACB0: cmp bl, 0xa */
    (void)lf_sub(&fl, LO8(ebx), 0xAu, 0xFFu, 0x80u);
    /* 2FACB3: jne 0x2facc4 */
    if (CC_NE(fl)) goto L_2FACC4;
    /* 2FACB5: sub eax, dword ptr [ebp - 4] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FACB8: jmp 0x2faccc */
    goto L_2FACCC;
L_2FACBA: ;
    /* 2FACBA: sub eax, dword ptr [ebp - 8] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FACBD: jmp 0x2faccc */
    goto L_2FACCC;
L_2FACBF: ;
    /* 2FACBF: sub eax, dword ptr [ebp - 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FACC2: jmp 0x2faccc */
    goto L_2FACCC;
L_2FACC4: ;
    /* 2FACC4: sub eax, dword ptr [ebp - 0x10] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FACC7: jmp 0x2faccc */
    goto L_2FACCC;
L_2FACC9: ;
    /* 2FACC9: sub eax, dword ptr [ebp - 0x14] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u);
L_2FACCC: ;
    /* 2FACCC: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_2FACCE: ;
    /* 2FACCE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FACD0: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 2FACD2: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FACD5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FACD7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FACD8: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2FACDA: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2FACDD: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FACDF: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 2FACE1: jbe 0x2face5 */
    if (CC_BE(fl)) goto L_2FACE5;
    /* 2FACE3: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
L_2FACE5: ;
    /* 2FACE5: mov esi, dword ptr [ebp - 0x1c] */
    esi = U32((ebp + 0xFFFFFFE4u), 0);
L_2FACE8: ;
    /* 2FACE8: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FACE9: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FACEC: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 2FACEF: jb 0x2fac61 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FAC61; }
    /* 2FACF5: mov eax, dword ptr [ebp - 0x30] */
    eax = U32((ebp + 0xFFFFFFD0u), 0);
    /* 2FACF8: mov edx, dword ptr [ebp - 0x48] */
    edx = U32((ebp + 0xFFFFFFB8u), 0);
    /* 2FACFB: mov ecx, eax */
    ecx = eax;
    /* 2FACFD: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD00: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD03: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD05: mov edx, dword ptr [ebp - 0x4c] */
    edx = U32((ebp + 0xFFFFFFB4u), 0);
    /* 2FAD08: shl ecx, 0xc */
    ecx = lf_shl(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD0B: and edx, edi */
    edx = lf_logic(&fl, edx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD0D: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD0F: mov edx, dword ptr [ebp - 0x34] */
    edx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 2FAD12: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD15: mov ebx, edx */
    ebx = edx;
    /* 2FAD17: and ebx, 0xf */
    ebx = lf_logic(&fl, ebx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD1A: or ecx, ebx */
    ecx = lf_logic(&fl, ecx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD1C: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2FAD1F: mov dword ptr [ebx + esi*4], ecx */
    U32((ebx + esi * 4), 0) = (uint32_t)(ecx);
    /* 2FAD22: mov ecx, dword ptr [ebp - 0x40] */
    ecx = U32((ebp + 0xFFFFFFC0u), 0);
    /* 2FAD25: mov ebx, eax */
    ebx = eax;
    /* 2FAD27: and ebx, 0xf0 */
    ebx = lf_logic(&fl, ebx & 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD2D: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD30: or ebx, ecx */
    ebx = lf_logic(&fl, ebx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD32: mov ecx, dword ptr [ebp - 0x44] */
    ecx = U32((ebp + 0xFFFFFFBCu), 0);
    /* 2FAD35: shl ebx, 8 */
    ebx = lf_shl(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD38: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD3A: or ebx, ecx */
    ebx = lf_logic(&fl, ebx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD3C: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD3F: mov ecx, edx */
    ecx = edx;
    /* 2FAD41: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD44: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD47: or ebx, ecx */
    ebx = lf_logic(&fl, ebx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD49: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2FAD4C: mov dword ptr [ecx + esi*4 + 0xc], ebx */
    U32((ecx + esi * 4 + 0xCu), 0) = (uint32_t)(ebx);
    /* 2FAD50: mov ebx, dword ptr [ebp - 0x38] */
    ebx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 2FAD53: and eax, 0xf00 */
    eax = lf_logic(&fl, eax & 0xF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD58: shl ebx, 0xc */
    ebx = lf_shl(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD5B: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD5D: mov ebx, dword ptr [ebp - 0x3c] */
    ebx = U32((ebp + 0xFFFFFFC4u), 0);
    /* 2FAD60: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD63: and ebx, edi */
    ebx = lf_logic(&fl, ebx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD65: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD67: shr edx, 8 */
    edx = lf_shr(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD6A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD6D: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD70: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD72: mov dword ptr [ecx + esi*4 + 0x18], eax */
    U32((ecx + esi * 4 + 0x18u), 0) = (uint32_t)(eax);
    /* 2FAD76: mov ecx, dword ptr [ebp - 0x2c] */
    ecx = U32((ebp + 0xFFFFFFD4u), 0);
    /* 2FAD79: movzx eax, byte ptr [ecx + 0x64] */
    eax = U8((ecx + 0x64u), 0);
    /* 2FAD7D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FAD7E: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAD80: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 2FAD83: jb 0x2fac51 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FAC51; }
L_2FAD89: ;
    /* 2FAD89: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FAD8A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FAD8B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FAD8C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FAD8D: ret 4 */
    goto Lret;
L_2FAD90: ;
    /* 2FAD90: mov dword ptr [ebp + ebx*4 - 0x4c], edi */
    U32((ebp + ebx * 4 + 0xFFFFFFB4u), 0) = (uint32_t)(edi);
    /* 2FAD94: jmp 0x2face8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2FACE8; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
