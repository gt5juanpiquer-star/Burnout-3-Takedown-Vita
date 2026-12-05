/* 0x00206130 — elevado automáticamente de 2153 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001FF140(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00206130(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5384);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_00206130 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_206130: ;
    /* 206130: sub esp, 0xb0 */
    esp = lf_sub(&fl, esp, 0xB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 206136: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 206137: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 206138: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 206139: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20613A: movsx edi, byte ptr [esp + 0xcc] */
    edi = SX8(P_U8((esp + 0xCCu), 0));
    /* 206142: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 206144: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 206146: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 206148: push 0x10806 */
    esp -= 4;
    P_U32(esp, 0) = 0x10806u;
    /* 20614D: mov ebx, eax */
    ebx = eax;
    /* 20614F: lea ecx, [ebx + 0xd] */
    ecx = (ebx + 0xDu);
    /* 206152: mov eax, 0x24924925 */
    eax = 0x24924925u;
    /* 206157: mul ecx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 206159: mov eax, dword ptr [esp + 0xcc] */
    eax = P_U32((esp + 0xCCu), 0);
    /* 206160: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 206162: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 206164: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 206166: movsx edx, byte ptr [esp + 0xd4] */
    edx = SX8(P_U8((esp + 0xD4u), 0));
    /* 20616E: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 206172: mov eax, dword ptr [esp + 0xc8] */
    eax = P_U32((esp + 0xC8u), 0);
    /* 206179: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20617C: lea esi, [eax + edx*2] */
    esi = (eax + edx * 2);
    /* 20617F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 206180: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 206184: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* 206188: call 0x1ff140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001FF140)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 20618D: movsx ecx, word ptr [esi] */
    ecx = SX16(U16((esi), 0));
    /* 206190: lea ebp, [edi + edi] */
    ebp = (edi + edi);
    /* 206193: movsx edx, word ptr [esi + ebp] */
    edx = SX16(U16((esi + ebp), 0));
    /* 206197: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 206199: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 20619D: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 2061A1: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 2061A5: fild dword ptr [esp + 0x24] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x24u), 0));
    /* 2061A9: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 2061AD: add ebx, -2 */
    ebx = lf_add(&fl, ebx, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2061B0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2061B3: fmul dword ptr [0x3b1bec] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 2061B9: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2061BB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2061BD: fild dword ptr [esp + 0x1c] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 2061C1: mov dword ptr [esp + 0x3c], ebp */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ebp);
    /* 2061C5: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 2061C9: fmul dword ptr [0x3b1bec] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 2061CF: mov dword ptr [esp + 0x2c], ebx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 2061D3: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* 2061DB: jbe 0x2064a0 */
    if (CC_BE(fl)) goto L_2064A0;
L_2061E1: ;
    /* 2061E1: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 2061E5: mov edx, 0xe */
    edx = 0xEu;
    /* 2061EA: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2061EC: jae 0x2061f0 */
    if (CC_AE(fl)) goto L_2061F0;
    /* 2061EE: mov edx, eax */
    edx = eax;
L_2061F0: ;
    /* 2061F0: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2061F2: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 2061F6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2061F8: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2061FB: mov ecx, 0xe */
    ecx = 0xEu;
    /* 206200: lea edi, [esp + 0x4c] */
    edi = (esp + 0x4Cu);
    /* 206204: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 206206: jl 0x206276 */
    if (CC_L(fl)) goto L_206276;
    /* 206208: lea ecx, [edx - 3] */
    ecx = (edx + 0xFFFFFFFDu);
    /* 20620B: jmp 0x206210 */
    goto L_206210;
L_206210: ;
    /* 206210: movsx edi, word ptr [esi] */
    edi = SX16(U16((esi), 0));
    /* 206213: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 206217: movsx edi, word ptr [esi + ebp] */
    edi = SX16(U16((esi + ebp), 0));
    /* 20621B: fild dword ptr [esp + 0x1c] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 20621F: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 206221: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 206225: fmul dword ptr [0x3b1bec] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 20622B: movsx edi, word ptr [esi + ebp] */
    edi = SX16(U16((esi + ebp), 0));
    /* 20622F: fstp dword ptr [esp + eax*4 + 0x4c] */
    U32((esp + eax * 4 + 0x4Cu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 206233: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 206235: fild dword ptr [esp + 0x1c] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 206239: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 20623D: movsx edi, word ptr [esi + ebp] */
    edi = SX16(U16((esi + ebp), 0));
    /* 206241: fmul dword ptr [0x3b1bec] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 206247: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 206249: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20624C: fstp dword ptr [esp + eax*4 + 0x40] */
    U32((esp + eax * 4 + 0x40u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 206250: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 206252: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206254: fild dword ptr [esp + 0x1c] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 206258: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 20625C: fmul dword ptr [0x3b1bec] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 206262: fstp dword ptr [esp + eax*4 + 0x44] */
    U32((esp + eax * 4 + 0x44u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 206266: fild dword ptr [esp + 0x1c] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 20626A: fmul dword ptr [0x3b1bec] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 206270: fstp dword ptr [esp + eax*4 + 0x48] */
    U32((esp + eax * 4 + 0x48u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 206274: jb 0x206210 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_206210; }
L_206276: ;
    /* 206276: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 206278: jae 0x20629c */
    if (CC_AE(fl)) goto L_20629C;
    /* 20627A: lea ebx, [ebx] */
    ebx = (ebx);
L_206280: ;
    /* 206280: movsx ecx, word ptr [esi] */
    ecx = SX16(U16((esi), 0));
    /* 206283: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 206287: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 206289: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20628A: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20628C: fild dword ptr [esp + 0x1c] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 206290: fmul dword ptr [0x3b1bec] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 206296: fstp dword ptr [esp + eax*4 + 0x48] */
    U32((esp + eax * 4 + 0x48u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 20629A: jb 0x206280 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_206280; }
L_20629C: ;
    /* 20629C: or ebx, 0xffffffff */
    ebx = lf_logic(&fl, ebx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20629F: mov dword ptr [esp + 0x34], 0x7f7fffff */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x7F7FFFFFu);
    /* 2062A7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2062A9: mov ecx, 0x3c2ddc */
    ecx = 0x3C2DDCu;
    /* 2062AE: mov edi, edi */
    edi = edi;
L_2062B0: ;
    /* 2062B0: fld st(1) */
    fp[2] = fp[0];
    /* 2062B2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2062B4: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 2062B8: fst dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2062BC: fld dword ptr [0x3b1aa0] */
    fp[2] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
L_2062C2: ;
    /* 2062C2: fld dword ptr [esp + 0x18] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 2062C6: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2062CA: fmul dword ptr [ecx] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 2062CC: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 2062D0: fld dword ptr [esp + 0x10] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 2062D4: mov eax, dword ptr [esp + edx*4 + 0x4c] */
    eax = U32((esp + edx * 4 + 0x4Cu), 0);
    /* 2062D8: fmul dword ptr [ecx - 4] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 2062DB: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 2062DF: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 2062E1: fsubr dword ptr [esp + edx*4 + 0x4c] */
    fp[3] = x87_sub(x87_ld(xb_u2f(U32((esp + edx * 4 + 0x4Cu), 0))), fp[3]);
    /* 2062E5: fabs  */
    fp[3] = fabs(fp[3]);
    /* 2062E7: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 2062EB: fcomp st(1) */
    fsw = lf_fcom_sw(fp[3], fp[2]);
    /* 2062ED: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2062EF: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2062F2: jne 0x2062fa */
    if (CC_NE(fl)) goto L_2062FA;
    /* 2062F4: fstp st(0) */
    /* 2062F6: fld dword ptr [esp + 0x14] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
L_2062FA: ;
    /* 2062FA: fld dword ptr [esp + 0x18] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 2062FE: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 206302: fmul dword ptr [ecx] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 206304: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 206308: fld dword ptr [esp + 0x10] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 20630C: mov eax, dword ptr [esp + edx*4 + 0x50] */
    eax = U32((esp + edx * 4 + 0x50u), 0);
    /* 206310: fmul dword ptr [ecx - 4] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 206313: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 206317: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 206319: fsubr dword ptr [esp + edx*4 + 0x50] */
    fp[3] = x87_sub(x87_ld(xb_u2f(U32((esp + edx * 4 + 0x50u), 0))), fp[3]);
    /* 20631D: fabs  */
    fp[3] = fabs(fp[3]);
    /* 20631F: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 206323: fcomp st(1) */
    fsw = lf_fcom_sw(fp[3], fp[2]);
    /* 206325: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 206327: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 20632A: jne 0x206332 */
    if (CC_NE(fl)) goto L_206332;
    /* 20632C: fstp st(0) */
    /* 20632E: fld dword ptr [esp + 0x14] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
L_206332: ;
    /* 206332: fld dword ptr [esp + 0x18] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 206336: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 20633A: fmul dword ptr [ecx] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 20633C: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 206340: fld dword ptr [esp + 0x10] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 206344: mov eax, dword ptr [esp + edx*4 + 0x54] */
    eax = U32((esp + edx * 4 + 0x54u), 0);
    /* 206348: fmul dword ptr [ecx - 4] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 20634B: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 20634F: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 206351: fsubr dword ptr [esp + edx*4 + 0x54] */
    fp[3] = x87_sub(x87_ld(xb_u2f(U32((esp + edx * 4 + 0x54u), 0))), fp[3]);
    /* 206355: fabs  */
    fp[3] = fabs(fp[3]);
    /* 206357: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 20635B: fcomp st(1) */
    fsw = lf_fcom_sw(fp[3], fp[2]);
    /* 20635D: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20635F: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 206362: jne 0x20636a */
    if (CC_NE(fl)) goto L_20636A;
    /* 206364: fstp st(0) */
    /* 206366: fld dword ptr [esp + 0x14] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
L_20636A: ;
    /* 20636A: fld dword ptr [esp + 0x18] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 20636E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 206372: fmul dword ptr [ecx] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 206374: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 206378: fld dword ptr [esp + 0x10] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 20637C: mov eax, dword ptr [esp + edx*4 + 0x58] */
    eax = U32((esp + edx * 4 + 0x58u), 0);
    /* 206380: fmul dword ptr [ecx - 4] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 206383: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 206387: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 206389: fsubr dword ptr [esp + edx*4 + 0x58] */
    fp[3] = x87_sub(x87_ld(xb_u2f(U32((esp + edx * 4 + 0x58u), 0))), fp[3]);
    /* 20638D: fabs  */
    fp[3] = fabs(fp[3]);
    /* 20638F: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 206393: fcomp st(1) */
    fsw = lf_fcom_sw(fp[3], fp[2]);
    /* 206395: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 206397: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 20639A: jne 0x2063a2 */
    if (CC_NE(fl)) goto L_2063A2;
    /* 20639C: fstp st(0) */
    /* 20639E: fld dword ptr [esp + 0x14] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
L_2063A2: ;
    /* 2063A2: fld dword ptr [esp + 0x18] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 2063A6: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2063AA: fmul dword ptr [ecx] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 2063AC: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 2063B0: fld dword ptr [esp + 0x10] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 2063B4: mov eax, dword ptr [esp + edx*4 + 0x5c] */
    eax = U32((esp + edx * 4 + 0x5Cu), 0);
    /* 2063B8: fmul dword ptr [ecx - 4] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 2063BB: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 2063BF: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 2063C1: fsubr dword ptr [esp + edx*4 + 0x5c] */
    fp[3] = x87_sub(x87_ld(xb_u2f(U32((esp + edx * 4 + 0x5Cu), 0))), fp[3]);
    /* 2063C5: fabs  */
    fp[3] = fabs(fp[3]);
    /* 2063C7: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 2063CB: fcomp st(1) */
    fsw = lf_fcom_sw(fp[3], fp[2]);
    /* 2063CD: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2063CF: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2063D2: jne 0x2063da */
    if (CC_NE(fl)) goto L_2063DA;
    /* 2063D4: fstp st(0) */
    /* 2063D6: fld dword ptr [esp + 0x14] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
L_2063DA: ;
    /* 2063DA: fld dword ptr [esp + 0x18] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 2063DE: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2063E2: fmul dword ptr [ecx] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 2063E4: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 2063E8: fld dword ptr [esp + 0x10] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 2063EC: mov eax, dword ptr [esp + edx*4 + 0x60] */
    eax = U32((esp + edx * 4 + 0x60u), 0);
    /* 2063F0: fmul dword ptr [ecx - 4] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 2063F3: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 2063F7: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 2063F9: fsubr dword ptr [esp + edx*4 + 0x60] */
    fp[3] = x87_sub(x87_ld(xb_u2f(U32((esp + edx * 4 + 0x60u), 0))), fp[3]);
    /* 2063FD: fabs  */
    fp[3] = fabs(fp[3]);
    /* 2063FF: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 206403: fcomp st(1) */
    fsw = lf_fcom_sw(fp[3], fp[2]);
    /* 206405: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 206407: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 20640A: jne 0x206412 */
    if (CC_NE(fl)) goto L_206412;
    /* 20640C: fstp st(0) */
    /* 20640E: fld dword ptr [esp + 0x14] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
L_206412: ;
    /* 206412: fld dword ptr [esp + 0x18] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 206416: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 20641A: fmul dword ptr [ecx] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 20641C: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 206420: fld dword ptr [esp + 0x10] */
    fp[4] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 206424: mov eax, dword ptr [esp + edx*4 + 0x64] */
    eax = U32((esp + edx * 4 + 0x64u), 0);
    /* 206428: fmul dword ptr [ecx - 4] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 20642B: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 20642F: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 206431: fsubr dword ptr [esp + edx*4 + 0x64] */
    fp[3] = x87_sub(x87_ld(xb_u2f(U32((esp + edx * 4 + 0x64u), 0))), fp[3]);
    /* 206435: fabs  */
    fp[3] = fabs(fp[3]);
    /* 206437: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 20643B: fcomp st(1) */
    fsw = lf_fcom_sw(fp[3], fp[2]);
    /* 20643D: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20643F: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 206442: jne 0x20644a */
    if (CC_NE(fl)) goto L_20644A;
    /* 206444: fstp st(0) */
    /* 206446: fld dword ptr [esp + 0x14] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
L_20644A: ;
    /* 20644A: add edx, 7 */
    edx = lf_add(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20644D: cmp edx, 0xe */
    (void)lf_sub(&fl, edx, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 206450: jb 0x2062c2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2062C2; }
    /* 206456: fcom dword ptr [esp + 0x34] */
    fsw = lf_fcom_sw(fp[2], x87_ld(xb_u2f(P_U32((esp + 0x34u), 0))));
    /* 20645A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20645C: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 20645F: jp 0x206469 */
    if (CC_P(fl)) goto L_206469;
    /* 206461: fstp dword ptr [esp + 0x34] */
    P_U32((esp + 0x34u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 206465: mov ebx, edi */
    ebx = edi;
    /* 206467: jmp 0x20646b */
    goto L_20646B;
L_206469: ;
    /* 206469: fstp st(0) */
L_20646B: ;
    /* 20646B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20646C: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20646F: cmp edi, 8 */
    (void)lf_sub(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 206472: jb 0x2062b0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2062B0; }
    /* 206478: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 20647C: fstp st(0) */
    /* 20647E: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 206482: fstp st(0) */
    /* 206484: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 206488: mov byte ptr [eax + ecx], bl */
    U8((eax + ecx), 0) = (uint8_t)(LO8(ebx));
    /* 20648B: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 20648F: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 206493: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206494: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206496: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 20649A: jb 0x2061e1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2061E1; }
L_2064A0: ;
    /* 2064A0: mov esi, dword ptr [esp + 0x38] */
    esi = P_U32((esp + 0x38u), 0);
    /* 2064A4: fstp st(0) */
    /* 2064A6: movsx edx, word ptr [esi] */
    edx = SX16(U16((esi), 0));
    /* 2064A9: fstp st(0) */
    /* 2064AB: movsx eax, word ptr [esi + ebp] */
    eax = SX16(U16((esi + ebp), 0));
    /* 2064AF: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 2064B3: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 2064B7: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2064B9: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2064BB: fild dword ptr [esp + 0x1c] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 2064BF: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2064C3: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 2064C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2064C9: fmul dword ptr [0x3b1bec] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 2064CF: mov dword ptr [esp + 0x34], 0 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x0u);
    /* 2064D7: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 2064DB: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* 2064E3: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2064E7: fild dword ptr [esp + 0x1c] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 2064EB: fmul dword ptr [0x3b1bec] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 2064F1: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2064F5: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 2064FB: jbe 0x20698d */
    if (CC_BE(fl)) goto L_20698D;
L_206501: ;
    /* 206501: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 206505: mov ebp, 0xe */
    ebp = 0xEu;
    /* 20650A: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 20650C: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 206510: jae 0x206518 */
    if (CC_AE(fl)) goto L_206518;
    /* 206512: mov ebp, eax */
    ebp = eax;
    /* 206514: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
L_206518: ;
    /* 206518: sub eax, ebp */
    eax = lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 20651A: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 20651E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 206520: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 206523: mov ecx, 0xe */
    ecx = 0xEu;
    /* 206528: lea edi, [esp + 0x4c] */
    edi = (esp + 0x4Cu);
    /* 20652C: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 20652E: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 206532: jl 0x2065a6 */
    if (CC_L(fl)) goto L_2065A6;
    /* 206534: lea edx, [ebp - 3] */
    edx = (ebp + 0xFFFFFFFDu);
    /* 206537: jmp 0x206540 */
    goto L_206540;
L_206540: ;
    /* 206540: movsx edi, word ptr [esi] */
    edi = SX16(U16((esi), 0));
    /* 206543: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 206547: movsx edi, word ptr [esi + ecx] */
    edi = SX16(U16((esi + ecx), 0));
    /* 20654B: fild dword ptr [esp + 0x20] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x20u), 0));
    /* 20654F: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206551: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 206555: fmul dword ptr [0x3b1bec] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 20655B: movsx edi, word ptr [esi + ecx] */
    edi = SX16(U16((esi + ecx), 0));
    /* 20655F: fstp dword ptr [esp + eax*4 + 0x4c] */
    U32((esp + eax * 4 + 0x4Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206563: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206565: fild dword ptr [esp + 0x20] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x20u), 0));
    /* 206569: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 20656D: movsx edi, word ptr [esi + ecx] */
    edi = SX16(U16((esi + ecx), 0));
    /* 206571: fmul dword ptr [0x3b1bec] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 206577: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206579: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20657C: fstp dword ptr [esp + eax*4 + 0x40] */
    U32((esp + eax * 4 + 0x40u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206580: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206582: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 206584: fild dword ptr [esp + 0x20] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x20u), 0));
    /* 206588: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 20658C: fmul dword ptr [0x3b1bec] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 206592: fstp dword ptr [esp + eax*4 + 0x44] */
    U32((esp + eax * 4 + 0x44u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206596: fild dword ptr [esp + 0x20] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x20u), 0));
    /* 20659A: fmul dword ptr [0x3b1bec] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 2065A0: fstp dword ptr [esp + eax*4 + 0x48] */
    U32((esp + eax * 4 + 0x48u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2065A4: jb 0x206540 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_206540; }
L_2065A6: ;
    /* 2065A6: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2065A8: jae 0x2065cc */
    if (CC_AE(fl)) goto L_2065CC;
    /* 2065AA: lea ebx, [ebx] */
    ebx = (ebx);
L_2065B0: ;
    /* 2065B0: movsx edx, word ptr [esi] */
    edx = SX16(U16((esi), 0));
    /* 2065B3: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 2065B7: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2065B9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2065BA: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2065BC: fild dword ptr [esp + 0x20] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x20u), 0));
    /* 2065C0: fmul dword ptr [0x3b1bec] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1BECu, 0))));
    /* 2065C6: fstp dword ptr [esp + eax*4 + 0x48] */
    U32((esp + eax * 4 + 0x48u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2065CA: jb 0x2065b0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2065B0; }
L_2065CC: ;
    /* 2065CC: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 2065D0: fld dword ptr [0x3b1aa0] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 2065D6: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 2065DA: movzx edx, byte ptr [edi + eax] */
    edx = U8((edi + eax), 0);
    /* 2065DE: shl edx, 3 */
    edx = lf_shl(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2065E1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2065E3: jmp 0x2065f0 */
    goto L_2065F0;
L_2065F0: ;
    /* 2065F0: fld dword ptr [esp + 0x10] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 2065F4: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2065F8: fmul dword ptr [edx + 0x3c2dd8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx + 0x3C2DD8u), 0))));
    /* 2065FE: fld dword ptr [esp + 0x18] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 206602: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 206606: fmul dword ptr [edx + 0x3c2ddc] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((edx + 0x3C2DDCu), 0))));
    /* 20660C: mov eax, dword ptr [esp + ecx + 0x4c] */
    eax = U32((esp + ecx + 0x4Cu), 0);
    /* 206610: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 206614: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 206616: fsubr dword ptr [esp + ecx + 0x4c] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((esp + ecx + 0x4Cu), 0))), fp[2]);
    /* 20661A: fmul dword ptr [0x3b1c08] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1C08u, 0))));
    /* 206620: fst dword ptr [esp + ecx + 0x88] */
    U32((esp + ecx + 0x88u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 206627: fabs  */
    fp[2] = fabs(fp[2]);
    /* 206629: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 20662D: fcomp st(1) */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 20662F: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 206631: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 206634: jne 0x20663c */
    if (CC_NE(fl)) goto L_20663C;
    /* 206636: fstp st(0) */
    /* 206638: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
L_20663C: ;
    /* 20663C: fld dword ptr [esp + 0x10] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 206640: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 206644: fmul dword ptr [edx + 0x3c2dd8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx + 0x3C2DD8u), 0))));
    /* 20664A: fld dword ptr [esp + 0x18] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 20664E: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 206652: fmul dword ptr [edx + 0x3c2ddc] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((edx + 0x3C2DDCu), 0))));
    /* 206658: mov eax, dword ptr [esp + ecx + 0x50] */
    eax = U32((esp + ecx + 0x50u), 0);
    /* 20665C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 206660: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 206662: fsubr dword ptr [esp + ecx + 0x50] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((esp + ecx + 0x50u), 0))), fp[2]);
    /* 206666: fmul dword ptr [0x3b1c08] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1C08u, 0))));
    /* 20666C: fst dword ptr [esp + ecx + 0x8c] */
    U32((esp + ecx + 0x8Cu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 206673: fabs  */
    fp[2] = fabs(fp[2]);
    /* 206675: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 206679: fcomp st(1) */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 20667B: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20667D: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 206680: jne 0x206688 */
    if (CC_NE(fl)) goto L_206688;
    /* 206682: fstp st(0) */
    /* 206684: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
L_206688: ;
    /* 206688: fld dword ptr [esp + 0x10] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 20668C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 206690: fmul dword ptr [edx + 0x3c2dd8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx + 0x3C2DD8u), 0))));
    /* 206696: fld dword ptr [esp + 0x18] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 20669A: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 20669E: fmul dword ptr [edx + 0x3c2ddc] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((edx + 0x3C2DDCu), 0))));
    /* 2066A4: mov eax, dword ptr [esp + ecx + 0x54] */
    eax = U32((esp + ecx + 0x54u), 0);
    /* 2066A8: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 2066AC: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 2066AE: fsubr dword ptr [esp + ecx + 0x54] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((esp + ecx + 0x54u), 0))), fp[2]);
    /* 2066B2: fmul dword ptr [0x3b1c08] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1C08u, 0))));
    /* 2066B8: fst dword ptr [esp + ecx + 0x90] */
    U32((esp + ecx + 0x90u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 2066BF: fabs  */
    fp[2] = fabs(fp[2]);
    /* 2066C1: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 2066C5: fcomp st(1) */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 2066C7: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2066C9: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2066CC: jne 0x2066d4 */
    if (CC_NE(fl)) goto L_2066D4;
    /* 2066CE: fstp st(0) */
    /* 2066D0: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
L_2066D4: ;
    /* 2066D4: fld dword ptr [esp + 0x10] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 2066D8: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2066DC: fmul dword ptr [edx + 0x3c2dd8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx + 0x3C2DD8u), 0))));
    /* 2066E2: fld dword ptr [esp + 0x18] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 2066E6: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 2066EA: fmul dword ptr [edx + 0x3c2ddc] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((edx + 0x3C2DDCu), 0))));
    /* 2066F0: mov eax, dword ptr [esp + ecx + 0x58] */
    eax = U32((esp + ecx + 0x58u), 0);
    /* 2066F4: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 2066F8: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 2066FA: fsubr dword ptr [esp + ecx + 0x58] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((esp + ecx + 0x58u), 0))), fp[2]);
    /* 2066FE: fmul dword ptr [0x3b1c08] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1C08u, 0))));
    /* 206704: fst dword ptr [esp + ecx + 0x94] */
    U32((esp + ecx + 0x94u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 20670B: fabs  */
    fp[2] = fabs(fp[2]);
    /* 20670D: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 206711: fcomp st(1) */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 206713: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 206715: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 206718: jne 0x206720 */
    if (CC_NE(fl)) goto L_206720;
    /* 20671A: fstp st(0) */
    /* 20671C: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
L_206720: ;
    /* 206720: fld dword ptr [esp + 0x10] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 206724: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 206728: fmul dword ptr [edx + 0x3c2dd8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx + 0x3C2DD8u), 0))));
    /* 20672E: fld dword ptr [esp + 0x18] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 206732: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 206736: fmul dword ptr [edx + 0x3c2ddc] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((edx + 0x3C2DDCu), 0))));
    /* 20673C: mov eax, dword ptr [esp + ecx + 0x5c] */
    eax = U32((esp + ecx + 0x5Cu), 0);
    /* 206740: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 206744: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 206746: fsubr dword ptr [esp + ecx + 0x5c] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((esp + ecx + 0x5Cu), 0))), fp[2]);
    /* 20674A: fmul dword ptr [0x3b1c08] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1C08u, 0))));
    /* 206750: fst dword ptr [esp + ecx + 0x98] */
    U32((esp + ecx + 0x98u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 206757: fabs  */
    fp[2] = fabs(fp[2]);
    /* 206759: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 20675D: fcomp st(1) */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 20675F: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 206761: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 206764: jne 0x20676c */
    if (CC_NE(fl)) goto L_20676C;
    /* 206766: fstp st(0) */
    /* 206768: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
L_20676C: ;
    /* 20676C: fld dword ptr [esp + 0x10] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 206770: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 206774: fmul dword ptr [edx + 0x3c2dd8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx + 0x3C2DD8u), 0))));
    /* 20677A: fld dword ptr [esp + 0x18] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 20677E: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 206782: fmul dword ptr [edx + 0x3c2ddc] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((edx + 0x3C2DDCu), 0))));
    /* 206788: mov eax, dword ptr [esp + ecx + 0x60] */
    eax = U32((esp + ecx + 0x60u), 0);
    /* 20678C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 206790: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 206792: fsubr dword ptr [esp + ecx + 0x60] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((esp + ecx + 0x60u), 0))), fp[2]);
    /* 206796: fmul dword ptr [0x3b1c08] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1C08u, 0))));
    /* 20679C: fst dword ptr [esp + ecx + 0x9c] */
    U32((esp + ecx + 0x9Cu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 2067A3: fabs  */
    fp[2] = fabs(fp[2]);
    /* 2067A5: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 2067A9: fcomp st(1) */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 2067AB: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2067AD: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2067B0: jne 0x2067b8 */
    if (CC_NE(fl)) goto L_2067B8;
    /* 2067B2: fstp st(0) */
    /* 2067B4: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
L_2067B8: ;
    /* 2067B8: fld dword ptr [esp + 0x10] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 2067BC: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2067C0: fmul dword ptr [edx + 0x3c2dd8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx + 0x3C2DD8u), 0))));
    /* 2067C6: fld dword ptr [esp + 0x18] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 2067CA: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 2067CE: fmul dword ptr [edx + 0x3c2ddc] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((edx + 0x3C2DDCu), 0))));
    /* 2067D4: mov eax, dword ptr [esp + ecx + 0x64] */
    eax = U32((esp + ecx + 0x64u), 0);
    /* 2067D8: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 2067DC: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 2067DE: fsubr dword ptr [esp + ecx + 0x64] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((esp + ecx + 0x64u), 0))), fp[2]);
    /* 2067E2: fmul dword ptr [0x3b1c08] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1C08u, 0))));
    /* 2067E8: fst dword ptr [esp + ecx + 0xa0] */
    U32((esp + ecx + 0xA0u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 2067EF: fabs  */
    fp[2] = fabs(fp[2]);
    /* 2067F1: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 2067F5: fcomp st(1) */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 2067F7: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2067F9: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2067FC: jne 0x206804 */
    if (CC_NE(fl)) goto L_206804;
    /* 2067FE: fstp st(0) */
    /* 206800: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
L_206804: ;
    /* 206804: add ecx, 0x1c */
    ecx = lf_add(&fl, ecx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 206807: cmp ecx, 0x38 */
    (void)lf_sub(&fl, ecx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 20680A: jb 0x2065f0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2065F0; }
    /* 206810: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 206815: cmp eax, 0x7fff */
    (void)lf_sub(&fl, eax, 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20681A: jle 0x206823 */
    if (CC_LE(fl)) goto L_206823;
    /* 20681C: mov eax, 0x7fff */
    eax = 0x7FFFu;
    /* 206821: jmp 0x20682f */
    goto L_20682F;
L_206823: ;
    /* 206823: cmp eax, 0xffff8000 */
    (void)lf_sub(&fl, eax, 0xFFFF8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 206828: jge 0x20682f */
    if (CC_GE(fl)) goto L_20682F;
    /* 20682A: mov eax, 0xffff8000 */
    eax = 0xFFFF8000u;
L_20682F: ;
    /* 20682F: mov edx, 0x4000 */
    edx = 0x4000u;
    /* 206834: mov ecx, 0xc */
    ecx = 0xCu;
    /* 206839: lea esp, [esp] */
    esp = (esp);
L_206840: ;
    /* 206840: mov ebx, edx */
    ebx = edx;
    /* 206842: shr ebx, 3 */
    ebx = lf_shr(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 206845: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 206847: test edx, ebx */
    (void)lf_logic(&fl, edx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 206849: jne 0x206856 */
    if (CC_NE(fl)) goto L_206856;
    /* 20684B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20684C: shr edx, 1 */
    edx = lf_shr(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20684E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206850: jge 0x206840 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_206840; }
    /* 206852: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206854: jmp 0x206868 */
    goto L_206868;
L_206856: ;
    /* 206856: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206858: jge 0x20685e */
    if (CC_GE(fl)) goto L_20685E;
    /* 20685A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20685C: jmp 0x206868 */
    goto L_206868;
L_20685E: ;
    /* 20685E: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 206861: jle 0x206868 */
    if (CC_LE(fl)) goto L_206868;
    /* 206863: mov ecx, 0xc */
    ecx = 0xCu;
L_206868: ;
    /* 206868: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 20686C: mov dl, byte ptr [edi + edx] */
    SET_LO8(edx, U8((edi + edx), 0));
    /* 20686F: shl dl, 4 */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u));
    /* 206872: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 206874: or dl, cl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | LO8(ecx), 0xFFu, 0x80u));
    /* 206876: mov edi, 0xc */
    edi = 0xCu;
    /* 20687B: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20687D: lea ecx, [esp + 0x41] */
    ecx = (esp + 0x41u);
    /* 206881: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 206883: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 206885: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 206889: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 20688D: mov byte ptr [esp + 0x40], dl */
    P_U8((esp + 0x40u), 0) = (uint8_t)(LO8(edx));
    /* 206891: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 206895: jbe 0x206963 */
    if (CC_BE(fl)) goto L_206963;
    /* 20689B: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 20689F: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 2068A3: movzx ebp, byte ptr [edx + eax] */
    ebp = U8((edx + eax), 0);
    /* 2068A7: mov edx, 1 */
    edx = 0x1u;
    /* 2068AC: mov ecx, edi */
    ecx = edi;
    /* 2068AE: shl ebp, 3 */
    ebp = lf_shl(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2068B1: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2068B3: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 2068B7: fild dword ptr [esp + 0x20] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x20u), 0));
    /* 2068BB: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2068BF: nop  */
L_2068C0: ;
    /* 2068C0: fld st(0) */
    fp[1] = fp[0];
    /* 2068C2: fmul dword ptr [ebp + 0x3c2dd8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebp + 0x3C2DD8u), 0))));
    /* 2068C8: fld dword ptr [esp + 0x34] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* 2068CC: fmul dword ptr [ebp + 0x3c2ddc] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + 0x3C2DDCu), 0))));
    /* 2068D2: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 2068D4: fsubr dword ptr [esp + ebx*4 + 0x88] */
    fp[1] = x87_sub(x87_ld(xb_u2f(U32((esp + ebx * 4 + 0x88u), 0))), fp[1]);
    /* 2068DB: fstp dword ptr [esp + 0x38] */
    P_U32((esp + 0x38u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2068DF: fld dword ptr [esp + 0x20] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 2068E3: fmul dword ptr [esp + 0x38] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x38u), 0))));
    /* 2068E7: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 2068EC: add eax, 0x800 */
    eax = lf_add(&fl, eax, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 2068F1: and eax, 0xfffff000 */
    eax = lf_logic(&fl, eax & 0xFFFFF000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2068F6: cmp eax, 0x7fff */
    (void)lf_sub(&fl, eax, 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2068FB: jle 0x206904 */
    if (CC_LE(fl)) goto L_206904;
    /* 2068FD: mov eax, 0x7fff */
    eax = 0x7FFFu;
    /* 206902: jmp 0x206910 */
    goto L_206910;
L_206904: ;
    /* 206904: cmp eax, 0xffff8000 */
    (void)lf_sub(&fl, eax, 0xFFFF8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 206909: jge 0x206910 */
    if (CC_GE(fl)) goto L_206910;
    /* 20690B: mov eax, 0xffff8000 */
    eax = 0xFFFF8000u;
L_206910: ;
    /* 206910: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 206913: je 0x20692a */
    if (CC_E(fl)) goto L_20692A;
    /* 206915: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 206919: mov edx, eax */
    edx = eax;
    /* 20691B: sar edx, 0xc */
    edx = lf_sar(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20691E: and dl, 0xf */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFu, 0xFFu, 0x80u));
    /* 206921: or byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(lf_logic(&fl, U8((ecx), 0) | LO8(edx), 0xFFu, 0x80u));
    /* 206923: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206924: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 206928: jmp 0x206938 */
    goto L_206938;
L_20692A: ;
    /* 20692A: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 20692E: mov ecx, eax */
    ecx = eax;
    /* 206930: sar ecx, 8 */
    ecx = lf_sar(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 206933: and cl, 0xf0 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xF0u, 0xFFu, 0x80u));
    /* 206936: mov byte ptr [edx], cl */
    U8((edx), 0) = (uint8_t)(LO8(ecx));
L_206938: ;
    /* 206938: mov ecx, edi */
    ecx = edi;
    /* 20693A: fstp dword ptr [esp + 0x34] */
    P_U32((esp + 0x34u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20693E: sar eax, cl */
    eax = lf_sar(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 206940: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206941: mov dword ptr [esp + 0x84], eax */
    P_U32((esp + 0x84u), 0) = (uint32_t)(eax);
    /* 206948: fild dword ptr [esp + 0x84] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x84u), 0));
    /* 20694F: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 206953: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 206955: fsub dword ptr [esp + 0x38] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x38u), 0))));
    /* 206959: jb 0x2068c0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2068C0; }
    /* 20695F: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
L_206963: ;
    /* 206963: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* 206967: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 20696B: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 20696E: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 206972: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 206975: mov dword ptr [ecx - 8], edx */
    U32((ecx + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 206978: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 20697C: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 206980: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206981: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206983: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 206987: jb 0x206501 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_206501; }
L_20698D: ;
    /* 20698D: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 206991: fstp st(0) */
    /* 206993: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 206994: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 206999: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 20699D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2069A0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2069A1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2069A2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2069A3: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2069A6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2069A7: add esp, 0xb0 */
    esp = lf_add(&fl, esp, 0xB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2069AD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
