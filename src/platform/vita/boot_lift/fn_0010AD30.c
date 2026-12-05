/* 0x0010AD30 — elevado automáticamente de 105 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0010A960`. `[S]` read in full, not ported. || | 42 | The reset itself | teleport to the nearest route point | `FUN_001714F0`: set node `+0x18D0` (wrapped by `DAT_0073A188`), re-walk the section links, **zero the physics accumulators `v */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0010AD30(uint32_t eax)
{
    XB_COV(3035);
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
L_10AD30: ;
    /* 10AD30: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 10AD33: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10AD36: movaps xmmword ptr [eax + 0xd0], xmm0 */
    lf_store_ps((eax + 0xD0u), &xm0);
    /* 10AD3D: movaps xmmword ptr [eax + 0xe0], xmm0 */
    lf_store_ps((eax + 0xE0u), &xm0);
    /* 10AD44: movss dword ptr [eax + 0xb0], xmm1 */
    U32((eax + 0xB0u), 0) = xm1.u[0];
    /* 10AD4C: movss dword ptr [eax + 0xb4], xmm1 */
    U32((eax + 0xB4u), 0) = xm1.u[0];
    /* 10AD54: movss dword ptr [eax + 0xb8], xmm1 */
    U32((eax + 0xB8u), 0) = xm1.u[0];
    /* 10AD5C: movss dword ptr [eax + 0xbc], xmm1 */
    U32((eax + 0xBCu), 0) = xm1.u[0];
    /* 10AD64: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 10AD6A: movaps xmm1, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm1, (ecx + 0x20u));
    /* 10AD6E: movaps xmmword ptr [eax + 0xc0], xmm1 */
    lf_store_ps((eax + 0xC0u), &xm1);
    /* 10AD75: movaps xmmword ptr [eax + 0xf0], xmm0 */
    lf_store_ps((eax + 0xF0u), &xm0);
    /* 10AD7C: movaps xmmword ptr [eax + 0x100], xmm0 */
    lf_store_ps((eax + 0x100u), &xm0);
    /* 10AD83: movaps xmmword ptr [eax + 0x110], xmm0 */
    lf_store_ps((eax + 0x110u), &xm0);
    /* 10AD8A: movaps xmmword ptr [eax + 0x120], xmm0 */
    lf_store_ps((eax + 0x120u), &xm0);
    /* 10AD91: movaps xmmword ptr [eax + 0x130], xmm0 */
    lf_store_ps((eax + 0x130u), &xm0);
    /* 10AD98: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
