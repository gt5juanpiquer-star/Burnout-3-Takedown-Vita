/* 0x000F23C0 — elevado automáticamente de 79 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F1560(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000F23C0(uint32_t eax, uint32_t ecx, uint32_t esi)
{
    XB_COV(2900);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_F23C0: ;
    /* F23C0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F23C3: comiss xmm0, dword ptr [esi + 0xc4] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0xC4u), 0));
    /* F23CA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F23CB: jbe 0xf23d5 */
    if (CC_BE(fl)) goto L_F23D5;
    /* F23CD: movss dword ptr [esi + 0xc4], xmm0 */
    U32((esi + 0xC4u), 0) = xm0.u[0];
L_F23D5: ;
    /* F23D5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F23D7: mov byte ptr [esi + 0xd2], al */
    U8((esi + 0xD2u), 0) = (uint8_t)(LO8(eax));
    /* F23DD: mov byte ptr [esi + 0xd3], cl */
    U8((esi + 0xD3u), 0) = (uint8_t)(LO8(ecx));
    /* F23E3: jne 0xf240d */
    if (CC_NE(fl)) goto L_F240D;
    /* F23E5: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* F23E8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* F23EA: cmp word ptr [edx + 2], di */
    (void)lf_sub(&fl, U16((edx + 0x2u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* F23EE: jbe 0xf240d */
    if (CC_BE(fl)) goto L_F240D;
L_F23F0: ;
    /* F23F0: movss xmm5, dword ptr [esi + 0xac] */
    xm5.u[0] = U32((esi + 0xACu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F23F8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F23F9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F23FA: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* F23FC: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* F2401: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* F2404: movzx ecx, word ptr [eax + 2] */
    ecx = U16((eax + 0x2u), 0);
    /* F2408: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F2409: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F240B: jl 0xf23f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F23F0; }
L_F240D: ;
    /* F240D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F240E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
