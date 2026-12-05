/* 0x00017AE0 — elevado automáticamente de 148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017CC0(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00017AE0(uint32_t ebx, uint32_t esi)
{
    XB_COV(1175);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
L_17AE0: ;
    /* 17AE0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AE3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17AE4: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 17AE8: mov edx, esi */
    edx = esi;
    /* 17AEA: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 17AEF: movss xmm2, dword ptr [0x384e20] */
    xm2.u[0] = U32(0x00384E20u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17AF7: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 17AFA: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 17AFC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17AFD: lea ecx, [ecx] */
    ecx = (ecx);
L_17B00: ;
    /* 17B00: movsx eax, dl */
    eax = SX8(LO8(edx));
    /* 17B03: mov ecx, dword ptr [esp + eax*4 + 4] */
    ecx = U32((esp + eax * 4 + 0x4u), 0);
    /* 17B07: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B09: je 0x17b5b */
    if (CC_E(fl)) goto L_17B5B;
    /* 17B0B: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 17B0E: cmp byte ptr [eax + 8], 0 */
    (void)lf_sub(&fl, U8((eax + 0x8u), 0), 0x0u, 0xFFu, 0x80u);
    /* 17B12: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 17B15: je 0x17b2f */
    if (CC_E(fl)) goto L_17B2F;
    /* 17B17: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 17B19: movss xmm0, dword ptr [eax + 0x74] */
    xm0.u[0] = U32((eax + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17B1E: je 0x17b2f */
    if (CC_E(fl)) goto L_17B2F;
    /* 17B20: cmp byte ptr [eax + 0x31], 0 */
    (void)lf_sub(&fl, U8((eax + 0x31u), 0), 0x0u, 0xFFu, 0x80u);
    /* 17B24: je 0x17b2c */
    if (CC_E(fl)) goto L_17B2C;
    /* 17B26: cmp byte ptr [eax + 0x15], 0 */
    (void)lf_sub(&fl, U8((eax + 0x15u), 0), 0x0u, 0xFFu, 0x80u);
    /* 17B2A: je 0x17b2f */
    if (CC_E(fl)) goto L_17B2F;
L_17B2C: ;
    /* 17B2C: movaps xmm0, xmm1 */
    xm0 = xm1;
L_17B2F: ;
    /* 17B2F: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 17B34: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 17B37: fabs  */
    fp[0] = fabs(fp[0]);
    /* 17B39: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 17B3C: movss xmm3, dword ptr [esp] */
    xm3.u[0] = U32((esp), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17B41: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 17B44: jbe 0x17b56 */
    if (CC_BE(fl)) goto L_17B56;
    /* 17B46: movss xmm3, dword ptr [0x4ae5c0] */
    xm3.u[0] = U32(0x004AE5C0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17B4E: movss dword ptr [ecx + 0x184], xmm3 */
    U32((ecx + 0x184u), 0) = xm3.u[0];
L_17B56: ;
    /* 17B56: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 17B59: ja 0x17b68 */
    if (CC_A(fl)) goto L_17B68;
L_17B5B: ;
    /* 17B5B: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 17B5D: cmp dl, 4 */
    (void)lf_sub(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u);
    /* 17B60: jl 0x17b00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17B00; }
    /* 17B62: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 17B64: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B67: ret  */
    goto Lret;
L_17B68: ;
    /* 17B68: mov byte ptr [esi + 0xb38], dl */
    U8((esi + 0xB38u), 0) = (uint8_t)(LO8(edx));
    /* 17B6E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 17B70: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B73: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
