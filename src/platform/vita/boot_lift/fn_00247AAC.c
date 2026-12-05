/* 0x00247AAC — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00247AAC(uint32_t eax, uint32_t a_s0)
{
    XB_COV(6466);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
L_247AAC: ;
    /* 247AAC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247AAD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247AAE: mov cl, byte ptr [esp + 0xc] */
    SET_LO8(ecx, P_U8((esp + 0xCu), 0));
    /* 247AB2: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 247AB5: je 0x247ac2 */
    if (CC_E(fl)) goto L_247AC2;
    /* 247AB7: fld xword ptr [0x3c6890] */
    fp[0] = lf_ld80(0x003C6890u);
    /* 247ABD: fistp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 247AC1: wait  */
L_247AC2: ;
    /* 247AC2: test cl, 8 */
    (void)lf_logic(&fl, LO8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 247AC5: je 0x247ad7 */
    if (CC_E(fl)) goto L_247AD7;
    /* 247AC7: wait  */
    /* 247AC8: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 247ACA: fld xword ptr [0x3c6890] */
    fp[0] = lf_ld80(0x003C6890u);
    /* 247AD0: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 247AD3: wait  */
    /* 247AD4: wait  */
    /* 247AD5: fnstsw ax */
    SET_LO16(eax, fsw);
L_247AD7: ;
    /* 247AD7: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 247ADA: je 0x247ae6 */
    if (CC_E(fl)) goto L_247AE6;
    /* 247ADC: fld xword ptr [0x3c689c] */
    fp[0] = lf_ld80(0x003C689Cu);
    /* 247AE2: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 247AE5: wait  */
L_247AE6: ;
    /* 247AE6: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 247AE9: je 0x247af4 */
    if (CC_E(fl)) goto L_247AF4;
    /* 247AEB: fldz  */
    fp[0] = x87_r24(0.0);
    /* 247AED: fld1  */
    fp[1] = x87_r24(1.0);
    /* 247AEF: fdivrp st(1) */
    fp[0] = x87_div(fp[1], fp[0]);
    /* 247AF1: fstp st(0) */
    /* 247AF3: wait  */
L_247AF4: ;
    /* 247AF4: test cl, 0x20 */
    (void)lf_logic(&fl, LO8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 247AF7: je 0x247aff */
    if (CC_E(fl)) goto L_247AFF;
    /* 247AF9: fldpi  */
    fp[0] = x87_r24(3.14159265358979323846);
    /* 247AFB: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 247AFE: wait  */
L_247AFF: ;
    /* 247AFF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247B00: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247B01: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
