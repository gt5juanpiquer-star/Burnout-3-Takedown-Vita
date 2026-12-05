/* 0x00178B70 — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00178B70(uint32_t eax, uint32_t ecx)
{
    XB_COV(3564);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_178B70: ;
    /* 178B70: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 178B73: mov dword ptr [eax + 0x154], ecx */
    U32((eax + 0x154u), 0) = (uint32_t)(ecx);
    /* 178B79: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 178B7B: mov byte ptr [eax + 0x151], cl */
    U8((eax + 0x151u), 0) = (uint8_t)(LO8(ecx));
    /* 178B81: mov byte ptr [eax + 0x150], cl */
    U8((eax + 0x150u), 0) = (uint8_t)(LO8(ecx));
    /* 178B87: movaps xmmword ptr [eax + 0xe0], xmm0 */
    lf_store_ps((eax + 0xE0u), &xm0);
    /* 178B8E: movaps xmmword ptr [eax + 0xf0], xmm0 */
    lf_store_ps((eax + 0xF0u), &xm0);
    /* 178B95: movaps xmmword ptr [eax + 0xc0], xmm0 */
    lf_store_ps((eax + 0xC0u), &xm0);
    /* 178B9C: movaps xmmword ptr [eax + 0xd0], xmm0 */
    lf_store_ps((eax + 0xD0u), &xm0);
    /* 178BA3: movaps xmmword ptr [eax + 0x110], xmm0 */
    lf_store_ps((eax + 0x110u), &xm0);
    /* 178BAA: movaps xmmword ptr [eax + 0x130], xmm0 */
    lf_store_ps((eax + 0x130u), &xm0);
    /* 178BB1: movaps xmmword ptr [eax + 0x100], xmm0 */
    lf_store_ps((eax + 0x100u), &xm0);
    /* 178BB8: movaps xmmword ptr [eax + 0x120], xmm0 */
    lf_store_ps((eax + 0x120u), &xm0);
    /* 178BBF: movaps xmmword ptr [eax + 0x140], xmm0 */
    lf_store_ps((eax + 0x140u), &xm0);
    /* 178BC6: mov ecx, 6 */
    ecx = 0x6u;
    /* 178BCB: jmp 0x178bd0 */
    goto L_178BD0;
L_178BD0: ;
    /* 178BD0: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 178BD3: movaps xmmword ptr [eax + 0x60], xmm0 */
    lf_store_ps((eax + 0x60u), &xm0);
    /* 178BD7: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 178BDA: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 178BDB: jne 0x178bd0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_178BD0; }
    /* 178BDD: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 178BDF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
