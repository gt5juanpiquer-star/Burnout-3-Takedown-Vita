/* 0x00197D80 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — routing every `mark` case through `FUN_00197920` instead of `FUN_001979E0`. || | `score` | **live** | `FUN_00197920` / `FUN_001979E0` | 22 score-object ranges | */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00197D80(uint32_t eax, uint32_t ecx)
{
    XB_COV(3705);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_197D80: ;
    /* 197D80: cmp dword ptr [eax + 0x27c], 3 */
    (void)lf_sub(&fl, U32((eax + 0x27Cu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 197D87: je 0x197dbb */
    if (CC_E(fl)) goto L_197DBB;
    /* 197D89: mov edx, dword ptr [eax + 0xc8] */
    edx = U32((eax + 0xC8u), 0);
    /* 197D8F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197D90: mov bl, byte ptr [edx + 0x18fa] */
    SET_LO8(ebx, U8((edx + 0x18FAu), 0));
    /* 197D96: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 197D98: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 197D99: jne 0x197dbb */
    if (CC_NE(fl)) goto L_197DBB;
    /* 197D9B: movsx edx, byte ptr [ecx + 0x19bc] */
    edx = SX8(U8((ecx + 0x19BCu), 0));
    /* 197DA2: mov byte ptr [edx + eax + 0x55e], 1 */
    U8((edx + eax + 0x55Eu), 0) = (uint8_t)(0x1u);
    /* 197DAA: movsx ecx, byte ptr [ecx + 0x19bc] */
    ecx = SX8(U8((ecx + 0x19BCu), 0));
    /* 197DB1: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 197DB4: mov dword ptr [eax + ecx*4 + 0x510], edx */
    U32((eax + ecx * 4 + 0x510u), 0) = (uint32_t)(edx);
L_197DBB: ;
    /* 197DBB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
