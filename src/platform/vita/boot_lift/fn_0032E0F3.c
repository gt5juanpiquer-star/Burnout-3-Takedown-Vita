/* 0x0032E0F3 — elevado automáticamente de 219 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032DD2D(void);
extern void fn_0034C178(void);
extern void fn_0034C1B6(void);
extern void fn_0034C2E4(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032E0F3(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7902);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32E0F3: ;
    /* 32E0F3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E0F4: mov ebp, esp */
    ebp = esp;
    /* 32E0F6: sub esp, 0x7c */
    esp = lf_sub(&fl, esp, 0x7Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32E0F9: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 32E0FC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E0FD: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 32E100: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E101: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E102: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32E104: mov edi, edx */
    edi = edx;
    /* 32E106: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32E107: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32E108: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32E109: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 32E10C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32E10E: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* 32E111: cmp ecx, dword ptr [ebx + 4] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32E114: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 32E117: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 32E11A: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 32E11D: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* 32E120: jbe 0x32e127 */
    if (CC_BE(fl)) goto L_32E127;
    /* 32E122: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 32E125: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_32E127: ;
    /* 32E127: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32E129: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 32E12C: jne 0x32e13a */
    if (CC_NE(fl)) goto L_32E13A;
    /* 32E12E: mov dword ptr [ebp - 4], 0xc000009a */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xC000009Au);
    /* 32E135: jmp 0x32e1c4 */
    goto L_32E1C4;
L_32E13A: ;
    /* 32E13A: mov dword ptr [edx + 4], 0x10 */
    U32((edx + 0x4u), 0) = (uint32_t)(0x10u);
    /* 32E141: mov dword ptr [edx], 7 */
    U32((edx), 0) = (uint32_t)(0x7u);
    /* 32E147: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 32E14A: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 32E14D: mov dword ptr [ebx + eax*4 + 0x18], ecx */
    U32((ebx + eax * 4 + 0x18u), 0) = (uint32_t)(ecx);
    /* 32E151: inc dword ptr [ebx + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32E154: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 32E157: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E158: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 32E15B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E15C: push 0x2a */
    esp -= 4;
    P_U32(esp, 0) = 0x2Au;
    /* 32E15E: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E161: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E162: call 0x32dd2d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DD2D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32E167: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32E169: je 0x32e174 */
    if (CC_E(fl)) goto L_32E174;
    /* 32E16B: mov dword ptr [ebp - 4], 0xc000009a */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xC000009Au);
    /* 32E172: jmp 0x32e1a2 */
    goto L_32E1A2;
L_32E174: ;
    /* 32E174: lea eax, [ebp - 0x7c] */
    eax = (ebp + 0xFFFFFF84u);
    /* 32E177: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E178: call 0x34c178 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034C178)(P_U32(esp, 0));
    esp += 4;
    /* 32E17D: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E180: lea eax, [ebp - 0x7c] */
    eax = (ebp + 0xFFFFFF84u);
    /* 32E183: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E186: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E187: call 0x34c1b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034C1B6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32E18C: lea eax, [ebp - 0x7c] */
    eax = (ebp + 0xFFFFFF84u);
    /* 32E18F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32E190: call 0x34c2e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034C2E4)(P_U32(esp, 0));
    esp += 4;
    /* 32E195: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 32E198: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 32E19B: lea esi, [ebp - 0x20] */
    esi = (ebp + 0xFFFFFFE0u);
    /* 32E19E: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32E19F: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32E1A0: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32E1A1: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
L_32E1A2: ;
    /* 32E1A2: dec dword ptr [ebx + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x14u), 0) = (uint32_t)(lf_dec(&fl, U32((ebx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32E1A5: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 32E1A8: mov edi, dword ptr [ebx + eax*4 + 0x18] */
    edi = U32((ebx + eax * 4 + 0x18u), 0);
    /* 32E1AC: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 32E1AF: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32E1B1: mov edx, ecx */
    edx = ecx;
    /* 32E1B3: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32E1B6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32E1B8: mov dword ptr [ebx + 8], edi */
    U32((ebx + 0x8u), 0) = (uint32_t)(edi);
    /* 32E1BB: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32E1BD: mov ecx, edx */
    ecx = edx;
    /* 32E1BF: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32E1C2: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_32E1C4: ;
    /* 32E1C4: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32E1C7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32E1C8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32E1C9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32E1CA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32E1CB: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
