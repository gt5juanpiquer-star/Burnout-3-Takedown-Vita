/* 0x00233400 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00233400(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(6219);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_233400: ;
    /* 233400: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 233403: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 233405: jle 0x23343e */
    if (CC_LE(fl)) goto L_23343E;
    /* 233407: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 233409: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23340A: lea ebx, [ebx] */
    ebx = (ebx);
L_233410: ;
    /* 233410: fld dword ptr [ecx + eax] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + eax), 0)));
    /* 233413: fadd dword ptr [0x36da58] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0036DA58u, 0))));
    /* 233419: fmul dword ptr [0x373acc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00373ACCu, 0))));
    /* 23341F: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 233423: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 233427: fistp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 23342B: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 23342F: and esi, 0xff */
    esi = lf_logic(&fl, esi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 233435: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 233437: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23343A: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23343B: jne 0x233410 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_233410; }
    /* 23343D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_23343E: ;
    /* 23343E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 233441: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
