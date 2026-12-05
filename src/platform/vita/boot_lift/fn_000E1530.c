/* 0x000E1530 — elevado automáticamente de 191 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000DD650(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000E1530(uint32_t eax)
{
    XB_COV(2772);
    { extern void boot_log(const char *, ...); static unsigned kn; if (U32(0x567534u, 0) == 0x5678C8u && kn++ < 3) boot_log("KBD entra fn_000E1530 #%u", kn); }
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
L_E1530: ;
    /* E1530: mov cl, byte ptr [eax + 0x8e6] */
    SET_LO8(ecx, U8((eax + 0x8E6u), 0));
    /* E1536: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E1538: je 0xe15d5 */
    if (CC_E(fl)) goto L_E15D5;
    /* E153E: cmp word ptr [eax + 0x250], 0 */
    (void)lf_sub(&fl, U16((eax + 0x250u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* E1546: movaps xmm0, xmmword ptr [0x408570] */
    lf_load_ps(&xm0, 0x00408570u);
    /* E154D: mov ecx, dword ptr [eax + 0x9b8] */
    ecx = U32((eax + 0x9B8u), 0);
    /* E1553: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E1556: jne 0xe15a7 */
    if (CC_NE(fl)) goto L_E15A7;
    /* E1558: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E155B: jg 0xe1564 */
    if (CC_G(fl)) goto L_E1564;
    /* E155D: movaps xmm1, xmmword ptr [0x408580] */
    lf_load_ps(&xm1, 0x00408580u);
L_E1564: ;
    /* E1564: mov ecx, dword ptr [eax + 0x220] */
    ecx = U32((eax + 0x220u), 0);
    /* E156A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E156C: je 0xe1572 */
    if (CC_E(fl)) goto L_E1572;
    /* E156E: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
L_E1572: ;
    /* E1572: mov ecx, dword ptr [eax + 0x224] */
    ecx = U32((eax + 0x224u), 0);
    /* E1578: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E157A: je 0xe1580 */
    if (CC_E(fl)) goto L_E1580;
    /* E157C: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
L_E1580: ;
    /* E1580: mov ecx, dword ptr [eax + 0x9b8] */
    ecx = U32((eax + 0x9B8u), 0);
    /* E1586: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E1588: jle 0xe15e1 */
    if (CC_LE(fl)) goto L_E15E1;
    /* E158A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E158B: mov dword ptr [eax + 0x9b8], ecx */
    U32((eax + 0x9B8u), 0) = (uint32_t)(ecx);
    /* E1591: mov ecx, dword ptr [eax + ecx*4 + 0x9c0] */
    ecx = U32((eax + ecx * 4 + 0x9C0u), 0);
    /* E1598: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E1599: mov dword ptr [eax + 0x9b4], ecx */
    U32((eax + 0x9B4u), 0) = (uint32_t)(ecx);
    /* E159F: call 0xdd650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000DD650)(P_U32(esp, 0));
    esp += 4;
    /* E15A4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E15A6: ret  */
    goto Lret;
L_E15A7: ;
    /* E15A7: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E15AA: jg 0xe15b3 */
    if (CC_G(fl)) goto L_E15B3;
    /* E15AC: movaps xmm1, xmmword ptr [0x408580] */
    lf_load_ps(&xm1, 0x00408580u);
L_E15B3: ;
    /* E15B3: mov ecx, dword ptr [eax + 0x220] */
    ecx = U32((eax + 0x220u), 0);
    /* E15B9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E15BB: je 0xe15c1 */
    if (CC_E(fl)) goto L_E15C1;
    /* E15BD: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
L_E15C1: ;
    /* E15C1: mov ecx, dword ptr [eax + 0x224] */
    ecx = U32((eax + 0x224u), 0);
    /* E15C7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E15C9: je 0xe15cf */
    if (CC_E(fl)) goto L_E15CF;
    /* E15CB: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
L_E15CF: ;
    /* E15CF: dec dword ptr [eax + 0x9b8] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x9B8u), 0) = (uint32_t)(lf_dec(&fl, U32((eax + 0x9B8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_E15D5: ;
    /* E15D5: mov cx, word ptr [eax + 0x250] */
    SET_LO16(ecx, U16((eax + 0x250u), 0));
    /* E15DC: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* E15DF: jne 0xe15e4 */
    if (CC_NE(fl)) goto L_E15E4;
L_E15E1: ;
    /* E15E1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* E15E3: ret  */
    goto Lret;
L_E15E4: ;
    /* E15E4: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E15E5: mov word ptr [eax + 0x250], cx */
    U16((eax + 0x250u), 0) = (uint16_t)(LO16(ecx));
    /* E15EC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E15EE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
