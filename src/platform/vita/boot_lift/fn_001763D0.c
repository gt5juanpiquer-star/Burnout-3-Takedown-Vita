/* 0x001763D0 — elevado automáticamente de 185 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001763D0(uint32_t eax)
{
    XB_COV(3545);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1763D0: ;
    /* 1763D0: mov dx, word ptr [eax + 0x1d8] */
    SET_LO16(edx, U16((eax + 0x1D8u), 0));
    /* 1763D7: mov ecx, 2 */
    ecx = 0x2u;
    /* 1763DC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1763DF: mov dword ptr [eax + 0x1f8], ecx */
    U32((eax + 0x1F8u), 0) = (uint32_t)(ecx);
    /* 1763E5: mov dword ptr [eax + 0x1fc], ecx */
    U32((eax + 0x1FCu), 0) = (uint32_t)(ecx);
    /* 1763EB: mov ecx, 0xffff */
    ecx = 0xFFFFu;
    /* 1763F0: mov word ptr [eax + 0x218], dx */
    U16((eax + 0x218u), 0) = (uint16_t)(LO16(edx));
    /* 1763F7: mov word ptr [eax + 0x210], dx */
    U16((eax + 0x210u), 0) = (uint16_t)(LO16(edx));
    /* 1763FE: mov edx, 0x10 */
    edx = 0x10u;
    /* 176403: mov dword ptr [eax + 0x1f4], 5 */
    U32((eax + 0x1F4u), 0) = (uint32_t)(0x5u);
    /* 17640D: mov byte ptr [eax + 0x1f3], 0 */
    U8((eax + 0x1F3u), 0) = (uint8_t)(0x0u);
    /* 176414: mov word ptr [eax + 0x214], cx */
    U16((eax + 0x214u), 0) = (uint16_t)(LO16(ecx));
    /* 17641B: mov word ptr [eax + 0x216], cx */
    U16((eax + 0x216u), 0) = (uint16_t)(LO16(ecx));
    /* 176422: mov word ptr [eax + 0x2a4], cx */
    U16((eax + 0x2A4u), 0) = (uint16_t)(LO16(ecx));
    /* 176429: mov word ptr [eax + 0x2a6], cx */
    U16((eax + 0x2A6u), 0) = (uint16_t)(LO16(ecx));
    /* 176430: movaps xmmword ptr [eax + 0x220], xmm0 */
    lf_store_ps((eax + 0x220u), &xm0);
    /* 176437: movaps xmmword ptr [eax + 0x230], xmm0 */
    lf_store_ps((eax + 0x230u), &xm0);
    /* 17643E: movaps xmmword ptr [eax + 0x240], xmm0 */
    lf_store_ps((eax + 0x240u), &xm0);
    /* 176445: mov byte ptr [eax + 0x260], 0xff */
    U8((eax + 0x260u), 0) = (uint8_t)(0xFFu);
    /* 17644C: mov word ptr [eax + 0x264], cx */
    U16((eax + 0x264u), 0) = (uint16_t)(LO16(ecx));
    /* 176453: mov dword ptr [eax + 0x26c], edx */
    U32((eax + 0x26Cu), 0) = (uint32_t)(edx);
    /* 176459: mov byte ptr [eax + 0x261], 0xff */
    U8((eax + 0x261u), 0) = (uint8_t)(0xFFu);
    /* 176460: mov word ptr [eax + 0x266], cx */
    U16((eax + 0x266u), 0) = (uint16_t)(LO16(ecx));
    /* 176467: mov dword ptr [eax + 0x270], edx */
    U32((eax + 0x270u), 0) = (uint32_t)(edx);
    /* 17646D: mov byte ptr [eax + 0x262], 0xff */
    U8((eax + 0x262u), 0) = (uint8_t)(0xFFu);
    /* 176474: mov word ptr [eax + 0x268], cx */
    U16((eax + 0x268u), 0) = (uint16_t)(LO16(ecx));
    /* 17647B: mov dword ptr [eax + 0x274], edx */
    U32((eax + 0x274u), 0) = (uint32_t)(edx);
    /* 176481: movaps xmmword ptr [eax + 0x250], xmm0 */
    lf_store_ps((eax + 0x250u), &xm0);
    /* 176488: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
