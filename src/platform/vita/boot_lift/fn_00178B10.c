/* 0x00178B10 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_00178B10(uint32_t eax)
{
    XB_COV(3563);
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
L_178B10: ;
    /* 178B10: mov ecx, dword ptr [eax + 0x1fc] */
    ecx = U32((eax + 0x1FCu), 0);
    /* 178B16: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 178B18: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 178B1A: jne 0x178b5f */
    if (CC_NE(fl)) goto L_178B5F;
    /* 178B1C: mov ecx, dword ptr [eax + 0x1f8] */
    ecx = U32((eax + 0x1F8u), 0);
    /* 178B22: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 178B25: je 0x178b2c */
    if (CC_E(fl)) goto L_178B2C;
    /* 178B27: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 178B2A: jne 0x178b5f */
    if (CC_NE(fl)) goto L_178B5F;
L_178B2C: ;
    /* 178B2C: movss xmm0, dword ptr [eax + 0x1ec] */
    xm0.u[0] = U32((eax + 0x1ECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 178B34: comiss xmm0, dword ptr [eax + 0x298] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x298u), 0));
    /* 178B3B: jbe 0x178b5f */
    if (CC_BE(fl)) goto L_178B5F;
    /* 178B3D: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 178B40: mov ecx, dword ptr [ecx + 0x2440] */
    ecx = U32((ecx + 0x2440u), 0);
    /* 178B46: movss xmm0, dword ptr [ecx + 0xbc] */
    xm0.u[0] = U32((ecx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 178B4E: comiss xmm0, dword ptr [0x47a598] */
    lf_comiss(&fl, xm0.f[0], F32(0x0047A598u, 0));
    /* 178B55: jbe 0x178b5f */
    if (CC_BE(fl)) goto L_178B5F;
    /* 178B57: mov byte ptr [eax + 0x212], 1 */
    U8((eax + 0x212u), 0) = (uint8_t)(0x1u);
    /* 178B5E: ret  */
    goto Lret;
L_178B5F: ;
    /* 178B5F: mov byte ptr [eax + 0x212], dl */
    U8((eax + 0x212u), 0) = (uint8_t)(LO8(edx));
    /* 178B65: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
