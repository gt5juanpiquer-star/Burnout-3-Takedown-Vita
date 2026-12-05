/* 0x00255C4F — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_00255C4F(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6892);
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
L_255C4F: ;
    /* 255C4F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255C50: mov ebp, esp */
    ebp = esp;
    /* 255C52: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255C53: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255C54: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 255C57: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 255C5A: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 255C5C: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 255C5E: mov ecx, 0x40 */
    ecx = 0x40u;
    /* 255C63: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255C64: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 255C67: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255C69: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_255C6C: ;
    /* 255C6C: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 255C6E: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 255C70: fld dword ptr [esi + 4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x4u), 0)));
    /* 255C73: fmul dword ptr [edi + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edi + 0x4u), 0))));
    /* 255C76: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 255C78: fld dword ptr [esi] */
    fp[1] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 255C7A: fmul dword ptr [edi + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edi + 0x4u), 0))));
    /* 255C7D: fld dword ptr [esi + 4] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0x4u), 0)));
    /* 255C80: fmul dword ptr [edi] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edi), 0))));
    /* 255C82: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 255C85: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 255C88: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255C89: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 255C8B: fstp dword ptr [esi - 4] */
    U32((esi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 255C8E: fstp dword ptr [esi - 8] */
    U32((esi + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255C91: jne 0x255c6c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_255C6C; }
    /* 255C93: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 255C95: fmul dword ptr [edi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 255C97: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255C99: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 255C9A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 255C9B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 255C9C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
