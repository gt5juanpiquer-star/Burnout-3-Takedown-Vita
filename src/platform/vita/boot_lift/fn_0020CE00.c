/* 0x0020CE00 — elevado automáticamente de 1534 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F5FC0(void);
extern void fn_002000F0(void);
extern void fn_0020A400(void);
extern void fn_0020B860(void);
extern void fn_0020B940(void);
extern void fn_002F59DC(void);
extern void fn_002F74C8(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0020CE00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5562);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_20CE00: ;
    /* 20CE00: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CE03: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20CE04: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20CE05: mov ebp, dword ptr [esp + 0x50] */
    ebp = P_U32((esp + 0x50u), 0);
    /* 20CE09: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20CE0A: mov esi, dword ptr [esp + 0x5c] */
    esi = P_U32((esp + 0x5Cu), 0);
    /* 20CE0E: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 20CE10: mov dword ptr [ebp + 0x28], eax */
    U32((ebp + 0x28u), 0) = (uint32_t)(eax);
    /* 20CE13: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 20CE16: mov ebx, dword ptr [ebp + 0x28] */
    ebx = U32((ebp + 0x28u), 0);
    /* 20CE19: add ebp, 0x28 */
    ebp = lf_add(&fl, ebp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CE1C: mov dword ptr [ebp + 0x188], ecx */
    U32((ebp + 0x188u), 0) = (uint32_t)(ecx);
    /* 20CE22: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 20CE25: mov dword ptr [ebp + 0x18c], edx */
    U32((ebp + 0x18Cu), 0) = (uint32_t)(edx);
    /* 20CE2B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 20CE2D: and eax, 0x400000 */
    eax = lf_logic(&fl, eax & 0x400000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CE32: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20CE34: mov dword ptr [ebp], ebx */
    U32((ebp), 0) = (uint32_t)(ebx);
    /* 20CE37: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 20CE3A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20CE3B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20CE3C: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20CE41: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20CE43: mov dword ptr [ebp + 0x190], eax */
    U32((ebp + 0x190u), 0) = (uint32_t)(eax);
    /* 20CE49: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20CE4B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20CE4D: mov dword ptr [ebp + 0x94], ebx */
    U32((ebp + 0x94u), 0) = (uint32_t)(ebx);
    /* 20CE53: lea edi, [ebp + 0x128] */
    edi = (ebp + 0x128u);
    /* 20CE59: mov ecx, 0x11 */
    ecx = 0x11u;
    /* 20CE5E: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 20CE60: lea edi, [ebp + 0xe4] */
    edi = (ebp + 0xE4u);
    /* 20CE66: mov ecx, 0x11 */
    ecx = 0x11u;
    /* 20CE6B: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 20CE6D: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 20CE70: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CE73: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20CE75: je 0x20cfb6 */
    if (CC_E(fl)) goto L_20CFB6;
    /* 20CE7B: mov eax, dword ptr [0x3c3a40] */
    eax = U32(0x003C3A40u, 0);
    /* 20CE80: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20CE82: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20CE84: mov dword ptr [esp + 0x60], edi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(edi);
    /* 20CE88: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 20CE8C: jbe 0x20cee5 */
    if (CC_BE(fl)) goto L_20CEE5;
    /* 20CE8E: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 20CE90: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
L_20CE94: ;
    /* 20CE94: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 20CE98: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20CE9A: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20CE9C: jbe 0x20ced0 */
    if (CC_BE(fl)) goto L_20CED0;
    /* 20CE9E: mov eax, dword ptr [0x3c3a44] */
    eax = U32(0x003C3A44u, 0);
    /* 20CEA3: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 20CEA7: mov eax, dword ptr [eax + edi*8] */
    eax = U32((eax + edi * 8), 0);
    /* 20CEAA: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 20CEAE: lea eax, [edx + 4] */
    eax = (edx + 0x4u);
L_20CEB1: ;
    /* 20CEB1: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 20CEB5: cmp edi, dword ptr [eax] */
    (void)lf_sub(&fl, edi, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20CEB7: je 0x20cec7 */
    if (CC_E(fl)) goto L_20CEC7;
    /* 20CEB9: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 20CEBD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20CEBE: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CEC1: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20CEC3: jb 0x20ceb1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20CEB1; }
    /* 20CEC5: jmp 0x20cecb */
    goto L_20CECB;
L_20CEC7: ;
    /* 20CEC7: inc dword ptr [esp + 0x60] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x60u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x60u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_20CECB: ;
    /* 20CECB: mov eax, dword ptr [0x3c3a40] */
    eax = U32(0x003C3A40u, 0);
L_20CED0: ;
    /* 20CED0: mov edi, dword ptr [esp + 0x60] */
    edi = P_U32((esp + 0x60u), 0);
    /* 20CED4: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20CED6: je 0x20cee9 */
    if (CC_E(fl)) goto L_20CEE9;
    /* 20CED8: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 20CEDC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20CEDD: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20CEDF: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 20CEE3: jb 0x20ce94 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20CE94; }
L_20CEE5: ;
    /* 20CEE5: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20CEE7: jne 0x20cf08 */
    if (CC_NE(fl)) goto L_20CF08;
L_20CEE9: ;
    /* 20CEE9: or dword ptr [ebp], 0x100000 */
    U32((ebp), 0) = (uint32_t)(lf_logic(&fl, U32((ebp), 0) | 0x100000u, 0xFFFFFFFFu, 0x80000000u));
    /* 20CEF0: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 20CEF3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 20CEF5: lea eax, [ebp + 0xe8] */
    eax = (ebp + 0xE8u);
    /* 20CEFB: mov dword ptr [ebp + 0xe4], edx */
    U32((ebp + 0xE4u), 0) = (uint32_t)(edx);
    /* 20CF01: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 20CF04: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20CF05: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20CF06: jmp 0x20cf54 */
    goto L_20CF54;
L_20CF08: ;
    /* 20CF08: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20CF0B: test eax, 0x1000000 */
    (void)lf_logic(&fl, eax & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CF10: je 0x20cf32 */
    if (CC_E(fl)) goto L_20CF32;
    /* 20CF12: or eax, 0x100000 */
    eax = lf_logic(&fl, eax | 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CF17: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 20CF1A: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 20CF1D: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 20CF1F: lea ecx, [ebp + 0xe8] */
    ecx = (ebp + 0xE8u);
    /* 20CF25: mov dword ptr [ebp + 0xe4], eax */
    U32((ebp + 0xE4u), 0) = (uint32_t)(eax);
    /* 20CF2B: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 20CF2E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20CF2F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20CF30: jmp 0x20cf54 */
    goto L_20CF54;
L_20CF32: ;
    /* 20CF32: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20CF34: ja 0x20cf5c */
    if (CC_A(fl)) goto L_20CF5C;
    /* 20CF36: or eax, 0x80000 */
    eax = lf_logic(&fl, eax | 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CF3B: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 20CF3E: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 20CF41: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 20CF43: lea edx, [ebp + 0xe8] */
    edx = (ebp + 0xE8u);
    /* 20CF49: mov dword ptr [ebp + 0xe4], ecx */
    U32((ebp + 0xE4u), 0) = (uint32_t)(ecx);
    /* 20CF4F: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 20CF52: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20CF53: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_20CF54: ;
    /* 20CF54: call 0x20a400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020A400)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20CF59: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_20CF5C: ;
    /* 20CF5C: cmp dword ptr [ebp + 0x188], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x188u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20CF62: jne 0x20cfb6 */
    if (CC_NE(fl)) goto L_20CFB6;
    /* 20CF64: mov eax, dword ptr [ebp + 0xe4] */
    eax = U32((ebp + 0xE4u), 0);
    /* 20CF6A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20CF6C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20CF6E: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 20CF72: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 20CF76: jbe 0x20cfb6 */
    if (CC_BE(fl)) goto L_20CFB6;
    /* 20CF78: lea esi, [ebp + 0xe8] */
    esi = (ebp + 0xE8u);
    /* 20CF7E: mov edi, edi */
    edi = edi;
L_20CF80: ;
    /* 20CF80: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 20CF82: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 20CF86: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20CF87: push 0x20b900 */
    esp -= 4;
    P_U32(esp, 0) = 0x20B900u;
    /* 20CF8C: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 20CF90: call 0x1f5fc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001F5FC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20CF95: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 20CF99: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CF9C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20CF9E: jne 0x20cfb0 */
    if (CC_NE(fl)) goto L_20CFB0;
    /* 20CFA0: mov eax, dword ptr [ebp + 0xe4] */
    eax = U32((ebp + 0xE4u), 0);
    /* 20CFA6: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20CFA7: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CFAA: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20CFAC: jb 0x20cf80 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20CF80; }
    /* 20CFAE: jmp 0x20cfb6 */
    goto L_20CFB6;
L_20CFB0: ;
    /* 20CFB0: mov dword ptr [ebp + 0x188], eax */
    U32((ebp + 0x188u), 0) = (uint32_t)(eax);
L_20CFB6: ;
    /* 20CFB6: mov eax, dword ptr [ebp + 0x188] */
    eax = U32((ebp + 0x188u), 0);
    /* 20CFBC: mov edi, dword ptr [ebp] */
    edi = U32((ebp), 0);
    /* 20CFBF: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 20CFC3: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20CFC5: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20CFC7: and eax, 0x10000 */
    eax = lf_logic(&fl, eax & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CFCC: or edi, eax */
    edi = lf_logic(&fl, edi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20CFCE: mov eax, edi */
    eax = edi;
    /* 20CFD0: mov dword ptr [ebp], edi */
    U32((ebp), 0) = (uint32_t)(edi);
    /* 20CFD3: mov edx, dword ptr [ecx + 0x20] */
    edx = U32((ecx + 0x20u), 0);
    /* 20CFD6: mov ecx, eax */
    ecx = eax;
    /* 20CFD8: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CFDB: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CFDE: test eax, 0x68000 */
    (void)lf_logic(&fl, eax & 0x68000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CFE3: mov esi, 0x3f800000 */
    esi = 0x3F800000u;
    /* 20CFE8: mov dword ptr [ebp + 0xd4], ecx */
    U32((ebp + 0xD4u), 0) = (uint32_t)(ecx);
    /* 20CFEE: mov ecx, 0x168 */
    ecx = 0x168u;
    /* 20CFF3: mov dword ptr [ebp + 0x90], edx */
    U32((ebp + 0x90u), 0) = (uint32_t)(edx);
    /* 20CFF9: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 20D001: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 20D009: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
    /* 20D011: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* 20D019: mov dword ptr [esp + 0x28], 0 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x0u);
    /* 20D021: mov dword ptr [esp + 0x2c], 0x3f800000 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x3F800000u);
    /* 20D029: mov dword ptr [ebp + 0x98], 0x4c */
    U32((ebp + 0x98u), 0) = (uint32_t)(0x4Cu);
    /* 20D033: mov dword ptr [ebp + 0x9c], ebx */
    U32((ebp + 0x9Cu), 0) = (uint32_t)(ebx);
    /* 20D039: mov dword ptr [ebp + 0xa0], ebx */
    U32((ebp + 0xA0u), 0) = (uint32_t)(ebx);
    /* 20D03F: mov dword ptr [ebp + 0xa4], ebx */
    U32((ebp + 0xA4u), 0) = (uint32_t)(ebx);
    /* 20D045: mov dword ptr [ebp + 0xa8], ebx */
    U32((ebp + 0xA8u), 0) = (uint32_t)(ebx);
    /* 20D04B: mov dword ptr [ebp + 0xac], ebx */
    U32((ebp + 0xACu), 0) = (uint32_t)(ebx);
    /* 20D051: mov dword ptr [ebp + 0xb0], ebx */
    U32((ebp + 0xB0u), 0) = (uint32_t)(ebx);
    /* 20D057: mov dword ptr [ebp + 0xbc], ebx */
    U32((ebp + 0xBCu), 0) = (uint32_t)(ebx);
    /* 20D05D: mov dword ptr [ebp + 0xc0], ebx */
    U32((ebp + 0xC0u), 0) = (uint32_t)(ebx);
    /* 20D063: mov dword ptr [ebp + 0xc4], esi */
    U32((ebp + 0xC4u), 0) = (uint32_t)(esi);
    /* 20D069: mov dword ptr [ebp + 0xb4], ecx */
    U32((ebp + 0xB4u), 0) = (uint32_t)(ecx);
    /* 20D06F: mov dword ptr [ebp + 0xb8], ecx */
    U32((ebp + 0xB8u), 0) = (uint32_t)(ecx);
    /* 20D075: mov dword ptr [ebp + 0xc8], ebx */
    U32((ebp + 0xC8u), 0) = (uint32_t)(ebx);
    /* 20D07B: mov dword ptr [ebp + 0xd8], esi */
    U32((ebp + 0xD8u), 0) = (uint32_t)(esi);
    /* 20D081: mov dword ptr [ebp + 0xdc], esi */
    U32((ebp + 0xDCu), 0) = (uint32_t)(esi);
    /* 20D087: mov dword ptr [ebp + 0xe0], esi */
    U32((ebp + 0xE0u), 0) = (uint32_t)(esi);
    /* 20D08D: mov dword ptr [ebp + 0x34], esi */
    U32((ebp + 0x34u), 0) = (uint32_t)(esi);
    /* 20D090: mov dword ptr [ebp + 0x28], 0x473b8000 */
    U32((ebp + 0x28u), 0) = (uint32_t)(0x473B8000u);
    /* 20D097: mov dword ptr [ebp + 0x30], ebx */
    U32((ebp + 0x30u), 0) = (uint32_t)(ebx);
    /* 20D09A: mov dword ptr [ebp + 0x80], ebx */
    U32((ebp + 0x80u), 0) = (uint32_t)(ebx);
    /* 20D0A0: mov dword ptr [ebp + 0x84], ebx */
    U32((ebp + 0x84u), 0) = (uint32_t)(ebx);
    /* 20D0A6: mov dword ptr [ebp + 0x88], ebx */
    U32((ebp + 0x88u), 0) = (uint32_t)(ebx);
    /* 20D0AC: mov dword ptr [ebp + 0x7c], ebx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(ebx);
    /* 20D0AF: mov dword ptr [ebp + 0x8c], ebx */
    U32((ebp + 0x8Cu), 0) = (uint32_t)(ebx);
    /* 20D0B5: jne 0x20d0f3 */
    if (CC_NE(fl)) goto L_20D0F3;
    /* 20D0B7: mov eax, ebx */
    eax = ebx;
    /* 20D0B9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20D0BB: je 0x20d0cb */
    if (CC_E(fl)) goto L_20D0CB;
    /* 20D0BD: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20D0C0: and eax, 0xffffbfff */
    eax = lf_logic(&fl, eax & 0xFFFFBFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20D0C5: mov dword ptr [ebp + 0x7c], ebx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(ebx);
    /* 20D0C8: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
L_20D0CB: ;
    /* 20D0CB: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 20D0CD: mov eax, ebp */
    eax = ebp;
    /* 20D0CF: call 0x20b940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020B940)(eax, P_U32(esp, 0));
    /* 20D0D4: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 20D0D7: and edx, 0xfffff7ff */
    edx = lf_logic(&fl, edx & 0xFFFFF7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20D0DD: or edx, 0x400 */
    edx = lf_logic(&fl, edx | 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D0E3: mov eax, edx */
    eax = edx;
    /* 20D0E5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D0E8: and eax, 0xffffdfff */
    eax = lf_logic(&fl, eax & 0xFFFFDFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20D0ED: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 20D0F0: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
L_20D0F3: ;
    /* 20D0F3: mov edi, dword ptr [ebp] */
    edi = U32((ebp), 0);
    /* 20D0F6: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* 20D0FA: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 20D0FE: mov dword ptr [eax + 0x54], esi */
    U32((eax + 0x54u), 0) = (uint32_t)(esi);
    /* 20D101: or edi, 0x100 */
    edi = lf_logic(&fl, edi | 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D107: mov dword ptr [ebp], edi */
    U32((ebp), 0) = (uint32_t)(edi);
    /* 20D10A: lea ecx, [eax + 0x2c] */
    ecx = (eax + 0x2Cu);
    /* 20D10D: mov edi, ecx */
    edi = ecx;
    /* 20D10F: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 20D113: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 20D115: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* 20D118: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 20D11C: mov dword ptr [edi + 8], edx */
    U32((edi + 0x8u), 0) = (uint32_t)(edx);
    /* 20D11F: lea edi, [eax + 0x38] */
    edi = (eax + 0x38u);
    /* 20D122: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 20D124: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 20D128: mov dword ptr [edi + 4], ecx */
    U32((edi + 0x4u), 0) = (uint32_t)(ecx);
    /* 20D12B: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 20D12F: mov dword ptr [edi + 8], edx */
    U32((edi + 0x8u), 0) = (uint32_t)(edx);
    /* 20D132: lea edx, [eax + 0x44] */
    edx = (eax + 0x44u);
    /* 20D135: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 20D137: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 20D13B: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 20D13E: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 20D142: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 20D145: mov dword ptr [eax + 0xf4], esi */
    U32((eax + 0xF4u), 0) = (uint32_t)(esi);
    /* 20D14B: or dword ptr [ebp], 0x10 */
    U32((ebp), 0) = (uint32_t)(lf_logic(&fl, U32((ebp), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 20D14F: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 20D152: mov dword ptr [eax + 0xf8], 0x461c4000 */
    U32((eax + 0xF8u), 0) = (uint32_t)(0x461C4000u);
    /* 20D15C: or edx, 0x10 */
    edx = lf_logic(&fl, edx | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D15F: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 20D162: mov edx, dword ptr [ebp + 0x90] */
    edx = U32((ebp + 0x90u), 0);
    /* 20D168: mov dword ptr [ebp + 0x16c], ebx */
    U32((ebp + 0x16Cu), 0) = (uint32_t)(ebx);
    /* 20D16E: mov dword ptr [ebp + 0x170], ebx */
    U32((ebp + 0x170u), 0) = (uint32_t)(ebx);
    /* 20D174: mov dword ptr [ebp + 0x174], ebx */
    U32((ebp + 0x174u), 0) = (uint32_t)(ebx);
    /* 20D17A: mov byte ptr [ebp + 0x178], bl */
    U8((ebp + 0x178u), 0) = (uint8_t)(LO8(ebx));
    /* 20D180: mov byte ptr [ebp + 0x179], bl */
    U8((ebp + 0x179u), 0) = (uint8_t)(LO8(ebx));
    /* 20D186: mov byte ptr [ebp + 0x184], bl */
    U8((ebp + 0x184u), 0) = (uint8_t)(LO8(ebx));
    /* 20D18C: mov byte ptr [ebp + 0x185], bl */
    U8((ebp + 0x185u), 0) = (uint8_t)(LO8(ebx));
    /* 20D192: mov dword ptr [ebp + 0x17c], ebx */
    U32((ebp + 0x17Cu), 0) = (uint32_t)(ebx);
    /* 20D198: mov dword ptr [ebp + 0x180], ebx */
    U32((ebp + 0x180u), 0) = (uint32_t)(ebx);
    /* 20D19E: test byte ptr [edx + 0x40], 1 */
    (void)lf_logic(&fl, U8((edx + 0x40u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 20D1A2: je 0x20d26d */
    if (CC_E(fl)) goto L_20D26D;
    /* 20D1A8: lea edi, [eax + 0x60] */
    edi = (eax + 0x60u);
    /* 20D1AB: mov ecx, 0xc */
    ecx = 0xCu;
    /* 20D1B0: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* 20D1B4: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 20D1B8: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 20D1BC: mov dword ptr [esp + 0x2c], 0x41200000 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x41200000u);
    /* 20D1C4: mov dword ptr [esp + 0x30], 0x3fbeb852 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x3FBEB852u);
    /* 20D1CC: mov dword ptr [esp + 0x34], 0x3f547ae1 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x3F547AE1u);
    /* 20D1D4: mov dword ptr [esp + 0x38], 0xfffff5d6 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(0xFFFFF5D6u);
    /* 20D1DC: mov dword ptr [esp + 0x3c], 0x3be56042 */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(0x3BE56042u);
    /* 20D1E4: mov dword ptr [esp + 0x40], 0xc8 */
    P_U32((esp + 0x40u), 0) = (uint32_t)(0xC8u);
    /* 20D1EC: mov dword ptr [esp + 0x44], 0x3c343958 */
    P_U32((esp + 0x44u), 0) = (uint32_t)(0x3C343958u);
    /* 20D1F4: mov dword ptr [esp + 0x48], 0x42c80000 */
    P_U32((esp + 0x48u), 0) = (uint32_t)(0x42C80000u);
    /* 20D1FC: mov dword ptr [esp + 0x4c], 0x42c80000 */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(0x42C80000u);
    /* 20D204: mov dword ptr [esp + 0x50], 0x459c4000 */
    P_U32((esp + 0x50u), 0) = (uint32_t)(0x459C4000u);
    /* 20D20C: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 20D20E: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* 20D211: or esi, 0x40 */
    esi = lf_logic(&fl, esi | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D214: mov dword ptr [ebp], esi */
    U32((ebp), 0) = (uint32_t)(esi);
    /* 20D217: mov edx, esi */
    edx = esi;
    /* 20D219: or edx, 0x200000 */
    edx = lf_logic(&fl, edx | 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D21F: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 20D222: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 20D225: mov dword ptr [eax + 0x90], ebx */
    U32((eax + 0x90u), 0) = (uint32_t)(ebx);
    /* 20D22B: or ecx, 0x40 */
    ecx = lf_logic(&fl, ecx | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D22E: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 20D231: mov edi, dword ptr [ebp] */
    edi = U32((ebp), 0);
    /* 20D234: mov dword ptr [eax + 0x94], ebx */
    U32((eax + 0x94u), 0) = (uint32_t)(ebx);
    /* 20D23A: or edi, 0x40 */
    edi = lf_logic(&fl, edi | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D23D: mov dword ptr [ebp], edi */
    U32((ebp), 0) = (uint32_t)(edi);
    /* 20D240: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* 20D243: mov ecx, 0x3e800000 */
    ecx = 0x3E800000u;
    /* 20D248: mov dword ptr [eax + 0x98], ecx */
    U32((eax + 0x98u), 0) = (uint32_t)(ecx);
    /* 20D24E: or esi, 0x40 */
    esi = lf_logic(&fl, esi | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D251: mov dword ptr [ebp], esi */
    U32((ebp), 0) = (uint32_t)(esi);
    /* 20D254: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 20D257: or edx, 0x40 */
    edx = lf_logic(&fl, edx | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D25A: mov dword ptr [eax + 0x9c], ebx */
    U32((eax + 0x9Cu), 0) = (uint32_t)(ebx);
    /* 20D260: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 20D263: mov dword ptr [eax + 0xa0], ecx */
    U32((eax + 0xA0u), 0) = (uint32_t)(ecx);
    /* 20D269: or dword ptr [ebp], 0x40 */
    U32((ebp), 0) = (uint32_t)(lf_logic(&fl, U32((ebp), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
L_20D26D: ;
    /* 20D26D: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 20D270: test ecx, 0x68000 */
    (void)lf_logic(&fl, ecx & 0x68000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D276: je 0x20d3ec */
    if (CC_E(fl)) goto L_20D3EC;
    /* 20D27C: mov edi, dword ptr [ebp + 0x90] */
    edi = U32((ebp + 0x90u), 0);
    /* 20D282: mov eax, ecx */
    eax = ecx;
    /* 20D284: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 20D286: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 20D288: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D28A: and eax, 0x20 */
    eax = lf_logic(&fl, eax & 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D28D: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20D28F: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 20D292: mov esi, dword ptr [edi + 0x40] */
    esi = U32((edi + 0x40u), 0);
    /* 20D295: mov ecx, dword ptr [edi + 0x3c] */
    ecx = U32((edi + 0x3Cu), 0);
    /* 20D298: and esi, 1 */
    esi = lf_logic(&fl, esi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D29B: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 20D29D: je 0x20d2de */
    if (CC_E(fl)) goto L_20D2DE;
    /* 20D29F: mov edx, eax */
    edx = eax;
    /* 20D2A1: shr edx, 0x18 */
    edx = lf_shr(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D2A4: not edx */
    edx = ~edx;
    /* 20D2A6: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 20D2A9: je 0x20d2cc */
    if (CC_E(fl)) goto L_20D2CC;
    /* 20D2AB: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D2AE: jne 0x20d2be */
    if (CC_NE(fl)) goto L_20D2BE;
    /* 20D2B0: mov ecx, dword ptr [0x3c3a50] */
    ecx = U32(0x003C3A50u, 0);
    /* 20D2B6: mov edx, dword ptr [0x3c3a54] */
    edx = U32(0x003C3A54u, 0);
    /* 20D2BC: jmp 0x20d2fd */
    goto L_20D2FD;
L_20D2BE: ;
    /* 20D2BE: mov ecx, dword ptr [0x3c3a48] */
    ecx = U32(0x003C3A48u, 0);
    /* 20D2C4: mov edx, dword ptr [0x3c3a4c] */
    edx = U32(0x003C3A4Cu, 0);
    /* 20D2CA: jmp 0x20d2fd */
    goto L_20D2FD;
L_20D2CC: ;
    /* 20D2CC: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20D2CE: je 0x20d2e3 */
    if (CC_E(fl)) goto L_20D2E3;
    /* 20D2D0: mov ecx, dword ptr [0x3c3a68] */
    ecx = U32(0x003C3A68u, 0);
    /* 20D2D6: mov edx, dword ptr [0x3c3a6c] */
    edx = U32(0x003C3A6Cu, 0);
    /* 20D2DC: jmp 0x20d2fd */
    goto L_20D2FD;
L_20D2DE: ;
    /* 20D2DE: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D2E1: jne 0x20d2f1 */
    if (CC_NE(fl)) goto L_20D2F1;
L_20D2E3: ;
    /* 20D2E3: mov ecx, dword ptr [0x3c3a60] */
    ecx = U32(0x003C3A60u, 0);
    /* 20D2E9: mov edx, dword ptr [0x3c3a64] */
    edx = U32(0x003C3A64u, 0);
    /* 20D2EF: jmp 0x20d2fd */
    goto L_20D2FD;
L_20D2F1: ;
    /* 20D2F1: mov ecx, dword ptr [0x3c3a38] */
    ecx = U32(0x003C3A38u, 0);
    /* 20D2F7: mov edx, dword ptr [0x3c3a3c] */
    edx = U32(0x003C3A3Cu, 0);
L_20D2FD: ;
    /* 20D2FD: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 20D2FF: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 20D303: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 20D307: je 0x20d310 */
    if (CC_E(fl)) goto L_20D310;
    /* 20D309: test eax, 0x100000 */
    (void)lf_logic(&fl, eax & 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D30E: jmp 0x20d315 */
    goto L_20D315;
L_20D310: ;
    /* 20D310: test eax, 0x80000 */
    (void)lf_logic(&fl, eax & 0x80000u, 0xFFFFFFFFu, 0x80000000u);
L_20D315: ;
    /* 20D315: je 0x20d32b */
    if (CC_E(fl)) goto L_20D32B;
    /* 20D317: mov ecx, dword ptr [ebp + 0xe4] */
    ecx = U32((ebp + 0xE4u), 0);
    /* 20D31D: lea edx, [ebp + 0xe8] */
    edx = (ebp + 0xE8u);
    /* 20D323: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 20D327: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
L_20D32B: ;
    /* 20D32B: mov ecx, eax */
    ecx = eax;
    /* 20D32D: and ecx, 0x8000 */
    ecx = lf_logic(&fl, ecx & 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D333: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20D335: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20D337: and ecx, 0xfff82000 */
    ecx = lf_logic(&fl, ecx & 0xFFF82000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D33D: add ecx, 0x80000 */
    ecx = lf_add(&fl, ecx, 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D343: test eax, 0x1000000 */
    (void)lf_logic(&fl, eax & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D348: mov dword ptr [esp + 0x2c], ebx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 20D34C: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 20D350: jne 0x20d361 */
    if (CC_NE(fl)) goto L_20D361;
    /* 20D352: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 20D354: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 20D356: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D358: and eax, 0x10 */
    eax = lf_logic(&fl, eax & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D35B: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D35D: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
L_20D361: ;
    /* 20D361: mov eax, dword ptr [ebp + 0x18c] */
    eax = U32((ebp + 0x18Cu), 0);
    /* 20D367: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 20D36B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D36C: lea eax, [ebp + 0x94] */
    eax = (ebp + 0x94u);
    /* 20D372: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D373: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 20D377: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 20D37B: mov dword ptr [esp + 0x2c], 0x18 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x18u);
    /* 20D383: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 20D387: mov dword ptr [esp + 0x38], ebx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ebx);
    /* 20D38B: mov eax, dword ptr [edi + 0x44] */
    eax = U32((edi + 0x44u), 0);
    /* 20D38E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D38F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D390: call 0x2f74c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F74C8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 20D395: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D397: jge 0x20d3a3 */
    if (CC_GE(fl)) goto L_20D3A3;
    /* 20D399: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20D39A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20D39B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20D39C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D39E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20D39F: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D3A2: ret  */
    goto Lret;
L_20D3A3: ;
    /* 20D3A3: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20D3A6: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D3A9: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D3AC: mov esi, ebp */
    esi = ebp;
    /* 20D3AE: call 0x20b860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020B860)(esi, eax);
    /* 20D3B3: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 20D3B7: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 20D3BB: lea ecx, [eax + eax] */
    ecx = (eax + eax);
    /* 20D3BE: mov dword ptr [ebp + 0x128], eax */
    U32((ebp + 0x128u), 0) = (uint32_t)(eax);
    /* 20D3C4: lea edi, [ebp + 0x12c] */
    edi = (ebp + 0x12Cu);
    /* 20D3CA: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 20D3CC: test dword ptr [ebp], 0x400000 */
    (void)lf_logic(&fl, U32((ebp), 0) & 0x400000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D3D3: je 0x20d3e8 */
    if (CC_E(fl)) goto L_20D3E8;
    /* 20D3D5: mov ecx, dword ptr [ebp + 0x190] */
    ecx = U32((ebp + 0x190u), 0);
    /* 20D3DB: mov edx, dword ptr [ebp + 0x94] */
    edx = U32((ebp + 0x94u), 0);
    /* 20D3E1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D3E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D3E3: call 0x2f59dc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F59DC)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_20D3E8: ;
    /* 20D3E8: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
L_20D3EC: ;
    /* 20D3EC: mov ebp, dword ptr [ebp + 0x90] */
    ebp = U32((ebp + 0x90u), 0);
    /* 20D3F2: inc word ptr [ebp + 2] */
    { uint32_t lf_c = fl.cf;
      U16((ebp + 0x2u), 0) = (uint16_t)(lf_inc(&fl, U16((ebp + 0x2u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 20D3F6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20D3F7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20D3F8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20D3F9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20D3FA: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D3FD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
