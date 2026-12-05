// @difftest args=esi:ptr,edi:u32 ret=u32 campos=a0+0xC:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x001CA250 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

uint32_t fn_001CA250(uint32_t esi, uint32_t edi)
{
    XB_COV(1089);
    XB_SIN_ENT("fn_001CA250"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 80 - 4;
    U32(esp, 0) = 0;
    /* 1CA250: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1CA253: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA255: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA257: jle 0x1ca272 */
    if (CC_LE(fl)) goto L_1CA272;
    /* 1CA259: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1CA25C: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA25F: nop  */
L_1CA260:
    /* 1CA260: cmp dword ptr [ecx - 4], edi */
    (void)lf_sub(&fl, U32((ecx + 0xFFFFFFFCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA263: jne 0x1ca26a */
    if (CC_NE(fl)) goto L_1CA26A;
    /* 1CA265: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 1CA268: je 0x1ca275 */
    if (CC_E(fl)) goto L_1CA275;
L_1CA26A:
    /* 1CA26A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CA26B: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA26E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA270: jl 0x1ca260 */
    if (CC_L(fl)) goto L_1CA260;
L_1CA272:
    /* 1CA272: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA274: ret  */
    goto Lret;
L_1CA275:
    /* 1CA275: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1CA278: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1CA27B: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA27E: mov byte ptr [ecx + eax + 8], 1 */
    U8((ecx + eax + 0x8u), 0) = (uint8_t)(0x1u);
    /* 1CA283: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1CA286: mov eax, dword ptr [eax + edx] */
    eax = U32((eax + edx), 0);
    /* 1CA289: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
