/* 0x00066E00 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00073CE0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00066E00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1751);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_66E00: ;
    /* 66E00: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 66E04: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 66E07: je 0x66e2a */
    if (CC_E(fl)) goto L_66E2A;
    /* 66E09: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 66E0C: jne 0x66e34 */
    if (CC_NE(fl)) goto L_66E34;
    /* 66E0E: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 66E12: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 66E15: jne 0x66e34 */
    if (CC_NE(fl)) goto L_66E34;
    /* 66E17: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 66E1C: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 66E22: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 66E24: call dword ptr [edx + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x18u), 0))(ecx);
    /* 66E27: ret 0x10 */
    goto Lret;
L_66E2A: ;
    /* 66E2A: push 0x55a364 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A364u;
    /* 66E2F: call 0x73ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00073CE0)(P_U32(esp, 0));
    esp += 4;
L_66E34: ;
    /* 66E34: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
