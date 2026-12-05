/* 0x002FCF38 — elevado automáticamente de 125 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FCD2A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FCF38(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7347);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FCF38: ;
    /* 2FCF38: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCF39: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCF3A: mov esi, 0x300768 */
    esi = 0x300768u;
    /* 2FCF3F: mov eax, 0x164 */
    eax = 0x164u;
    /* 2FCF44: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCF45: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
L_2FCF47: ;
    /* 2FCF47: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2FCF49: mov edx, eax */
    edx = eax;
    /* 2FCF4B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2FCF4C: ;
    /* 2FCF4C: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 2FCF50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCF51: fmul dword ptr [esi + edx] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + edx), 0))));
    /* 2FCF54: fmul dword ptr [0x300710] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00300710u, 0))));
    /* 2FCF5A: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FCF5D: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FCF62: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 2FCF64: mov dword ptr [edx + ebx], eax */
    U32((edx + ebx), 0) = (uint32_t)(eax);
    /* 2FCF67: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCF6A: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FCF6B: jne 0x2fcf4c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FCF4C; }
    /* 2FCF6D: cmp edx, 0x184 */
    (void)lf_sub(&fl, edx, 0x184u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCF73: mov eax, edx */
    eax = edx;
    /* 2FCF75: jl 0x2fcf47 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FCF47; }
    /* 2FCF77: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 2FCF7B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCF7C: fmul dword ptr [0x36c658] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C658u, 0))));
    /* 2FCF82: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FCF85: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FCF8A: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2FCF8C: fld1  */
    fp[0] = x87_r24(1.0);
    /* 2FCF8E: fsub dword ptr [esp + 0x10] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 2FCF92: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCF93: mov dword ptr [edx + 0x188], eax */
    U32((edx + 0x188u), 0) = (uint32_t)(eax);
    /* 2FCF99: fmul dword ptr [0x300710] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00300710u, 0))));
    /* 2FCF9F: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FCFA2: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FCFA7: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 2FCFA9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FCFAA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FCFAB: mov dword ptr [ecx + 0x184], eax */
    U32((ecx + 0x184u), 0) = (uint32_t)(eax);
    /* 2FCFB1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FCFB2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
