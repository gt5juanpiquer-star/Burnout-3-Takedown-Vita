/* 0x001F4F00 — elevado automáticamente de 860 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E2030(void);
extern void fn_001E20F0(void);
extern void fn_001F4E10(void);
extern void fn_00243870(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001F4F00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(4892);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_1F4F00: ;
    /* 1F4F00: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4F03: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4F04: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4F05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4F06: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* 1F4F0A: mov ax, word ptr [esi + 4] */
    SET_LO16(eax, U16((esi + 0x4u), 0));
    /* 1F4F0E: movzx ecx, ax */
    ecx = LO16(eax);
    /* 1F4F11: lea ebx, [ecx + ecx*2] */
    ebx = (ecx + ecx * 2);
    /* 1F4F14: lea ebx, [ebx*8 + 0x24] */
    ebx = (ebx * 8 + 0x24u);
    /* 1F4F1B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4F1C: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4F1E: mov edi, ebx */
    edi = ebx;
    /* 1F4F20: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4F23: cmp ax, bp */
    (void)lf_sub(&fl, LO16(eax), LO16(ebp), 0xFFFFu, 0x8000u);
    /* 1F4F26: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 1F4F29: mov dword ptr [esp + 0x34], ebx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ebx);
    /* 1F4F2D: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* 1F4F31: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1F4F35: je 0x1f4f5d */
    if (CC_E(fl)) goto L_1F4F5D;
    /* 1F4F37: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4F3A: movzx edx, ax */
    edx = LO16(eax);
    /* 1F4F3D: lea ecx, [ecx] */
    ecx = (ecx);
