/* 0x000FEAF0 — elevado automáticamente de 102 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FDA60(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000FEAF0(uint32_t eax)
{
    XB_COV(2967);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_FEAF0: ;
    /* FEAF0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FEAF1: mov esi, eax */
    esi = eax;
    /* FEAF3: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* FEAF8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FEAFA: jne 0xfeb52 */
    if (CC_NE(fl)) goto L_FEB52;
    /* FEAFC: cmp dword ptr [esi + 0x30d80], 8 */
    (void)lf_sub(&fl, U32((esi + 0x30D80u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FEB03: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* FEB06: jge 0xfeb0c */
    if (CC_GE(fl)) goto L_FEB0C;
L_FEB08: ;
    /* FEB08: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* FEB0A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FEB0B: ret  */
    goto Lret;
L_FEB0C: ;
    /* FEB0C: mov dl, byte ptr [esi + 0x30d85] */
    SET_LO8(edx, U8((esi + 0x30D85u), 0));
    /* FEB12: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* FEB14: jbe 0xfeb31 */
    if (CC_BE(fl)) goto L_FEB31;
    /* FEB16: lea eax, [esi + 0x30d70] */
    eax = (esi + 0x30D70u);
    /* FEB1C: movzx ecx, dl */
    ecx = LO8(edx);
    /* FEB1F: nop  */
L_FEB20: ;
    /* FEB20: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FEB24: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FEB27: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FEB28: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* FEB2C: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* FEB2F: jne 0xfeb20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_FEB20; }
L_FEB31: ;
    /* FEB31: movzx eax, dl */
    eax = LO8(edx);
    /* FEB34: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* FEB38: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* FEB3C: comiss xmm0, dword ptr [0x3a6d7c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D7Cu, 0));
    /* FEB43: ja 0xfeb08 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_FEB08; }
    /* FEB45: movss xmm1, dword ptr [0x3b1e44] */
    xm1.u[0] = U32(0x003B1E44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FEB4D: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* FEB50: ja 0xfeb08 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_FEB08; }
L_FEB52: ;
    /* FEB52: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* FEB54: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FEB55: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
