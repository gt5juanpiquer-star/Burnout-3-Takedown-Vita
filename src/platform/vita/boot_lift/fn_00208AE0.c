// @difftest args=s0:ptr ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x00208AE0 — elevado automáticamente de 121 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00208AE0(uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_208AE0: ;
    /* 208AE0: mov eax, dword ptr [esp + 4] */
    eax = U32((esp + 0x4u), 0);
    /* 208AE4: mov ecx, dword ptr [eax + 0x4c] */
    ecx = U32((eax + 0x4Cu), 0);
    /* 208AE7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 208AE9: jle 0x208b58 */
    if (CC_LE(fl)) goto L_208B58;
    /* 208AEB: mov edx, dword ptr [eax + 0x50] */
    edx = U32((eax + 0x50u), 0);
    /* 208AEE: mov ecx, dword ptr [eax + 0x48] */
    ecx = U32((eax + 0x48u), 0);
    /* 208AF1: add edx, -3 */
    edx = lf_add(&fl, edx, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 208AF4: cmp edx, 5 */
    (void)lf_sub(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 208AF7: ja 0x208b58 */
    if (CC_A(fl)) goto L_208B58;
    /* 208AF9: jmp dword ptr [edx*4 + 0x208b5c] */
    switch (edx) {
    case 0: goto L_208B00;
    case 1: goto L_208B12;
    case 2: goto L_208B12;
    case 3: goto L_208B12;
    case 4: goto L_208B2A;
    case 5: goto L_208B51;
    default: goto Lret;
    }
L_208B00: ;
    /* 208B00: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 208B03: je 0x208b0a */
    if (CC_E(fl)) goto L_208B0A;
    /* 208B05: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 208B08: jne 0x208b58 */
    if (CC_NE(fl)) goto L_208B58;
L_208B0A: ;
    /* 208B0A: mov dword ptr [eax + 0x50], 4 */
    U32((eax + 0x50u), 0) = (uint32_t)(0x4u);
    /* 208B11: ret  */
    goto Lret;
L_208B12: ;
    /* 208B12: mov edx, dword ptr [eax + 0x90] */
    edx = U32((eax + 0x90u), 0);
    /* 208B18: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 208B1A: je 0x208b23 */
    if (CC_E(fl)) goto L_208B23;
    /* 208B1C: mov dword ptr [eax + 0x50], 7 */
    U32((eax + 0x50u), 0) = (uint32_t)(0x7u);
L_208B23: ;
    /* 208B23: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 208B26: je 0x208b0a */
    if (CC_E(fl)) { XB_PUNTO(); goto L_208B0A; }
    /* 208B28: jmp 0x208b4c */
    goto L_208B4C;
L_208B2A: ;
    /* 208B2A: mov edx, dword ptr [eax + 0x90] */
    edx = U32((eax + 0x90u), 0);
    /* 208B30: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 208B32: jne 0x208b40 */
    if (CC_NE(fl)) goto L_208B40;
    /* 208B34: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 208B37: jne 0x208b40 */
    if (CC_NE(fl)) goto L_208B40;
    /* 208B39: mov dword ptr [eax + 0x50], 6 */
    U32((eax + 0x50u), 0) = (uint32_t)(0x6u);
L_208B40: ;
    /* 208B40: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 208B43: jne 0x208b4c */
    if (CC_NE(fl)) goto L_208B4C;
    /* 208B45: mov dword ptr [eax + 0x50], 4 */
    U32((eax + 0x50u), 0) = (uint32_t)(0x4u);
L_208B4C: ;
    /* 208B4C: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 208B4F: jne 0x208b58 */
    if (CC_NE(fl)) goto L_208B58;
L_208B51: ;
    /* 208B51: mov dword ptr [eax + 0x50], 3 */
    U32((eax + 0x50u), 0) = (uint32_t)(0x3u);
L_208B58: ;
    /* 208B58: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
