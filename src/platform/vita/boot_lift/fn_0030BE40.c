/* 0x0030BE40 — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0030BE40(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7569);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(512), esp;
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
    esp = lf_base + 512 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_30BE40: ;
    /* 30BE40: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BE41: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 30BE45: mov eax, esi */
    eax = esi;
    /* 30BE47: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30BE48: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BE4A: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BE4C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BE4F: jl 0x30be94 */
    if (CC_L(fl)) goto L_30BE94;
    /* 30BE51: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 30BE55: fld dword ptr [0x3b1a44] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A44u, 0)));
    /* 30BE5B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BE5C: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 30BE60: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BE61: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 30BE65: lea ecx, [ebx + 4] */
    ecx = (ebx + 0x4u);
    /* 30BE68: lea esi, [edi + esi*4 - 4] */
    esi = (edi + esi * 4 + 0xFFFFFFFCu);
    /* 30BE6C: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
L_30BE6E: ;
    /* 30BE6E: fld dword ptr [ecx] */
    fp[1] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 30BE70: fadd dword ptr [edx + ecx] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((edx + ecx), 0))));
    /* 30BE73: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 30BE75: fchs  */
    fp[1] = -fp[1];
    /* 30BE77: fstp dword ptr [edi] */
    U32((edi), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30BE79: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BE7C: fld dword ptr [edx + ecx] */
    fp[1] = x87_ld(xb_u2f(U32((edx + ecx), 0)));
    /* 30BE7F: fsub dword ptr [ecx] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 30BE81: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BE84: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 30BE86: fchs  */
    fp[1] = -fp[1];
    /* 30BE88: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30BE8A: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BE8D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30BE8E: jne 0x30be6e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30BE6E; }
    /* 30BE90: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30BE91: fstp st(0) */
    /* 30BE93: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_30BE94: ;
    /* 30BE94: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30BE95: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
