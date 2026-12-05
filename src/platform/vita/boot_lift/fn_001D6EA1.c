/* 0x001D6EA1 — elevado automáticamente de 403 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001D6EA1(uint32_t a_s0)
{
    XB_COV(4400);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1D6EA1: ;
    /* 1D6EA1: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1D6EA5: mov ecx, dword ptr [eax + 0x380] */
    ecx = U32((eax + 0x380u), 0);
    /* 1D6EAB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6EAC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6EAD: mov esi, dword ptr [eax + 0x384] */
    esi = U32((eax + 0x384u), 0);
    /* 1D6EB3: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6EB5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6EB6: jl 0x1d6eba */
    if (CC_L(fl)) goto L_1D6EBA;
    /* 1D6EB8: mov ecx, esi */
    ecx = esi;
L_1D6EBA: ;
    /* 1D6EBA: mov edx, ecx */
    edx = ecx;
    /* 1D6EBC: sub edx, 0x40 */
    edx = lf_sub(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6EBF: mov edi, 0x100 */
    edi = 0x100u;
    /* 1D6EC4: mov ebx, 0x200 */
    ebx = 0x200u;
    /* 1D6EC9: je 0x1d6f1a */
    if (CC_E(fl)) goto L_1D6F1A;
    /* 1D6ECB: sub edx, 0x40 */
    edx = lf_sub(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6ECE: je 0x1d6f12 */
    if (CC_E(fl)) goto L_1D6F12;
    /* 1D6ED0: sub edx, 0x80 */
    edx = lf_sub(&fl, edx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6ED6: je 0x1d6f0a */
    if (CC_E(fl)) goto L_1D6F0A;
    /* 1D6ED8: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6EDA: je 0x1d6f02 */
    if (CC_E(fl)) goto L_1D6F02;
    /* 1D6EDC: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6EDE: je 0x1d6efa */
    if (CC_E(fl)) goto L_1D6EFA;
    /* 1D6EE0: sub edx, 0x400 */
    edx = lf_sub(&fl, edx, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6EE6: je 0x1d6ef2 */
    if (CC_E(fl)) goto L_1D6EF2;
    /* 1D6EE8: mov eax, 0x80040002 */
    eax = 0x80040002u;
    /* 1D6EED: jmp 0x1d702e */
    goto L_1D702E;
L_1D6EF2: ;
    /* 1D6EF2: mov edx, dword ptr [eax + 0x410] */
    edx = U32((eax + 0x410u), 0);
    /* 1D6EF8: jmp 0x1d6f20 */
    goto L_1D6F20;
L_1D6EFA: ;
    /* 1D6EFA: mov edx, dword ptr [eax + 0x414] */
    edx = U32((eax + 0x414u), 0);
    /* 1D6F00: jmp 0x1d6f20 */
    goto L_1D6F20;
L_1D6F02: ;
    /* 1D6F02: mov edx, dword ptr [eax + 0x418] */
    edx = U32((eax + 0x418u), 0);
    /* 1D6F08: jmp 0x1d6f20 */
    goto L_1D6F20;
L_1D6F0A: ;
    /* 1D6F0A: mov edx, dword ptr [eax + 0x41c] */
    edx = U32((eax + 0x41Cu), 0);
    /* 1D6F10: jmp 0x1d6f20 */
    goto L_1D6F20;
L_1D6F12: ;
    /* 1D6F12: mov edx, dword ptr [eax + 0x420] */
    edx = U32((eax + 0x420u), 0);
    /* 1D6F18: jmp 0x1d6f20 */
    goto L_1D6F20;
L_1D6F1A: ;
    /* 1D6F1A: mov edx, dword ptr [eax + 0x424] */
    edx = U32((eax + 0x424u), 0);
L_1D6F20: ;
    /* 1D6F20: mov dword ptr [eax + 0x428], edx */
    U32((eax + 0x428u), 0) = (uint32_t)(edx);
    /* 1D6F26: sar ecx, 7 */
    ecx = lf_sar(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6F29: mov ecx, dword ptr [ecx*4 + 0x3159e8] */
    ecx = U32((ecx * 4 + 0x3159E8u), 0);
    /* 1D6F30: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1D6F32: mov dword ptr [eax + 0x358], edx */
    U32((eax + 0x358u), 0) = (uint32_t)(edx);
    /* 1D6F38: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1D6F3B: mov dword ptr [eax + 0x35c], edx */
    U32((eax + 0x35Cu), 0) = (uint32_t)(edx);
    /* 1D6F41: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 1D6F43: fchs  */
    fp[0] = -fp[0];
    /* 1D6F45: fstp dword ptr [eax + 0x360] */
    U32((eax + 0x360u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1D6F4B: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1D6F4E: fld dword ptr [0x3b1a48] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A48u, 0)));
    /* 1D6F54: mov dword ptr [eax + 0x364], edx */
    U32((eax + 0x364u), 0) = (uint32_t)(edx);
    /* 1D6F5A: fld dword ptr [ecx + 0x20] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x20u), 0)));
    /* 1D6F5D: mov ecx, dword ptr [eax + 0x388] */
    ecx = U32((eax + 0x388u), 0);
    /* 1D6F63: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6F65: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 1D6F67: mov edx, esi */
    edx = esi;
    /* 1D6F69: fstp dword ptr [eax + 0x368] */
    U32((eax + 0x368u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1D6F6F: jge 0x1d6f73 */
    if (CC_GE(fl)) goto L_1D6F73;
    /* 1D6F71: mov edx, ecx */
    edx = ecx;
L_1D6F73: ;
    /* 1D6F73: mov ecx, edx */
    ecx = edx;
    /* 1D6F75: sub ecx, 0x40 */
    ecx = lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6F78: je 0x1d6fe3 */
    if (CC_E(fl)) goto L_1D6FE3;
    /* 1D6F7A: sub ecx, 0x40 */
    ecx = lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6F7D: je 0x1d6fd9 */
    if (CC_E(fl)) goto L_1D6FD9;
    /* 1D6F7F: sub ecx, 0x80 */
    ecx = lf_sub(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6F85: je 0x1d6fcb */
    if (CC_E(fl)) goto L_1D6FCB;
    /* 1D6F87: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6F89: je 0x1d6fbd */
    if (CC_E(fl)) goto L_1D6FBD;
    /* 1D6F8B: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6F8D: je 0x1d6faf */
    if (CC_E(fl)) goto L_1D6FAF;
    /* 1D6F8F: sub ecx, 0x400 */
    ecx = lf_sub(&fl, ecx, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6F95: je 0x1d6fa1 */
    if (CC_E(fl)) goto L_1D6FA1;
    /* 1D6F97: mov eax, 0x80040002 */
    eax = 0x80040002u;
    /* 1D6F9C: jmp 0x1d702c */
    goto L_1D702C;
L_1D6FA1: ;
    /* 1D6FA1: mov ecx, dword ptr [eax + 0x410] */
    ecx = U32((eax + 0x410u), 0);
    /* 1D6FA7: add ecx, 0x2000 */
    ecx = lf_add(&fl, ecx, 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6FAD: jmp 0x1d6feb */
    goto L_1D6FEB;
L_1D6FAF: ;
    /* 1D6FAF: mov ecx, dword ptr [eax + 0x414] */
    ecx = U32((eax + 0x414u), 0);
    /* 1D6FB5: add ecx, 0x1000 */
    ecx = lf_add(&fl, ecx, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6FBB: jmp 0x1d6feb */
    goto L_1D6FEB;
L_1D6FBD: ;
    /* 1D6FBD: mov ecx, dword ptr [eax + 0x418] */
    ecx = U32((eax + 0x418u), 0);
    /* 1D6FC3: add ecx, 0x800 */
    ecx = lf_add(&fl, ecx, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6FC9: jmp 0x1d6feb */
    goto L_1D6FEB;
L_1D6FCB: ;
    /* 1D6FCB: mov ecx, dword ptr [eax + 0x41c] */
    ecx = U32((eax + 0x41Cu), 0);
    /* 1D6FD1: add ecx, 0x400 */
    ecx = lf_add(&fl, ecx, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6FD7: jmp 0x1d6feb */
    goto L_1D6FEB;
L_1D6FD9: ;
    /* 1D6FD9: mov ecx, dword ptr [eax + 0x420] */
    ecx = U32((eax + 0x420u), 0);
    /* 1D6FDF: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6FE1: jmp 0x1d6feb */
    goto L_1D6FEB;
L_1D6FE3: ;
    /* 1D6FE3: mov ecx, dword ptr [eax + 0x424] */
    ecx = U32((eax + 0x424u), 0);
    /* 1D6FE9: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
L_1D6FEB: ;
    /* 1D6FEB: mov dword ptr [eax + 0x42c], ecx */
    U32((eax + 0x42Cu), 0) = (uint32_t)(ecx);
    /* 1D6FF1: sar edx, 7 */
    edx = lf_sar(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6FF4: mov ecx, dword ptr [edx*4 + 0x3159e8] */
    ecx = U32((edx * 4 + 0x3159E8u), 0);
    /* 1D6FFB: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1D6FFE: mov dword ptr [eax + 0x36c], edx */
    U32((eax + 0x36Cu), 0) = (uint32_t)(edx);
    /* 1D7004: fld dword ptr [ecx] */
    fp[1] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 1D7006: fchs  */
    fp[1] = -fp[1];
    /* 1D7008: fstp dword ptr [eax + 0x370] */
    U32((eax + 0x370u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1D700E: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1D7011: mov dword ptr [eax + 0x374], edx */
    U32((eax + 0x374u), 0) = (uint32_t)(edx);
    /* 1D7017: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1D7019: mov dword ptr [eax + 0x378], edx */
    U32((eax + 0x378u), 0) = (uint32_t)(edx);
    /* 1D701F: fld dword ptr [ecx + 0x20] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x20u), 0)));
    /* 1D7022: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 1D7024: fstp dword ptr [eax + 0x37c] */
    U32((eax + 0x37Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1D702A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D702C: ;
    /* 1D702C: fstp st(0) */
L_1D702E: ;
    /* 1D702E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D702F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D7030: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D7031: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
