/* 0x00159820 — elevado automáticamente de 189 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_00159820(uint32_t eax, uint32_t edx, uint32_t a_s0)
{
    XB_COV(3313);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_159820: ;
    /* 159820: movsx ecx, byte ptr [eax + 0x19bc] */
    ecx = SX8(U8((eax + 0x19BCu), 0));
    /* 159827: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15982F: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 159832: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 159835: mov eax, dword ptr [eax + 0x64b73c] */
    eax = U32((eax + 0x64B73Cu), 0);
    /* 15983B: movss xmm1, dword ptr [eax + 0x149c] */
    xm1.u[0] = U32((eax + 0x149Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 159843: mulss xmm1, dword ptr [0x3b1b84] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1B84u, 0);
    /* 15984B: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 15984F: mulss xmm0, dword ptr [0x3b1dc8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1DC8u, 0);
    /* 159857: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15985B: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15985F: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 159863: cvtsi2ss xmm0, dword ptr [eax + 0x14c8] */
    xm0.f[0] = (float)(int32_t)U32((eax + 0x14C8u), 0);
    /* 15986B: movss dword ptr [edx + 4], xmm0 */
    U32((edx + 0x4u), 0) = xm0.u[0];
    /* 159870: mov ecx, dword ptr [eax + 0x14a4] */
    ecx = U32((eax + 0x14A4u), 0);
    /* 159876: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 159878: jne 0x1598a8 */
    if (CC_NE(fl)) goto L_1598A8;
    /* 15987A: mov cl, byte ptr [eax + 0x1444] */
    SET_LO8(ecx, U8((eax + 0x1444u), 0));
    /* 159880: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 159882: movss xmm0, dword ptr [eax + 0x1400] */
    xm0.u[0] = U32((eax + 0x1400u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15988A: je 0x1598ab */
    if (CC_E(fl)) goto L_1598AB;
    /* 15988C: movss xmm1, dword ptr [0x3a59c0] */
    xm1.u[0] = U32(0x003A59C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 159894: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 159897: jbe 0x15989e */
    if (CC_BE(fl)) goto L_15989E;
    /* 159899: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 15989C: jmp 0x1598ab */
    goto L_1598AB;
L_15989E: ;
    /* 15989E: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1598A1: jbe 0x1598ab */
    if (CC_BE(fl)) goto L_1598AB;
    /* 1598A3: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1598A6: jmp 0x1598ab */
    goto L_1598AB;
L_1598A8: ;
    /* 1598A8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_1598AB: ;
    /* 1598AB: movss dword ptr [edx + 8], xmm0 */
    U32((edx + 0x8u), 0) = xm0.u[0];
    /* 1598B0: movss dword ptr [edx + 0xc], xmm0 */
    U32((edx + 0xCu), 0) = xm0.u[0];
    /* 1598B5: movss dword ptr [edx + 0x10], xmm0 */
    U32((edx + 0x10u), 0) = xm0.u[0];
    /* 1598BA: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1598C2: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 1598CA: movss dword ptr [edx + 0x14], xmm0 */
    U32((edx + 0x14u), 0) = xm0.u[0];
    /* 1598CF: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1598D5: movss dword ptr [edx + 0x18], xmm0 */
    U32((edx + 0x18u), 0) = xm0.u[0];
    /* 1598DA: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
