/* 0x000610E0 — elevado automáticamente de 113 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000610E0(uint32_t eax)
{
    XB_COV(1699);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_610E0: ;
    /* 610E0: mov cl, byte ptr [eax + 0xd0] */
    SET_LO8(ecx, U8((eax + 0xD0u), 0));
    /* 610E6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 610E8: mov edx, 1 */
    edx = 0x1u;
    /* 610ED: mov byte ptr [eax + 0xd4], dl */
    U8((eax + 0xD4u), 0) = (uint8_t)(LO8(edx));
    /* 610F3: mov dword ptr [eax + 0x1c], 0x10 */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x10u);
    /* 610FA: mov dword ptr [eax + 0x20], 0x200 */
    U32((eax + 0x20u), 0) = (uint32_t)(0x200u);
    /* 61101: mov dword ptr [eax + 0x14], 0x9b4 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x9B4u);
    /* 61108: je 0x61150 */
    if (CC_E(fl)) goto L_61150;
    /* 6110A: mov ecx, dword ptr [0x73bcc8] */
    ecx = U32(0x0073BCC8u, 0);
    /* 61110: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 61113: je 0x6113f */
    if (CC_E(fl)) goto L_6113F;
    /* 61115: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61116: je 0x61131 */
    if (CC_E(fl)) goto L_61131;
    /* 61118: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61119: je 0x61123 */
    if (CC_E(fl)) goto L_61123;
    /* 6111B: mov dword ptr [eax + 0xc], 4 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x4u);
    /* 61122: ret  */
    goto Lret;
L_61123: ;
    /* 61123: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 61126: mov dword ptr [eax + 0xc4], 0 */
    U32((eax + 0xC4u), 0) = (uint32_t)(0x0u);
    /* 61130: ret  */
    goto Lret;
L_61131: ;
    /* 61131: mov dword ptr [eax + 0xc], 2 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x2u);
    /* 61138: mov dword ptr [eax + 0xc4], edx */
    U32((eax + 0xC4u), 0) = (uint32_t)(edx);
    /* 6113E: ret  */
    goto Lret;
L_6113F: ;
    /* 6113F: mov dword ptr [eax + 0xc], 3 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x3u);
    /* 61146: mov dword ptr [eax + 0xc4], 2 */
    U32((eax + 0xC4u), 0) = (uint32_t)(0x2u);
L_61150: ;
    /* 61150: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
