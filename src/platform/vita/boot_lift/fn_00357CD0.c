/* 0x00357CD0 — elevado automáticamente de 350 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/lift.h"
extern void fn_00351C80(void);
extern void fn_00352150(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f)(float);

uint32_t fn_00357CD0(uint32_t esi)
{
    XB_COV(8619);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_357CD0: ;
    /* 357CD0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 357CD2: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 357CD5: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 357CD8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357CDA: jb 0x357cea */
    if (CC_B(fl)) goto L_357CEA;
    /* 357CDC: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 357CE1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357CE2: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 357CE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357CE5: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_357CEA: ;
    /* 357CEA: mov edx, dword ptr [0x3600cc] */
    edx = U32(0x003600CCu, 0);
    /* 357CF0: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 357CF4: mov edx, dword ptr [0x3600e4] */
    edx = U32(0x003600E4u, 0);
    /* 357CFA: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 357CFD: mov edx, dword ptr [0x3600c8] */
    edx = U32(0x003600C8u, 0);
    /* 357D03: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 357D07: mov edx, dword ptr [0x3600d4] */
    edx = U32(0x003600D4u, 0);
    /* 357D0D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357D0F: mov ecx, eax */
    ecx = eax;
    /* 357D11: jne 0x357d5b */
    if (CC_NE(fl)) goto L_357D5B;
    /* 357D13: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 357D17: fmul dword ptr [esi + 0x964] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x964u), 0))));
    /* 357D1D: fcom dword ptr [esp + 4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 357D21: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 357D23: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 357D26: jp 0x357d2e */
    if (CC_P(fl)) goto L_357D2E;
    /* 357D28: fstp st(0) */
    /* 357D2A: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
L_357D2E: ;
    /* 357D2E: fcom dword ptr [esp] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((esp), 0))));
    /* 357D31: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 357D33: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 357D36: jne 0x357d3d */
    if (CC_NE(fl)) goto L_357D3D;
    /* 357D38: fstp st(0) */
    /* 357D3A: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
L_357D3D: ;
    /* 357D3D: fcom dword ptr [0x35c2bc] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0035C2BCu, 0))));
    /* 357D43: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 357D45: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 357D48: jne 0x357de9 */
    if (CC_NE(fl)) goto L_357DE9;
    /* 357D4E: fstp st(0) */
    /* 357D50: fld dword ptr [0x35c2bc] */
    fp[0] = x87_ld(xb_u2f(U32(0x0035C2BCu, 0)));
    /* 357D56: jmp 0x357de9 */
    goto L_357DE9;
L_357D5B: ;
    /* 357D5B: mov ecx, dword ptr [0x3600d8] */
    ecx = U32(0x003600D8u, 0);
    /* 357D61: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 357D64: fsub dword ptr [esp + 4] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 357D68: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 357D6C: mov ecx, dword ptr [0x3600dc] */
    ecx = U32(0x003600DCu, 0);
    /* 357D72: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 357D76: mov ecx, dword ptr [0x3600e0] */
    ecx = U32(0x003600E0u, 0);
    /* 357D7C: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 357D7F: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 357D83: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 357D87: mov ecx, dword ptr [esi + 0xeec] */
    ecx = U32((esi + 0xEECu), 0);
    /* 357D8D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357D8F: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 357D93: fild dword ptr [esp + 8] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x8u), 0));
    /* 357D97: jge 0x357d9f */
    if (CC_GE(fl)) goto L_357D9F;
    /* 357D99: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_357D9F: ;
    /* 357D9F: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 357DA1: mov dword ptr [eax], 0x200a30 */
    U32((eax), 0) = (uint32_t)(0x200A30u);
    /* 357DA7: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 357DAA: fdivr dword ptr [esp] */
    fp[1] = x87_div(x87_ld(xb_u2f(U32((esp), 0))), fp[1]);
    /* 357DAD: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    d3d_r[0x28Fu] = (uint32_t)(ecx); D3R_SUCIO(0x28Fu); /* d3d_r: estado propio */
    /* 357DB0: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    d3d_r[0x290u] = (uint32_t)(ecx); D3R_SUCIO(0x290u); /* d3d_r: estado propio */
    /* 357DB3: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    d3d_r[0x291u] = (uint32_t)(ecx); D3R_SUCIO(0x291u); /* d3d_r: estado propio */
    /* 357DB6: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 357DBA: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    d3d_r[0x293u] = (uint32_t)(ecx); D3R_SUCIO(0x293u); /* d3d_r: estado propio */
    /* 357DBD: lea ecx, [eax + 0x24] */
    ecx = (eax + 0x24u);
    /* 357DC0: fld st(0) */
    fp[2] = fp[1];
    /* 357DC2: fmulp st(1) */
    fp[1] = x87_mul(fp[1], fp[2]);
    /* 357DC4: fld dword ptr [esp + 0xc] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 357DC8: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 357DCA: fstp dword ptr [eax + 4] */
    U32((eax + 0x4u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 357DCD: fld dword ptr [esp + 0x10] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 357DD1: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 357DD3: fstp dword ptr [eax + 8] */
    U32((eax + 0x8u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 357DD6: fmul dword ptr [esp + 0x14] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 357DDA: fstp dword ptr [eax + 0xc] */
    U32((eax + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 357DDD: fld dword ptr [esp + 4] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 357DE1: fdiv dword ptr [esp] */
    fp[1] = x87_div(fp[1], x87_ld(xb_u2f(U32((esp), 0))));
    /* 357DE4: fchs  */
    fp[1] = -fp[1];
    /* 357DE6: fstp dword ptr [eax + 0x1c] */
    U32((eax + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[1]));
L_357DE9: ;
    /* 357DE9: fmul dword ptr [0x3b1a70] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A70u, 0))));
    /* 357DEF: mov eax, dword ptr [0x3600d0] */
    eax = U32(0x003600D0u, 0);
    /* 357DF4: mov dword ptr [ecx], 0x80318 */
    U32((ecx), 0) = (uint32_t)(0x80318u);
    /* 357DFA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357DFB: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 357E01: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    d3d_r[0xC6u] = (uint32_t)(edx); D3R_SUCIO(0xC6u); /* d3d_r: estado propio */
    /* 357E04: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    d3d_r[0xC7u] = (uint32_t)(eax); D3R_SUCIO(0xC7u); /* d3d_r: estado propio */
    /* 357E07: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 357E0A: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 357E0F: cmp eax, 0x1ff */
    (void)lf_sub(&fl, eax, 0x1FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 357E14: jbe 0x357e1b */
    if (CC_BE(fl)) goto L_357E1B;
    /* 357E16: mov eax, 0x1ff */
    eax = 0x1FFu;
L_357E1B: ;
    /* 357E1B: mov dword ptr [ecx + 0xc], 0x4043c */
    U32((ecx + 0xCu), 0) = (uint32_t)(0x4043Cu);
    /* 357E22: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    d3d_r[0x10Fu] = (uint32_t)(eax); D3R_SUCIO(0x10Fu); /* d3d_r: estado propio */
    /* 357E25: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 357E28: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 357E2A: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 357E2D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
