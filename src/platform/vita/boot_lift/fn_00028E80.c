/* 0x00028E80 — elevado automáticamente de 188 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00021240(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00028E80(uint32_t ecx)
{
    XB_COV(1390);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_28E80: ;
    /* 28E80: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28E81: mov al, byte ptr [0x55963e] */
    SET_LO8(eax, U8(0x0055963Eu, 0));
    /* 28E86: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28E88: jne 0x28f3a */
    if (CC_NE(fl)) goto L_28F3A;
    /* 28E8E: cmp dword ptr [ecx + 0x60], 6 */
    (void)lf_sub(&fl, U32((ecx + 0x60u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 28E92: jne 0x28f3a */
    if (CC_NE(fl)) goto L_28F3A;
    /* 28E98: movsx ecx, byte ptr [0x4af105] */
    ecx = SX8(U8(0x004AF105u, 0));
    /* 28E9F: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 28EA2: imul ecx, ecx, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 28EA8: add ecx, 0x4aeae4 */
    ecx = lf_add(&fl, ecx, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 28EAE: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 28EB1: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 28EB4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 28EB6: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 28EB9: je 0x28ec3 */
    if (CC_E(fl)) goto L_28EC3;
    /* 28EBB: movss xmm0, dword ptr [eax + 0x8c] */
    xm0.u[0] = U32((eax + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_28EC3: ;
    /* 28EC3: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 28EC8: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 28ECB: fabs  */
    fp[0] = fabs(fp[0]);
    /* 28ECD: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 28ED0: movss xmm1, dword ptr [esp] */
    xm1.u[0] = U32((esp), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 28ED5: comiss xmm1, dword ptr [0x384e20] */
    lf_comiss(&fl, xm1.f[0], F32(0x00384E20u, 0));
    /* 28EDC: jbe 0x28eee */
    if (CC_BE(fl)) goto L_28EEE;
    /* 28EDE: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 28EE6: movss dword ptr [ecx + 0x184], xmm1 */
    U32((ecx + 0x184u), 0) = xm1.u[0];
L_28EEE: ;
    /* 28EEE: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 28EF6: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 28EF9: jbe 0x28efe */
    if (CC_BE(fl)) goto L_28EFE;
    /* 28EFB: movaps xmm0, xmm1 */
    xm0 = xm1;
L_28EFE: ;
    /* 28EFE: ucomiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 28F01: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 28F02: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 28F05: jnp 0x28f1a */
    if (CC_NP(fl)) goto L_28F1A;
    /* 28F07: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 28F0C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 28F0E: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 28F10: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 28F15: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 28F18: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 28F19: ret  */
    goto Lret;
L_28F1A: ;
    /* 28F1A: call 0x21240 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00021240)(ecx);
    /* 28F1F: ucomiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 28F22: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 28F23: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 28F26: jnp 0x28f3a */
    if (CC_NP(fl)) goto L_28F3A;
    /* 28F28: mov edx, dword ptr [0x4cfee0] */
    edx = U32(0x004CFEE0u, 0);
    /* 28F2E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 28F30: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 28F32: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 28F37: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_28F3A: ;
    /* 28F3A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 28F3B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
