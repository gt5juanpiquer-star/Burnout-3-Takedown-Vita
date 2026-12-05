/* 0x001CFE40 — elevado automáticamente de 587 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapiSelectCachePartition [shipa-2:xbsymboldb] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244650(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn9)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001CFE40(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4230);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1072), esp;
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
    esp = lf_base + 1072 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1CFE40: ;
    /* 1CFE40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFE41: mov ebp, esp */
    ebp = esp;
    /* 1CFE43: sub esp, 0x22c */
    esp = lf_sub(&fl, esp, 0x22Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFE49: mov eax, dword ptr [0x10118] */
    eax = U32(0x00010118u, 0);
    /* 1CFE4E: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1CFE51: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFE52: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1CFE54: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1CFE57: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1CFE59: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 1CFE5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFE5D: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 1CFE60: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFE61: push 0xc0100000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0100000u;
    /* 1CFE66: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1CFE69: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFE6B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFE6C: mov dword ptr [ebp - 0x2c], esi */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(esi);
    /* 1CFE6F: mov dword ptr [ebp - 0x24], 0x40 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(0x40u);
    /* 1CFE76: mov dword ptr [ebp - 0x28], 0x36bec0 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(0x36BEC0u);
    /* 1CFE7D: call dword ptr [0x36bb88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, U32(0x0036BB88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1CFE83: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFE85: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1CFE88: jl 0x1d0083 */
    if (CC_L(fl)) goto L_1D0083;
    /* 1CFE8E: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1CFE91: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFE92: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 1CFE97: lea eax, [ebp - 0x22c] */
    eax = (ebp + 0xFFFFFDD4u);
    /* 1CFE9D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFE9E: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 1CFEA1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFEA2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFEA3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFEA4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFEA5: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFEA8: mov dword ptr [ebp - 0x18], 0x800 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x800u);
    /* 1CFEAF: mov dword ptr [ebp - 0x14], esi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(esi);
    /* 1CFEB2: call dword ptr [0x36bb98] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BB98u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1CFEB8: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFEBA: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1CFEBD: jl 0x1d007a */
    if (CC_L(fl)) goto L_1D007A;
    /* 1CFEC3: mov eax, dword ptr [0x36bb94] */
    eax = U32(0x0036BB94u, 0);
    /* 1CFEC8: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1CFECA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFECB: mov esi, 0x97315286 */
    esi = 0x97315286u;
    /* 1CFED0: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CFED1: cmp dword ptr [ebp - 0x22c], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFDD4u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFED7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFED8: mov ebx, 0xaa550000 */
    ebx = 0xAA550000u;
    /* 1CFEDD: jne 0x1cfeed */
    if (CC_NE(fl)) goto L_1CFEED;
    /* 1CFEDF: cmp dword ptr [ebp - 0x34], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFCCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFEE2: jne 0x1cfeed */
    if (CC_NE(fl)) goto L_1CFEED;
    /* 1CFEE4: cmp dword ptr [ebp - 0x228], 2 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFDD8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFEEB: je 0x1cff0f */
    if (CC_E(fl)) goto L_1CFF0F;
L_1CFEED: ;
    /* 1CFEED: mov ecx, 0x80 */
    ecx = 0x80u;
    /* 1CFEF2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFEF4: lea edi, [ebp - 0x22c] */
    edi = (ebp + 0xFFFFFDD4u);
    /* 1CFEFA: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1CFEFC: mov dword ptr [ebp - 0x22c], esi */
    U32((ebp + 0xFFFFFDD4u), 0) = (uint32_t)(esi);
    /* 1CFF02: mov dword ptr [ebp - 0x228], 2 */
    U32((ebp + 0xFFFFFDD8u), 0) = (uint32_t)(0x2u);
    /* 1CFF0C: mov dword ptr [ebp - 0x34], ebx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(ebx);
L_1CFF0F: ;
    /* 1CFF0F: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1CFF12: mov dword ptr [eax], 1 */
    U32((eax), 0) = (uint32_t)(0x1u);
    /* 1CFF18: mov eax, dword ptr [0x36bb94] */
    eax = U32(0x0036BB94u, 0);
    /* 1CFF1D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1CFF1F: cmp ecx, 0x29 */
    (void)lf_sub(&fl, ecx, 0x29u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFF22: jbe 0x1cff27 */
    if (CC_BE(fl)) goto L_1CFF27;
    /* 1CFF24: push 0x29 */
    esp -= 4;
    P_U32(esp, 0) = 0x29u;
    /* 1CFF26: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_1CFF27: ;
    /* 1CFF27: lea edi, [ecx - 1] */
    edi = (ecx + 0xFFFFFFFFu);
    /* 1CFF2A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFF2C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFF2E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFF30: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 1CFF33: jbe 0x1cff6f */
    if (CC_BE(fl)) goto L_1CFF6F;
    /* 1CFF35: lea edi, [ebp - 0x224] */
    edi = (ebp + 0xFFFFFDDCu);
L_1CFF3B: ;
    /* 1CFF3B: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1CFF3E: cmp ebx, dword ptr [edi] */
    (void)lf_sub(&fl, ebx, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1CFF40: jne 0x1cff48 */
    if (CC_NE(fl)) goto L_1CFF48;
    /* 1CFF42: cmp dword ptr [edi + 8], 0 */
    (void)lf_sub(&fl, U32((edi + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFF46: jne 0x1cff52 */
    if (CC_NE(fl)) goto L_1CFF52;
L_1CFF48: ;
    /* 1CFF48: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CFF49: add edi, 0xc */
    edi = lf_add(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFF4C: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFF4E: jb 0x1cff3b */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1CFF3B; }
    /* 1CFF50: jmp 0x1cff6c */
    goto L_1CFF6C;
L_1CFF52: ;
    /* 1CFF52: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1CFF55: mov esi, dword ptr [ebp + edx*4 - 0x220] */
    esi = U32((ebp + edx * 4 + 0xFFFFFDE0u), 0);
    /* 1CFF5C: add esi, 3 */
    esi = lf_add(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFF5F: mov edx, eax */
    edx = eax;
    /* 1CFF61: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1CFF64: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 1CFF6A: jne 0x1cffbf */
    if (CC_NE(fl)) goto L_1CFFBF;
L_1CFF6C: ;
    /* 1CFF6C: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
L_1CFF6F: ;
    /* 1CFF6F: and dword ptr [ebp + 0x10], 0 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1CFF73: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFF75: jbe 0x1cffb0 */
    if (CC_BE(fl)) goto L_1CFFB0;
L_1CFF77: ;
    /* 1CFF77: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1CFF7B: lea eax, [ebp - 0x220] */
    eax = (ebp + 0xFFFFFDE0u);
L_1CFF81: ;
    /* 1CFF81: cmp dword ptr [eax + 4], 0 */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFF85: je 0x1cff8e */
    if (CC_E(fl)) goto L_1CFF8E;
    /* 1CFF87: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 1CFF8A: cmp dword ptr [eax], ebx */
    (void)lf_sub(&fl, U32((eax), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFF8C: je 0x1cff99 */
    if (CC_E(fl)) goto L_1CFF99;
L_1CFF8E: ;
    /* 1CFF8E: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1CFF91: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFF94: cmp dword ptr [ebp - 4], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFF97: jb 0x1cff81 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1CFF81; }
L_1CFF99: ;
    /* 1CFF99: cmp dword ptr [ebp - 4], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFF9C: jne 0x1cffa4 */
    if (CC_NE(fl)) goto L_1CFFA4;
    /* 1CFF9E: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1CFFA1: add esi, 3 */
    esi = lf_add(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_1CFFA4: ;
    /* 1CFFA4: inc dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1CFFA7: cmp dword ptr [ebp + 0x10], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFFAA: jb 0x1cff77 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1CFF77; }
    /* 1CFFAC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFFAE: jne 0x1cffc2 */
    if (CC_NE(fl)) goto L_1CFFC2;
L_1CFFB0: ;
    /* 1CFFB0: lea eax, [edi + edi*2] */
    eax = (edi + edi * 2);
    /* 1CFFB3: mov esi, dword ptr [ebp + eax*4 - 0x220] */
    esi = U32((ebp + eax * 4 + 0xFFFFFDE0u), 0);
    /* 1CFFBA: add esi, 3 */
    esi = lf_add(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFFBD: jmp 0x1cffc2 */
    goto L_1CFFC2;
L_1CFFBF: ;
    /* 1CFFBF: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
L_1CFFC2: ;
    /* 1CFFC2: lea eax, [ecx + 3] */
    eax = (ecx + 0x3u);
    /* 1CFFC5: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFFC7: jb 0x1cffcc */
    if (CC_B(fl)) goto L_1CFFCC;
    /* 1CFFC9: lea esi, [ecx + 2] */
    esi = (ecx + 0x2u);
L_1CFFCC: ;
    /* 1CFFCC: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1CFFCF: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 1CFFD1: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1CFFD4: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFFD6: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFFD8: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFFDA: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFFDC: mov dword ptr [0x3c01d0], eax */
    U32(0x003C01D0u, 0) = (uint32_t)(eax);
    /* 1CFFE1: jae 0x1cfff9 */
    if (CC_AE(fl)) goto L_1CFFF9;
    /* 1CFFE3: lea eax, [edx + edx*2] */
    eax = (edx + edx * 2);
    /* 1CFFE6: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFFE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFFEA: lea eax, [ebp - 0x224] */
    eax = (ebp + 0xFFFFFDDCu);
    /* 1CFFF0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFFF1: lea eax, [ebp - 0x218] */
    eax = (ebp + 0xFFFFFDE8u);
    /* 1CFFF7: jmp 0x1d0012 */
    goto L_1D0012;
L_1CFFF9: ;
    /* 1CFFF9: jbe 0x1d0020 */
    if (CC_BE(fl)) goto L_1D0020;
    /* 1CFFFB: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFFFD: lea ecx, [edi + edi*2] */
    ecx = (edi + edi * 2);
    /* 1D0000: lea eax, [edx + edx*2] */
    eax = (edx + edx * 2);
    /* 1D0003: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0006: lea eax, [ebp + eax*4 - 0x224] */
    eax = (ebp + eax * 4 + 0xFFFFFDDCu);
    /* 1D000D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D000E: lea ecx, [eax + 0xc] */
    ecx = (eax + 0xCu);
    /* 1D0011: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1D0012: ;
    /* 1D0012: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0013: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1D0018: mov eax, dword ptr [0x3c01d0] */
    eax = U32(0x003C01D0u, 0);
    /* 1D001D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1D0020: ;
    /* 1D0020: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1D0023: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1D0026: mov dword ptr [ebp + eax*4 - 0x224], ecx */
    U32((ebp + eax * 4 + 0xFFFFFDDCu), 0) = (uint32_t)(ecx);
    /* 1D002D: mov eax, dword ptr [0x3c01d0] */
    eax = U32(0x003C01D0u, 0);
    /* 1D0032: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0034: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0036: add esi, -3 */
    esi = lf_add(&fl, esi, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0039: cmp dword ptr [ebp + 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D003C: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1D003F: mov dword ptr [ebp + eax*4 - 0x220], esi */
    U32((ebp + eax * 4 + 0xFFFFFDE0u), 0) = (uint32_t)(esi);
    /* 1D0046: mov eax, dword ptr [0x3c01d0] */
    eax = U32(0x003C01D0u, 0);
    /* 1D004B: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 1D004E: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1D0051: mov dword ptr [ebp + eax*4 - 0x21c], edx */
    U32((ebp + eax * 4 + 0xFFFFFDE4u), 0) = (uint32_t)(edx);
    /* 1D0058: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D005B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D005C: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 1D0061: lea eax, [ebp - 0x22c] */
    eax = (ebp + 0xFFFFFDD4u);
    /* 1D0067: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0068: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 1D006B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D006C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D006D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D006E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D006F: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0072: call dword ptr [0x36bb90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BB90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D0078: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D0079: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1D007A: ;
    /* 1D007A: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D007D: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
L_1D0083: ;
    /* 1D0083: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1D0086: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D0087: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D0088: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
