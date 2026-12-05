/* 0x000C1640 — elevado automáticamente de 169 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000C1640(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2562);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_C1640: ;
    /* C1640: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1641: mov ebp, esp */
    ebp = esp;
    /* C1643: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C1646: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C1649: mov cl, byte ptr [eax + 0xfc] */
    SET_LO8(ecx, U8((eax + 0xFCu), 0));
    /* C164F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* C1651: je 0xc16e3 */
    if (CC_E(fl)) goto L_C16E3;
    /* C1657: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* C165E: movss xmm2, dword ptr [eax + 0xf4] */
    xm2.u[0] = U32((eax + 0xF4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C1666: addss xmm2, dword ptr [ebp + 8] */
    xm2.f[0] = xm2.f[0] + F32((ebp + 0x8u), 0);
    /* C166B: movss xmm1, dword ptr [0x396298] */
    xm1.u[0] = U32(0x00396298u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C1673: movaps xmmword ptr [esp], xmm0 */
    lf_store_ps((esp), &xm0);
    /* C1677: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* C167A: divss xmm0, dword ptr [eax + 0xf8] */
    xm0.f[0] = xm0.f[0] / F32((eax + 0xF8u), 0);
    /* C1682: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* C1685: movss dword ptr [eax + 0xf4], xmm2 */
    U32((eax + 0xF4u), 0) = xm2.u[0];
    /* C168D: jbe 0xc169c */
    if (CC_BE(fl)) goto L_C169C;
    /* C168F: mulss xmm0, dword ptr [0x3b1e6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E6Cu, 0);
    /* C1697: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* C169A: jmp 0xc16b4 */
    goto L_C16B4;
L_C169C: ;
    /* C169C: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* C16A0: mulss xmm0, dword ptr [0x3b1e68] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E68u, 0);
    /* C16A8: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C16B0: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
L_C16B4: ;
    /* C16B4: comiss xmm2, dword ptr [eax + 0xf8] */
    lf_comiss(&fl, xm2.f[0], F32((eax + 0xF8u), 0));
    /* C16BB: jb 0xc16c7 */
    if (CC_B(fl)) goto L_C16C7;
    /* C16BD: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C16C0: mov byte ptr [eax + 0xfc], 0 */
    U8((eax + 0xFCu), 0) = (uint8_t)(0x0u);
L_C16C7: ;
    /* C16C7: mulss xmm1, dword ptr [0x3a59c0] */
    xm1.f[0] = xm1.f[0] * F32(0x003A59C0u, 0);
    /* C16CF: mov eax, dword ptr [eax + 0xf0] */
    eax = U32((eax + 0xF0u), 0);
    /* C16D5: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* C16DB: movaps xmm0, xmmword ptr [esp] */
    lf_load_ps(&xm0, (esp));
    /* C16DF: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
L_C16E3: ;
    /* C16E3: mov esp, ebp */
    esp = ebp;
    /* C16E5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C16E6: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
