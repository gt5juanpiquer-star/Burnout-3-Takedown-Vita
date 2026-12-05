/* 0x000E15F0 — elevado automáticamente de 220 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000DD650(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000E15F0(uint32_t eax)
{
    XB_COV(2773);
    { extern void boot_log(const char *, ...); static unsigned kn; if (U32(0x567534u, 0) == 0x5678C8u && kn++ < 3) boot_log("KBD entra fn_000E15F0 #%u", kn); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_E15F0: ;
    /* E15F0: mov cl, byte ptr [eax + 0x8e6] */
    SET_LO8(ecx, U8((eax + 0x8E6u), 0));
    /* E15F6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E15F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E15F9: je 0xe16a6 */
    if (CC_E(fl)) goto L_E16A6;
    /* E15FF: cmp word ptr [eax + 0x250], 5 */
    (void)lf_sub(&fl, U16((eax + 0x250u), 0), 0x5u, 0xFFFFu, 0x8000u);
    /* E1607: movaps xmm1, xmmword ptr [0x408570] */
    lf_load_ps(&xm1, 0x00408570u);
    /* E160E: mov ecx, dword ptr [eax + 0x9bc] */
    ecx = U32((eax + 0x9BCu), 0);
    /* E1614: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* E1617: jne 0xe1671 */
    if (CC_NE(fl)) goto L_E1671;
    /* E1619: lea edx, [ecx - 1] */
    edx = (ecx + 0xFFFFFFFFu);
    /* E161C: mov ecx, dword ptr [eax + 0x9b8] */
    ecx = U32((eax + 0x9B8u), 0);
    /* E1622: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E1623: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E1625: jl 0xe162e */
    if (CC_L(fl)) goto L_E162E;
    /* E1627: movaps xmm0, xmmword ptr [0x408580] */
    lf_load_ps(&xm0, 0x00408580u);
L_E162E: ;
    /* E162E: mov ecx, dword ptr [eax + 0x220] */
    ecx = U32((eax + 0x220u), 0);
    /* E1634: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E1636: je 0xe163c */
    if (CC_E(fl)) goto L_E163C;
    /* E1638: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
L_E163C: ;
    /* E163C: mov ecx, dword ptr [eax + 0x224] */
    ecx = U32((eax + 0x224u), 0);
    /* E1642: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E1644: je 0xe164a */
    if (CC_E(fl)) goto L_E164A;
    /* E1646: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
L_E164A: ;
    /* E164A: mov ecx, dword ptr [eax + 0x9b8] */
    ecx = U32((eax + 0x9B8u), 0);
    /* E1650: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E1652: jge 0xe16bc */
    if (CC_GE(fl)) goto L_E16BC;
    /* E1654: mov edx, dword ptr [eax + 0xc0] */
    edx = U32((eax + 0xC0u), 0);
    /* E165A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E165B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E165C: mov dword ptr [eax + 0x9b4], edx */
    U32((eax + 0x9B4u), 0) = (uint32_t)(edx);
    /* E1662: mov dword ptr [eax + 0x9b8], ecx */
    U32((eax + 0x9B8u), 0) = (uint32_t)(ecx);
    /* E1668: call 0xdd650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000DD650)(P_U32(esp, 0));
    esp += 4;
    /* E166D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E166F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E1670: ret  */
    goto Lret;
L_E1671: ;
    /* E1671: mov edx, dword ptr [eax + 0x9b8] */
    edx = U32((eax + 0x9B8u), 0);
    /* E1677: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E1678: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E1679: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E167B: jl 0xe1684 */
    if (CC_L(fl)) goto L_E1684;
    /* E167D: movaps xmm0, xmmword ptr [0x408580] */
    lf_load_ps(&xm0, 0x00408580u);
L_E1684: ;
    /* E1684: mov ecx, dword ptr [eax + 0x220] */
    ecx = U32((eax + 0x220u), 0);
    /* E168A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E168C: je 0xe1692 */
    if (CC_E(fl)) goto L_E1692;
    /* E168E: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
L_E1692: ;
    /* E1692: mov ecx, dword ptr [eax + 0x224] */
    ecx = U32((eax + 0x224u), 0);
    /* E1698: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E169A: je 0xe16a0 */
    if (CC_E(fl)) goto L_E16A0;
    /* E169C: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
L_E16A0: ;
    /* E16A0: inc dword ptr [eax + 0x9b8] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x9B8u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x9B8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_E16A6: ;
    /* E16A6: mov cx, word ptr [eax + 0x250] */
    SET_LO16(ecx, U16((eax + 0x250u), 0));
    /* E16AD: movzx esi, word ptr [eax + 0x252] */
    esi = U16((eax + 0x252u), 0);
    /* E16B4: movzx edx, cx */
    edx = LO16(ecx);
    /* E16B7: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E16B8: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* E16BA: jl 0xe16c0 */
    if (CC_L(fl)) goto L_E16C0;
L_E16BC: ;
    /* E16BC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* E16BE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E16BF: ret  */
    goto Lret;
L_E16C0: ;
    /* E16C0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E16C1: mov word ptr [eax + 0x250], cx */
    U16((eax + 0x250u), 0) = (uint16_t)(LO16(ecx));
    /* E16C8: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E16CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E16CB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
