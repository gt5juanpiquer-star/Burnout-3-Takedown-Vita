/* 0x00257767 — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00257767(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(6909);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_257767: ;
    /* 257767: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257768: mov ebp, esp */
    ebp = esp;
    /* 25776A: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 25776D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25776E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 257770: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 257772: cmp dword ptr [ebp + 0x1c], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 257775: jle 0x25778a */
    if (CC_LE(fl)) goto L_25778A;
    /* 257777: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_257779: ;
    /* 257779: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 25777C: fldz  */
    fp[0] = x87_r24(0.0);
    /* 25777E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25777F: fstp dword ptr [edx + eax*4] */
    U32((edx + eax * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 257782: movsx eax, cx */
    eax = SX16(LO16(ecx));
    /* 257785: cmp eax, dword ptr [ebp + 0x1c] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 257788: jl 0x257779 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_257779; }
L_25778A: ;
    /* 25778A: cmp dword ptr [ebp + 0x10], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25778D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 257790: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 257793: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 257796: jle 0x25780f */
    if (CC_LE(fl)) goto L_25780F;
    /* 257798: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257799: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25779B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_25779C: ;
    /* 25779C: cmp word ptr [ebp + 0xc], bx */
    (void)lf_sub(&fl, U16((ebp + 0xCu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 2577A0: jle 0x2577b0 */
    if (CC_LE(fl)) goto L_2577B0;
    /* 2577A2: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2577A5: mov ecx, dword ptr [ecx + eax*4 - 4] */
    ecx = U32((ecx + eax * 4 + 0xFFFFFFFCu), 0);
    /* 2577A9: imul ecx, dword ptr [ebp + 0x1c] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((ebp + 0x1Cu), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2577AD: add dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
L_2577B0: ;
    /* 2577B0: cmp dword ptr [ebp + 0x1c], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2577B3: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 2577B6: jle 0x257801 */
    if (CC_LE(fl)) goto L_257801;
    /* 2577B8: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 2577BB: lea edx, [ecx + eax*2] */
    edx = (ecx + eax * 2);
    /* 2577BE: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 2577C1: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2577C4: lea esi, [eax + ecx] */
    esi = (eax + ecx);
    /* 2577C7: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 2577CA: lea edi, [eax + ecx] */
    edi = (eax + ecx);
    /* 2577CD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2577CF: ;
    /* 2577CF: movzx ebx, word ptr [edx] */
    ebx = U16((edx), 0);
    /* 2577D2: imul ebx, dword ptr [ebp + 0x1c] */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)U32((ebp + 0x1Cu), 0); uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2577D6: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2577D9: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* 2577DC: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2577DE: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2577E1: movzx eax, byte ptr [ebx + eax] */
    eax = U8((ebx + eax), 0);
    /* 2577E5: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2577E8: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2577EB: movsx eax, word ptr [ebp - 8] */
    eax = SX16(U16((ebp + 0xFFFFFFF8u), 0));
    /* 2577EF: fild dword ptr [ebp - 0xc] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFF4u), 0));
    /* 2577F2: cmp eax, dword ptr [ebp + 0x1c] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2577F5: fmul dword ptr [esi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 2577F7: fadd dword ptr [ecx] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 2577F9: fadd dword ptr [edi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 2577FB: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2577FD: jl 0x2577cf */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2577CF; }
    /* 2577FF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_257801: ;
    /* 257801: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 257804: movsx eax, word ptr [ebp + 0xc] */
    eax = SX16(U16((ebp + 0xCu), 0));
    /* 257808: cmp eax, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 25780B: jl 0x25779c */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25779C; }
    /* 25780D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25780E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_25780F: ;
    /* 25780F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 257810: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 257811: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
