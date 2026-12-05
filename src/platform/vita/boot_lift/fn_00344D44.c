/* 0x00344D44 — elevado automáticamente de 207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341735(void);
extern void fn_0034457F(void);
extern void fn_0034480B(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00344D44(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8305);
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
    esp = lf_base + 208 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_344D44: ;
    /* 344D44: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344D45: mov ebp, esp */
    ebp = esp;
    /* 344D47: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344D48: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344D49: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344D4A: mov ebx, dword ptr [ecx + 0xa94] */
    ebx = U32((ecx + 0xA94u), 0);
    /* 344D50: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 344D52: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 344D55: je 0x344e0e */
    if (CC_E(fl)) goto L_344E0E;
    /* 344D5B: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 344D5E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344D5F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_344D60: ;
    /* 344D60: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 344D62: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 344D63: lea edi, [edx + 0x10] */
    edi = (edx + 0x10u);
    /* 344D66: lea esi, [ebx + 4] */
    esi = (ebx + 0x4u);
    /* 344D69: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344D6B: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 344D6D: je 0x344d75 */
    if (CC_E(fl)) goto L_344D75;
    /* 344D6F: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 344D71: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 344D73: jne 0x344d60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_344D60; }
L_344D75: ;
    /* 344D75: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 344D77: je 0x344e0c */
    if (CC_E(fl)) goto L_344E0C;
    /* 344D7D: mov eax, dword ptr [edx + 0x18] */
    eax = U32((edx + 0x18u), 0);
    /* 344D80: cmp eax, dword ptr [ebx + 0x48] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x48u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344D83: jae 0x344e0c */
    if (CC_AE(fl)) goto L_344E0C;
    /* 344D89: imul eax, eax, 0xac */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xACu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 344D8F: add eax, dword ptr [ebx + 0x4c] */
    eax = lf_add(&fl, eax, U32((ebx + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344D92: cmp byte ptr [eax + 0xc], 2 */
    (void)lf_sub(&fl, U8((eax + 0xCu), 0), 0x2u, 0xFFu, 0x80u);
    /* 344D96: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 344D99: jne 0x344e0c */
    if (CC_NE(fl)) goto L_344E0C;
    /* 344D9B: cmp dword ptr [eax + 0x14], 0 */
    (void)lf_sub(&fl, U32((eax + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 344D9F: jne 0x344e0c */
    if (CC_NE(fl)) goto L_344E0C;
    /* 344DA1: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 344DA3: lea edi, [edx + 8] */
    edi = (edx + 0x8u);
    /* 344DA6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 344DA7: lea esi, [eax + 0x18] */
    esi = (eax + 0x18u);
    /* 344DAA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 344DAC: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 344DAE: jne 0x344e0c */
    if (CC_NE(fl)) goto L_344E0C;
    /* 344DB0: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 344DB3: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 344DB5: lea edx, [ecx + 0x22] */
    edx = (ecx + 0x22u);
    /* 344DB8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344DB9: movzx edx, word ptr [ecx + 2] */
    edx = U16((ecx + 0x2u), 0);
    /* 344DBD: sub edx, 0x2e */
    edx = lf_sub(&fl, edx, 0x2Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 344DC0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344DC1: lea edx, [ecx + 0x2e] */
    edx = (ecx + 0x2Eu);
    /* 344DC4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344DC5: push 0x22 */
    esp -= 4;
    P_U32(esp, 0) = 0x22u;
    /* 344DC7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344DC8: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 344DCA: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 344DCD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344DCE: call 0x341735 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00341735)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 344DD3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344DD5: je 0x344e0c */
    if (CC_E(fl)) goto L_344E0C;
    /* 344DD7: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 344DDA: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 344DDD: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 344DE0: mov cx, word ptr [ebp + 0x10] */
    SET_LO16(ecx, U16((ebp + 0x10u), 0));
    /* 344DE4: mov word ptr [eax + 0xe], cx */
    U16((eax + 0xEu), 0) = (uint16_t)(LO16(ecx));
    /* 344DE8: mov ecx, dword ptr [eax + 0xa0] */
    ecx = U32((eax + 0xA0u), 0);
    /* 344DEE: cmp ecx, dword ptr [ebx + 0x54] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344DF1: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344DF4: jae 0x344dfa */
    if (CC_AE(fl)) goto L_344DFA;
    /* 344DF6: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 344DF8: jmp 0x344dfc */
    goto L_344DFC;
L_344DFA: ;
    /* 344DFA: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
L_344DFC: ;
    /* 344DFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344DFD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344DFE: call 0x34457f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034457F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 344E03: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344E06: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344E07: call 0x34480b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034480B)(ecx, P_U32(esp, 0));
    esp += 4;
L_344E0C: ;
    /* 344E0C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 344E0D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_344E0E: ;
    /* 344E0E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 344E0F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 344E10: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
