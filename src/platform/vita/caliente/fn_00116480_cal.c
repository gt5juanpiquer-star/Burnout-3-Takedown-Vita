/* 0x00116480 — elevado automáticamente de 137 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00116480_elev(uint32_t eax)
{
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
    U32(esp, 0) = 0;
L_116480: ;
    /* 116480: movss xmm0, dword ptr [0x3b1c30] */
    xm0.u[0] = U32(0x003B1C30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116488: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11648A: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* 11648F: movss xmm0, dword ptr [0x3b1b10] */
    xm0.u[0] = U32(0x003B1B10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116497: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 116499: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* 11649E: movss xmm0, dword ptr [0x3b1c2c] */
    xm0.u[0] = U32(0x003B1C2Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1164A6: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 1164A8: mov byte ptr [eax + 7], cl */
    U8((eax + 0x7u), 0) = (uint8_t)(LO8(ecx));
    /* 1164AB: mov byte ptr [eax + 8], cl */
    U8((eax + 0x8u), 0) = (uint8_t)(LO8(ecx));
    /* 1164AE: mov byte ptr [eax + 9], cl */
    U8((eax + 0x9u), 0) = (uint8_t)(LO8(ecx));
    /* 1164B1: mov byte ptr [eax + 0xb], cl */
    U8((eax + 0xBu), 0) = (uint8_t)(LO8(ecx));
    /* 1164B4: mov byte ptr [eax + 6], cl */
    U8((eax + 0x6u), 0) = (uint8_t)(LO8(ecx));
    /* 1164B7: mov byte ptr [eax + 0xa], cl */
    U8((eax + 0xAu), 0) = (uint8_t)(LO8(ecx));
    /* 1164BA: mov byte ptr [eax + 0xc], cl */
    U8((eax + 0xCu), 0) = (uint8_t)(LO8(ecx));
    /* 1164BD: mov byte ptr [eax + 0xd], cl */
    U8((eax + 0xDu), 0) = (uint8_t)(LO8(ecx));
    /* 1164C0: mov byte ptr [eax + 0xe], cl */
    U8((eax + 0xEu), 0) = (uint8_t)(LO8(ecx));
    /* 1164C3: mov byte ptr [eax + 0xf], cl */
    U8((eax + 0xFu), 0) = (uint8_t)(LO8(ecx));
    /* 1164C6: mov byte ptr [eax + 0x10], cl */
    U8((eax + 0x10u), 0) = (uint8_t)(LO8(ecx));
    /* 1164C9: mov byte ptr [eax + 0x11], cl */
    U8((eax + 0x11u), 0) = (uint8_t)(LO8(ecx));
    /* 1164CC: mov byte ptr [eax + 0x12], dl */
    U8((eax + 0x12u), 0) = (uint8_t)(LO8(edx));
    /* 1164CF: mov byte ptr [eax + 0x13], dl */
    U8((eax + 0x13u), 0) = (uint8_t)(LO8(edx));
    /* 1164D2: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 1164D5: mov dword ptr [eax + 0x1b40], ecx */
    U32((eax + 0x1B40u), 0) = (uint32_t)(ecx);
    /* 1164DB: mov dword ptr [eax + 0x1ed0], ecx */
    U32((eax + 0x1ED0u), 0) = (uint32_t)(ecx);
    /* 1164E1: mov byte ptr [eax + 1], cl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(ecx));
    /* 1164E4: mov byte ptr [eax + 2], cl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(ecx));
    /* 1164E7: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 1164EA: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 1164ED: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 1164F0: mov dword ptr [eax + 0x2c], 0x96 */
    U32((eax + 0x2Cu), 0) = (uint32_t)(0x96u);
    /* 1164F7: mov byte ptr [eax + 3], cl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(ecx));
    /* 1164FA: mov byte ptr [eax + 4], cl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ecx));
    /* 1164FD: mov byte ptr [eax + 5], cl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 116500: movss dword ptr [0x5a834c], xmm0 */
    U32(0x005A834Cu, 0) = xm0.u[0];
    /* 116508: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00116480_nat(uint32_t o);
void fn_00116480(uint32_t o) { if (xk_elev_cal(0x00116480U)) { fn_00116480_elev((uint32_t)o); return; } fn_00116480_nat(o); }
