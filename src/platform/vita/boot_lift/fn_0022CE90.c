/* 0x0022CE90 — elevado automáticamente de 151 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0022CE90(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(6166);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_22CE90: ;
    /* 22CE90: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CE93: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22CE94: mov esi, ecx */
    esi = ecx;
    /* 22CE96: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22CE98: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 22CEA0: mov dword ptr [esp + 8], 0 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x0u);
    /* 22CEA8: mov dword ptr [esp + 4], 0 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x0u);
    /* 22CEB0: jle 0x22cf21 */
    if (CC_LE(fl)) goto L_22CF21;
    /* 22CEB2: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22CEB4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22CEB5: jmp 0x22cec0 */
    goto L_22CEC0;
L_22CEC0: ;
    /* 22CEC0: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22CEC4: fadd dword ptr [esp + 0x20] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 22CEC8: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CECC: fld dword ptr [edx + eax] */
    fp[0] = x87_ld(xb_u2f(U32((edx + eax), 0)));
    /* 22CECF: fsub dword ptr [esp + 8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 22CED3: fmul dword ptr [0x373acc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00373ACCu, 0))));
    /* 22CED9: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CEDD: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 22CEE1: fistp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22CEE5: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 22CEE9: mov edi, dword ptr [0x3c638c] */
    edi = U32(0x003C638Cu, 0);
    /* 22CEEF: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 22CEF5: fld dword ptr [edi + ecx*4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + ecx * 4), 0)));
    /* 22CEF8: mov edi, dword ptr [0x3c6388] */
    edi = U32(0x003C6388u, 0);
    /* 22CEFE: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22CF00: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CF03: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22CF04: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 22CF08: fadd dword ptr [esp + 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22CF0C: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CF10: fld dword ptr [edi + ecx*4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + ecx * 4), 0)));
    /* 22CF13: fmul dword ptr [eax - 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 22CF16: fadd dword ptr [esp + 0xc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 22CF1A: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CF1E: jne 0x22cec0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22CEC0; }
    /* 22CF20: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_22CF21: ;
    /* 22CF21: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22CF25: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22CF26: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22CF2A: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 22CF2C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CF2F: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
