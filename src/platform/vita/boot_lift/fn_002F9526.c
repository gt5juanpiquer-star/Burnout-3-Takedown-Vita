/* 0x002F9526 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_002F9526(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7230);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F9526: ;
    /* 2F9526: movzx edx, word ptr [ecx + 0x12] */
    edx = U16((ecx + 0x12u), 0);
    /* 2F952A: lea eax, [ecx + 0xb0] */
    eax = (ecx + 0xB0u);
    /* 2F9530: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9532: cmp dword ptr [eax], eax */
    (void)lf_sub(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9534: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2F9538: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 2F953B: test dh, 0x20 */
    (void)lf_logic(&fl, HI8(edx) & 0x20u, 0xFFu, 0x80u);
    /* 2F953E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2F9540: je 0x2f9546 */
    if (CC_E(fl)) goto L_2F9546;
    /* 2F9542: or byte ptr [eax + 2], 8 */
    U8((eax + 0x2u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x2u), 0) | 0x8u, 0xFFu, 0x80u));
L_2F9546: ;
    /* 2F9546: mov ecx, edx */
    ecx = edx;
    /* 2F9548: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F954B: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 2F954E: jne 0x2f956c */
    if (CC_NE(fl)) goto L_2F956C;
    /* 2F9550: test dx, 0x444 */
    (void)lf_logic(&fl, LO16(edx) & 0x444u, 0xFFFFu, 0x8000u);
    /* 2F9555: je 0x2f9577 */
    if (CC_E(fl)) goto L_2F9577;
    /* 2F9557: or byte ptr [eax + 2], 2 */
    U8((eax + 0x2u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x2u), 0) | 0x2u, 0xFFu, 0x80u));
    /* 2F955B: test dh, 4 */
    (void)lf_logic(&fl, HI8(edx) & 0x4u, 0xFFu, 0x80u);
    /* 2F955E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2F9560: je 0x2f957b */
    if (CC_E(fl)) goto L_2F957B;
    /* 2F9562: or ecx, 0x40000 */
    ecx = lf_logic(&fl, ecx | 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9568: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2F956A: jmp 0x2f957b */
    goto L_2F957B;
L_2F956C: ;
    /* 2F956C: mov ecx, 0x8001 */
    ecx = 0x8001u;
    /* 2F9571: and edx, ecx */
    edx = lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9573: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9575: jne 0x2f957b */
    if (CC_NE(fl)) goto L_2F957B;
L_2F9577: ;
    /* 2F9577: or byte ptr [eax + 2], 1 */
    U8((eax + 0x2u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x2u), 0) | 0x1u, 0xFFu, 0x80u));
L_2F957B: ;
    /* 2F957B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F957D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
