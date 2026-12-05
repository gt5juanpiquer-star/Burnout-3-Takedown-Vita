// @difftest args=ecx:ptr,ebx:u32,edi:u32 ret=u32 campos=a0+0xC:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x001CA290 — elevado automáticamente de 49 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 49 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

uint32_t fn_001CA290(uint32_t ecx, uint32_t ebx, uint32_t edi)
{
    XB_COV(1090);
    XB_SIN_ENT("fn_001CA290"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 128 - 4;
    U32(esp, 0) = 0;
    /* 1CA290: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 1CA293: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA295: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA297: jle 0x1ca2c0 */
    if (CC_LE(fl)) goto L_1CA2C0;
    /* 1CA299: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1CA29A: mov esi, dword ptr [ecx + 0xc] */
    esi = U32((ecx + 0xCu), 0);
    /* 1CA29D: mov ecx, esi */
    ecx = esi;
    /* 1CA29F: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
L_1CA2A0:
    /* 1CA2A0: cmp dword ptr [ecx], edi */
    (void)lf_sub(&fl, U32((ecx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA2A2: jne 0x1ca2ab */
    if (CC_NE(fl)) goto L_1CA2AB;
    /* 1CA2A4: mov bl, byte ptr [ecx + 8] */
    SET_LO8(ebx, U8((ecx + 0x8u), 0));
    /* 1CA2A7: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1CA2A9: jne 0x1ca2b6 */
    if (CC_NE(fl)) goto L_1CA2B6;
L_1CA2AB:
    /* 1CA2AB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CA2AC: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA2AF: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA2B1: jl 0x1ca2a0 */
    if (CC_L(fl)) goto L_1CA2A0;
    /* 1CA2B3: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CA2B4: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CA2B5: ret  */
    goto Lret;
L_1CA2B6:
    /* 1CA2B6: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1CA2B9: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CA2BA: mov byte ptr [esi + eax*4 + 8], 0 */
    U8((esi + eax * 4 + 0x8u), 0) = (uint8_t)(0x0u);
    /* 1CA2BF: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
L_1CA2C0:
    /* 1CA2C0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
