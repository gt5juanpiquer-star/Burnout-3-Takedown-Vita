/* 0x00306D7E — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0030596F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00306D7E(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7534);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_306D7E: ;
    /* 306D7E: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 306D82: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306D83: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 306D87: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 306D89: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306D8A: call 0x30596f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030596F)(P_U32(esp, 0));
    esp += 4;
    /* 306D8F: mov edx, eax */
    edx = eax;
    /* 306D91: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 306D93: je 0x306db7 */
    if (CC_E(fl)) goto L_306DB7;
    /* 306D95: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 306D97: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 306D9A: jbe 0x306da6 */
    if (CC_BE(fl)) goto L_306DA6;
L_306D9C: ;
    /* 306D9C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306D9D: mov eax, esi */
    eax = esi;
    /* 306D9F: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 306DA1: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 306DA4: ja 0x306d9c */
    if (CC_A(fl)) { XB_PUNTO(); goto L_306D9C; }
L_306DA6: ;
    /* 306DA6: lea eax, [edx + esi] */
    eax = (edx + esi);
    /* 306DA9: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 306DAC: shl esi, cl */
    esi = lf_shl(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 306DAE: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 306DB0: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 306DB2: sub cl, dl */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u));
    /* 306DB4: mov byte ptr [eax - 1], cl */
    U8((eax + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ecx));
L_306DB7: ;
    /* 306DB7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 306DB8: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
