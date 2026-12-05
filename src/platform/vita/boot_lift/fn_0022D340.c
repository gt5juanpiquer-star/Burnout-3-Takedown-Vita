/* 0x0022D340 — elevado automáticamente de 291 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0022D340(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6170);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_22D340: ;
    /* 22D340: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D341: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 22D345: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D346: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 22D34A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D34B: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 22D34D: lea ecx, [esi + ebp] */
    ecx = (esi + ebp);
    /* 22D350: cmp ecx, 0xa0 */
    (void)lf_sub(&fl, ecx, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D356: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D357: jge 0x22d406 */
    if (CC_GE(fl)) goto L_22D406;
    /* 22D35D: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 22D361: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 22D365: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D367: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D36A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D36B: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 22D36F: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
    /* 22D374: jl 0x22d3e1 */
    if (CC_L(fl)) goto L_22D3E1;
    /* 22D376: lea edx, [esi - 4] */
    edx = (esi + 0xFFFFFFFCu);
    /* 22D379: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D37C: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D37F: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22D380: lea eax, [ebx + 4] */
    eax = (ebx + 0x4u);
    /* 22D383: lea edi, [edx*4] */
    edi = (edx * 4);
    /* 22D38A: lea ebx, [ebx] */
    ebx = (ebx);
L_22D390: ;
    /* 22D390: movsx ebp, word ptr [eax - 4] */
    ebp = SX16(U16((eax + 0xFFFFFFFCu), 0));
    /* 22D394: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 22D398: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D39B: fild dword ptr [esp + 0x10] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 22D39F: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D3A2: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22D3A3: fstp dword ptr [ecx - 0x18] */
    U32((ecx + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D3A6: movsx ebp, word ptr [eax - 0xa] */
    ebp = SX16(U16((eax + 0xFFFFFFF6u), 0));
    /* 22D3AA: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 22D3AE: fild dword ptr [esp + 0x10] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 22D3B2: fstp dword ptr [ecx - 0x14] */
    U32((ecx + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D3B5: movsx ebp, word ptr [eax - 8] */
    ebp = SX16(U16((eax + 0xFFFFFFF8u), 0));
    /* 22D3B9: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 22D3BD: fild dword ptr [esp + 0x10] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 22D3C1: fstp dword ptr [ecx - 0x10] */
    U32((ecx + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D3C4: movsx ebp, word ptr [eax - 6] */
    ebp = SX16(U16((eax + 0xFFFFFFFAu), 0));
    /* 22D3C8: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 22D3CC: fild dword ptr [esp + 0x10] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 22D3D0: fstp dword ptr [ecx - 0xc] */
    U32((ecx + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D3D3: jne 0x22d390 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22D390; }
    /* 22D3D5: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 22D3D9: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 22D3DD: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
L_22D3E1: ;
    /* 22D3E1: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D3E3: jge 0x22d3fa */
    if (CC_GE(fl)) goto L_22D3FA;
L_22D3E5: ;
    /* 22D3E5: movsx edx, word ptr [ebx + edi*2] */
    edx = SX16(U16((ebx + edi * 2), 0));
    /* 22D3E9: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 22D3ED: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22D3EE: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D3F0: fild dword ptr [esp + 0x1c] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 22D3F4: fstp dword ptr [ecx + edi*4 - 4] */
    U32((ecx + edi * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D3F8: jl 0x22d3e5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22D3E5; }
L_22D3FA: ;
    /* 22D3FA: cmp ebp, esi */
    (void)lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D3FC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22D3FD: jle 0x22d463 */
    if (CC_LE(fl)) goto L_22D463;
    /* 22D3FF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22D400: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22D401: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 22D403: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22D404: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 22D405: ret  */
    goto Lret;
L_22D406: ;
    /* 22D406: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 22D40A: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 22D40E: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 22D412: mov word ptr [eax], 0xa0 */
    U16((eax), 0) = (uint16_t)(0xA0u);
    /* 22D417: mov eax, 0xa0 */
    eax = 0xA0u;
    /* 22D41C: lea edx, [ecx + esi*2] */
    edx = (ecx + esi * 2);
    /* 22D41F: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D421: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D423: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22D425: jle 0x22d44d */
    if (CC_LE(fl)) goto L_22D44D;
    /* 22D427: jmp 0x22d430 */
    goto L_22D430;
L_22D430: ;
    /* 22D430: fld dword ptr [edi + ecx*4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + ecx * 4), 0)));
    /* 22D433: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D437: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 22D43B: fistp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22D43F: mov si, word ptr [esp + 0xc] */
    SET_LO16(esi, P_U16((esp + 0xCu), 0));
    /* 22D444: mov word ptr [edx + ecx*2], si */
    U16((edx + ecx * 2), 0) = (uint16_t)(LO16(esi));
    /* 22D448: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22D449: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22D44B: jl 0x22d430 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22D430; }
L_22D44D: ;
    /* 22D44D: sub ebp, eax */
    ebp = lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22D44F: mov edx, ebp */
    edx = ebp;
    /* 22D451: lea esi, [edi + eax*4] */
    esi = (edi + eax * 4);
    /* 22D454: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 22D458: mov ecx, edx */
    ecx = edx;
    /* 22D45A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 22D45C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22D45D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22D45E: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 22D460: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22D461: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 22D462: ret  */
    goto Lret;
L_22D463: ;
    /* 22D463: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22D464: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 22D466: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22D467: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22D468: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 22D469: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
