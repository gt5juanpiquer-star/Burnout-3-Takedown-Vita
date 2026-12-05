/* 0x0019DAB0 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0019DAB0(uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3737);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_19DAB0: ;
    /* 19DAB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19DAB1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19DAB2: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 19DAB6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19DAB7: mov esi, dword ptr [edi + 0x4c] */
    esi = U32((edi + 0x4Cu), 0);
    /* 19DABA: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 19DABD: jns 0x19dac2 */
    if (CC_NS(fl)) goto L_19DAC2;
    /* 19DABF: add esi, dword ptr [edi + 0xc] */
    esi = lf_add(&fl, esi, U32((edi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
L_19DAC2: ;
    /* 19DAC2: lea ebx, [esi + 9] */
    ebx = (esi + 0x9u);
    /* 19DAC5: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 19DAC7: jge 0x19daec */
    if (CC_GE(fl)) goto L_19DAEC;
    /* 19DAC9: lea esp, [esp] */
    esp = (esp);
L_19DAD0: ;
    /* 19DAD0: mov eax, esi */
    eax = esi;
    /* 19DAD2: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 19DAD3: idiv dword ptr [edi + 0xc] */
    { int32_t lf_d = (int32_t)U32((edi + 0xCu), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 19DAD6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19DAD7: mov eax, dword ptr [edi + edx*4 + 0x17c] */
    eax = U32((edi + edx * 4 + 0x17Cu), 0);
    /* 19DADE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19DADF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19DAE0: call dword ptr [esp + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, P_U32((esp + 0x1Cu), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 19DAE4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 19DAE7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19DAE8: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 19DAEA: jl 0x19dad0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_19DAD0; }
L_19DAEC: ;
    /* 19DAEC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19DAED: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19DAEE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 19DAEF: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
