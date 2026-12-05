// @difftest args=s0:ptr,eax:u32,edx:u32 ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x001C9CC0 — elevado automáticamente de 193 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 193 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

void fn_001C9CC0(uint32_t a_s0, uint32_t eax, uint32_t edx)
{
    XB_COV(1083);
    XB_SIN_ENT("fn_001C9CC0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 144 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 1C9CC0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9CC3: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C9CC4: mov esi, dword ptr [esp + 0x1c] */
    esi = U32((esp + 0x1Cu), 0);
    /* 1C9CC8: mov al, byte ptr [esi + 0x3a9] */
    SET_LO8(eax, U8((esi + 0x3A9u), 0));
    /* 1C9CCE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C9CD0: jle 0x1c9d7a */
    if (CC_LE(fl)) goto L_1C9D7A;
    /* 1C9CD6: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1C9CD7: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1C9CD8: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1C9CD9: lea esp, [esp] */
    esp = (esp);
L_1C9CE0:
    /* 1C9CE0: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 1C9CE3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C9CE4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9CE6: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1C9CE8: mov dword ptr [esp + 0x10], 0 */
    U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1C9CF0: jle 0x1c9d77 */
    if (CC_LE(fl)) goto L_1C9D77;
    /* 1C9CF6: mov ecx, esi */
    ecx = esi;
L_1C9CF8:
    /* 1C9CF8: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 1C9CFB: mov ebx, dword ptr [ecx + 0x14] */
    ebx = U32((ecx + 0x14u), 0);
    /* 1C9CFE: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9D00: lea eax, [ecx + 0x10] */
    eax = (ecx + 0x10u);
    /* 1C9D03: jb 0x1c9d55 */
    if (CC_B(fl)) goto L_1C9D55;
    /* 1C9D05: ja 0x1c9d0d */
    if (CC_A(fl)) goto L_1C9D0D;
    /* 1C9D07: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 1C9D09: cmp edi, dword ptr [eax] */
    (void)lf_sub(&fl, edi, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C9D0B: jbe 0x1c9d55 */
    if (CC_BE(fl)) goto L_1C9D55;
L_1C9D0D:
    /* 1C9D0D: mov edi, ecx */
    edi = ecx;
    /* 1C9D0F: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1C9D11: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 1C9D14: mov ebx, dword ptr [edi + 8] */
    ebx = U32((edi + 0x8u), 0);
    /* 1C9D17: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 1C9D1A: mov dword ptr [esp + 0x20], edi */
    U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 1C9D1E: mov dword ptr [esp + 0x1c], ebx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 1C9D22: mov edi, eax */
    edi = eax;
    /* 1C9D24: mov ebp, dword ptr [edi] */
    ebp = U32((edi), 0);
    /* 1C9D26: mov ebx, ecx */
    ebx = ecx;
    /* 1C9D28: mov dword ptr [ebx], ebp */
    U32((ebx), 0) = (uint32_t)(ebp);
    /* 1C9D2A: mov ebp, dword ptr [edi + 4] */
    ebp = U32((edi + 0x4u), 0);
    /* 1C9D2D: mov dword ptr [ebx + 4], ebp */
    U32((ebx + 0x4u), 0) = (uint32_t)(ebp);
    /* 1C9D30: mov ebp, dword ptr [edi + 8] */
    ebp = U32((edi + 0x8u), 0);
    /* 1C9D33: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 1C9D36: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1C9D38: mov edx, dword ptr [esp + 0x1c] */
    edx = U32((esp + 0x1Cu), 0);
    /* 1C9D3C: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 1C9D3F: mov esi, dword ptr [esp + 0x28] */
    esi = U32((esp + 0x28u), 0);
    /* 1C9D43: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 1C9D46: mov edx, dword ptr [esp + 0x20] */
    edx = U32((esp + 0x20u), 0);
    /* 1C9D4A: mov dword ptr [ebx + 8], ebp */
    U32((ebx + 0x8u), 0) = (uint32_t)(ebp);
    /* 1C9D4D: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 1C9D50: mov dword ptr [ebx + 0xc], edi */
    U32((ebx + 0xCu), 0) = (uint32_t)(edi);
    /* 1C9D53: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
L_1C9D55:
    /* 1C9D55: mov al, byte ptr [esi + 0x3a9] */
    SET_LO8(eax, U8((esi + 0x3A9u), 0));
    /* 1C9D5B: mov edi, dword ptr [esp + 0x10] */
    edi = U32((esp + 0x10u), 0);
    /* 1C9D5F: movsx ebx, al */
    ebx = SX8(LO8(eax));
    /* 1C9D62: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C9D63: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9D66: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C9D67: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9D69: mov dword ptr [esp + 0x10], edi */
    U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 1C9D6D: jl 0x1c9cf8 */
    if (CC_L(fl)) goto L_1C9CF8;
    /* 1C9D6F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1C9D71: je 0x1c9ce0 */
    if (CC_E(fl)) goto L_1C9CE0;
L_1C9D77:
    /* 1C9D77: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C9D78: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C9D79: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
L_1C9D7A:
    /* 1C9D7A: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C9D7B: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9D7E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
