/* 0x002533B9 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002533B9(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6850);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_2533B9: ;
    /* 2533B9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2533BA: mov ebp, esp */
    ebp = esp;
    /* 2533BC: movzx ecx, word ptr [ebp + 0x18] */
    ecx = U16((ebp + 0x18u), 0);
    /* 2533C0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2533C2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2533C4: jle 0x2533f9 */
    if (CC_LE(fl)) goto L_2533F9;
    /* 2533C6: fld dword ptr [ebp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 2533C9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2533CB: fsubr qword ptr [0x36c488] */
    fp[0] = x87_sub(lf_ldd(0x0036C488u), fp[0]);
    /* 2533D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2533D2: ;
    /* 2533D2: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2533D5: fld st(0) */
    fp[1] = fp[0];
    /* 2533D7: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2533DA: fmul dword ptr [eax + esi] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + esi), 0))));
    /* 2533DD: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 2533E0: fld dword ptr [ebp + 0x14] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 2533E3: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2533E4: fmul dword ptr [eax + esi] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + esi), 0))));
    /* 2533E7: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2533EA: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 2533EC: fstp dword ptr [eax + esi] */
    U32((eax + esi), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2533EF: movsx eax, dx */
    eax = SX16(LO16(edx));
    /* 2533F2: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2533F4: jl 0x2533d2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2533D2; }
    /* 2533F6: fstp st(0) */
    /* 2533F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2533F9: ;
    /* 2533F9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2533FA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
