/* 0x00342A09 — elevado automáticamente de 992 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D73E4(void);
extern void fn_00341A80(void);
extern void fn_00341F6D(void);
extern void fn_00342106(void);
extern void fn_003421A1(void);
extern void fn_00342238(void);
extern void fn_003492A5(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00342A09(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(8269);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 40;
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
L_342A09: ;
    /* 342A09: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342A0A: mov ebp, esp */
    ebp = esp;
    /* 342A0C: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 342A0F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342A10: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342A13: mov ebx, ecx */
    ebx = ecx;
    /* 342A15: call 0x341f6d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00341F6D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 342A1A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342A1C: jl 0x342de4 */
    if (CC_L(fl)) goto L_342DE4;
    /* 342A22: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342A23: lea esi, [ebx + 0x250] */
    esi = (ebx + 0x250u);
    /* 342A29: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342A2A: mov dword ptr [esi], 0x3428ee */
    U32((esi), 0) = (uint32_t)(0x3428EEu);
    /* 342A30: mov eax, dword ptr fs:[0x20] */
    eax = U32(0x00002020u, 0);
    /* 342A36: mov eax, dword ptr [eax + 0x24c] */
    eax = U32((eax + 0x24Cu), 0);
    /* 342A3C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342A3E: mov dword ptr [ebx + 0x260], eax */
    U32((ebx + 0x260u), 0) = (uint32_t)(eax);
    /* 342A44: je 0x342acf */
    if (CC_E(fl)) goto L_342ACF;
    /* 342A4A: cmp dword ptr [eax + 4], 0x58424436 */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), 0x58424436u, 0xFFFFFFFFu, 0x80000000u);
    /* 342A51: je 0x342a5d */
    if (CC_E(fl)) goto L_342A5D;
    /* 342A53: mov eax, 0x8007277b */
    eax = 0x8007277Bu;
    /* 342A58: jmp 0x342de2 */
    goto L_342DE2;
L_342A5D: ;
    /* 342A5D: mov edi, dword ptr [0x36bc74] */
    edi = U32(0x0036BC74u, 0);
    /* 342A63: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 342A65: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342A66: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, edi)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 342A68: mov ecx, dword ptr [ebx + 0x260] */
    ecx = U32((ebx + 0x260u), 0);
    /* 342A6E: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 342A72: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 342A74: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 342A77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342A78: lea eax, [ebx + 0x1e6] */
    eax = (ebx + 0x1E6u);
    /* 342A7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342A7F: movzx eax, byte ptr [ebx + 0x10] */
    eax = U8((ebx + 0x10u), 0);
    /* 342A83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342A84: movzx eax, byte ptr [ebx + 7] */
    eax = U8((ebx + 0x7u), 0);
    /* 342A88: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342A89: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 342A8C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342A8E: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 342A91: jge 0x342aa0 */
    if (CC_GE(fl)) goto L_342AA0;
    /* 342A93: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 342A95: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342A96: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, edi)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 342A98: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 342A9B: jmp 0x342de2 */
    goto L_342DE2;
L_342AA0: ;
    /* 342AA0: lea edi, [ebx + 0x1e0] */
    edi = (ebx + 0x1E0u);
    /* 342AA6: lea esi, [ebx + 0x1e6] */
    esi = (ebx + 0x1E6u);
    /* 342AAC: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 342AAD: push 0xc00 */
    esp -= 4;
    P_U32(esp, 0) = 0xC00u;
    /* 342AB2: mov ecx, ebx */
    ecx = ebx;
    /* 342AB4: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 342AB6: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 342ABB: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 342ABF: je 0x342de0 */
    if (CC_E(fl)) goto L_342DE0;
    /* 342AC5: push 0x80000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000000u;
    /* 342ACA: jmp 0x342dd9 */
    goto L_342DD9;
