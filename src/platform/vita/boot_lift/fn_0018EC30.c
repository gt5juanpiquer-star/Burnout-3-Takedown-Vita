/* 0x0018EC30 — elevado automáticamente de 448 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_00243870(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

void fn_0018EC30(uint32_t a_s0)
{
    XB_COV(3658);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_18EC30: ;
    /* 18EC30: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EC33: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18EC34: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
    /* 18EC38: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 18EC3B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18EC3D: jne 0x18edd4 */
    if (CC_NE(fl)) goto L_18EDD4;
    /* 18EC43: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18EC44: mov ebx, dword ptr [0x73a54c] */
    ebx = U32(0x0073A54Cu, 0);
    /* 18EC4A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EC4C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18EC4D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18EC4E: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 18EC52: jle 0x18ec61 */
    if (CC_LE(fl)) goto L_18EC61;
    /* 18EC54: mov ecx, ebx */
    ecx = ebx;
    /* 18EC56: mov esi, 0x73a558 */
    esi = 0x73A558u;
    /* 18EC5B: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* 18EC5F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_18EC61: ;
    /* 18EC61: push 0x18ec00 */
    esp -= 4;
    P_U32(esp, 0) = 0x18EC00u;
    /* 18EC66: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 18EC68: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 18EC6C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18EC6D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18EC6E: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 18EC73: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EC76: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18EC78: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EC7A: jle 0x18ec93 */
    if (CC_LE(fl)) goto L_18EC93;
    /* 18EC7C: lea esp, [esp] */
    esp = (esp);
L_18EC80: ;
    /* 18EC80: mov edx, dword ptr [esp + eax*4 + 0x1c] */
    edx = U32((esp + eax * 4 + 0x1Cu), 0);
    /* 18EC84: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 18EC87: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18EC88: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EC8A: mov word ptr [edx + 0x10d0], cx */
    U16((edx + 0x10D0u), 0) = (uint16_t)(LO16(ecx));
    /* 18EC91: jl 0x18ec80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18EC80; }
L_18EC93: ;
    /* 18EC93: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 18EC98: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18EC9A: je 0x18ed86 */
    if (CC_E(fl)) goto L_18ED86;
    /* 18ECA0: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 18ECA6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18ECA8: je 0x18ed86 */
    if (CC_E(fl)) goto L_18ED86;
    /* 18ECAE: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 18ECB0: call dword ptr [eax + 0xb0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0xB0u), 0))(ecx);
    /* 18ECB6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18ECB8: je 0x18ed86 */
    if (CC_E(fl)) goto L_18ED86;
    /* 18ECBE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18ECC0: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18ECC2: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 18ECC6: jle 0x18ed68 */
    if (CC_LE(fl)) goto L_18ED68;
    /* 18ECCC: lea esp, [esp] */
    esp = (esp);
L_18ECD0: ;
    /* 18ECD0: mov ecx, dword ptr [eax*4 + 0x73a558] */
    ecx = U32((eax * 4 + 0x73A558u), 0);
    /* 18ECD7: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 18ECDF: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_18ECE1: ;
    /* 18ECE1: mov eax, dword ptr [ebp*4 + 0x73a558] */
    eax = U32((ebp * 4 + 0x73A558u), 0);
    /* 18ECE8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18ECEA: je 0x18ed42 */
    if (CC_E(fl)) goto L_18ED42;
    /* 18ECEC: mov ebx, dword ptr [eax + 0x1198] */
    ebx = U32((eax + 0x1198u), 0);
    /* 18ECF2: mov edi, dword ptr [ecx + 0x1198] */
    edi = U32((ecx + 0x1198u), 0);
    /* 18ECF8: mov dl, byte ptr [ebx + 0x19a8] */
    SET_LO8(edx, U8((ebx + 0x19A8u), 0));
    /* 18ECFE: cmp dl, byte ptr [edi + 0x19a8] */
    (void)lf_sub(&fl, LO8(edx), U8((edi + 0x19A8u), 0), 0xFFu, 0x80u);
    /* 18ED04: jne 0x18ed3a */
    if (CC_NE(fl)) goto L_18ED3A;
    /* 18ED06: mov edx, dword ptr [ecx + 0x1138] */
    edx = U32((ecx + 0x1138u), 0);
    /* 18ED0C: mov esi, dword ptr [eax + 0x1138] */
    esi = U32((eax + 0x1138u), 0);
    /* 18ED12: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18ED14: jg 0x18ed3e */
    if (CC_G(fl)) goto L_18ED3E;
    /* 18ED16: jl 0x18ed42 */
    if (CC_L(fl)) goto L_18ED42;
    /* 18ED18: mov edx, dword ptr [ecx + 0x116c] */
    edx = U32((ecx + 0x116Cu), 0);
    /* 18ED1E: mov eax, dword ptr [eax + 0x116c] */
    eax = U32((eax + 0x116Cu), 0);
    /* 18ED24: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18ED26: jl 0x18ed3e */
    if (CC_L(fl)) goto L_18ED3E;
    /* 18ED28: jg 0x18ed42 */
    if (CC_G(fl)) goto L_18ED42;
    /* 18ED2A: mov dl, byte ptr [ebx + 0x19bc] */
    SET_LO8(edx, U8((ebx + 0x19BCu), 0));
    /* 18ED30: cmp dl, byte ptr [edi + 0x19bc] */
    (void)lf_sub(&fl, LO8(edx), U8((edi + 0x19BCu), 0), 0xFFu, 0x80u);
    /* 18ED36: jg 0x18ed3e */
    if (CC_G(fl)) goto L_18ED3E;
    /* 18ED38: jmp 0x18ed42 */
    goto L_18ED42;
