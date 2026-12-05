// @difftest args=s0:ptr,s1:ptr,s2:ptr,eax:ptr ret=void zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x001030A0 — elevado automáticamente de 812 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 812 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

void fn_001030A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t eax)
{
    XB_COV(331);
    XB_SIN_ENT("fn_001030A0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 256 - 16;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    /* 1030A0: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1030A1: mov ebp, esp */
    ebp = esp;
    /* 1030A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1030A6: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 1030A9: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1030B1: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1030B9: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1030BA: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1030BB: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 1030C0: mov esi, eax */
    esi = eax;
    /* 1030C2: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 1030C6: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += 4; edi += 4; ecx--; }
    /* 1030C8: movss xmm2, dword ptr [esp + 0x28] */
    xm2.u[0] = U32((esp + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1030CE: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 1030D1: jbe 0x1030d8 */
    if (CC_BE(fl)) goto L_1030D8;
    /* 1030D3: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1030D6: jmp 0x1030e0 */
    goto L_1030E0;
L_1030D8:
    /* 1030D8: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 1030DB: jbe 0x1030e6 */
    if (CC_BE(fl)) goto L_1030E6;
    /* 1030DD: movaps xmm2, xmm3 */
    xm2 = xm3;
L_1030E0:
    /* 1030E0: movss dword ptr [esp + 0x28], xmm2 */
    U32((esp + 0x28u), 0) = xm2.u[0];
L_1030E6:
    /* 1030E6: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 1030E9: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 1030EC: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1030F0: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1030F3: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1030F9: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1030FD: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 103100: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 103104: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 10310A: sqrtss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = sse_sqrt(F32((esp + 0x10u), 0));
    /* 103110: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 103116: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10311C: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 103122: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x14u), 0)));
    /* 103126: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((esp + 0xCu), 0)));
    /* 10312A: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 10312C: fstp dword ptr [esp + 0x10] */
    U32((esp + 0x10u), 0) = lf_f2u(x87_f32(fp[0]));
    /* 103130: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103136: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10313C: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0xCu), 0)));
    /* 103140: fabs  */
    fp[0] = fabs(fp[0]);
    /* 103142: fstp dword ptr [esp + 0xc] */
    U32((esp + 0xCu), 0) = lf_f2u(x87_f32(fp[0]));
    /* 103146: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10314C: ucomiss xmm0, dword ptr [0x39a61c] */
    lf_comiss(&fl, xm0.f[0], F32(0x0039A61Cu, 0));
    /* 103153: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 103154: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 103157: jnp 0x103217 */
    if (CC_NP(fl)) goto L_103217;
    /* 10315D: movss xmm5, dword ptr [esp + 0x38] */
    xm5.u[0] = U32((esp + 0x38u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 103163: comiss xmm5, xmm1 */
    lf_comiss(&fl, xm5.f[0], xm1.f[0]);
    /* 103166: jbe 0x10316d */
    if (CC_BE(fl)) goto L_10316D;
    /* 103168: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 10316B: jmp 0x103175 */
    goto L_103175;
L_10316D:
    /* 10316D: comiss xmm3, xmm5 */
    lf_comiss(&fl, xm3.f[0], xm5.f[0]);
    /* 103170: jbe 0x10317b */
    if (CC_BE(fl)) goto L_10317B;
    /* 103172: movaps xmm5, xmm3 */
    xm5 = xm3;
L_103175:
    /* 103175: movss dword ptr [esp + 0x38], xmm5 */
    U32((esp + 0x38u), 0) = xm5.u[0];
L_10317B:
    /* 10317B: movss xmm2, dword ptr [esp + 0x48] */
    xm2.u[0] = U32((esp + 0x48u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 103181: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 103184: jbe 0x10318b */
    if (CC_BE(fl)) goto L_10318B;
    /* 103186: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 103189: jmp 0x103193 */
    goto L_103193;
L_10318B:
    /* 10318B: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 10318E: jbe 0x103199 */
    if (CC_BE(fl)) goto L_103199;
    /* 103190: movaps xmm2, xmm3 */
    xm2 = xm3;
L_103193:
    /* 103193: movss dword ptr [esp + 0x48], xmm2 */
    U32((esp + 0x48u), 0) = xm2.u[0];
L_103199:
    /* 103199: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10319F: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1031A2: jbe 0x1031a9 */
    if (CC_BE(fl)) goto L_1031A9;
    /* 1031A4: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1031A7: jmp 0x1031b1 */
    goto L_1031B1;
L_1031A9:
    /* 1031A9: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 1031AC: jbe 0x1031b7 */
    if (CC_BE(fl)) goto L_1031B7;
    /* 1031AE: movaps xmm0, xmm3 */
    xm0 = xm3;
L_1031B1:
    /* 1031B1: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
L_1031B7:
    /* 1031B7: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1031BD: comiss xmm4, xmm1 */
    lf_comiss(&fl, xm4.f[0], xm1.f[0]);
    /* 1031C0: jbe 0x1031ca */
    if (CC_BE(fl)) goto L_1031CA;
    /* 1031C2: movss dword ptr [esp + 0x20], xmm1 */
    U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1031C8: jmp 0x1031d5 */
    goto L_1031D5;
L_1031CA:
    /* 1031CA: comiss xmm3, xmm4 */
    lf_comiss(&fl, xm3.f[0], xm4.f[0]);
    /* 1031CD: jbe 0x1031d5 */
    if (CC_BE(fl)) goto L_1031D5;
    /* 1031CF: movss dword ptr [esp + 0x20], xmm3 */
    U32((esp + 0x20u), 0) = xm3.u[0];
L_1031D5:
    /* 1031D5: movss dword ptr [esp + 0x14], xmm2 */
    U32((esp + 0x14u), 0) = xm2.u[0];
    /* 1031DB: movss dword ptr [esp + 0xc], xmm5 */
    U32((esp + 0xCu), 0) = xm5.u[0];
    /* 1031E1: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0xCu), 0)));
    /* 1031E5: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(U32((esp + 0x14u), 0)));
    /* 1031E9: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 1031EB: fstp dword ptr [esp + 0x18] */
    U32((esp + 0x18u), 0) = lf_f2u(x87_f32(fp[0]));
    /* 1031EF: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1031F5: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* 1031FB: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 103201: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x18u), 0)));
    /* 103205: fld dword ptr [esp + 0x20] */
    fp[1] = x87_ld(xb_u2f(U32((esp + 0x20u), 0)));
    /* 103209: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 10320B: fstp dword ptr [esp + 0x14] */
    U32((esp + 0x14u), 0) = lf_f2u(x87_f32(fp[0]));
    /* 10320F: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103215: jmp 0x103276 */
    goto L_103276;
L_103217:
    /* 103217: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10321D: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 103220: jbe 0x10322a */
    if (CC_BE(fl)) goto L_10322A;
    /* 103222: movss dword ptr [esp + 0x30], xmm1 */
    U32((esp + 0x30u), 0) = xm1.u[0];
    /* 103228: jmp 0x103235 */
    goto L_103235;
L_10322A:
    /* 10322A: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 10322D: jbe 0x103235 */
    if (CC_BE(fl)) goto L_103235;
    /* 10322F: movss dword ptr [esp + 0x30], xmm3 */
    U32((esp + 0x30u), 0) = xm3.u[0];
L_103235:
    /* 103235: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10323B: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 10323E: jbe 0x103245 */
    if (CC_BE(fl)) goto L_103245;
    /* 103240: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 103243: jmp 0x10324d */
    goto L_10324D;
L_103245:
    /* 103245: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 103248: jbe 0x103253 */
    if (CC_BE(fl)) goto L_103253;
    /* 10324A: movaps xmm0, xmm3 */
    xm0 = xm3;
L_10324D:
    /* 10324D: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
L_103253:
    /* 103253: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 103259: fld dword ptr [esp + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x30u), 0)));
    /* 10325D: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(U32((esp + 0x18u), 0)));
    /* 103261: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 103263: fstp dword ptr [esp + 0x14] */
    U32((esp + 0x14u), 0) = lf_f2u(x87_f32(fp[0]));
    /* 103267: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10326D: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 103273: movaps xmm0, xmm4 */
    xm0 = xm4;
L_103276:
    /* 103276: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 10327C: movss xmm0, dword ptr [0x3b1c34] */
    xm0.u[0] = U32(0x003B1C34u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103284: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 10328A: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103290: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x18u), 0));
    /* 103296: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 10329C: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1032A2: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1032A8: movss xmm0, dword ptr [0x39c2e4] */
    xm0.u[0] = U32(0x0039C2E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1032B0: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1032B6: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1032BC: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x1Cu), 0));
    /* 1032C2: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1032C8: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x14u), 0)));
    /* 1032CC: fadd dword ptr [0x39c2e4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0039C2E4u, 0))));
    /* 1032D2: fmul dword ptr [0x5a3cb0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x005A3CB0u, 0))));
    /* 1032D8: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1032DD: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1032E3: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1032E6: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1032EC: movss xmm0, dword ptr [0x3b1c34] */
    xm0.u[0] = U32(0x003B1C34u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1032F4: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1032F6: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1032FC: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103302: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x1Cu), 0));
    /* 103308: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 10330E: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103314: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 10331A: movss xmm0, dword ptr [0x39c2e4] */
    xm0.u[0] = U32(0x0039C2E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103322: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 103328: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10332E: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x1Cu), 0));
    /* 103334: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 10333A: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x14u), 0)));
    /* 10333E: fadd dword ptr [0x39c2e4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0039C2E4u, 0))));
    /* 103344: fmul dword ptr [0x5a3cb0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x005A3CB0u, 0))));
    /* 10334A: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 10334F: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103355: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 103358: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 10335E: movss xmm0, dword ptr [0x3b1c34] */
    xm0.u[0] = U32(0x003B1C34u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103366: mov byte ptr [edx], al */
    U8((edx), 0) = (uint8_t)(LO8(eax));
    /* 103368: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 10336E: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103374: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x1Cu), 0));
    /* 10337A: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 103380: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103386: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 10338C: movss xmm0, dword ptr [0x39c2e4] */
    xm0.u[0] = U32(0x0039C2E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 103394: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 10339A: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1033A0: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x1Cu), 0));
    /* 1033A6: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1033AC: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x14u), 0)));
    /* 1033B0: fadd dword ptr [0x39c2e4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0039C2E4u, 0))));
    /* 1033B6: fmul dword ptr [0x5a3cb0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x005A3CB0u, 0))));
    /* 1033BC: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1033C1: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1033C4: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1033C5: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1033C7: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1033C8: mov esp, ebp */
    esp = ebp;
    /* 1033CA: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1033CB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
