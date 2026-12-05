/* 0x00321FB4 — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00321FB4(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7710);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_321FB4: ;
    /* 321FB4: mov ecx, dword ptr [ecx + 0xd0] */
    ecx = U32((ecx + 0xD0u), 0);
    /* 321FBA: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 321FBC: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 321FBD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321FBF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_321FC0: ;
    /* 321FC0: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 321FC2: cmp esi, dword ptr [esp + 8] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321FC6: jne 0x321fd8 */
    if (CC_NE(fl)) goto L_321FD8;
    /* 321FC8: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 321FCB: cmp esi, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321FCF: jne 0x321fd8 */
    if (CC_NE(fl)) goto L_321FD8;
    /* 321FD1: test byte ptr [ecx + 8], 3 */
    (void)lf_logic(&fl, U8((ecx + 0x8u), 0) & 0x3u, 0xFFu, 0x80u);
    /* 321FD5: je 0x321fd8 */
    if (CC_E(fl)) goto L_321FD8;
    /* 321FD7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_321FD8: ;
    /* 321FD8: add ecx, 0x70 */
    ecx = lf_add(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 321FDB: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321FDC: jne 0x321fc0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_321FC0; }
    /* 321FDE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321FDF: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