L_18ED3A: ;
    /* 18ED3A: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 18ED3C: je 0x18ed42 */
    if (CC_E(fl)) goto L_18ED42;
L_18ED3E: ;
    /* 18ED3E: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_18ED42: ;
    /* 18ED42: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 18ED46: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18ED47: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18ED49: jl 0x18ece1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18ECE1; }
    /* 18ED4B: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 18ED4F: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 18ED53: mov dword ptr [esp + eax*4 + 0x1c], ecx */
    U32((esp + eax * 4 + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 18ED57: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18ED58: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18ED5A: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 18ED5E: jl 0x18ecd0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18ECD0; }
    /* 18ED64: mov ebp, dword ptr [esp + 0x38] */
    ebp = P_U32((esp + 0x38u), 0);
L_18ED68: ;
    /* 18ED68: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18ED6A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18ED6C: jle 0x18ed86 */
    if (CC_LE(fl)) goto L_18ED86;
    /* 18ED6E: mov edi, edi */
    edi = edi;
L_18ED70: ;
    /* 18ED70: mov edx, dword ptr [eax*4 + 0x73a558] */
    edx = U32((eax * 4 + 0x73A558u), 0);
    /* 18ED77: mov ecx, dword ptr [esp + eax*4 + 0x1c] */
    ecx = U32((esp + eax * 4 + 0x1Cu), 0);
    /* 18ED7B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18ED7C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18ED7E: mov dword ptr [edx + 0x10d4], ecx */
    U32((edx + 0x10D4u), 0) = (uint32_t)(ecx);
    /* 18ED84: jl 0x18ed70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18ED70; }
L_18ED86: ;
    /* 18ED86: mov esi, dword ptr [0x73a54c] */
    esi = U32(0x0073A54Cu, 0);
    /* 18ED8C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18ED8E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18ED90: mov edx, esi */
    edx = esi;
    /* 18ED92: jle 0x18edd1 */
    if (CC_LE(fl)) goto L_18EDD1;
    /* 18ED94: jmp 0x18eda0 */
    goto L_18EDA0;
L_18EDA0: ;
    /* 18EDA0: mov ecx, dword ptr [eax*4 + 0x73a558] */
    ecx = U32((eax * 4 + 0x73A558u), 0);
    /* 18EDA7: mov edi, dword ptr [ecx + 0x1920] */
    edi = U32((ecx + 0x1920u), 0);
    /* 18EDAD: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18EDAF: jne 0x18edcc */
    if (CC_NE(fl)) goto L_18EDCC;
    /* 18EDB1: movsx edi, word ptr [ecx + 0x10d0] */
    edi = SX16(U16((ecx + 0x10D0u), 0));
    /* 18EDB8: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18EDBA: jge 0x18edcc */
    if (CC_GE(fl)) goto L_18EDCC;
    /* 18EDBC: mov dword ptr [ebp + 0x1c], eax */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 18EDBF: movsx edx, word ptr [ecx + 0x10d0] */
    edx = SX16(U16((ecx + 0x10D0u), 0));
    /* 18EDC6: mov esi, dword ptr [0x73a54c] */
    esi = U32(0x0073A54Cu, 0);
L_18EDCC: ;
    /* 18EDCC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18EDCD: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18EDCF: jl 0x18eda0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18EDA0; }
L_18EDD1: ;
    /* 18EDD1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18EDD2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18EDD3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_18EDD4: ;
    /* 18EDD4: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 18EDD7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18EDD8: mov eax, ecx */
    eax = ecx;
    /* 18EDDA: cmp eax, 0x1e */
    (void)lf_sub(&fl, eax, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 18EDDD: mov dword ptr [ebp + 0x18], ecx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ecx);
    /* 18EDE0: jl 0x18ede9 */
    if (CC_L(fl)) goto L_18EDE9;
    /* 18EDE2: mov dword ptr [ebp + 0x18], 0 */
    U32((ebp + 0x18u), 0) = (uint32_t)(0x0u);
L_18EDE9: ;
    /* 18EDE9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18EDEA: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EDED: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
