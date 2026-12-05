/* 0x00358970 — elevado automáticamente de 152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00358970(void)
{
    XB_COV(8624);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_358970: ;
    /* 358970: mov ecx, dword ptr [0x36009c] */
    ecx = U32(0x0036009Cu, 0);
    /* 358976: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 358978: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35897A: je 0x358a07 */
    if (CC_E(fl)) goto L_358A07;
    /* 358980: mov eax, dword ptr [0x3600a0] */
    eax = U32(0x003600A0u, 0);
    /* 358985: mov ecx, dword ptr [0x3600a4] */
    ecx = U32(0x003600A4u, 0);
    /* 35898B: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 35898E: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358990: mov ecx, dword ptr [0x3600a8] */
    ecx = U32(0x003600A8u, 0);
    /* 358996: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 358999: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35899B: mov ecx, dword ptr [0x3600ac] */
    ecx = U32(0x003600ACu, 0);
    /* 3589A1: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3589A4: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3589A6: mov ecx, dword ptr [0x3600b0] */
    ecx = U32(0x003600B0u, 0);
    /* 3589AC: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3589AF: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3589B1: mov ecx, dword ptr [0x3600b4] */
    ecx = U32(0x003600B4u, 0);
    /* 3589B7: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3589BA: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3589BC: mov ecx, dword ptr [0x3600b8] */
    ecx = U32(0x003600B8u, 0);
    /* 3589C2: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3589C5: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3589C7: mov ecx, dword ptr [0x3600bc] */
    ecx = U32(0x003600BCu, 0);
    /* 3589CD: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3589D0: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3589D2: mov ecx, dword ptr [0x35fee8] */
    ecx = U32(0x0035FEE8u, 0);
    /* 3589D8: mov ecx, dword ptr [ecx + 0x794] */
    ecx = U32((ecx + 0x794u), 0);
    /* 3589DE: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 3589E1: test ch, 4 */
    (void)lf_logic(&fl, HI8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 3589E4: jne 0x3589e9 */
    if (CC_NE(fl)) goto L_3589E9;
    /* 3589E6: and eax, 0xffffffaa */
    eax = lf_logic(&fl, eax & 0xFFFFFFAAu, 0xFFFFFFFFu, 0x80000000u);
L_3589E9: ;
    /* 3589E9: test ch, 8 */
    (void)lf_logic(&fl, HI8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 3589EC: jne 0x3589f3 */
    if (CC_NE(fl)) goto L_3589F3;
    /* 3589EE: and eax, 0xffffff55 */
    eax = lf_logic(&fl, eax & 0xFFFFFF55u, 0xFFFFFFFFu, 0x80000000u);
L_3589F3: ;
    /* 3589F3: test ch, 0x10 */
    (void)lf_logic(&fl, HI8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 3589F6: jne 0x3589fd */
    if (CC_NE(fl)) goto L_3589FD;
    /* 3589F8: and eax, 0xffffaaff */
    eax = lf_logic(&fl, eax & 0xFFFFAAFFu, 0xFFFFFFFFu, 0x80000000u);
L_3589FD: ;
    /* 3589FD: test ch, 0x20 */
    (void)lf_logic(&fl, HI8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 358A00: jne 0x358a07 */
    if (CC_NE(fl)) goto L_358A07;
    /* 358A02: and eax, 0xffff55ff */
    eax = lf_logic(&fl, eax & 0xFFFF55FFu, 0xFFFFFFFFu, 0x80000000u);
L_358A07: ;
    /* 358A07: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
