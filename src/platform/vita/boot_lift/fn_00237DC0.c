/* 0x00237DC0 — elevado automáticamente de 333 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00237DC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6254);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_237DC0: ;
    /* 237DC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237DC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237DC2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237DC3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237DC4: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 237DC8: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 237DCC: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 237DD0: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 237DD4: lea esi, [edi + ecx*8] */
    esi = (edi + ecx * 8);
    /* 237DD7: lea eax, [ebx + ecx*8] */
    eax = (ebx + ecx * 8);
    /* 237DDA: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 237DDD: jl 0x237ed1 */
    if (CC_L(fl)) goto L_237ED1;
    /* 237DE3: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 237DE6: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 237DE9: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 237DEC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 237DEE: je 0x237e89 */
    if (CC_E(fl)) goto L_237E89;
    /* 237DF4: lea esp, [esp] */
    esp = (esp);
    /* 237DFB: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_237E00: ;
    /* 237E00: fld qword ptr [edi + ecx*8] */
    fp[0] = lf_ldd((edi + ecx * 8));
    /* 237E03: fld qword ptr [edi + ecx*8 + 8] */
    fp[1] = lf_ldd((edi + ecx * 8 + 0x8u));
    /* 237E07: fstp qword ptr [ebx + edx*8 + 8] */
    lf_std((ebx + edx * 8 + 0x8u), fp[1]);
    /* 237E0B: fstp qword ptr [ebx + edx*8] */
    lf_std((ebx + edx * 8), fp[0]);
    /* 237E0E: fld qword ptr [edi + edx*8] */
    fp[0] = lf_ldd((edi + edx * 8));
    /* 237E11: fld qword ptr [edi + edx*8 + 8] */
    fp[1] = lf_ldd((edi + edx * 8 + 0x8u));
    /* 237E15: fstp qword ptr [ebx + ecx*8 + 8] */
    lf_std((ebx + ecx * 8 + 0x8u), fp[1]);
    /* 237E19: fstp qword ptr [ebx + ecx*8] */
    lf_std((ebx + ecx * 8), fp[0]);
    /* 237E1C: fld qword ptr [esi + ecx*8] */
    fp[0] = lf_ldd((esi + ecx * 8));
    /* 237E1F: fld qword ptr [esi + ecx*8 + 8] */
    fp[1] = lf_ldd((esi + ecx * 8 + 0x8u));
    /* 237E23: fstp qword ptr [ebx + edx*8 + 0x18] */
    lf_std((ebx + edx * 8 + 0x18u), fp[1]);
    /* 237E27: fstp qword ptr [ebx + edx*8 + 0x10] */
    lf_std((ebx + edx * 8 + 0x10u), fp[0]);
    /* 237E2B: fld qword ptr [esi + edx*8] */
    fp[0] = lf_ldd((esi + edx * 8));
    /* 237E2E: fld qword ptr [esi + edx*8 + 8] */
    fp[1] = lf_ldd((esi + edx * 8 + 0x8u));
    /* 237E32: fstp qword ptr [ebx + ecx*8 + 0x18] */
    lf_std((ebx + ecx * 8 + 0x18u), fp[1]);
    /* 237E36: fstp qword ptr [ebx + ecx*8 + 0x10] */
    lf_std((ebx + ecx * 8 + 0x10u), fp[0]);
    /* 237E3A: fld qword ptr [edi + ecx*8 + 0x10] */
    fp[0] = lf_ldd((edi + ecx * 8 + 0x10u));
    /* 237E3E: fld qword ptr [edi + ecx*8 + 0x18] */
    fp[1] = lf_ldd((edi + ecx * 8 + 0x18u));
    /* 237E42: fstp qword ptr [eax + edx*8 + 8] */
    lf_std((eax + edx * 8 + 0x8u), fp[1]);
    /* 237E46: fstp qword ptr [eax + edx*8] */
    lf_std((eax + edx * 8), fp[0]);
    /* 237E49: fld qword ptr [edi + edx*8 + 0x10] */
    fp[0] = lf_ldd((edi + edx * 8 + 0x10u));
    /* 237E4D: fld qword ptr [edi + edx*8 + 0x18] */
    fp[1] = lf_ldd((edi + edx * 8 + 0x18u));
    /* 237E51: fstp qword ptr [eax + ecx*8 + 8] */
    lf_std((eax + ecx * 8 + 0x8u), fp[1]);
    /* 237E55: fstp qword ptr [eax + ecx*8] */
    lf_std((eax + ecx * 8), fp[0]);
    /* 237E58: fld qword ptr [esi + ecx*8 + 0x10] */
    fp[0] = lf_ldd((esi + ecx * 8 + 0x10u));
    /* 237E5C: fld qword ptr [esi + ecx*8 + 0x18] */
    fp[1] = lf_ldd((esi + ecx * 8 + 0x18u));
    /* 237E60: fstp qword ptr [eax + edx*8 + 0x18] */
    lf_std((eax + edx * 8 + 0x18u), fp[1]);
    /* 237E64: fstp qword ptr [eax + edx*8 + 0x10] */
    lf_std((eax + edx * 8 + 0x10u), fp[0]);
    /* 237E68: fld qword ptr [esi + edx*8 + 0x10] */
    fp[0] = lf_ldd((esi + edx * 8 + 0x10u));
    /* 237E6C: fld qword ptr [esi + edx*8 + 0x18] */
    fp[1] = lf_ldd((esi + edx * 8 + 0x18u));
    /* 237E70: fstp qword ptr [eax + ecx*8 + 0x18] */
    lf_std((eax + ecx * 8 + 0x18u), fp[1]);
    /* 237E74: fstp qword ptr [eax + ecx*8 + 0x10] */
    lf_std((eax + ecx * 8 + 0x10u), fp[0]);
    /* 237E78: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 237E7B: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 237E7E: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 237E81: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 237E83: jne 0x237e00 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_237E00; }
L_237E89: ;
    /* 237E89: fld qword ptr [edi + ecx*8] */
    fp[0] = lf_ldd((edi + ecx * 8));
    /* 237E8C: fld qword ptr [edi + ecx*8 + 8] */
    fp[1] = lf_ldd((edi + ecx * 8 + 0x8u));
    /* 237E90: fstp qword ptr [ebx + ecx*8 + 8] */
    lf_std((ebx + ecx * 8 + 0x8u), fp[1]);
    /* 237E94: fstp qword ptr [ebx + ecx*8] */
    lf_std((ebx + ecx * 8), fp[0]);
    /* 237E97: fld qword ptr [edi + ecx*8 + 0x10] */
    fp[0] = lf_ldd((edi + ecx * 8 + 0x10u));
    /* 237E9B: fld qword ptr [edi + ecx*8 + 0x18] */
    fp[1] = lf_ldd((edi + ecx * 8 + 0x18u));
    /* 237E9F: fstp qword ptr [eax + ecx*8 + 8] */
    lf_std((eax + ecx * 8 + 0x8u), fp[1]);
    /* 237EA3: fstp qword ptr [eax + ecx*8] */
    lf_std((eax + ecx * 8), fp[0]);
    /* 237EA6: fld qword ptr [esi + ecx*8] */
    fp[0] = lf_ldd((esi + ecx * 8));
    /* 237EA9: fld qword ptr [esi + ecx*8 + 8] */
    fp[1] = lf_ldd((esi + ecx * 8 + 0x8u));
    /* 237EAD: fstp qword ptr [ebx + ecx*8 + 0x18] */
    lf_std((ebx + ecx * 8 + 0x18u), fp[1]);
    /* 237EB1: fstp qword ptr [ebx + ecx*8 + 0x10] */
    lf_std((ebx + ecx * 8 + 0x10u), fp[0]);
    /* 237EB5: fld qword ptr [esi + ecx*8 + 0x10] */
    fp[0] = lf_ldd((esi + ecx * 8 + 0x10u));
    /* 237EB9: fld qword ptr [esi + ecx*8 + 0x18] */
    fp[1] = lf_ldd((esi + ecx * 8 + 0x18u));
    /* 237EBD: fstp qword ptr [eax + ecx*8 + 0x18] */
    lf_std((eax + ecx * 8 + 0x18u), fp[1]);
    /* 237EC1: fstp qword ptr [eax + ecx*8 + 0x10] */
    lf_std((eax + ecx * 8 + 0x10u), fp[0]);
    /* 237EC5: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 237EC8: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 237ECB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 237ECD: jne 0x237e89 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_237E89; }
    /* 237ECF: jmp 0x237f08 */
    goto L_237F08;
