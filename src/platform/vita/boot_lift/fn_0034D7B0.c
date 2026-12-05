/* 0x0034D7B0 — elevado automáticamente de 280 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034F950(void);
extern void fn_003562F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

int xk_d3d_nat_fn(uint32_t a);
uint32_t fn_0034D7B0_nat(uint32_t a_s0, uint32_t a_s1);
uint32_t fn_0034D7B0(uint32_t a_s0, uint32_t a_s1)
{
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034D7B0U), 0)) return fn_0034D7B0_nat(a_s0, a_s1);
    XB_COV(8435);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_34D7B0: ;
    /* 34D7B0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 34D7B4: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 34D7B8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D7B9: mov ebx, dword ptr [0x35fee8] */
    ebx = U32(0x0035FEE8u, 0);
    /* 34D7BF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D7C0: mov ecx, eax */
    ecx = eax;
    /* 34D7C2: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D7C5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D7C6: lea edi, [ecx + ebx + 0xc60] */
    edi = (ecx + ebx + 0xC60u);
    /* 34D7CD: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 34D7D2: mov esi, edx */
    esi = edx;
    /* 34D7D4: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34D7D6: mov esi, dword ptr [0x35fef0] */
    esi = U32(0x0035FEF0u, 0);
    /* 34D7DC: mov ecx, dword ptr [eax*4 + 0x35c254] */
    ecx = U32((eax * 4 + 0x35C254u), 0);
    /* 34D7E3: or esi, ecx */
    esi = lf_logic(&fl, esi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D7E5: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D7E8: mov dword ptr [0x35fef0], esi */
    U32(0x0035FEF0u, 0) = (uint32_t)(esi);
    /* 34D7EE: jne 0x34d8c2 */
    if (CC_NE(fl)) goto L_34D8C2;
    /* 34D7F4: fld dword ptr [edx + 0x2c] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x2Cu), 0)));
    /* 34D7F7: mov esi, 0x3f800000 */
    esi = 0x3F800000u;
    /* 34D7FC: fld dword ptr [edx + 0x28] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x28u), 0)));
    /* 34D7FF: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 34D801: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 34D803: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 34D806: jnp 0x34d848 */
    if (CC_NP(fl)) goto L_34D848;
    /* 34D808: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 34D80E: fld dword ptr [edx + 0x28] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x28u), 0)));
    /* 34D811: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 34D813: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 34D815: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 34D818: jnp 0x34d848 */
    if (CC_NP(fl)) goto L_34D848;
    /* 34D81A: fld dword ptr [edx + 0x38] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x38u), 0)));
    /* 34D81D: fdiv dword ptr [edx + 0x28] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((edx + 0x28u), 0))));
    /* 34D820: fmul dword ptr [edx + 0x2c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + 0x2Cu), 0))));
    /* 34D823: fsubr dword ptr [edx + 0x3c] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((edx + 0x3Cu), 0))), fp[0]);
    /* 34D826: fstp dword ptr [ebx + 0x93c] */
    U32((ebx + 0x93Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34D82C: fld dword ptr [edx + 0x3c] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x3Cu), 0)));
    /* 34D82F: fsub dword ptr [edx + 0x38] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edx + 0x38u), 0))));
    /* 34D832: fld dword ptr [edx + 0x28] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x28u), 0)));
    /* 34D835: fsub dword ptr [edx + 0x2c] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((edx + 0x2Cu), 0))));
    /* 34D838: fdivp st(1) */
    fp[0] = x87_div(fp[0], fp[1]);
    /* 34D83A: fmul dword ptr [edx + 0x2c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + 0x2Cu), 0))));
    /* 34D83D: fadd dword ptr [edx + 0x3c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx + 0x3Cu), 0))));
    /* 34D840: fstp dword ptr [ebx + 0x940] */
    U32((ebx + 0x940u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34D846: jmp 0x34d858 */
    goto L_34D858;
L_34D848: ;
    /* 34D848: mov dword ptr [ebx + 0x93c], 0 */
    U32((ebx + 0x93Cu), 0) = (uint32_t)(0x0u);
    /* 34D852: mov dword ptr [ebx + 0x940], esi */
    U32((ebx + 0x940u), 0) = (uint32_t)(esi);
L_34D858: ;
    /* 34D858: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 34D85E: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 34D861: fdiv dword ptr [ebx + 0x940] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ebx + 0x940u), 0))));
    /* 34D867: and eax, 0xfffffffd */
    eax = lf_logic(&fl, eax & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D86A: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 34D86D: mov ecx, eax */
    ecx = eax;
    /* 34D86F: fstp dword ptr [ebx + 0x944] */
    U32((ebx + 0x944u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34D875: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 34D87B: fld dword ptr [edx + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0xCu), 0)));
    /* 34D87E: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 34D880: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 34D882: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 34D885: jp 0x34d8b6 */
    if (CC_P(fl)) goto L_34D8B6;
    /* 34D887: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 34D88D: fld dword ptr [edx + 0x1c] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x1Cu), 0)));
    /* 34D890: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 34D892: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 34D894: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 34D897: jp 0x34d8b6 */
    if (CC_P(fl)) goto L_34D8B6;
    /* 34D899: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 34D89F: fld dword ptr [edx + 0x2c] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x2Cu), 0)));
    /* 34D8A2: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 34D8A4: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 34D8A6: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 34D8A9: jp 0x34d8b6 */
    if (CC_P(fl)) goto L_34D8B6;
    /* 34D8AB: cmp dword ptr [edx + 0x3c], esi */
    (void)lf_sub(&fl, U32((edx + 0x3Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D8AE: jne 0x34d8b6 */
    if (CC_NE(fl)) goto L_34D8B6;
    /* 34D8B0: or ecx, 2 */
    ecx = lf_logic(&fl, ecx | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D8B3: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
L_34D8B6: ;
    /* 34D8B6: call 0x3562f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003562F0)();
    /* 34D8BB: mov esi, ebx */
    esi = ebx;
    /* 34D8BD: call 0x34f950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034F950)(esi);
L_34D8C2: ;
    /* 34D8C2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34D8C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34D8C4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34D8C5: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
