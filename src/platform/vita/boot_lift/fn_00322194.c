/* 0x00322194 — elevado automáticamente de 187 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00321FB4(void);
extern void fn_0033BF09(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00322194(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(7714);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 48;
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
    P_U32(esp, 44) = a_s10;
L_322194: ;
    /* 322194: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322195: mov ebp, esp */
    ebp = esp;
    /* 322197: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322198: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322199: mov edi, ecx */
    edi = ecx;
    /* 32219B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32219D: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 3221A0: jne 0x3221ac */
    if (CC_NE(fl)) goto L_3221AC;
    /* 3221A2: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 3221A7: jmp 0x32224a */
    goto L_32224A;
L_3221AC: ;
    /* 3221AC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3221AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3221AE: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 3221B1: test esi, 1 */
    (void)lf_logic(&fl, esi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3221B7: jne 0x3221bc */
    if (CC_NE(fl)) goto L_3221BC;
    /* 3221B9: or esi, 5 */
    esi = lf_logic(&fl, esi | 0x5u, 0xFFFFFFFFu, 0x80000000u);
L_3221BC: ;
    /* 3221BC: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 3221BF: mov ecx, dword ptr [edi + 0xd0] */
    ecx = U32((edi + 0xD0u), 0);
    /* 3221C5: mov eax, ebx */
    eax = ebx;
    /* 3221C7: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3221CA: push dword ptr [ecx + eax + 4] */
    { uint32_t lf_v = U32((ecx + eax + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3221CE: push dword ptr [ecx + eax] */
    { uint32_t lf_v = U32((ecx + eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3221D1: mov ecx, edi */
    ecx = edi;
    /* 3221D3: call 0x321fb4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00321FB4)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3221D8: movzx eax, ax */
    eax = LO16(eax);
    /* 3221DB: lea ecx, [ebx + ebx*8] */
    ecx = (ebx + ebx * 8);
    /* 3221DE: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 3221E1: and esi, 0xffffff9f */
    esi = lf_logic(&fl, esi & 0xFFFFFF9Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3221E4: lea ebx, [edi + ecx*8] */
    ebx = (edi + ecx * 8);
    /* 3221E7: mov ecx, dword ptr [ebx + 0x13b8] */
    ecx = U32((ebx + 0x13B8u), 0);
    /* 3221ED: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3221EF: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3221F1: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 3221F4: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 3221F7: jne 0x322212 */
    if (CC_NE(fl)) goto L_322212;
    /* 3221F9: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3221FB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3221FC: lea edi, [ebp + 0x10] */
    edi = (ebp + 0x10u);
    /* 3221FF: lea esi, [ebx + 0x13bc] */
    esi = (ebx + 0x13BCu);
    /* 322205: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 322207: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 322209: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32220C: jne 0x322212 */
    if (CC_NE(fl)) goto L_322212;
    /* 32220E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 322210: jmp 0x322215 */
    goto L_322215;
L_322212: ;
    /* 322212: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 322214: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_322215: ;
    /* 322215: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322216: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322219: lea ecx, [ebp + 0x10] */
    ecx = (ebp + 0x10u);
    /* 32221C: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32221F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322220: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322221: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322224: mov ecx, edi */
    ecx = edi;
    /* 322226: call 0x33bf09 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033BF09)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 32222B: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 32222E: mov dword ptr [ebx + 0x13b8], eax */
    U32((ebx + 0x13B8u), 0) = (uint32_t)(eax);
    /* 322234: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 322237: mov dword ptr [ebx + 0x13bc], eax */
    U32((ebx + 0x13BCu), 0) = (uint32_t)(eax);
    /* 32223D: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 322240: mov dword ptr [ebx + 0x13c0], eax */
    U32((ebx + 0x13C0u), 0) = (uint32_t)(eax);
    /* 322246: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 322247: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322249: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_32224A: ;
    /* 32224A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32224B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32224C: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