L_237ED1: ;
    /* 237ED1: fld qword ptr [edi] */
    fp[0] = lf_ldd((edi));
    /* 237ED3: fld qword ptr [edi + 8] */
    fp[1] = lf_ldd((edi + 0x8u));
    /* 237ED6: fstp qword ptr [ebx + 8] */
    lf_std((ebx + 0x8u), fp[1]);
    /* 237ED9: fstp qword ptr [ebx] */
    lf_std((ebx), fp[0]);
    /* 237EDB: fld qword ptr [esi + ecx*8 - 0x10] */
    fp[0] = lf_ldd((esi + ecx * 8 + 0xFFFFFFF0u));
    /* 237EDF: fld qword ptr [esi + ecx*8 - 8] */
    fp[1] = lf_ldd((esi + ecx * 8 + 0xFFFFFFF8u));
    /* 237EE3: fstp qword ptr [eax + ecx*8 - 8] */
    lf_std((eax + ecx * 8 + 0xFFFFFFF8u), fp[1]);
    /* 237EE7: fstp qword ptr [eax + ecx*8 - 0x10] */
    lf_std((eax + ecx * 8 + 0xFFFFFFF0u), fp[0]);
    /* 237EEB: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 237EEE: jl 0x237f08 */
    if (CC_L(fl)) goto L_237F08;
    /* 237EF0: fld qword ptr [edi + 0x10] */
    fp[0] = lf_ldd((edi + 0x10u));
    /* 237EF3: fld qword ptr [edi + 0x18] */
    fp[1] = lf_ldd((edi + 0x18u));
    /* 237EF6: fstp qword ptr [ebx + 0x28] */
    lf_std((ebx + 0x28u), fp[1]);
    /* 237EF9: fstp qword ptr [ebx + 0x20] */
    lf_std((ebx + 0x20u), fp[0]);
    /* 237EFC: fld qword ptr [edi + 0x20] */
    fp[0] = lf_ldd((edi + 0x20u));
    /* 237EFF: fld qword ptr [edi + 0x28] */
    fp[1] = lf_ldd((edi + 0x28u));
    /* 237F02: fstp qword ptr [ebx + 0x18] */
    lf_std((ebx + 0x18u), fp[1]);
    /* 237F05: fstp qword ptr [ebx + 0x10] */
    lf_std((ebx + 0x10u), fp[0]);
L_237F08: ;
    /* 237F08: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 237F09: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 237F0A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 237F0B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 237F0C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
