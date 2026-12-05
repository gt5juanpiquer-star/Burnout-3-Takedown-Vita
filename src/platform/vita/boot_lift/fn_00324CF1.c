/* 0x00324CF1 — elevado automáticamente de 462 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00321AE7(void);
extern void fn_00324C23(void);
extern void fn_0032CF89(void);
extern void fn_0032CF8E(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_00324CF1(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7745);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_324CF1: ;
    /* 324CF1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324CF2: mov ebp, esp */
    ebp = esp;
    /* 324CF4: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 324CF7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324CF8: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 324CFB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324CFC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324CFD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324CFF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324D00: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 324D02: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324D05: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 324D08: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324D09: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 324D0C: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 324D0F: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 324D12: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
    /* 324D14: call 0x324c23 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00324C23)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 324D19: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324D1B: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 324D1E: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 324D21: jl 0x324ea1 */
    if (CC_L(fl)) goto L_324EA1;
    /* 324D27: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 324D2A: and dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x10u), 0) & edi, 0xFFFFFFFFu, 0x80000000u));
    /* 324D2D: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324D30: and dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & edi, 0xFFFFFFFFu, 0x80000000u));
    /* 324D33: mov dword ptr [esi + 0x3c], eax */
    U32((esi + 0x3Cu), 0) = (uint32_t)(eax);
    /* 324D36: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 324D39: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 324D3C: lea eax, [edx + 0x1584] */
    eax = (edx + 0x1584u);
    /* 324D42: add edx, 0x13b4 */
    edx = lf_add(&fl, edx, 0x13B4u, 0xFFFFFFFFu, 0x80000000u);
    /* 324D48: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 324D4B: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
L_324D4E: ;
    /* 324D4E: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 324D51: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 324D54: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 324D56: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 324D58: or ecx, dword ptr [eax + 4] */
    ecx = lf_logic(&fl, ecx | U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 324D5B: je 0x324e3f */
    if (CC_E(fl)) goto L_324E3F;
    /* 324D61: test byte ptr [eax + 8], 3 */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & 0x3u, 0xFFu, 0x80u);
    /* 324D65: jne 0x324e3f */
    if (CC_NE(fl)) goto L_324E3F;
    /* 324D6B: test byte ptr [edx], 1 */
    (void)lf_logic(&fl, U8((edx), 0) & 0x1u, 0xFFu, 0x80u);
    /* 324D6E: jne 0x324e3f */
    if (CC_NE(fl)) goto L_324E3F;
    /* 324D74: lea ebx, [edx - 0xc] */
    ebx = (edx + 0xFFFFFFF4u);
    /* 324D77: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 324D79: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324D7B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 324D7C: mov edi, ebx */
    edi = ebx;
    /* 324D7E: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 324D80: mov ecx, dword ptr [esi + 0x3c] */
    ecx = U32((esi + 0x3Cu), 0);
    /* 324D83: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 324D86: mov edi, dword ptr [eax + ecx] */
    edi = U32((eax + ecx), 0);
    /* 324D89: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
    /* 324D8B: mov eax, dword ptr [eax + ecx + 4] */
    eax = U32((eax + ecx + 0x4u), 0);
    /* 324D8F: or dword ptr [edx], 2 */
    U32((edx), 0) = (uint32_t)(lf_logic(&fl, U32((edx), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 324D92: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324D95: inc dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 324D98: push 0x2033 */
    esp -= 4;
    P_U32(esp, 0) = 0x2033u;
    /* 324D9D: push 0x2d80 */
    esp -= 4;
    P_U32(esp, 0) = 0x2D80u;
    /* 324DA2: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 324DA5: call 0x32cf8e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CF8E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 324DAA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324DAC: mov dword ptr [ebx + 0x2c], eax */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(eax);
    /* 324DAF: je 0x324e9a */
    if (CC_E(fl)) goto L_324E9A;
    /* 324DB5: mov ecx, dword ptr [esi + 0x3c] */
    ecx = U32((esi + 0x3Cu), 0);
    /* 324DB8: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 324DBB: mov edx, dword ptr [edi + ecx] */
    edx = U32((edi + ecx), 0);
    /* 324DBE: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 324DC0: mov ecx, dword ptr [edi + ecx + 4] */
    ecx = U32((edi + ecx + 0x4u), 0);
    /* 324DC4: push 0x2034 */
    esp -= 4;
    P_U32(esp, 0) = 0x2034u;
    /* 324DC9: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 324DCC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324DCF: push 0xfd0 */
    esp -= 4;
    P_U32(esp, 0) = 0xFD0u;
    /* 324DD4: call 0x32cf8e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CF8E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 324DD9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324DDB: mov dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(eax);
    /* 324DDE: je 0x324e9a */
    if (CC_E(fl)) goto L_324E9A;
    /* 324DE4: mov ecx, dword ptr [esi + 0x3c] */
    ecx = U32((esi + 0x3Cu), 0);
    /* 324DE7: mov edx, dword ptr [edi + ecx] */
    edx = U32((edi + ecx), 0);
    /* 324DEA: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 324DEC: mov ecx, dword ptr [edi + ecx + 4] */
    ecx = U32((edi + ecx + 0x4u), 0);
    /* 324DF0: push 0x8092 */
    esp -= 4;
    P_U32(esp, 0) = 0x8092u;
    /* 324DF5: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 324DF8: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324DFB: push 0x1988 */
    esp -= 4;
    P_U32(esp, 0) = 0x1988u;
    /* 324E00: call 0x32cf8e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CF8E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 324E05: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324E07: mov dword ptr [ebx + 0x38], eax */
    U32((ebx + 0x38u), 0) = (uint32_t)(eax);
    /* 324E0A: je 0x324e9a */
    if (CC_E(fl)) goto L_324E9A;
    /* 324E10: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 324E13: or byte ptr [eax], 0x80 */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | 0x80u, 0xFFu, 0x80u));
    /* 324E16: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 324E19: mov dword ptr [eax], 1 */
    U32((eax), 0) = (uint32_t)(0x1u);
    /* 324E1F: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 324E22: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
L_324E25: ;
    /* 324E25: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 324E27: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 324E28: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 324E2A: jne 0x324e25 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_324E25; }
    /* 324E2C: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 324E2F: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 324E32: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 324E35: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 324E37: add eax, 0x99 */
    eax = lf_add(&fl, eax, 0x99u, 0xFFFFFFFFu, 0x80000000u);
    /* 324E3C: add dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x44u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_324E3F: ;
    /* 324E3F: add dword ptr [ebp + 0xc], 0x70 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x70u, 0xFFFFFFFFu, 0x80000000u));
    /* 324E43: add dword ptr [ebp - 0x10], 0xb0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xB0u, 0xFFFFFFFFu, 0x80000000u));
    /* 324E4A: add dword ptr [ebp - 0x14], 0x70 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x70u, 0xFFFFFFFFu, 0x80000000u));
    /* 324E4E: add edx, 0x48 */
    edx = lf_add(&fl, edx, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 324E51: cmp dword ptr [ebp + 0xc], 0x1c0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x1C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 324E58: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 324E5B: jb 0x324d4e */
    if (CC_B(fl)) { XB_PUNTO(); goto L_324D4E; }
    /* 324E61: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324E63: jbe 0x324eb4 */
    if (CC_BE(fl)) goto L_324EB4;
    /* 324E65: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324E68: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 324E6A: push dword ptr [esi + 0x44] */
    { uint32_t lf_v = U32((esi + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324E6D: call 0x32cf89 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_0032CF89)(P_U32(esp, 0), P_U32(esp, 4));
    /* 324E72: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324E74: mov dword ptr [esi + 0x40], eax */
    U32((esi + 0x40u), 0) = (uint32_t)(eax);
    /* 324E77: je 0x324e9a */
    if (CC_E(fl)) goto L_324E9A;
    /* 324E79: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324E7C: imul edi, edi, 0x128c */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x128Cu; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 324E82: lea eax, [edi + 0x100] */
    eax = (edi + 0x100u);
    /* 324E88: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 324E8A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324E8B: mov dword ptr [esi + 0x4c], eax */
    U32((esi + 0x4Cu), 0) = (uint32_t)(eax);
    /* 324E8E: call 0x32cf89 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_0032CF89)(P_U32(esp, 0), P_U32(esp, 4));
    /* 324E93: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324E95: mov dword ptr [esi + 0x48], eax */
    U32((esi + 0x48u), 0) = (uint32_t)(eax);
    /* 324E98: jne 0x324ebb */
    if (CC_NE(fl)) goto L_324EBB;
L_324E9A: ;
    /* 324E9A: mov dword ptr [ebp - 8], 0x8007000e */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x8007000Eu);
L_324EA1: ;
    /* 324EA1: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324EA4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324EA5: call 0x321ae7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321AE7)(ecx, P_U32(esp, 0));
    esp += 4;
L_324EAA: ;
    /* 324EAA: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 324EAD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 324EAE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 324EAF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 324EB0: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 324EB1: ret 0xc */
    goto Lret;
L_324EB4: ;
    /* 324EB4: mov dword ptr [esi + 0x10], 0xc */
    U32((esi + 0x10u), 0) = (uint32_t)(0xCu);
L_324EBB: ;
    /* 324EBB: mov dword ptr [ebx], esi */
    U32((ebx), 0) = (uint32_t)(esi);
    /* 324EBD: jmp 0x324eaa */
    XB_PUNTO();
    { XB_PUNTO(); goto L_324EAA; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
