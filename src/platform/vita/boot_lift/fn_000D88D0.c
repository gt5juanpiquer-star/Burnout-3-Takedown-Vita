/* 0x000D88D0 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/

uint32_t fn_000D88D0(uint32_t eax, uint32_t edi)
{
    XB_COV(2745);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t ecx = xb_ho_ecx; /*HIDOUT*/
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_D88D0: ;
    /* D88D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D88D1: mov esi, eax */
    esi = eax;
    /* D88D3: mov ecx, dword ptr [esi + 0x254] */
    ecx = U32((esi + 0x254u), 0);
    /* D88D9: mov eax, ecx */
    eax = ecx;
    /* D88DB: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D88DE: je 0xd88f8 */
    if (CC_E(fl)) goto L_D88F8;
    /* D88E0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D88E1: je 0xd88f1 */
    if (CC_E(fl)) goto L_D88F1;
    /* D88E3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D88E4: je 0xd88ea */
    if (CC_E(fl)) goto L_D88EA;
    /* D88E6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D88E8: jmp 0xd88fd */
    goto L_D88FD;
L_D88EA: ;
    /* D88EA: mov edx, 7 */
    edx = 0x7u;
    /* D88EF: jmp 0xd88fd */
    goto L_D88FD;
L_D88F1: ;
    /* D88F1: mov edx, 0xc */
    edx = 0xCu;
    /* D88F6: jmp 0xd88fd */
    goto L_D88FD;
L_D88F8: ;
    /* D88F8: mov edx, 9 */
    edx = 0x9u;
L_D88FD: ;
    /* D88FD: mov eax, ecx */
    eax = ecx;
    /* D88FF: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D8902: je 0xd8908 */
    if (CC_E(fl)) goto L_D8908;
    /* D8904: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8905: je 0xd8908 */
    if (CC_E(fl)) goto L_D8908;
    /* D8907: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_D8908: ;
    /* D8908: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D890A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D890C: jle 0xd8924 */
    if (CC_LE(fl)) goto L_D8924;
    /* D890E: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* D8911: lea ecx, [ecx + esi + 0x57c] */
    ecx = (ecx + esi + 0x57Cu);
L_D8918: ;
    /* D8918: cmp dword ptr [ecx], edi */
    (void)lf_sub(&fl, U32((ecx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* D891A: je 0xd8927 */
    if (CC_E(fl)) goto L_D8927;
    /* D891C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D891D: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D8920: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D8922: jl 0xd8918 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D8918; }
L_D8924: ;
    /* D8924: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_D8927: ;
    /* D8927: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D8928: ret  */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
