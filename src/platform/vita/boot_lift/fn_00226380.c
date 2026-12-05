/* 0x00226380 — elevado automáticamente de 622 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00225BE0(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00226380(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6021);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_226380: ;
    /* 226380: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226381: mov ebp, esp */
    ebp = esp;
    /* 226383: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 226386: sub esp, 0xbc */
    esp = lf_sub(&fl, esp, 0xBCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22638C: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 22638F: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 226391: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226392: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 226394: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 226396: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226397: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226398: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 22639C: jle 0x2264c5 */
    if (CC_LE(fl)) goto L_2264C5;
    /* 2263A2: lea esi, [edx + 4] */
    esi = (edx + 0x4u);
    /* 2263A5: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 2263A9: lea esp, [esp] */
    esp = (esp);
L_2263B0: ;
    /* 2263B0: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2263B3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2263B5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2263B7: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2263B9: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 2263BD: jle 0x2263e3 */
    if (CC_LE(fl)) goto L_2263E3;
    /* 2263BF: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_2263C2: ;
    /* 2263C2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2263C4: cmp edx, dword ptr [esi] */
    (void)lf_sub(&fl, edx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2263C6: jne 0x2263d0 */
    if (CC_NE(fl)) goto L_2263D0;
    /* 2263C8: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 2263CB: cmp edx, dword ptr [esi + 4] */
    (void)lf_sub(&fl, edx, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2263CE: je 0x2263de */
    if (CC_E(fl)) goto L_2263DE;
L_2263D0: ;
    /* 2263D0: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 2263D4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2263D5: add ecx, 0x56 */
    ecx = lf_add(&fl, ecx, 0x56u, 0xFFFFFFFFu, 0x80000000u);
    /* 2263D8: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2263DA: jl 0x2263c2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2263C2; }
    /* 2263DC: jmp 0x2263e3 */
    goto L_2263E3;
L_2263DE: ;
    /* 2263DE: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2263E1: jne 0x226414 */
    if (CC_NE(fl)) goto L_226414;
L_2263E3: ;
    /* 2263E3: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 2263E6: mov ecx, 0x15 */
    ecx = 0x15u;
    /* 2263EB: lea edi, [esp + 0x70] */
    edi = (esp + 0x70u);
    /* 2263EF: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2263F1: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2263F4: mov eax, ebx */
    eax = ebx;
    /* 2263F6: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2263F9: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2263FB: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 2263FD: mov ecx, dword ptr [esp + 0x8c] */
    ecx = P_U32((esp + 0x8Cu), 0);
    /* 226404: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 226407: mov dword ptr [eax + 0x10], 0x41 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x41u);
    /* 22640E: lea edx, [esp + 0x7c] */
    edx = (esp + 0x7Cu);
    /* 226412: jmp 0x226452 */
    goto L_226452;
L_226414: ;
    /* 226414: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 226417: imul eax, eax, 0x56 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x56u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 22641A: mov ecx, dword ptr [eax + ecx + 0x20] */
    ecx = U32((eax + ecx + 0x20u), 0);
    /* 22641E: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 226421: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226423: je 0x226466 */
    if (CC_E(fl)) goto L_226466;
    /* 226425: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 226427: mov edx, eax */
    edx = eax;
    /* 226429: mov ecx, 0x15 */
    ecx = 0x15u;
    /* 22642E: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 226432: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 226434: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 226437: mov eax, ebx */
    eax = ebx;
    /* 226439: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 22643C: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22643E: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 226440: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 226444: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 226447: mov dword ptr [eax + 0x10], 0x43 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x43u);
    /* 22644E: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
L_226452: ;
    /* 226452: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 226454: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226455: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226456: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 226459: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22645E: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 226462: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 226465: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_226466: ;
    /* 226466: cmp ebx, 0x19 */
    (void)lf_sub(&fl, ebx, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 226469: jl 0x2264a8 */
    if (CC_L(fl)) goto L_2264A8;
    /* 22646B: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 22646E: lea eax, [edi + 0x4354] */
    eax = (edi + 0x4354u);
    /* 226474: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226475: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 226478: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226479: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22647A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22647B: call 0x225be0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00225BE0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 226480: mov eax, dword ptr [edi + 0x4630] */
    eax = U32((edi + 0x4630u), 0);
    /* 226486: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 226489: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22648B: je 0x2264a6 */
    if (CC_E(fl)) goto L_2264A6;
    /* 22648D: mov ecx, dword ptr [edi + 0x462c] */
    ecx = U32((edi + 0x462Cu), 0);
    /* 226493: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 226496: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226497: lea ecx, [edi + 0x4354] */
    ecx = (edi + 0x4354u);
    /* 22649D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22649E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22649F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2264A0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2264A1: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2264A3: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_2264A6: ;
    /* 2264A6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_2264A8: ;
    /* 2264A8: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2264AC: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2264AF: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 2264B1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2264B2: add esi, 0x56 */
    esi = lf_add(&fl, esi, 0x56u, 0xFFFFFFFFu, 0x80000000u);
    /* 2264B5: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2264B7: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 2264BB: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 2264BF: jl 0x2263b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2263B0; }
L_2264C5: ;
    /* 2264C5: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2264C8: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2264CB: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 2264D3: jle 0x2265b1 */
    if (CC_LE(fl)) goto L_2265B1;
    /* 2264D9: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2264DC: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
L_2264E0: ;
    /* 2264E0: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 2264E2: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2264E4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2264E6: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 2264EA: jle 0x226511 */
    if (CC_LE(fl)) goto L_226511;
    /* 2264EC: lea eax, [edx + 4] */
    eax = (edx + 0x4u);
    /* 2264EF: nop  */
L_2264F0: ;
    /* 2264F0: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2264F2: cmp edx, dword ptr [esi] */
    (void)lf_sub(&fl, edx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2264F4: jne 0x2264fe */
    if (CC_NE(fl)) goto L_2264FE;
    /* 2264F6: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 2264F9: cmp edx, dword ptr [esi + 4] */
    (void)lf_sub(&fl, edx, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2264FC: je 0x22650c */
    if (CC_E(fl)) goto L_22650C;
L_2264FE: ;
    /* 2264FE: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 226502: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 226503: add eax, 0x56 */
    eax = lf_add(&fl, eax, 0x56u, 0xFFFFFFFFu, 0x80000000u);
    /* 226506: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 226508: jl 0x2264f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2264F0; }
    /* 22650A: jmp 0x226511 */
    goto L_226511;
L_22650C: ;
    /* 22650C: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 22650F: jne 0x226551 */
    if (CC_NE(fl)) goto L_226551;
L_226511: ;
    /* 226511: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 226514: mov ecx, 0x15 */
    ecx = 0x15u;
    /* 226519: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 22651D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 22651F: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 226522: mov eax, ebx */
    eax = ebx;
    /* 226524: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 226527: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 226529: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 22652B: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 22652F: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 226532: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 226534: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 226538: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226539: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22653A: mov dword ptr [eax + 0x10], 0x44 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x44u);
    /* 226541: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 226544: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 226549: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 22654D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 226550: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_226551: ;
    /* 226551: cmp ebx, 0x19 */
    (void)lf_sub(&fl, ebx, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 226554: jl 0x226591 */
    if (CC_L(fl)) goto L_226591;
    /* 226556: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 226559: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 22655C: lea esi, [edi + 0x4354] */
    esi = (edi + 0x4354u);
    /* 226562: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226563: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226564: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226565: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226566: call 0x225be0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00225BE0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 22656B: mov eax, dword ptr [edi + 0x4630] */
    eax = U32((edi + 0x4630u), 0);
    /* 226571: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 226574: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226576: je 0x22658b */
    if (CC_E(fl)) goto L_22658B;
    /* 226578: mov ecx, dword ptr [edi + 0x462c] */
    ecx = U32((edi + 0x462Cu), 0);
    /* 22657E: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 226581: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226582: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226583: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226584: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226585: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226586: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 226588: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_22658B: ;
    /* 22658B: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 22658F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_226591: ;
    /* 226591: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 226595: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 226598: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 22659A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22659B: add esi, 0x56 */
    esi = lf_add(&fl, esi, 0x56u, 0xFFFFFFFFu, 0x80000000u);
    /* 22659E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2265A0: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2265A3: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 2265A7: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 2265AB: jl 0x2264e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2264E0; }
L_2265B1: ;
    /* 2265B1: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2265B3: je 0x2265e7 */
    if (CC_E(fl)) goto L_2265E7;
    /* 2265B5: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2265B8: lea edi, [esi + 0x4354] */
    edi = (esi + 0x4354u);
    /* 2265BE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2265BF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2265C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2265C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2265C2: call 0x225be0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00225BE0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2265C7: mov eax, dword ptr [esi + 0x4630] */
    eax = U32((esi + 0x4630u), 0);
    /* 2265CD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2265D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2265D2: je 0x2265e7 */
    if (CC_E(fl)) goto L_2265E7;
    /* 2265D4: mov edx, dword ptr [esi + 0x462c] */
    edx = U32((esi + 0x462Cu), 0);
    /* 2265DA: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2265DD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2265DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2265DF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2265E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2265E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2265E2: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2265E4: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_2265E7: ;
    /* 2265E7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2265E8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2265E9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2265EA: mov esp, ebp */
    esp = ebp;
    /* 2265EC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2265ED: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
