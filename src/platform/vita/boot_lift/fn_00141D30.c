/* 0x00141D30 — elevado automáticamente de 261 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CA210(void);
extern void fn_001CDDB0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00141D30(void)
{
    XB_COV(3214);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_141D30: ;
    /* 141D30: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 141D33: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 141D3B: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 141D3E: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 141D46: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 141D48: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 141D49: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 141D4F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 141D55: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 141D5B: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 141D61: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 141D69: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 141D6D: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 141D73: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 141D7B: mov byte ptr [esp + 0x50], al */
    P_U8((esp + 0x50u), 0) = (uint8_t)(LO8(eax));
    /* 141D7F: mov byte ptr [esp + 0x51], al */
    P_U8((esp + 0x51u), 0) = (uint8_t)(LO8(eax));
    /* 141D83: mov byte ptr [esp + 0x52], al */
    P_U8((esp + 0x52u), 0) = (uint8_t)(LO8(eax));
    /* 141D87: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 141D88: lea ebx, [esp + 8] */
    ebx = (esp + 0x8u);
    /* 141D8C: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 141D91: mov dword ptr [esp + 8], 0x37800000 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x37800000u);
    /* 141D99: mov dword ptr [esp + 0xc], 0x6c51001c */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x6C51001Cu);
    /* 141DA1: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 141DA7: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 141DAD: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 141DB3: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 141DB9: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 141DBF: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 141DC5: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 141DCB: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 141DD1: mov dword ptr [esp + 0x50], 0xffffffff */
    P_U32((esp + 0x50u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 141DD9: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 141DDE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 141DE0: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 141DE4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 141DE5: je 0x141e31 */
    if (CC_E(fl)) goto L_141E31;
    /* 141DE7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 141DEF: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 141DF5: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 141DF8: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 141DFB: fild dword ptr [eax + 0x10] */
    fp[0] = x87_ild((int32_t)U32((eax + 0x10u), 0));
    /* 141DFE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 141E00: jge 0x141e08 */
    if (CC_GE(fl)) goto L_141E08;
    /* 141E02: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_141E08: ;
    /* 141E08: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 141E0B: fstp dword ptr [esp + 0x2c] */
    P_U32((esp + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 141E0F: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 141E13: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 141E14: mov eax, 0x40bc14 */
    eax = 0x40BC14u;
    /* 141E19: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 141E1F: mov byte ptr [esp + 0x50], 1 */
    P_U8((esp + 0x50u), 0) = (uint8_t)(0x1u);
    /* 141E24: call 0x1cddb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDDB0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 141E29: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 141E2B: je 0x141e31 */
    if (CC_E(fl)) goto L_141E31;
    /* 141E2D: or byte ptr [eax + 0x31], 0x10 */
    U8((eax + 0x31u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x31u), 0) | 0x10u, 0xFFu, 0x80u));
L_141E31: ;
    /* 141E31: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 141E34: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
