/* 0x00053900 — elevado automáticamente de 432 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

float fn_00053900(uint32_t eax, uint32_t ecx)
{
    XB_COV(1637);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_53900: ;
    /* 53900: mov edx, 2 */
    edx = 0x2u;
    /* 53905: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 53907: mov dword ptr [eax + 0x170], ecx */
    U32((eax + 0x170u), 0) = (uint32_t)(ecx);
    /* 5390D: jne 0x53a58 */
    if (CC_NE(fl)) goto L_53A58;
    /* 53913: mov cl, byte ptr [0x4d653f] */
    SET_LO8(ecx, U8(0x004D653Fu, 0));
    /* 53919: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 5391B: je 0x539c0 */
    if (CC_E(fl)) goto L_539C0;
    /* 53921: mov dl, byte ptr [0x754bbc] */
    SET_LO8(edx, U8(0x00754BBCu, 0));
    /* 53927: mov ecx, 1 */
    ecx = 0x1u;
    /* 5392C: test cl, dl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(edx), 0xFFu, 0x80u);
    /* 5392E: jne 0x53958 */
    if (CC_NE(fl)) goto L_53958;
    /* 53930: mov edx, dword ptr [0x754bbc] */
    edx = U32(0x00754BBCu, 0);
    /* 53936: movss xmm0, dword ptr [0x54fe48] */
    xm0.u[0] = U32(0x0054FE48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5393E: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 53946: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 53948: mov dword ptr [0x754bbc], edx */
    U32(0x00754BBCu, 0) = (uint32_t)(edx);
    /* 5394E: movss dword ptr [0x754bb8], xmm0 */
    U32(0x00754BB8u, 0) = xm0.u[0];
    /* 53956: jmp 0x53960 */
    goto L_53960;
L_53958: ;
    /* 53958: movss xmm0, dword ptr [0x754bb8] */
    xm0.u[0] = U32(0x00754BB8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_53960: ;
    /* 53960: movss xmm1, dword ptr [0x3a7d24] */
    xm1.u[0] = U32(0x003A7D24u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 53968: movss xmm2, dword ptr [0x3892c8] */
    xm2.u[0] = U32(0x003892C8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 53970: movss dword ptr [eax + 0x48], xmm1 */
    U32((eax + 0x48u), 0) = xm1.u[0];
    /* 53975: movss dword ptr [eax + 0x4c], xmm2 */
    U32((eax + 0x4Cu), 0) = xm2.u[0];
    /* 5397A: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 5397D: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 53981: movss dword ptr [eax + 0x50], xmm3 */
    U32((eax + 0x50u), 0) = xm3.u[0];
    /* 53986: movss xmm3, dword ptr [0x54fe54] */
    xm3.u[0] = U32(0x0054FE54u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5398E: movss dword ptr [eax + 0x54], xmm3 */
    U32((eax + 0x54u), 0) = xm3.u[0];
    /* 53993: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 53997: movss dword ptr [eax + 0xb8], xmm0 */
    U32((eax + 0xB8u), 0) = xm0.u[0];
    /* 5399F: movss xmm0, dword ptr [0x54fe58] */
    xm0.u[0] = U32(0x0054FE58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 539A7: movss dword ptr [eax + 0xbc], xmm2 */
    U32((eax + 0xBCu), 0) = xm2.u[0];
    /* 539AF: movss dword ptr [eax + 0xc4], xmm3 */
    U32((eax + 0xC4u), 0) = xm3.u[0];
    /* 539B7: movss dword ptr [eax + 0xc0], xmm0 */
    U32((eax + 0xC0u), 0) = xm0.u[0];
    /* 539BF: ret  */
    goto Lret;
L_539C0: ;
    /* 539C0: test byte ptr [0x754bbc], dl */
    (void)lf_logic(&fl, U8(0x00754BBCu, 0) & LO8(edx), 0xFFu, 0x80u);
    /* 539C6: jne 0x539f0 */
    if (CC_NE(fl)) goto L_539F0;
    /* 539C8: mov ecx, dword ptr [0x754bbc] */
    ecx = U32(0x00754BBCu, 0);
    /* 539CE: movss xmm0, dword ptr [0x54fcb0] */
    xm0.u[0] = U32(0x0054FCB0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 539D6: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 539DE: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 539E0: mov dword ptr [0x754bbc], ecx */
    U32(0x00754BBCu, 0) = (uint32_t)(ecx);
    /* 539E6: movss dword ptr [0x754bb4], xmm0 */
    U32(0x00754BB4u, 0) = xm0.u[0];
    /* 539EE: jmp 0x539f8 */
    goto L_539F8;
L_539F0: ;
    /* 539F0: movss xmm0, dword ptr [0x754bb4] */
    xm0.u[0] = U32(0x00754BB4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_539F8: ;
    /* 539F8: movss xmm1, dword ptr [0x3892c8] */
    xm1.u[0] = U32(0x003892C8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 53A00: movss xmm2, dword ptr [0x3a7d24] */
    xm2.u[0] = U32(0x003A7D24u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 53A08: movss xmm3, dword ptr [0x54fe58] */
    xm3.u[0] = U32(0x0054FE58u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 53A10: movss dword ptr [eax + 0x48], xmm2 */
    U32((eax + 0x48u), 0) = xm2.u[0];
    /* 53A15: movss dword ptr [eax + 0x4c], xmm1 */
    U32((eax + 0x4Cu), 0) = xm1.u[0];
    /* 53A1A: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 53A1D: movss dword ptr [eax + 0x50], xmm3 */
    U32((eax + 0x50u), 0) = xm3.u[0];
    /* 53A22: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* 53A26: movss dword ptr [eax + 0x54], xmm4 */
    U32((eax + 0x54u), 0) = xm4.u[0];
    /* 53A2B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 53A2F: movss dword ptr [eax + 0xbc], xmm0 */
    U32((eax + 0xBCu), 0) = xm0.u[0];
    /* 53A37: movss xmm0, dword ptr [0x54fe54] */
    xm0.u[0] = U32(0x0054FE54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 53A3F: movss dword ptr [eax + 0xb8], xmm2 */
    U32((eax + 0xB8u), 0) = xm2.u[0];
    /* 53A47: movss dword ptr [eax + 0xc0], xmm3 */
    U32((eax + 0xC0u), 0) = xm3.u[0];
    /* 53A4F: movss dword ptr [eax + 0xc4], xmm0 */
    U32((eax + 0xC4u), 0) = xm0.u[0];
    /* 53A57: ret  */
    goto Lret;
L_53A58: ;
    /* 53A58: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 53A60: movss dword ptr [eax + 0x48], xmm0 */
    U32((eax + 0x48u), 0) = xm0.u[0];
    /* 53A65: movss xmm0, dword ptr [0x3892c8] */
    xm0.u[0] = U32(0x003892C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 53A6D: movss dword ptr [eax + 0x4c], xmm0 */
    U32((eax + 0x4Cu), 0) = xm0.u[0];
    /* 53A72: movss xmm0, dword ptr [0x54fe58] */
    xm0.u[0] = U32(0x0054FE58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 53A7A: movss dword ptr [eax + 0x50], xmm0 */
    U32((eax + 0x50u), 0) = xm0.u[0];
    /* 53A7F: movss xmm0, dword ptr [0x54fe54] */
    xm0.u[0] = U32(0x0054FE54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 53A87: movss dword ptr [eax + 0x54], xmm0 */
    U32((eax + 0x54u), 0) = xm0.u[0];
    /* 53A8C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 53A8F: movss dword ptr [eax + 0xb8], xmm0 */
    U32((eax + 0xB8u), 0) = xm0.u[0];
    /* 53A97: movss dword ptr [eax + 0xbc], xmm0 */
    U32((eax + 0xBCu), 0) = xm0.u[0];
    /* 53A9F: movss dword ptr [eax + 0xc4], xmm0 */
    U32((eax + 0xC4u), 0) = xm0.u[0];
    /* 53AA7: movss dword ptr [eax + 0xc0], xmm0 */
    U32((eax + 0xC0u), 0) = xm0.u[0];
    /* 53AAF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
