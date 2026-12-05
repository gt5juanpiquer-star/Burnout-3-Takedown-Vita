/* 0x000BE3D0 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_ScrollBack [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000BE3D0(uint32_t eax)
{
    XB_COV(2537);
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
L_BE3D0: ;
    /* BE3D0: mov ecx, dword ptr [eax + 0x238] */
    ecx = U32((eax + 0x238u), 0);
    /* BE3D6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BE3D8: jne 0xbe406 */
    if (CC_NE(fl)) goto L_BE406;
    /* BE3DA: mov ecx, dword ptr [eax + 0x244] */
    ecx = U32((eax + 0x244u), 0);
    /* BE3E0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BE3E2: jle 0xbe406 */
    if (CC_LE(fl)) goto L_BE406;
    /* BE3E4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* BE3E7: mov dword ptr [eax + 0x240], ecx */
    U32((eax + 0x240u), 0) = (uint32_t)(ecx);
    /* BE3ED: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE3EE: mov dword ptr [eax + 0x238], 1 */
    U32((eax + 0x238u), 0) = (uint32_t)(0x1u);
    /* BE3F8: movss dword ptr [eax + 0x23c], xmm0 */
    U32((eax + 0x23Cu), 0) = xm0.u[0];
    /* BE400: mov dword ptr [eax + 0x244], ecx */
    U32((eax + 0x244u), 0) = (uint32_t)(ecx);
L_BE406: ;
    /* BE406: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
