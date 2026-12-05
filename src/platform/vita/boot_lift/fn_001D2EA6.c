/* 0x001D2EA6 — elevado automáticamente de 820 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapiMapLetterToDirectory [shipa-2:xbsymboldb] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2DBF(void);
extern void fn_001D4016(void);
extern void fn_001D4477(void);
extern void fn_001D44DE(void);
extern void fn_001D44FF(void);
extern void fn_001D451D(void);
extern void fn_00244ED5(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn9)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D2EA6(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(4327);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1168), esp;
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
    esp = lf_base + 1168 - 52;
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
L_1D2EA6: ;
    /* 1D2EA6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2EA7: mov ebp, esp */
    ebp = esp;
    /* 1D2EA9: sub esp, 0x284 */
    esp = lf_sub(&fl, esp, 0x284u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2EAF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2EB0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2EB1: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1D2EB4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2EB5: push 0x4021 */
    esp -= 4;
    P_U32(esp, 0) = 0x4021u;
    /* 1D2EBA: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D2EBC: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D2EBE: mov edi, 0x80 */
    edi = 0x80u;
    /* 1D2EC3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2EC4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2EC6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2EC7: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D2ECA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2ECB: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D2ECE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2ECF: push 0x100001 */
    esp -= 4;
    P_U32(esp, 0) = 0x100001u;
    /* 1D2ED4: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D2ED7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2ED8: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 1D2EDB: mov dword ptr [ebp - 8], 0x40 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x40u);
    /* 1D2EE2: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 1D2EE5: call dword ptr [0x36bbdc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BBDCu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D2EEB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2EED: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1D2EF0: jl 0x1d2efd */
    if (CC_L(fl)) goto L_1D2EFD;
    /* 1D2EF2: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2EF5: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D2EFB: jmp 0x1d2f07 */
    goto L_1D2F07;
L_1D2EFD: ;
    /* 1D2EFD: cmp eax, 0xc0000103 */
    (void)lf_sub(&fl, eax, 0xC0000103u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2F02: jne 0x1d2f07 */
    if (CC_NE(fl)) goto L_1D2F07;
    /* 1D2F04: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
L_1D2F07: ;
    /* 1D2F07: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2F0A: jl 0x1d31d0 */
    if (CC_L(fl)) goto L_1D31D0;
    /* 1D2F10: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1D2F13: lea edx, [ebp - 0x168] */
    edx = (ebp + 0xFFFFFE98u);
    /* 1D2F19: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_1D2F1B: ;
    /* 1D2F1B: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1D2F1D: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 1D2F20: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D2F21: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 1D2F23: jne 0x1d2f1b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D2F1B; }
    /* 1D2F25: mov cx, word ptr [esi] */
    SET_LO16(ecx, U16((esi), 0));
    /* 1D2F28: movzx eax, cx */
    eax = LO16(ecx);
    /* 1D2F2B: lea eax, [ebp + eax - 0x168] */
    eax = (ebp + eax + 0xFFFFFE98u);
    /* 1D2F32: cmp byte ptr [eax - 1], 0x5c */
    (void)lf_sub(&fl, U8((eax + 0xFFFFFFFFu), 0), 0x5Cu, 0xFFu, 0x80u);
    /* 1D2F36: je 0x1d2f3d */
    if (CC_E(fl)) goto L_1D2F3D;
    /* 1D2F38: mov byte ptr [eax], 0x5c */
    U8((eax), 0) = (uint8_t)(0x5Cu);
    /* 1D2F3B: jmp 0x1d2f41 */
    goto L_1D2F41;
L_1D2F3D: ;
    /* 1D2F3D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D2F3E: mov word ptr [esi], cx */
    U16((esi), 0) = (uint16_t)(LO16(ecx));
L_1D2F41: ;
    /* 1D2F41: movzx eax, word ptr [esi] */
    eax = U16((esi), 0);
    /* 1D2F44: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1D2F47: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2F49: lea eax, [ebp + eax - 0x167] */
    eax = (ebp + eax + 0xFFFFFE99u);
L_1D2F50: ;
    /* 1D2F50: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 1D2F52: mov byte ptr [eax + ecx], dl */
    U8((eax + ecx), 0) = (uint8_t)(LO8(edx));
    /* 1D2F55: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D2F56: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 1D2F58: jne 0x1d2f50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D2F50; }
    /* 1D2F5A: lea eax, [ebp - 0x168] */
    eax = (ebp + 0xFFFFFE98u);
    /* 1D2F60: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2F61: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 1D2F64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2F65: call dword ptr [0x36bb8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BB8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D2F6B: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 1D2F6E: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1D2F71: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2F73: cmp dword ptr [ebp + 0x14], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2F76: push 0x4021 */
    esp -= 4;
    P_U32(esp, 0) = 0x4021u;
    /* 1D2F7B: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 1D2F7E: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 1D2F81: mov dword ptr [ebp - 8], 0x40 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x40u);
    /* 1D2F88: lea eax, [eax + eax + 1] */
    eax = (eax + eax + 0x1u);
    /* 1D2F8C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2F8D: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D2F8F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2F90: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2F91: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D2F94: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2F95: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D2F98: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2F99: push 0x120117 */
    esp -= 4;
    P_U32(esp, 0) = 0x120117u;
    /* 1D2F9E: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D2FA1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2FA2: call dword ptr [0x36bbdc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BBDCu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D2FA8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2FAA: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1D2FAD: jl 0x1d31d0 */
    if (CC_L(fl)) goto L_1D31D0;
    /* 1D2FB3: cmp dword ptr [ebp + 0x1c], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2FB6: je 0x1d2fe1 */
    if (CC_E(fl)) goto L_1D2FE1;
    /* 1D2FB8: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 1D2FBA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D2FBB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2FBD: lea edi, [ebp - 0x54] */
    edi = (ebp + 0xFFFFFFACu);
    /* 1D2FC0: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D2FC2: lea eax, [ebp - 0x44] */
    eax = (ebp + 0xFFFFFFBCu);
    /* 1D2FC5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2FC6: call dword ptr [0x36bb7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB7Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D2FCC: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D2FCE: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1D2FD0: lea eax, [ebp - 0x54] */
    eax = (ebp + 0xFFFFFFACu);
    /* 1D2FD3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2FD4: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D2FD7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2FD8: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2FDB: call dword ptr [0x36bbe0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BBE0u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_1D2FE1: ;
    /* 1D2FE1: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1D2FE4: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2FE6: je 0x1d31b2 */
    if (CC_E(fl)) goto L_1D31B2;
    /* 1D2FEC: push 0x36c26c */
    esp -= 4;
    P_U32(esp, 0) = 0x36C26Cu;
    /* 1D2FF1: call 0x1d4477 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D4477)(P_U32(esp, 0));
    esp += 4;
    /* 1D2FF6: push 0x36c260 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C260u;
    /* 1D2FFB: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 1D2FFE: call 0x1d4477 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D4477)(P_U32(esp, 0));
    esp += 4;
    /* 1D3003: push 0x36c254 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C254u;
    /* 1D3008: mov dword ptr [ebp + 0x1c], eax */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1D300B: call 0x1d4477 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D4477)(P_U32(esp, 0));
    esp += 4;
    /* 1D3010: cmp dword ptr [ebp + 0x10], -1 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3014: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 1D3017: mov edi, 0x104 */
    edi = 0x104u;
    /* 1D301C: jne 0x1d3027 */
    if (CC_NE(fl)) goto L_1D3027;
    /* 1D301E: cmp word ptr [esi], bx */
    (void)lf_sub(&fl, U16((esi), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 1D3021: je 0x1d316c */
    if (CC_E(fl)) goto L_1D316C;
L_1D3027: ;
    /* 1D3027: lea eax, [ebp - 0x168] */
    eax = (ebp + 0xFFFFFE98u);
    /* 1D302D: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
L_1D3030: ;
    /* 1D3030: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1D3032: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3033: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 1D3035: jne 0x1d3030 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D3030; }
    /* 1D3037: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3039: mov ecx, edi */
    ecx = edi;
    /* 1D303B: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D303D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D303E: lea esi, [ebp + eax - 0x168] */
    esi = (ebp + eax + 0xFFFFFE98u);
    /* 1D3045: push 0x36c188 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C188u;
    /* 1D304A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D304B: call 0x1d4016 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4016)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1D3050: lea eax, [ebp - 0x168] */
    eax = (ebp + 0xFFFFFE98u);
    /* 1D3056: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3057: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 1D305A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D305B: call dword ptr [0x36bb8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BB8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D3061: push 0x22 */
    esp -= 4;
    P_U32(esp, 0) = 0x22u;
    /* 1D3063: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D3065: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D3067: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D3069: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 1D306C: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1D306F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3070: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D3073: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3074: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D3077: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3078: push 0x40100000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40100000u;
    /* 1D307D: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 1D3080: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3081: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 1D3084: mov dword ptr [ebp - 8], 0x40 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x40u);
    /* 1D308B: call dword ptr [0x36bbdc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BBDCu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D3091: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3093: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1D3096: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 1D3098: jl 0x1d3162 */
    if (CC_L(fl)) goto L_1D3162;
    /* 1D309E: push 0x22 */
    esp -= 4;
    P_U32(esp, 0) = 0x22u;
    /* 1D30A0: push 0x38 */
    esp -= 4;
    P_U32(esp, 0) = 0x38u;
    /* 1D30A2: lea eax, [ebp - 0x64] */
    eax = (ebp + 0xFFFFFF9Cu);
    /* 1D30A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D30A6: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D30A9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D30AA: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D30AD: call dword ptr [0x36bbe4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BBE4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D30B3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D30B5: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1D30B8: jl 0x1d3157 */
    if (CC_L(fl)) goto L_1D3157;
    /* 1D30BE: cmp dword ptr [ebp - 0x3c], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D30C1: jne 0x1d3157 */
    if (CC_NE(fl)) goto L_1D3157;
    /* 1D30C7: cmp dword ptr [ebp - 0x38], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D30CA: jne 0x1d3157 */
    if (CC_NE(fl)) goto L_1D3157;
    /* 1D30D0: cmp dword ptr [ebp + 0x10], -1 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D30D4: je 0x1d310c */
    if (CC_E(fl)) goto L_1D310C;
    /* 1D30D6: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D30D9: call 0x1d44de */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D44DE)(P_U32(esp, 0));
    esp += 4;
    /* 1D30DE: mov esi, eax */
    esi = eax;
    /* 1D30E0: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D30E2: je 0x1d310c */
    if (CC_E(fl)) goto L_1D310C;
    /* 1D30E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D30E5: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D30E8: call 0x1d451d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D451D)(P_U32(esp, 0));
    esp += 4;
    /* 1D30ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D30EE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D30EF: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D30F2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D30F3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D30F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D30F5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D30F6: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D30F9: call dword ptr [0x36bb90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BB90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D30FF: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3102: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1D3105: call 0x1d44ff */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D44FF)(P_U32(esp, 0));
    esp += 4;
    /* 1D310A: jmp 0x1d3157 */
    goto L_1D3157;
L_1D310C: ;
    /* 1D310C: push 0x36c22c */
    esp -= 4;
    P_U32(esp, 0) = 0x36C22Cu;
    /* 1D3111: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3114: lea eax, [ebp - 0x284] */
    eax = (ebp + 0xFFFFFD7Cu);
    /* 1D311A: push 0x3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3Du;
    /* 1D311C: push 0x36c1e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C1E8u;
    /* 1D3121: push 0xfeff */
    esp -= 4;
    P_U32(esp, 0) = 0xFEFFu;
    /* 1D3126: push 0x36c098 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C098u;
    /* 1D312B: push 0x8e */
    esp -= 4;
    P_U32(esp, 0) = 0x8Eu;
    /* 1D3130: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3131: call 0x244ed5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_00244ED5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1D3136: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3139: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D313A: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D313C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D313D: lea eax, [ebp - 0x284] */
    eax = (ebp + 0xFFFFFD7Cu);
    /* 1D3143: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3144: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D3147: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3148: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3149: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D314A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D314B: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D314E: call dword ptr [0x36bb90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BB90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D3154: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
L_1D3157: ;
    /* 1D3157: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D315A: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D3160: jmp 0x1d316c */
    goto L_1D316C;
L_1D3162: ;
    /* 1D3162: cmp eax, 0xc0000035 */
    (void)lf_sub(&fl, eax, 0xC0000035u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3167: jne 0x1d316c */
    if (CC_NE(fl)) goto L_1D316C;
    /* 1D3169: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
L_1D316C: ;
    /* 1D316C: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D316F: jl 0x1d31b2 */
    if (CC_L(fl)) goto L_1D31B2;
    /* 1D3171: cmp dword ptr [ebp + 0x1c], -1 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3175: je 0x1d318f */
    if (CC_E(fl)) goto L_1D318F;
    /* 1D3177: push 0x36c19c */
    esp -= 4;
    P_U32(esp, 0) = 0x36C19Cu;
    /* 1D317C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D317D: lea eax, [ebp - 0x168] */
    eax = (ebp + 0xFFFFFE98u);
    /* 1D3183: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3184: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3187: call 0x1d2dbf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001D2DBF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 16;
    /* 1D318C: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
L_1D318F: ;
    /* 1D318F: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3192: jl 0x1d31b2 */
    if (CC_L(fl)) goto L_1D31B2;
    /* 1D3194: cmp dword ptr [ebp - 0x1c], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3198: je 0x1d31b2 */
    if (CC_E(fl)) goto L_1D31B2;
    /* 1D319A: push 0x36c1b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C1B0u;
    /* 1D319F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D31A0: lea eax, [ebp - 0x168] */
    eax = (ebp + 0xFFFFFE98u);
    /* 1D31A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D31A7: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D31AA: call 0x1d2dbf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001D2DBF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 16;
    /* 1D31AF: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
L_1D31B2: ;
    /* 1D31B2: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D31B5: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D31BB: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D31BE: jl 0x1d31d0 */
    if (CC_L(fl)) goto L_1D31D0;
    /* 1D31C0: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 1D31C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D31C4: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D31C7: call dword ptr [0x36bb9c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BB9Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D31CD: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
L_1D31D0: ;
    /* 1D31D0: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D31D3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D31D4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D31D5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D31D6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D31D7: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
