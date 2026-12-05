/* 0x001CD540 — elevado automáticamente de 121 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — @0x0014663C`; 15/50 roll-off `FUN_001CD180`; Big/Little Pass Scalar */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_001CD540(uint32_t eax)
{
    XB_COV(4164);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_1CD540: ;
    /* 1CD540: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CD548: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1CD54B: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CD553: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1CD557: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 1CD55C: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 1CD561: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD563: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 1CD568: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CD570: movss dword ptr [eax + 0x38], xmm0 */
    U32((eax + 0x38u), 0) = xm0.u[0];
    /* 1CD575: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CD57D: movss dword ptr [eax + 0xc], xmm1 */
    U32((eax + 0xCu), 0) = xm1.u[0];
    /* 1CD582: movss dword ptr [eax + 0x10], xmm1 */
    U32((eax + 0x10u), 0) = xm1.u[0];
    /* 1CD587: movss dword ptr [eax + 0x14], xmm1 */
    U32((eax + 0x14u), 0) = xm1.u[0];
    /* 1CD58C: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 1CD58F: movss dword ptr [eax + 0x1c], xmm2 */
    U32((eax + 0x1Cu), 0) = xm2.u[0];
    /* 1CD594: movss dword ptr [eax + 0x20], xmm2 */
    U32((eax + 0x20u), 0) = xm2.u[0];
    /* 1CD599: movss dword ptr [eax + 0x24], xmm2 */
    U32((eax + 0x24u), 0) = xm2.u[0];
    /* 1CD59E: movss dword ptr [eax + 0x34], xmm1 */
    U32((eax + 0x34u), 0) = xm1.u[0];
    /* 1CD5A3: movss dword ptr [eax + 0x3c], xmm0 */
    U32((eax + 0x3Cu), 0) = xm0.u[0];
    /* 1CD5A8: mov dword ptr [eax + 0x40], 0xffffffff */
    U32((eax + 0x40u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1CD5AF: mov byte ptr [eax + 0x44], cl */
    U8((eax + 0x44u), 0) = (uint8_t)(LO8(ecx));
    /* 1CD5B2: mov byte ptr [eax + 0x45], cl */
    U8((eax + 0x45u), 0) = (uint8_t)(LO8(ecx));
    /* 1CD5B5: mov byte ptr [eax + 0x46], cl */
    U8((eax + 0x46u), 0) = (uint8_t)(LO8(ecx));
    /* 1CD5B8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