L_1F4F40: ;
    /* 1F4F40: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1F4F42: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4F44: lea eax, [eax + eax + 0xf] */
    eax = (eax + eax + 0xFu);
    /* 1F4F48: and eax, 0xfffffff0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4F4B: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4F4D: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4F50: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F4F51: jne 0x1f4f40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F4F40; }
    /* 1F4F53: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* 1F4F57: mov dword ptr [esp + 0x34], ebx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ebx);
    /* 1F4F5B: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_1F4F5D: ;
    /* 1F4F5D: cmp dword ptr [esp + 0x40], ebp */
    (void)lf_sub(&fl, P_U32((esp + 0x40u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4F61: je 0x1f4f96 */
    if (CC_E(fl)) goto L_1F4F96;
    /* 1F4F63: lea ecx, [ebx + 0x18] */
    ecx = (ebx + 0x18u);
    /* 1F4F66: push 0x3050d */
    esp -= 4;
    P_U32(esp, 0) = 0x3050Du;
    /* 1F4F6B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4F6C: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F4F72: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 1F4F76: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1F4F78: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4F7B: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1F4F7F: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 1F4F81: mov dword ptr [eax + 4], ebp */
    U32((eax + 0x4u), 0) = (uint32_t)(ebp);
    /* 1F4F84: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 1F4F87: mov dword ptr [eax + 0xc], ebp */
    U32((eax + 0xCu), 0) = (uint32_t)(ebp);
    /* 1F4F8A: mov dword ptr [eax + 0x10], ebp */
    U32((eax + 0x10u), 0) = (uint32_t)(ebp);
    /* 1F4F8D: mov dword ptr [eax + 0x14], 0x1f4e60 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x1F4E60u);
    /* 1F4F94: jmp 0x1f4fb2 */
    goto L_1F4FB2;
L_1F4F96: ;
    /* 1F4F96: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1F4F9A: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1F4F9E: push 0x1f4e60 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F4E60u;
    /* 1F4FA3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4FA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4FA5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4FA6: call 0x1e20f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001E20F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F4FAB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4FAE: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_1F4FB2: ;
    /* 1F4FB2: lea ebx, [eax + 0x18] */
    ebx = (eax + 0x18u);
    /* 1F4FB5: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4FB8: lea edx, [eax + edi + 0xf] */
    edx = (eax + edi + 0xFu);
    /* 1F4FBC: and edx, 0xfffffff0 */
    edx = lf_logic(&fl, edx & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4FBF: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4FC1: movzx eax, word ptr [esi + 4] */
    eax = U16((esi + 0x4u), 0);
    /* 1F4FC5: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1F4FC8: lea ecx, [ecx*8 + 0x24] */
    ecx = (ecx * 8 + 0x24u);
    /* 1F4FCF: mov ebp, ecx */
    ebp = ecx;
    /* 1F4FD1: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4FD3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4FD5: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4FD8: mov edi, ebx */
    edi = ebx;
    /* 1F4FDA: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1F4FDC: mov ecx, ebp */
    ecx = ebp;
    /* 1F4FDE: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4FE1: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1F4FE3: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 1F4FE7: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 1F4FE9: mov cx, word ptr [esi + 6] */
    SET_LO16(ecx, U16((esi + 0x6u), 0));
    /* 1F4FED: mov word ptr [ebx + 4], cx */
    U16((ebx + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 1F4FF1: mov ax, word ptr [esi + 4] */
    SET_LO16(eax, U16((esi + 0x4u), 0));
    /* 1F4FF5: mov word ptr [ebx + 6], ax */
    U16((ebx + 0x6u), 0) = (uint16_t)(LO16(eax));
    /* 1F4FF9: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1F4FFD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4FFF: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 1F5002: mov dword ptr [ebx + 0x10], ecx */
    U32((ebx + 0x10u), 0) = (uint32_t)(ecx);
    /* 1F5005: mov dword ptr [ebx + 0x14], ecx */
    U32((ebx + 0x14u), 0) = (uint32_t)(ecx);
    /* 1F5008: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1F500A: mov edi, dword ptr [0x75e478] */
    edi = U32(0x0075E478u, 0);
    /* 1F5010: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5015: movzx edi, byte ptr [eax + edi + 0x759668] */
    edi = U8((eax + edi + 0x759668u), 0);
    /* 1F501D: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5020: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1F5024: jne 0x1f506b */
    if (CC_NE(fl)) goto L_1F506B;
    /* 1F5026: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1F502A: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 1F502C: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* 1F502E: mov ebp, 0x55555555 */
    ebp = 0x55555555u;
    /* 1F5033: je 0x1f504a */
    if (CC_E(fl)) goto L_1F504A;
    /* 1F5035: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 1F5037: je 0x1f504a */
    if (CC_E(fl)) goto L_1F504A;
    /* 1F5039: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1F503B: jne 0x1f5054 */
    if (CC_NE(fl)) goto L_1F5054;
    /* 1F503D: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1F5041: movzx ebp, word ptr [eax + 0x84] */
    ebp = U16((eax + 0x84u), 0);
    /* 1F5048: jmp 0x1f5054 */
    goto L_1F5054;
L_1F504A: ;
    /* 1F504A: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1F504E: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 1F5051: mov ebp, dword ptr [eax + 0x10] */
    ebp = U32((eax + 0x10u), 0);
L_1F5054: ;
    /* 1F5054: lea eax, [ebp + ebp*2 + 3] */
    eax = (ebp + ebp * 2 + 0x3u);
    /* 1F5058: cmp dword ptr [esp + 0x14], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F505C: jbe 0x1f506b */
    if (CC_BE(fl)) goto L_1F506B;
    /* 1F505E: mov dword ptr [esp + 0x18], 1 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x1u);
    /* 1F5066: mov edi, 3 */
    edi = 0x3u;
L_1F506B: ;
    /* 1F506B: mov eax, dword ptr [edi*4 + 0x36decc] */
    eax = U32((edi * 4 + 0x36DECCu), 0);
    /* 1F5072: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1F5076: lea ebp, [ebx + 0x24] */
    ebp = (ebx + 0x24u);
    /* 1F5079: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 1F507C: mov dword ptr [ebx + 0x18], ecx */
    U32((ebx + 0x18u), 0) = (uint32_t)(ecx);
    /* 1F507F: mov dword ptr [ebx + 0x1c], ebp */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 1F5082: mov ax, word ptr [esi + 4] */
    SET_LO16(eax, U16((esi + 0x4u), 0));
    /* 1F5086: movzx esi, ax */
    esi = LO16(eax);
    /* 1F5089: lea esi, [esi + esi*2] */
    esi = (esi + esi * 2);
    /* 1F508C: lea esi, [ebp + esi*8] */
    esi = (ebp + esi * 8);
    /* 1F5090: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5092: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1F5095: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* 1F5099: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* 1F509D: je 0x1f51fe */
    if (CC_E(fl)) goto L_1F51FE;
    /* 1F50A3: movzx ecx, ax */
    ecx = LO16(eax);
    /* 1F50A6: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1F50AA: jmp 0x1f50b0 */
    goto L_1F50B0;
L_1F50AC: ;
    /* 1F50AC: mov esi, dword ptr [esp + 0x34] */
    esi = P_U32((esp + 0x34u), 0);
L_1F50B0: ;
    /* 1F50B0: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 1F50B3: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1F50B5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F50B6: lea edx, [ebp + 4] */
    edx = (ebp + 0x4u);
    /* 1F50B9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F50BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F50BB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F50BC: call 0x1f4e10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001F4E10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F50C1: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 1F50C4: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1F50C8: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
    /* 1F50CB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F50CD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F50D0: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F50D2: mov dword ptr [ebp + 0x14], edx */
    U32((ebp + 0x14u), 0) = (uint32_t)(edx);
    /* 1F50D5: mov dword ptr [ebp + 0xc], esi */
    U32((ebp + 0xCu), 0) = (uint32_t)(esi);
    /* 1F50D8: je 0x1f517f */
    if (CC_E(fl)) goto L_1F517F;
    /* 1F50DE: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1F50E1: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1F50E3: sub ecx, 2 */
    ecx = lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F50E6: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1F50EA: mov ecx, edx */
    ecx = edx;
    /* 1F50EC: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1F50F0: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 1F50F4: je 0x1f5177 */
    if (CC_E(fl)) goto L_1F5177;
    /* 1F50FA: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F50FD: lea ecx, [ecx] */
    ecx = (ecx);
L_1F5100: ;
    /* 1F5100: mov dx, word ptr [eax + 2] */
    SET_LO16(edx, U16((eax + 0x2u), 0));
    /* 1F5104: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 1F5107: cmp cx, dx */
    (void)lf_sub(&fl, LO16(ecx), LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F510A: je 0x1f515b */
    if (CC_E(fl)) goto L_1F515B;
    /* 1F510C: mov dx, word ptr [eax + 4] */
    SET_LO16(edx, U16((eax + 0x4u), 0));
    /* 1F5110: cmp cx, dx */
    (void)lf_sub(&fl, LO16(ecx), LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F5113: je 0x1f515b */
    if (CC_E(fl)) goto L_1F515B;
    /* 1F5115: cmp word ptr [eax + 2], dx */
    (void)lf_sub(&fl, U16((eax + 0x2u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F5119: je 0x1f515b */
    if (CC_E(fl)) goto L_1F515B;
    /* 1F511B: test byte ptr [esp + 0x38], 1 */
    (void)lf_logic(&fl, P_U8((esp + 0x38u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1F5120: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 1F5123: je 0x1f513a */
    if (CC_E(fl)) goto L_1F513A;
    /* 1F5125: mov word ptr [esi], cx */
    U16((esi), 0) = (uint16_t)(LO16(ecx));
    /* 1F5128: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* 1F512C: mov word ptr [esi - 2], cx */
    U16((esi + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(ecx));
    /* 1F5130: mov dx, word ptr [eax + 4] */
    SET_LO16(edx, U16((eax + 0x4u), 0));
    /* 1F5134: mov word ptr [esi - 4], dx */
    U16((esi + 0xFFFFFFFCu), 0) = (uint16_t)(LO16(edx));
    /* 1F5138: jmp 0x1f514d */
    goto L_1F514D;
L_1F513A: ;
    /* 1F513A: mov word ptr [esi - 4], cx */
    U16((esi + 0xFFFFFFFCu), 0) = (uint16_t)(LO16(ecx));
    /* 1F513E: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* 1F5142: mov word ptr [esi - 2], cx */
    U16((esi + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(ecx));
    /* 1F5146: mov dx, word ptr [eax + 4] */
    SET_LO16(edx, U16((eax + 0x4u), 0));
    /* 1F514A: mov word ptr [esi], dx */
    U16((esi), 0) = (uint16_t)(LO16(edx));
L_1F514D: ;
    /* 1F514D: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1F5151: add esi, 6 */
    esi = lf_add(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5154: add ecx, 3 */
    ecx = lf_add(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5157: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
L_1F515B: ;
    /* 1F515B: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 1F515F: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1F5163: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5166: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F5167: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5169: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 1F516D: jb 0x1f5100 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1F5100; }
    /* 1F516F: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1F5173: mov esi, dword ptr [esp + 0x34] */
    esi = P_U32((esp + 0x34u), 0);
L_1F5177: ;
    /* 1F5177: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 1F517A: lea esi, [esi + ecx*2] */
    esi = (esi + ecx * 2);
    /* 1F517D: jmp 0x1f51ae */
    goto L_1F51AE;
L_1F517F: ;
    /* 1F517F: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 1F5182: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 1F5185: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1F5188: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 1F518A: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* 1F518E: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1F5192: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5194: mov edx, ecx */
    edx = ecx;
    /* 1F5196: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5199: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1F519B: mov ecx, edx */
    ecx = edx;
    /* 1F519D: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 1F51A1: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F51A4: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1F51A6: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1F51A9: lea esi, [edx + ecx*2] */
    esi = (edx + ecx * 2);
    /* 1F51AC: mov edi, eax */
    edi = eax;
L_1F51AE: ;
    /* 1F51AE: cmp dword ptr [ebx + 8], 5 */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F51B2: jne 0x1f51d9 */
    if (CC_NE(fl)) goto L_1F51D9;
    /* 1F51B4: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1F51B7: mov eax, 0x55555556 */
    eax = 0x55555556u;
    /* 1F51BC: imul ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 1F51BE: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1F51C1: mov eax, edx */
    eax = edx;
    /* 1F51C3: push 0x1f4e80 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F4E80u;
    /* 1F51C8: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F51CB: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1F51CD: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F51CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F51D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F51D1: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F51D6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1F51D9: ;
    /* 1F51D9: lea eax, [esi + 0xf] */
    eax = (esi + 0xFu);
    /* 1F51DC: and eax, 0xfffffff0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F51DF: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 1F51E3: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1F51E7: add edi, 0xc */
    edi = lf_add(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F51EA: add ebp, 0x18 */
    ebp = lf_add(&fl, ebp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F51ED: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F51EE: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* 1F51F2: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1F51F6: jne 0x1f50ac */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F50AC; }
    /* 1F51FC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1F51FE: ;
    /* 1F51FE: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 1F5202: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5204: mov dword ptr [ebx + 0x20], ebp */
    U32((ebx + 0x20u), 0) = (uint32_t)(ebp);
    /* 1F5207: je 0x1f5250 */
    if (CC_E(fl)) goto L_1F5250;
    /* 1F5209: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1F520D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F520E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F520F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F5210: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F5212: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5215: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5217: jne 0x1f5250 */
    if (CC_NE(fl)) goto L_1F5250;
    /* 1F5219: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 1F521D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F521F: je 0x1f5239 */
    if (CC_E(fl)) goto L_1F5239;
    /* 1F5221: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1F5225: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F5226: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1F522C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F522F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F5230: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F5231: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F5232: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5234: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F5235: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5238: ret  */
    goto Lret;
L_1F5239: ;
    /* 1F5239: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1F523D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F523E: call 0x1e2030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E2030)(P_U32(esp, 0));
    /* 1F5243: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5246: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F5247: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F5248: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F5249: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F524B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F524C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F524F: ret  */
    goto Lret;
L_1F5250: ;
    /* 1F5250: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1F5254: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F5255: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F5256: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F5257: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F5258: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F525B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
