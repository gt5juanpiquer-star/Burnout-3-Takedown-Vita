/* 0x00237A40 — elevado automáticamente de 191 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00237A40(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6252);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_237A40: ;
    /* 237A40: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237A41: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237A42: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237A43: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237A44: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 237A48: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 237A4C: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 237A50: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 237A54: lea esi, [edi + ecx*2] */
    esi = (edi + ecx * 2);
    /* 237A57: lea eax, [ebx + ecx*2] */
    eax = (ebx + ecx * 2);
    /* 237A5A: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 237A5D: jl 0x237add */
    if (CC_L(fl)) goto L_237ADD;
    /* 237A63: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 237A66: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 237A69: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 237A6C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 237A6E: je 0x237ab5 */
    if (CC_E(fl)) goto L_237AB5;
L_237A70: ;
    /* 237A70: fld dword ptr [edi + ecx*2] */
    fp[0] = x87_ld(xb_u2f(U32((edi + ecx * 2), 0)));
    /* 237A73: fstp dword ptr [ebx + edx*2] */
    U32((ebx + edx * 2), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237A76: fld dword ptr [edi + edx*2] */
    fp[0] = x87_ld(xb_u2f(U32((edi + edx * 2), 0)));
    /* 237A79: fstp dword ptr [ebx + ecx*2] */
    U32((ebx + ecx * 2), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237A7C: fld dword ptr [esi + ecx*2] */
    fp[0] = x87_ld(xb_u2f(U32((esi + ecx * 2), 0)));
    /* 237A7F: fstp dword ptr [ebx + edx*2 + 4] */
    U32((ebx + edx * 2 + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237A83: fld dword ptr [esi + edx*2] */
    fp[0] = x87_ld(xb_u2f(U32((esi + edx * 2), 0)));
    /* 237A86: fstp dword ptr [ebx + ecx*2 + 4] */
    U32((ebx + ecx * 2 + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237A8A: fld dword ptr [edi + ecx*2 + 4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + ecx * 2 + 0x4u), 0)));
    /* 237A8E: fstp dword ptr [eax + edx*2] */
    U32((eax + edx * 2), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237A91: fld dword ptr [edi + edx*2 + 4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + edx * 2 + 0x4u), 0)));
    /* 237A95: fstp dword ptr [eax + ecx*2] */
    U32((eax + ecx * 2), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237A98: fld dword ptr [esi + ecx*2 + 4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + ecx * 2 + 0x4u), 0)));
    /* 237A9C: fstp dword ptr [eax + edx*2 + 4] */
    U32((eax + edx * 2 + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237AA0: fld dword ptr [esi + edx*2 + 4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + edx * 2 + 0x4u), 0)));
    /* 237AA4: fstp dword ptr [eax + ecx*2 + 4] */
    U32((eax + ecx * 2 + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237AA8: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 237AAB: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 237AAE: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 237AB1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 237AB3: jne 0x237a70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_237A70; }
L_237AB5: ;
    /* 237AB5: fld dword ptr [edi + ecx*2] */
    fp[0] = x87_ld(xb_u2f(U32((edi + ecx * 2), 0)));
    /* 237AB8: fstp dword ptr [ebx + ecx*2] */
    U32((ebx + ecx * 2), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237ABB: fld dword ptr [edi + ecx*2 + 4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + ecx * 2 + 0x4u), 0)));
    /* 237ABF: fstp dword ptr [eax + ecx*2] */
    U32((eax + ecx * 2), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237AC2: fld dword ptr [esi + ecx*2] */
    fp[0] = x87_ld(xb_u2f(U32((esi + ecx * 2), 0)));
    /* 237AC5: fstp dword ptr [ebx + ecx*2 + 4] */
    U32((ebx + ecx * 2 + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237AC9: fld dword ptr [esi + ecx*2 + 4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + ecx * 2 + 0x4u), 0)));
    /* 237ACD: fstp dword ptr [eax + ecx*2 + 4] */
    U32((eax + ecx * 2 + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237AD1: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 237AD4: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 237AD7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 237AD9: jne 0x237ab5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_237AB5; }
    /* 237ADB: jmp 0x237afa */
    goto L_237AFA;
L_237ADD: ;
    /* 237ADD: fld dword ptr [edi] */
    fp[0] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 237ADF: fstp dword ptr [ebx] */
    U32((ebx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237AE1: fld dword ptr [esi + ecx*2 - 4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + ecx * 2 + 0xFFFFFFFCu), 0)));
    /* 237AE5: fstp dword ptr [eax + ecx*2 - 4] */
    U32((eax + ecx * 2 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237AE9: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 237AEC: jl 0x237afa */
    if (CC_L(fl)) goto L_237AFA;
    /* 237AEE: fld dword ptr [edi + 4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x4u), 0)));
    /* 237AF1: fstp dword ptr [ebx + 8] */
    U32((ebx + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 237AF4: fld dword ptr [edi + 8] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x8u), 0)));
    /* 237AF7: fstp dword ptr [ebx + 4] */
    U32((ebx + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
L_237AFA: ;
    /* 237AFA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 237AFB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 237AFC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 237AFD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 237AFE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
