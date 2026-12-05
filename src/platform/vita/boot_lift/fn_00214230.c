/* 0x00214230 — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00214230(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5729);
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
L_214230: ;
    /* 214230: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 214234: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 214236: je 0x214264 */
    if (CC_E(fl)) goto L_214264;
    /* 214238: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 21423A: cmp al, 0x20 */
    (void)lf_sub(&fl, LO8(eax), 0x20u, 0xFFu, 0x80u);
    /* 21423C: jle 0x214264 */
    if (CC_LE(fl)) goto L_214264;
    /* 21423E: cmp al, 0x7f */
    (void)lf_sub(&fl, LO8(eax), 0x7Fu, 0xFFu, 0x80u);
    /* 214240: jge 0x214264 */
    if (CC_GE(fl)) goto L_214264;
    /* 214242: mov eax, 0x20202020 */
    eax = 0x20202020u;
L_214247: ;
    /* 214247: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 214249: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 21424C: jle 0x214268 */
    if (CC_LE(fl)) goto L_214268;
    /* 21424E: cmp cl, 0x7f */
    (void)lf_sub(&fl, LO8(ecx), 0x7Fu, 0xFFu, 0x80u);
    /* 214251: jge 0x214268 */
    if (CC_GE(fl)) goto L_214268;
    /* 214253: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 214256: movsx ecx, cl */
    ecx = SX8(LO8(ecx));
    /* 214259: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21425B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21425C: cmp eax, 0x20ffffff */
    (void)lf_sub(&fl, eax, 0x20FFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 214261: jl 0x214247 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_214247; }
    /* 214263: ret  */
    goto Lret;
L_214264: ;
    /* 214264: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
L_214268: ;
    /* 214268: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
