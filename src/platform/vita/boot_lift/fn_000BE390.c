/* 0x000BE390 — elevado automáticamente de 62 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_ScrollFwd [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_000BE390(uint32_t eax)
{
    XB_COV(2536);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_BE390: ;
    /* BE390: mov ecx, dword ptr [eax + 0x238] */
    ecx = U32((eax + 0x238u), 0);
    /* BE396: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BE398: jne 0xbe3cd */
    if (CC_NE(fl)) goto L_BE3CD;
    /* BE39A: mov edx, dword ptr [eax + 0x248] */
    edx = U32((eax + 0x248u), 0);
    /* BE3A0: mov ecx, dword ptr [eax + 0x244] */
    ecx = U32((eax + 0x244u), 0);
    /* BE3A6: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE3A7: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BE3A9: jge 0xbe3cd */
    if (CC_GE(fl)) goto L_BE3CD;
    /* BE3AB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* BE3AE: mov dword ptr [eax + 0x240], ecx */
    U32((eax + 0x240u), 0) = (uint32_t)(ecx);
    /* BE3B4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE3B5: mov dword ptr [eax + 0x238], 2 */
    U32((eax + 0x238u), 0) = (uint32_t)(0x2u);
    /* BE3BF: movss dword ptr [eax + 0x23c], xmm0 */
    U32((eax + 0x23Cu), 0) = xm0.u[0];
    /* BE3C7: mov dword ptr [eax + 0x244], ecx */
    U32((eax + 0x244u), 0) = (uint32_t)(ecx);
L_BE3CD: ;
    /* BE3CD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
