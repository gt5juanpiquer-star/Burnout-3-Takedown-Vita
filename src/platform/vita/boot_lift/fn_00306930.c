/* 0x00306930 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00306930(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7528);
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_306930: ;
    /* 306930: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306931: mov ebp, esp */
    ebp = esp;
    /* 306933: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 306936: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 306939: mov eax, dword ptr [eax + 0x34] */
    eax = U32((eax + 0x34u), 0);
    /* 30693C: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 30693F: sub eax, dword ptr [ecx + edx*4] */
    eax = lf_sub(&fl, eax, U32((ecx + edx * 4), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306942: cmp eax, 0x48 */
    (void)lf_sub(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 306945: jl 0x30694a */
    if (CC_L(fl)) goto L_30694A;
    /* 306947: push 0x47 */
    esp -= 4;
    P_U32(esp, 0) = 0x47u;
    /* 306949: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_30694A: ;
    /* 30694A: mov ecx, eax */
    ecx = eax;
    /* 30694C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30694E: sar ecx, 2 */
    ecx = lf_sar(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 306951: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306952: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 306954: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* 306957: fild dword ptr [ebp + 0xc] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xCu), 0));
    /* 30695A: fdivr dword ptr [eax*4 + 0x315a30] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32((eax * 4 + 0x315A30u), 0))), fp[0]);
    /* 306961: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 306964: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 306966: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 306967: ret 0xc */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
