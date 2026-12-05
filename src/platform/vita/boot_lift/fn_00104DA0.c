/* 0x00104DA0 — elevado automáticamente de 236 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_001049A0` (physics setup) is a virtual method; its function pointer sits at || Call chain: `FUN_001049A0` → `FUN_0011A8F0` → `FUN_0011A810` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
extern void fn_0011ACF0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

uint32_t fn_00104DA0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3008);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_104DA0: ;
    /* 104DA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104DA1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104DA2: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 104DA6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104DA7: mov esi, ecx */
    esi = ecx;
    /* 104DA9: call 0x11acf0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_0011ACF0)(ecx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 104DAE: movss xmm1, dword ptr [0x3b1aec] */
    xm1.u[0] = U32(0x003B1AECu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 104DB6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 104DB9: movss dword ptr [esi + 0x1560], xmm1 */
    U32((esi + 0x1560u), 0) = xm1.u[0];
    /* 104DC1: movss dword ptr [esi + 0x1564], xmm1 */
    U32((esi + 0x1564u), 0) = xm1.u[0];
    /* 104DC9: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 104DD1: mov dword ptr [esi + 0x1568], edi */
    U32((esi + 0x1568u), 0) = (uint32_t)(edi);
    /* 104DD7: movss dword ptr [esi + 0x155c], xmm0 */
    U32((esi + 0x155Cu), 0) = xm0.u[0];
    /* 104DDF: movss dword ptr [esi + 0x156c], xmm0 */
    U32((esi + 0x156Cu), 0) = xm0.u[0];
    /* 104DE7: movss dword ptr [esi + 0x1570], xmm1 */
    U32((esi + 0x1570u), 0) = xm1.u[0];
    /* 104DEF: movss dword ptr [esi + 0x1574], xmm1 */
    U32((esi + 0x1574u), 0) = xm1.u[0];
    /* 104DF7: movss dword ptr [esi + 0x157c], xmm1 */
    U32((esi + 0x157Cu), 0) = xm1.u[0];
    /* 104DFF: movss dword ptr [esi + 0x1578], xmm1 */
    U32((esi + 0x1578u), 0) = xm1.u[0];
    /* 104E07: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 104E09: mov byte ptr [esi + 0x1552], dl */
    U8((esi + 0x1552u), 0) = (uint8_t)(LO8(edx));
    /* 104E0F: mov byte ptr [esi + 0x1553], dl */
    U8((esi + 0x1553u), 0) = (uint8_t)(LO8(edx));
    /* 104E15: mov dword ptr [esi + 0x1558], edx */
    U32((esi + 0x1558u), 0) = (uint32_t)(edx);
    /* 104E1B: mov byte ptr [esi + 0x1554], dl */
    U8((esi + 0x1554u), 0) = (uint8_t)(LO8(edx));
    /* 104E21: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 104E23: mov byte ptr [esi + 0x1550], al */
    U8((esi + 0x1550u), 0) = (uint8_t)(LO8(eax));
    /* 104E29: mov byte ptr [esi + 0x1551], al */
    U8((esi + 0x1551u), 0) = (uint8_t)(LO8(eax));
    /* 104E2F: mov dword ptr [0x478dd4], 0xdeadf00d */
    U32(0x00478DD4u, 0) = (uint32_t)(0xDEADF00Du);
    /* 104E39: mov dword ptr [0x478dd0], 0x21520ff2 */
    U32(0x00478DD0u, 0) = (uint32_t)(0x21520FF2u);
    /* 104E43: movsx ecx, byte ptr [edi + 0x19bc] */
    ecx = SX8(U8((edi + 0x19BCu), 0));
    /* 104E4A: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 104E4D: add ecx, 0x478d10 */
    ecx = lf_add(&fl, ecx, 0x478D10u, 0xFFFFFFFFu, 0x80000000u);
    /* 104E53: movss dword ptr [ecx + 4], xmm0 */
    U32((ecx + 0x4u), 0) = xm0.u[0];
    /* 104E58: mov byte ptr [ecx + 0x18], dl */
    U8((ecx + 0x18u), 0) = (uint8_t)(LO8(edx));
    /* 104E5B: movsx ecx, byte ptr [edi + 0x19bc] */
    ecx = SX8(U8((edi + 0x19BCu), 0));
    /* 104E62: mov dword ptr [ecx*4 + 0x478dd8], edx */
    U32((ecx * 4 + 0x478DD8u), 0) = (uint32_t)(edx);
    /* 104E69: movsx ecx, byte ptr [edi + 0x19bc] */
    ecx = SX8(U8((edi + 0x19BCu), 0));
    /* 104E70: mov dword ptr [ecx*4 + 0x478db8], edx */
    U32((ecx * 4 + 0x478DB8u), 0) = (uint32_t)(edx);
    /* 104E77: movsx edx, byte ptr [edi + 0x19bc] */
    edx = SX8(U8((edi + 0x19BCu), 0));
    /* 104E7E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 104E7F: movss dword ptr [edx*4 + 0x478cf4], xmm0 */
    U32((edx * 4 + 0x478CF4u), 0) = xm0.u[0];
    /* 104E88: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 104E89: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
