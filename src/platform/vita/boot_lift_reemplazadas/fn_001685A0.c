/* 0x001685A0 — elevado automáticamente de 64 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00167380(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001685A0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3425);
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
    esp = lf_base + 80 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1685A0: ;
    /* 1685A0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1685A4: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1685A7: je 0x1685dd */
    if (CC_E(fl)) goto L_1685DD;
    /* 1685A9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1685AA: je 0x1685cd */
    if (CC_E(fl)) goto L_1685CD;
    /* 1685AC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1685AD: jne 0x1685dd */
    if (CC_NE(fl)) goto L_1685DD;
    /* 1685AF: mov eax, dword ptr [0x47a4c0] */
    eax = U32(0x0047A4C0u, 0);
    /* 1685B4: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1685B7: je 0x1685be */
    if (CC_E(fl)) goto L_1685BE;
    /* 1685B9: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1685BC: jne 0x1685dd */
    if (CC_NE(fl)) goto L_1685DD;
L_1685BE: ;
    /* 1685BE: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1685C2: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1685C5: call 0x167380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00167380)(eax);
    /* 1685CA: ret 0x10 */
    goto Lret;
L_1685CD: ;
    /* 1685CD: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1685D1: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1685D4: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
    /* 1685D7: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1685DA: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
L_1685DD: ;
    /* 1685DD: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
