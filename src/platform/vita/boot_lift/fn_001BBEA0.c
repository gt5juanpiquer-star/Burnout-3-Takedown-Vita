/* 0x001BBEA0 — elevado automáticamente de 52 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001BBEA0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3936);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1BBEA0: ;
    /* 1BBEA0: mov eax, dword ptr [0x49fdf0] */
    eax = U32(0x0049FDF0u, 0);
    /* 1BBEA5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBEA7: jne 0x1bbeae */
    if (CC_NE(fl)) goto L_1BBEAE;
    /* 1BBEA9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1BBEAB: ret 0xc */
    goto Lret;
L_1BBEAE: ;
    /* 1BBEAE: mov ecx, eax */
    ecx = eax;
    /* 1BBEB0: shl ecx, 7 */
    ecx = lf_shl(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BBEB3: lea edx, [ecx + 0x49f488] */
    edx = (ecx + 0x49F488u);
    /* 1BBEB9: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1BBEBD: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1BBEBF: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1BBEC3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BBEC4: mov dword ptr [0x49fdf0], eax */
    U32(0x0049FDF0u, 0) = (uint32_t)(eax);
    /* 1BBEC9: mov dword ptr [edx], 0x80 */
    U32((edx), 0) = (uint32_t)(0x80u);
    /* 1BBECF: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1BBED1: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
