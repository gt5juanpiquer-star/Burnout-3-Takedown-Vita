/* 0x001CF41E — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001CF41E(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(4201);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1CF41E: ;
    /* 1CF41E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF41F: mov ebp, esp */
    ebp = esp;
    /* 1CF421: fld1  */
    fp[0] = x87_r24(1.0);
    /* 1CF423: fdiv dword ptr [ebp + 8] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ebp + 0x8u), 0))));
    /* 1CF426: fst dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF429: fmul dword ptr [ecx + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + 0x8u), 0))));
    /* 1CF42C: fld dword ptr [ebp + 8] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 1CF42F: fmul dword ptr [ecx + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0x4u), 0))));
    /* 1CF432: fld dword ptr [ebp + 8] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 1CF435: fmul dword ptr [ecx] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 1CF437: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 1CF439: fstp dword ptr [eax + 4] */
    U32((eax + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1CF43C: fstp dword ptr [eax + 8] */
    U32((eax + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF43F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CF440: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;      /* (21-dic) el x86 deja un valor en EAX que los llamadores leen */
}
