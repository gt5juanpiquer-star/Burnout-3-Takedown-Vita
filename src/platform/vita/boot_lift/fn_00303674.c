/* 0x00303674 — elevado automáticamente de 759 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00302166(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00303674(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7489);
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
    esp = lf_base + 288 - 40;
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
L_303674: ;
    /* 303674: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303675: mov ebp, esp */
    ebp = esp;
    /* 303677: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 30367A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30367B: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 30367E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 303680: jne 0x30368a */
    if (CC_NE(fl)) goto L_30368A;
    /* 303682: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 303684: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 303685: jmp 0x303966 */
    goto L_303966;
L_30368A: ;
    /* 30368A: sub dword ptr [ebp + 0xc], 0x18 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xCu), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u));
    /* 30368E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30368F: push 0x36 */
    esp -= 4;
    P_U32(esp, 0) = 0x36u;
    /* 303691: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 303692: cmp dword ptr [ebp + 0xc], esi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 303695: jae 0x30369f */
    if (CC_AE(fl)) goto L_30369F;
L_303697: ;
    /* 303697: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 303699: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 30369A: jmp 0x303965 */
    goto L_303965;
L_30369F: ;
    /* 30369F: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 3036A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3036A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3036A4: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3036A6: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3036AC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3036AD: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3036B2: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3036B4: jne 0x303697 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_303697; }
    /* 3036B6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3036B9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 3036BB: mov dword ptr [ebp - 0x2c], ecx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ecx);
    /* 3036BE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3036BF: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3036C1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3036C2: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3036C4: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3036C7: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 3036CA: mov word ptr [ebp - 0x28], cx */
    U16((ebp + 0xFFFFFFD8u), 0) = (uint16_t)(LO16(ecx));
    /* 3036CE: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3036D0: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 3036D3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3036D4: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3036D6: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3036D9: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 3036DC: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3036DE: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3036E1: mov word ptr [ebp - 0x26], cx */
    U16((ebp + 0xFFFFFFDAu), 0) = (uint16_t)(LO16(ecx));
    /* 3036E5: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 3036E7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3036E8: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3036EB: mov byte ptr [ebp - 0x24], cl */
    U8((ebp + 0xFFFFFFDCu), 0) = (uint8_t)(LO8(ecx));
    /* 3036EE: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 3036F0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3036F1: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3036F4: mov byte ptr [ebp - 0x23], cl */
    U8((ebp + 0xFFFFFFDDu), 0) = (uint8_t)(LO8(ecx));
    /* 3036F7: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 3036F9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3036FA: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3036FD: mov byte ptr [ebp - 0x22], cl */
    U8((ebp + 0xFFFFFFDEu), 0) = (uint8_t)(LO8(ecx));
    /* 303700: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 303702: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303703: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303706: mov byte ptr [ebp - 0x21], cl */
    U8((ebp + 0xFFFFFFDFu), 0) = (uint8_t)(LO8(ecx));
    /* 303709: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 30370B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30370C: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30370F: mov byte ptr [ebp - 0x20], cl */
    U8((ebp + 0xFFFFFFE0u), 0) = (uint8_t)(LO8(ecx));
    /* 303712: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 303714: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303715: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303718: mov byte ptr [ebp - 0x1f], cl */
    U8((ebp + 0xFFFFFFE1u), 0) = (uint8_t)(LO8(ecx));
    /* 30371B: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 30371D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30371E: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303721: mov byte ptr [ebp - 0x1e], cl */
    U8((ebp + 0xFFFFFFE2u), 0) = (uint8_t)(LO8(ecx));
    /* 303724: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 303726: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303727: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30372A: mov byte ptr [ebp - 0x1d], cl */
    U8((ebp + 0xFFFFFFE3u), 0) = (uint8_t)(LO8(ecx));
    /* 30372D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 30372F: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 303731: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303734: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 303737: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 30373A: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30373C: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30373F: mov word ptr [ebp - 0x18], cx */
    U16((ebp + 0xFFFFFFE8u), 0) = (uint16_t)(LO16(ecx));
    /* 303743: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 303746: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 303748: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30374B: mov word ptr [ebp - 0x16], cx */
    U16((ebp + 0xFFFFFFEAu), 0) = (uint16_t)(LO16(ecx));
    /* 30374F: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 303751: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303752: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303755: mov byte ptr [ebp - 0x14], cl */
    U8((ebp + 0xFFFFFFECu), 0) = (uint8_t)(LO8(ecx));
    /* 303758: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 30375A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30375B: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30375E: mov byte ptr [ebp - 0x13], cl */
    U8((ebp + 0xFFFFFFEDu), 0) = (uint8_t)(LO8(ecx));
    /* 303761: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 303763: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303764: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303767: mov byte ptr [ebp - 0x12], cl */
    U8((ebp + 0xFFFFFFEEu), 0) = (uint8_t)(LO8(ecx));
    /* 30376A: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 30376C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30376D: mov byte ptr [ebp - 0x11], cl */
    U8((ebp + 0xFFFFFFEFu), 0) = (uint8_t)(LO8(ecx));
    /* 303770: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303773: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 303775: mov byte ptr [ebp - 0x10], cl */
    U8((ebp + 0xFFFFFFF0u), 0) = (uint8_t)(LO8(ecx));
    /* 303778: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303779: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30377C: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 30377E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30377F: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303782: mov byte ptr [ebp - 0xf], cl */
    U8((ebp + 0xFFFFFFF1u), 0) = (uint8_t)(LO8(ecx));
    /* 303785: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 303787: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303788: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30378B: mov byte ptr [ebp - 0xe], cl */
    U8((ebp + 0xFFFFFFF2u), 0) = (uint8_t)(LO8(ecx));
    /* 30378E: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 303790: add eax, 9 */
    eax = lf_add(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 303793: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 303796: mov byte ptr [ebp - 0xd], cl */
    U8((ebp + 0xFFFFFFF3u), 0) = (uint8_t)(LO8(ecx));
    /* 303799: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 30379B: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30379D: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3037A0: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 3037A3: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 3037A5: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3037A7: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3037AA: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 3037AD: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 3037B0: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 3037B3: mov ecx, edi */
    ecx = edi;
    /* 3037B5: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3037B8: lea edi, [ebp - 0x2c] */
    edi = (ebp + 0xFFFFFFD4u);
    /* 3037BB: mov esi, 0x30ce04 */
    esi = 0x30CE04u;
    /* 3037C0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3037C2: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 3037C4: jne 0x30395d */
    if (CC_NE(fl)) goto L_30395D;
    /* 3037CA: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3037CD: and edx, 0x7f */
    edx = lf_logic(&fl, edx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3037D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3037D2: mov word ptr [ebx + 0xbc], dx */
    U16((ebx + 0xBCu), 0) = (uint16_t)(LO16(edx));
    /* 3037D9: jbe 0x303896 */
    if (CC_BE(fl)) goto L_303896;
    /* 3037DF: lea ecx, [eax + 0x36] */
    ecx = (eax + 0x36u);
    /* 3037E2: cmp ecx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3037E5: jbe 0x3037ef */
    if (CC_BE(fl)) goto L_3037EF;
L_3037E7: ;
    /* 3037E7: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3037E9: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 3037EA: jmp 0x303964 */
    goto L_303964;
L_3037EF: ;
    /* 3037EF: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 3037F2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3037F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3037F4: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 3037F6: add eax, 0x36 */
    eax = lf_add(&fl, eax, 0x36u, 0xFFFFFFFFu, 0x80000000u);
    /* 3037F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3037FA: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303800: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303801: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303806: cmp eax, dword ptr [ebp - 4] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303809: jne 0x3037e7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3037E7; }
    /* 30380B: lea edx, [eax + 0x36] */
    edx = (eax + 0x36u);
    /* 30380E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 303811: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 303814: sub ecx, 0x160 */
    ecx = lf_sub(&fl, ecx, 0x160u, 0xFFFFFFFFu, 0x80000000u);
    /* 30381A: je 0x30385e */
    if (CC_E(fl)) goto L_30385E;
    /* 30381C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30381D: je 0x303827 */
    if (CC_E(fl)) goto L_303827;
L_30381F: ;
    /* 30381F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303821: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 303822: jmp 0x303964 */
    goto L_303964;
L_303827: ;
    /* 303827: cmp dword ptr [ebp - 4], 0x1c */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 30382B: jb 0x30381f */
    if (CC_B(fl)) { XB_PUNTO(); goto L_30381F; }
    /* 30382D: mov word ptr [ebx + 0x28], 2 */
    U16((ebx + 0x28u), 0) = (uint16_t)(0x2u);
    /* 303833: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 303836: mov dword ptr [ebx + 0x2c], ecx */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 303839: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 30383C: mov dword ptr [ebx + 0x30], ecx */
    U32((ebx + 0x30u), 0) = (uint32_t)(ecx);
    /* 30383F: movzx ecx, word ptr [eax + 0xc] */
    ecx = U16((eax + 0xCu), 0);
    /* 303843: mov dword ptr [ebx + 0x34], ecx */
    U32((ebx + 0x34u), 0) = (uint32_t)(ecx);
    /* 303846: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* 30384A: mov word ptr [ebx + 0x38], cx */
    U16((ebx + 0x38u), 0) = (uint16_t)(LO16(ecx));
    /* 30384E: mov cx, word ptr [eax + 0x16] */
    SET_LO16(ecx, U16((eax + 0x16u), 0));
    /* 303852: mov eax, dword ptr [eax + 0x12] */
    eax = U32((eax + 0x12u), 0);
    /* 303855: mov dword ptr [ebx + 0x3c], eax */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 303858: mov word ptr [ebx + 0x40], cx */
    U16((ebx + 0x40u), 0) = (uint16_t)(LO16(ecx));
    /* 30385C: jmp 0x303899 */
    goto L_303899;
L_30385E: ;
    /* 30385E: cmp dword ptr [ebp - 4], 0x16 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 303862: jb 0x30381f */
    if (CC_B(fl)) { XB_PUNTO(); goto L_30381F; }
    /* 303864: mov word ptr [ebx + 0x28], 1 */
    U16((ebx + 0x28u), 0) = (uint16_t)(0x1u);
    /* 30386A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 30386D: mov dword ptr [ebx + 0x2c], ecx */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 303870: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 303873: mov dword ptr [ebx + 0x30], ecx */
    U32((ebx + 0x30u), 0) = (uint32_t)(ecx);
    /* 303876: movzx ecx, word ptr [eax + 0xc] */
    ecx = U16((eax + 0xCu), 0);
    /* 30387A: mov dword ptr [ebx + 0x34], ecx */
    U32((ebx + 0x34u), 0) = (uint32_t)(ecx);
    /* 30387D: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* 303881: mov word ptr [ebx + 0x38], cx */
    U16((ebx + 0x38u), 0) = (uint16_t)(LO16(ecx));
    /* 303885: mov cx, word ptr [eax + 0x14] */
    SET_LO16(ecx, U16((eax + 0x14u), 0));
    /* 303889: mov word ptr [ebx + 0x40], cx */
    U16((ebx + 0x40u), 0) = (uint16_t)(LO16(ecx));
    /* 30388D: movzx eax, word ptr [eax + 0x12] */
    eax = U16((eax + 0x12u), 0);
    /* 303891: mov dword ptr [ebx + 0x3c], eax */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 303894: jmp 0x303899 */
    goto L_303899;
L_303896: ;
    /* 303896: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
L_303899: ;
    /* 303899: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30389D: jbe 0x303945 */
    if (CC_BE(fl)) goto L_303945;
    /* 3038A3: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3038A5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3038A6: lea edi, [ebp - 0x1c] */
    edi = (ebp + 0xFFFFFFE4u);
    /* 3038A9: mov esi, 0x30cdf4 */
    esi = 0x30CDF4u;
    /* 3038AE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3038B0: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 3038B2: jne 0x3038b8 */
    if (CC_NE(fl)) goto L_3038B8;
    /* 3038B4: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 3038B6: jmp 0x3038cf */
    goto L_3038CF;
L_3038B8: ;
    /* 3038B8: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3038BA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3038BB: lea edi, [ebp - 0x1c] */
    edi = (ebp + 0xFFFFFFE4u);
    /* 3038BE: mov esi, 0x30cde4 */
    esi = 0x30CDE4u;
    /* 3038C3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3038C5: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 3038C7: jne 0x30381f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30381F; }
    /* 3038CD: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
L_3038CF: ;
    /* 3038CF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3038D0: lea eax, [esi + edx] */
    eax = (esi + edx);
    /* 3038D3: cmp eax, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3038D6: ja 0x3037e7 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3037E7; }
    /* 3038DC: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 3038DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3038E0: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 3038E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3038E3: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3038E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3038E6: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3038EC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3038ED: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3038F2: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3038F4: jne 0x3037e7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3037E7; }
    /* 3038FA: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3038FC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3038FD: lea edi, [ebp - 0x1c] */
    edi = (ebp + 0xFFFFFFE4u);
    /* 303900: mov esi, 0x30cdf4 */
    esi = 0x30CDF4u;
    /* 303905: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303907: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 303909: jne 0x303915 */
    if (CC_NE(fl)) goto L_303915;
    /* 30390B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30390E: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 303910: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 303913: jmp 0x303945 */
    goto L_303945;
L_303915: ;
    /* 303915: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 303917: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 303918: lea edi, [ebp - 0x1c] */
    edi = (ebp + 0xFFFFFFE4u);
    /* 30391B: mov esi, 0x30cde4 */
    esi = 0x30CDE4u;
    /* 303920: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303922: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 303924: jne 0x30381f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30381F; }
    /* 30392A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30392D: movzx edx, byte ptr [eax] */
    edx = U8((eax), 0);
    /* 303930: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 303933: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 303936: imul ecx, edx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 303939: mov dword ptr [ebx + 0x10], ecx */
    U32((ebx + 0x10u), 0) = (uint32_t)(ecx);
    /* 30393C: cmp byte ptr [eax], 1 */
    (void)lf_sub(&fl, U8((eax), 0), 0x1u, 0xFFu, 0x80u);
    /* 30393F: ja 0x30381f */
    if (CC_A(fl)) { XB_PUNTO(); goto L_30381F; }
L_303945: ;
    /* 303945: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 303948: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30394A: div dword ptr [ebx + 0x34] */
    { uint32_t lf_d = U32((ebx + 0x34u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 30394D: movzx ecx, word ptr [ebx + 0x38] */
    ecx = U16((ebx + 0x38u), 0);
    /* 303951: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 303954: imul eax, dword ptr [ebx + 0x3c] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebx + 0x3Cu), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 303958: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30395A: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
L_30395D: ;
    /* 30395D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 303960: add dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(lf_add(&fl, U32((ebx), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303962: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_303964: ;
    /* 303964: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_303965: ;
    /* 303965: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_303966: ;
    /* 303966: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 303967: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 303968: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
