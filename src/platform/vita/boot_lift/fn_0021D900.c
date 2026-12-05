/* 0x0021D900 — elevado automáticamente de 425 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213860(void);
extern void fn_002143F0(void);
extern void fn_0021C530(void);
extern void fn_0021C6A0(void);
extern void fn_0021D0A0(void);
extern void fn_00222430(void);
extern void fn_00243E80(void);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021D900(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(5880);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(576), esp;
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
    esp = lf_base + 576 - 44;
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
L_21D900: ;
    /* 21D900: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D901: mov ebp, esp */
    ebp = esp;
    /* 21D903: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D906: sub esp, 0x134 */
    esp = lf_sub(&fl, esp, 0x134u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D90C: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 21D90F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D910: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D911: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D912: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21D917: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 21D919: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 21D91D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D91E: push 0x36fbb4 */
    esp -= 4;
    P_U32(esp, 0) = 0x36FBB4u;
    /* 21D923: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D924: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D929: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D92C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D92D: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21D932: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 21D936: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 21D938: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D939: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D93E: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D941: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D943: je 0x21d948 */
    if (CC_E(fl)) goto L_21D948;
    /* 21D945: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_21D948: ;
    /* 21D948: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 21D94C: push 0x2f */
    esp -= 4;
    P_U32(esp, 0) = 0x2Fu;
    /* 21D94E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D94F: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D954: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D957: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D959: je 0x21d95e */
    if (CC_E(fl)) goto L_21D95E;
    /* 21D95B: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_21D95E: ;
    /* 21D95E: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 21D962: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
    /* 21D964: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D965: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D96A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D96D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D96F: je 0x21d974 */
    if (CC_E(fl)) goto L_21D974;
    /* 21D971: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_21D974: ;
    /* 21D974: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 21D977: mov eax, dword ptr [ebx + 0x8c4] */
    eax = U32((ebx + 0x8C4u), 0);
    /* 21D97D: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 21D981: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D982: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D983: call 0x222430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222430)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D988: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D98B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D98D: je 0x21daa2 */
    if (CC_E(fl)) goto L_21DAA2;
    /* 21D993: mov ecx, dword ptr [ebx + 0x8c8] */
    ecx = U32((ebx + 0x8C8u), 0);
    /* 21D999: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D99A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D99B: call 0x21c530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C530)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D9A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D9A1: lea edx, [ebp + 0xc] */
    edx = (ebp + 0xCu);
    /* 21D9A4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D9A5: mov esi, eax */
    esi = eax;
    /* 21D9A7: mov ecx, 0x42 */
    ecx = 0x42u;
    /* 21D9AC: lea edi, [esp + 0x48] */
    edi = (esp + 0x48u);
    /* 21D9B0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D9B1: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 21D9B5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 21D9B7: call 0x21d0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021D0A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21D9BC: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D9BF: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D9C2: jne 0x21d9ce */
    if (CC_NE(fl)) goto L_21D9CE;
    /* 21D9C4: mov dword ptr [esp + 0x10], 0xffffffff */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 21D9CC: jmp 0x21d9da */
    goto L_21D9DA;
L_21D9CE: ;
    /* 21D9CE: movsx eax, byte ptr [esp + 0x12f] */
    eax = SX8(P_U8((esp + 0x12Fu), 0));
    /* 21D9D6: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_21D9DA: ;
    /* 21D9DA: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 21D9DE: mov ecx, 0x42 */
    ecx = 0x42u;
    /* 21D9E3: mov edi, edx */
    edi = edx;
    /* 21D9E5: lea esi, [esp + 0x38] */
    esi = (esp + 0x38u);
    /* 21D9E9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D9EB: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 21D9ED: je 0x21da2a */
    if (CC_E(fl)) goto L_21DA2A;
    /* 21D9EF: mov ecx, dword ptr [ebx + 0x8c8] */
    ecx = U32((ebx + 0x8C8u), 0);
    /* 21D9F5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 21D9F7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D9F8: call 0x21c6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C6A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D9FD: mov eax, dword ptr [ebx + 0x8e8] */
    eax = U32((ebx + 0x8E8u), 0);
    /* 21DA03: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DA06: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21DA08: je 0x21da26 */
    if (CC_E(fl)) goto L_21DA26;
    /* 21DA0A: mov edx, dword ptr [ebx + 0x8ec] */
    edx = U32((ebx + 0x8ECu), 0);
    /* 21DA10: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 21DA14: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DA15: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 21DA19: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DA1A: push 0x70676574 */
    esp -= 4;
    P_U32(esp, 0) = 0x70676574u;
    /* 21DA1F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DA20: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DA21: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 21DA23: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_21DA26: ;
    /* 21DA26: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
L_21DA2A: ;
    /* 21DA2A: mov al, byte ptr [ebx + 0x8f0] */
    SET_LO8(eax, U8((ebx + 0x8F0u), 0));
    /* 21DA30: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 21DA32: lea esi, [ebx + 0x8f0] */
    esi = (ebx + 0x8F0u);
    /* 21DA38: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 21DA3C: je 0x21daa2 */
    if (CC_E(fl)) goto L_21DAA2;
    /* 21DA3E: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
L_21DA42: ;
    /* 21DA42: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 21DA44: mov al, cl */
    SET_LO8(eax, LO8(ecx));
    /* 21DA46: cmp cl, byte ptr [edi] */
    (void)lf_sub(&fl, LO8(ecx), U8((edi), 0), 0xFFu, 0x80u);
    /* 21DA48: jne 0x21da66 */
    if (CC_NE(fl)) goto L_21DA66;
    /* 21DA4A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 21DA4C: je 0x21da62 */
    if (CC_E(fl)) goto L_21DA62;
    /* 21DA4E: mov cl, byte ptr [esi + 1] */
    SET_LO8(ecx, U8((esi + 0x1u), 0));
    /* 21DA51: mov al, cl */
    SET_LO8(eax, LO8(ecx));
    /* 21DA53: cmp cl, byte ptr [edi + 1] */
    (void)lf_sub(&fl, LO8(ecx), U8((edi + 0x1u), 0), 0xFFu, 0x80u);
    /* 21DA56: jne 0x21da66 */
    if (CC_NE(fl)) goto L_21DA66;
    /* 21DA58: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DA5B: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DA5E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 21DA60: jne 0x21da42 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21DA42; }
L_21DA62: ;
    /* 21DA62: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21DA64: jmp 0x21da6b */
    goto L_21DA6B;
L_21DA66: ;
    /* 21DA66: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21DA68: sbb eax, -1 */
    eax = lf_sbb(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_21DA6B: ;
    /* 21DA6B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21DA6D: jne 0x21daa2 */
    if (CC_NE(fl)) goto L_21DAA2;
    /* 21DA6F: or dword ptr [edx + 0xf8], 0x8000 */
    U32((edx + 0xF8u), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0xF8u), 0) | 0x8000u, 0xFFFFFFFFu, 0x80000000u));
    /* 21DA79: mov eax, dword ptr [ebx + 0x8e8] */
    eax = U32((ebx + 0x8E8u), 0);
    /* 21DA7F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21DA81: je 0x21da9b */
    if (CC_E(fl)) goto L_21DA9B;
    /* 21DA83: mov ecx, dword ptr [ebx + 0x8ec] */
    ecx = U32((ebx + 0x8ECu), 0);
    /* 21DA89: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DA8A: push 0x8000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8000u;
    /* 21DA8F: push 0x67696e76 */
    esp -= 4;
    P_U32(esp, 0) = 0x67696E76u;
    /* 21DA94: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DA95: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DA96: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 21DA98: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_21DA9B: ;
    /* 21DA9B: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 21DA9F: mov byte ptr [edx], 0 */
    U8((edx), 0) = (uint8_t)(0x0u);
L_21DAA2: ;
    /* 21DAA2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21DAA3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21DAA4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21DAA5: mov esp, ebp */
    esp = ebp;
    /* 21DAA7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21DAA8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
