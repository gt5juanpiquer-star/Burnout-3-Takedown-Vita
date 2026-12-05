/* 0x00135320 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00135320(uint32_t eax)
{
    XB_COV(3151);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_135320: ;
    /* 135320: mov dword ptr [eax + 0x210], 0x3ad51c */
    U32((eax + 0x210u), 0) = (uint32_t)(0x3AD51Cu);
    /* 13532A: mov dword ptr [eax + 0x3b0], 0x3ad51c */
    U32((eax + 0x3B0u), 0) = (uint32_t)(0x3AD51Cu);
    /* 135334: mov dword ptr [eax + 0x550], 0x3ad550 */
    U32((eax + 0x550u), 0) = (uint32_t)(0x3AD550u);
    /* 13533E: lea ecx, [eax + 0x550] */
    ecx = (eax + 0x550u);
    /* 135344: add ecx, 0x168 */
    ecx = lf_add(&fl, ecx, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 13534A: mov dword ptr [ecx], 0x3ad550 */
    U32((ecx), 0) = (uint32_t)(0x3AD550u);
    /* 135350: add ecx, 0x168 */
    ecx = lf_add(&fl, ecx, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 135356: mov dword ptr [ecx], 0x3ad550 */
    U32((ecx), 0) = (uint32_t)(0x3AD550u);
    /* 13535C: add ecx, 0x168 */
    ecx = lf_add(&fl, ecx, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 135362: mov dword ptr [ecx], 0x3ad550 */
    U32((ecx), 0) = (uint32_t)(0x3AD550u);
    /* 135368: add ecx, 0x168 */
    ecx = lf_add(&fl, ecx, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 13536E: mov dword ptr [ecx], 0x3ad550 */
    U32((ecx), 0) = (uint32_t)(0x3AD550u);
    /* 135374: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
