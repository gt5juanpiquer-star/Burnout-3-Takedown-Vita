// @difftest args=s0:u32,ecx:ptr ret=u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x001C9FF0 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

uint8_t fn_001C9FF0(uint32_t a_s0, uint32_t ecx)
{
    XB_COV(1085);
    XB_SIN_ENT("fn_001C9FF0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 1C9FF0: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1C9FF3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9FF5: jne 0x1c9ffe */
    if (CC_NE(fl)) goto L_1C9FFE;
    /* 1C9FF7: mov eax, dword ptr [esp + 4] */
    eax = U32((esp + 0x4u), 0);
    /* 1C9FFB: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
L_1C9FFE:
    /* 1C9FFE: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 1CA001: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1CA002: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* 1CA005: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1CA006: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA008: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA00A: jle 0x1ca030 */
    if (CC_LE(fl)) goto L_1CA030;
    /* 1CA00C: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1CA00F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA011: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
L_1CA012:
    /* 1CA012: mov byte ptr [eax + edx + 8], 0 */
    U8((eax + edx + 0x8u), 0) = (uint8_t)(0x0u);
    /* 1CA017: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1CA01A: mov dword ptr [eax + edx], esi */
    U32((eax + edx), 0) = (uint32_t)(esi);
    /* 1CA01D: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1CA020: add esi, dword ptr [eax + edx + 4] */
    esi = lf_add(&fl, esi, U32((eax + edx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1CA024: mov ebp, dword ptr [ecx + 0x14] */
    ebp = U32((ecx + 0x14u), 0);
    /* 1CA027: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CA028: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA02B: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA02D: jl 0x1ca012 */
    if (CC_L(fl)) goto L_1CA012;
    /* 1CA02F: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
L_1CA030:
    /* 1CA030: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CA031: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CA033: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CA034: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
