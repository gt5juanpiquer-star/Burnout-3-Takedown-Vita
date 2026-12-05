/* 0x0024DC90 — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024DC90(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6629);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_24DC90: ;
    /* 24DC90: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 24DC94: mov cl, byte ptr [edx + 8] */
    SET_LO8(ecx, U8((edx + 0x8u), 0));
    /* 24DC97: mov eax, 1 */
    eax = 0x1u;
    /* 24DC9C: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 24DC9E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DC9F: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 24DCA3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24DCA4: mov ecx, eax */
    ecx = eax;
    /* 24DCA6: and ecx, esi */
    ecx = lf_logic(&fl, ecx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24DCA8: and eax, dword ptr [esp + 0x10] */
    eax = lf_logic(&fl, eax & P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24DCAC: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24DCAE: imul eax, dword ptr [edx + 0x14] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((edx + 0x14u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24DCB2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24DCB3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