L_342ACF: ;
    /* 342ACF: mov edi, 0x400 */
    edi = 0x400u;
    /* 342AD4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342AD5: mov ecx, ebx */
    ecx = ebx;
    /* 342AD7: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 342ADC: lea esi, [ebx + 0x20c] */
    esi = (ebx + 0x20Cu);
    /* 342AE2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342AE3: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 342AE5: call dword ptr [0x36bccc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCCCu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 342AEB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342AEC: mov dword ptr [ebx + 0x208], eax */
    U32((ebx + 0x208u), 0) = (uint32_t)(eax);
    /* 342AF2: push 0x3429fd */
    esp -= 4;
    P_U32(esp, 0) = 0x3429FDu;
    /* 342AF7: lea eax, [ebx + 0x1ec] */
    eax = (ebx + 0x1ECu);
    /* 342AFD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342AFE: call dword ptr [0x36bc90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 342B04: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342B06: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 342B08: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 342B0A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 342B0C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342B0D: push dword ptr [ebx + 0x208] */
    { uint32_t lf_v = U32((ebx + 0x208u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342B13: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342B14: push 0x342351 */
    esp -= 4;
    P_U32(esp, 0) = 0x342351u;
    /* 342B19: push 0x41d068 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D068u;
    /* 342B1E: call dword ptr [0x36bcd8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn7, U32(0x0036BCD8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 342B24: mov ecx, ebx */
    ecx = ebx;
    /* 342B26: call 0x3421a1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003421A1)();
    /* 342B2B: movzx eax, byte ptr [ebx + 7] */
    eax = U8((ebx + 0x7u), 0);
    /* 342B2F: mov ecx, 0x100 */
    ecx = 0x100u;
    /* 342B34: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 342B36: mov dword ptr [ebx + 0x240], eax */
    U32((ebx + 0x240u), 0) = (uint32_t)(eax);
    /* 342B3C: jbe 0x342b44 */
    if (CC_BE(fl)) goto L_342B44;
    /* 342B3E: mov dword ptr [ebx + 0x240], ecx */
    U32((ebx + 0x240u), 0) = (uint32_t)(ecx);
L_342B44: ;
    /* 342B44: movzx eax, byte ptr [ebx + 0x10] */
    eax = U8((ebx + 0x10u), 0);
    /* 342B48: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 342B49: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 342B4B: mov dword ptr [ebx + 0x224], eax */
    U32((ebx + 0x224u), 0) = (uint32_t)(eax);
    /* 342B51: jbe 0x342b59 */
    if (CC_BE(fl)) goto L_342B59;
    /* 342B53: mov dword ptr [ebx + 0x224], ecx */
    U32((ebx + 0x224u), 0) = (uint32_t)(ecx);
L_342B59: ;
    /* 342B59: mov eax, dword ptr [ebx + 0x240] */
    eax = U32((ebx + 0x240u), 0);
    /* 342B5F: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 342B61: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 342B63: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 342B64: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 342B66: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 342B67: shl eax, 0xb */
    eax = lf_shl(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 342B6A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 342B6C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342B6D: call dword ptr [0x36bbb4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BBB4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 342B73: mov esi, eax */
    esi = eax;
    /* 342B75: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 342B77: jne 0x342b83 */
    if (CC_NE(fl)) goto L_342B83;
    /* 342B79: mov eax, 0x80072747 */
    eax = 0x80072747u;
    /* 342B7E: jmp 0x342de2 */
    goto L_342DE2;
L_342B83: ;
    /* 342B83: mov ecx, edi */
    ecx = edi;
    /* 342B85: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342B87: mov edi, esi */
    edi = esi;
    /* 342B89: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342B8A: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 342B8C: call dword ptr [0x36bce0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCE0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 342B92: mov ecx, dword ptr [ebx + 0x224] */
    ecx = U32((ebx + 0x224u), 0);
    /* 342B98: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 342B9A: lea edx, [esi + ecx*8 - 8] */
    edx = (esi + ecx * 8 + 0xFFFFFFF8u);
    /* 342B9E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 342B9F: mov dword ptr [ebx + 0x22c], edx */
    U32((ebx + 0x22Cu), 0) = (uint32_t)(edx);
    /* 342BA5: mov edx, dword ptr [ebx + 0x240] */
    edx = U32((ebx + 0x240u), 0);
    /* 342BAB: mov dword ptr [ebx + 0x224], ecx */
    U32((ebx + 0x224u), 0) = (uint32_t)(ecx);
    /* 342BB1: lea ecx, [esi + 0x800] */
    ecx = (esi + 0x800u);
    /* 342BB7: lea edx, [ecx + edx*8 - 8] */
    edx = (ecx + edx * 8 + 0xFFFFFFF8u);
    /* 342BBB: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 342BBD: mov dword ptr [ebx + 0x21c], eax */
    U32((ebx + 0x21Cu), 0) = (uint32_t)(eax);
    /* 342BC3: mov dword ptr [ebx + 0x228], esi */
    U32((ebx + 0x228u), 0) = (uint32_t)(esi);
    /* 342BC9: mov dword ptr [ebx + 0x230], esi */
    U32((ebx + 0x230u), 0) = (uint32_t)(esi);
    /* 342BCF: mov dword ptr [ebx + 0x234], esi */
    U32((ebx + 0x234u), 0) = (uint32_t)(esi);
    /* 342BD5: mov dword ptr [ebx + 0x244], ecx */
    U32((ebx + 0x244u), 0) = (uint32_t)(ecx);
    /* 342BDB: mov dword ptr [ebx + 0x24c], ecx */
    U32((ebx + 0x24Cu), 0) = (uint32_t)(ecx);
    /* 342BE1: mov dword ptr [ebx + 0x248], edx */
    U32((ebx + 0x248u), 0) = (uint32_t)(edx);
    /* 342BE7: lea eax, [eax + esi + 0x1002] */
    eax = (eax + esi + 0x1002u);
    /* 342BEE: ja 0x342c09 */
    if (CC_A(fl)) goto L_342C09;
L_342BF0: ;
    /* 342BF0: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 342BF2: mov dword ptr [ecx + 4], 0x800007fd */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x800007FDu);
    /* 342BF9: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 342BFC: add eax, 0x800 */
    eax = lf_add(&fl, eax, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 342C01: cmp ecx, dword ptr [ebx + 0x248] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0x248u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 342C07: jbe 0x342bf0 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_342BF0; }
L_342C09: ;
    /* 342C09: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 342C0C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342C0D: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 342C0F: lea esi, [ebx + 0x1e6] */
    esi = (ebx + 0x1E6u);
    /* 342C15: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342C16: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 342C19: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342C1A: push 0x101 */
    esp -= 4;
    P_U32(esp, 0) = 0x101u;
    /* 342C1F: call 0x1d73e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D73E4)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 342C24: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342C26: jl 0x342c2e */
    if (CC_L(fl)) goto L_342C2E;
    /* 342C28: cmp dword ptr [ebp - 8], 6 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 342C2C: je 0x342c54 */
    if (CC_E(fl)) goto L_342C54;
L_342C2E: ;
    /* 342C2E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 342C30: lea eax, [ebp - 1] */
    eax = (ebp + 0xFFFFFFFFu);
    /* 342C33: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342C34: mov ecx, ebx */
    ecx = ebx;
    /* 342C36: call 0x341a80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00341A80)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 342C3B: mov al, byte ptr [ebp - 1] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFFu), 0));
    /* 342C3E: and al, 0x3e */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3Eu, 0xFFu, 0x80u));
    /* 342C40: mov byte ptr [ebx + 0x1e7], 0x50 */
    U8((ebx + 0x1E7u), 0) = (uint8_t)(0x50u);
    /* 342C47: mov byte ptr [ebx + 0x1e8], 0xf2 */
    U8((ebx + 0x1E8u), 0) = (uint8_t)(0xF2u);
    /* 342C4E: mov byte ptr [ebx + 0x1eb], al */
    U8((ebx + 0x1EBu), 0) = (uint8_t)(LO8(eax));
L_342C54: ;
    /* 342C54: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 342C56: mov dword ptr [ebx + 0x210], 0x64 */
    U32((ebx + 0x210u), 0) = (uint32_t)(0x64u);
    /* 342C60: mov dword ptr [0xfef000a8], eax */
    U32(0xFEF000A8u, 0) = (uint32_t)(eax);
    /* 342C65: movzx eax, word ptr [ebx + 0x1ea] */
    eax = U16((ebx + 0x1EAu), 0);
    /* 342C6C: mov dword ptr [0xfef000ac], eax */
    U32(0xFEF000ACu, 0) = (uint32_t)(eax);
    /* 342C71: mov dword ptr [0xfef000b8], 0xffffffff */
    U32(0xFEF000B8u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* 342C7B: mov eax, 0xffff */
    eax = 0xFFFFu;
    /* 342C80: mov dword ptr [0xfef000bc], eax */
    U32(0xFEF000BCu, 0) = (uint32_t)(eax);
    /* 342C85: mov dword ptr [0xfef000b0], 0xffffffff */
    U32(0xFEF000B0u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* 342C8F: mov dword ptr [0xfef000b4], eax */
    U32(0xFEF000B4u, 0) = (uint32_t)(eax);
    /* 342C94: lea edi, [ebx + 0x1e0] */
    edi = (ebx + 0x1E0u);
    /* 342C9A: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 342C9B: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 342C9D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 342C9F: lea eax, [ebp + 0xb] */
    eax = (ebp + 0xBu);
    /* 342CA2: mov dword ptr [0xfef00090], 0x5ee */
    U32(0xFEF00090u, 0) = (uint32_t)(0x5EEu);
    /* 342CAC: mov dword ptr [0xfef0008c], 0x7f0020 */
    U32(0xFEF0008Cu, 0) = (uint32_t)(0x7F0020u);
    /* 342CB6: mov dword ptr [0xfef00080], 0x3b0f3e */
    U32(0xFEF00080u, 0) = (uint32_t)(0x3B0F3Eu);
    /* 342CC0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342CC1: mov ecx, ebx */
    ecx = ebx;
    /* 342CC3: call 0x341a80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00341A80)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 342CC8: cmp byte ptr [ebp + 0xb], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xBu), 0), 0x0u, 0xFFu, 0x80u);
    /* 342CCC: mov esi, dword ptr [0x36bcdc] */
    esi = U32(0x0036BCDCu, 0);
    /* 342CD2: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 342CD5: add byte ptr [ebp + 0xb], al */
    U8((ebp + 0xBu), 0) = (uint8_t)(lf_add(&fl, U8((ebp + 0xBu), 0), LO8(eax), 0xFFu, 0x80u));
    /* 342CD8: movzx eax, byte ptr [ebp + 0xb] */
    eax = U8((ebp + 0xBu), 0);
    /* 342CDC: or eax, 0x7f00 */
    eax = lf_logic(&fl, eax | 0x7F00u, 0xFFFFFFFFu, 0x80000000u);
    /* 342CE1: mov dword ptr [0xfef0009c], eax */
    U32(0xFEF0009Cu, 0) = (uint32_t)(eax);
    /* 342CE6: mov dword ptr [0xfef000a0], 0x16070f */
    U32(0xFEF000A0u, 0) = (uint32_t)(0x16070Fu);
    /* 342CF0: mov dword ptr [0xfef000a4], 0x16 */
    U32(0xFEF000A4u, 0) = (uint32_t)(0x16u);
    /* 342CFA: mov eax, dword ptr [ebx + 0x228] */
    eax = U32((ebx + 0x228u), 0);
    /* 342D00: add eax, dword ptr [ebx + 0x21c] */
    eax = lf_add(&fl, eax, U32((ebx + 0x21Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 342D06: push 0x32 */
    esp -= 4;
    P_U32(esp, 0) = 0x32u;
    /* 342D08: mov dword ptr [0xfef00100], eax */
    U32(0xFEF00100u, 0) = (uint32_t)(eax);
    /* 342D0D: mov eax, dword ptr [ebx + 0x21c] */
    eax = U32((ebx + 0x21Cu), 0);
    /* 342D13: add eax, dword ptr [ebx + 0x244] */
    eax = lf_add(&fl, eax, U32((ebx + 0x244u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 342D19: mov dword ptr [0xfef00104], eax */
    U32(0xFEF00104u, 0) = (uint32_t)(eax);
    /* 342D1E: mov eax, dword ptr [ebx + 0x240] */
    eax = U32((ebx + 0x240u), 0);
    /* 342D24: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 342D27: sub eax, 0x10000 */
    eax = lf_sub(&fl, eax, 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 342D2C: or eax, dword ptr [ebx + 0x224] */
    eax = lf_logic(&fl, eax | U32((ebx + 0x224u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 342D32: mov dword ptr [0xfef00108], eax */
    U32(0xFEF00108u, 0) = (uint32_t)(eax);
    /* 342D37: mov eax, 0x300010 */
    eax = 0x300010u;
    /* 342D3C: mov dword ptr [0xfef00140], eax */
    U32(0xFEF00140u, 0) = (uint32_t)(eax);
    /* 342D41: mov dword ptr [0xfef0013c], eax */
    U32(0xFEF0013Cu, 0) = (uint32_t)(eax);
    /* 342D46: mov dword ptr [0xfef00188], 0x1040000 */
    U32(0xFEF00188u, 0) = (uint32_t)(0x1040000u);
    /* 342D50: mov dword ptr [0xfef0018c], 0x105 */
    U32(0xFEF0018Cu, 0) = (uint32_t)(0x105u);
    /* 342D5A: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, esi)(P_U32(esp, 0));
    esp += 4;
    /* 342D5C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 342D5E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342D5F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342D60: call dword ptr [0x36bd20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BD20u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 342D66: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 342D68: jl 0x342de2 */
    if (CC_L(fl)) goto L_342DE2;
    /* 342D6A: or dword ptr [0xfef00188], 0x100000 */
    U32(0xFEF00188u, 0) = (uint32_t)(lf_logic(&fl, U32(0xFEF00188u, 0) | 0x100000u, 0xFFFFFFFFu, 0x80000000u));
    /* 342D74: push 0x32 */
    esp -= 4;
    P_U32(esp, 0) = 0x32u;
    /* 342D76: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, esi)(P_U32(esp, 0));
    esp += 4;
    /* 342D78: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 342D7A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342D7B: mov ecx, ebx */
    ecx = ebx;
    /* 342D7D: call 0x342238 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00342238)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 342D82: mov ecx, ebx */
    ecx = ebx;
    /* 342D84: call 0x342106 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00342106)(ecx);
    /* 342D89: mov eax, 0xfef00180 */
    eax = 0xFEF00180u;
    /* 342D8E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 342D90: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 342D92: mov eax, 0xfef00000 */
    eax = 0xFEF00000u;
    /* 342D97: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 342D99: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 342D9B: mov dword ptr [0xfef00184], 8 */
    U32(0xFEF00184u, 0) = (uint32_t)(0x8u);
    /* 342DA5: push 0x41d068 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D068u;
    /* 342DAA: mov dword ptr [0xfef00004], 0x5f */
    U32(0xFEF00004u, 0) = (uint32_t)(0x5Fu);
    /* 342DB4: call dword ptr [0x36bcd4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCD4u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 342DBA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 342DBC: jne 0x342dc5 */
    if (CC_NE(fl)) goto L_342DC5;
    /* 342DBE: mov eax, 0xc000016e */
    eax = 0xC000016Eu;
    /* 342DC3: jmp 0x342de2 */
    goto L_342DE2;
L_342DC5: ;
    /* 342DC5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 342DC7: lea eax, [ebx + 0x250] */
    eax = (ebx + 0x250u);
    /* 342DCD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342DCE: call dword ptr [0x36bc74] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC74u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 342DD4: push 0x800 */
    esp -= 4;
    P_U32(esp, 0) = 0x800u;
L_342DD9: ;
    /* 342DD9: mov ecx, ebx */
    ecx = ebx;
    /* 342DDB: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
L_342DE0: ;
    /* 342DE0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_342DE2: ;
    /* 342DE2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 342DE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_342DE4: ;
    /* 342DE4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 342DE5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 342DE6: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
