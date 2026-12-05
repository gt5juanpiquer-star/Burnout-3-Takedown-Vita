/* 0x00122900 — elevado automáticamente de 514 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

void fn_00122900_elev(uint32_t esi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_122900: ;
    /* 122900: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122901: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 122903: mov byte ptr [esi + 0x215], bl */
    U8((esi + 0x215u), 0) = (uint8_t)(LO8(ebx));
    /* 122909: mov dword ptr [esi + 0x204], ebx */
    U32((esi + 0x204u), 0) = (uint32_t)(ebx);
    /* 12290F: mov dword ptr [esi + 0x200], 0x5a3e50 */
    U32((esi + 0x200u), 0) = (uint32_t)(0x5A3E50u);
    /* 122919: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 12291A: mov dword ptr [0x5a3e50], ebx */
    U32(0x005A3E50u, 0) = (uint32_t)(ebx);
    /* 122920: mov dword ptr [0x5a3e54], 0x5a3e60 */
    U32(0x005A3E54u, 0) = (uint32_t)(0x5A3E60u);
    /* 12292A: mov dword ptr [0x5a3e58], 0x5a5660 */
    U32(0x005A3E58u, 0) = (uint32_t)(0x5A5660u);
    /* 122934: call 0x109640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00109640)(U32(esp, 0));
    esp += 4;
    /* 122939: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122941: movss dword ptr [esi + 0x88c], xmm0 */
    U32((esi + 0x88Cu), 0) = xm0.u[0];
    /* 122949: movss dword ptr [esi + 0x890], xmm0 */
    U32((esi + 0x890u), 0) = xm0.u[0];
    /* 122951: movss xmm1, dword ptr [0x3b1b74] */
    xm1.u[0] = U32(0x003B1B74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 122959: movss dword ptr [esi + 0x870], xmm1 */
    U32((esi + 0x870u), 0) = xm1.u[0];
    /* 122961: mov dword ptr [esi + 0xcc8], ebx */
    U32((esi + 0xCC8u), 0) = (uint32_t)(ebx);
    /* 122967: movss dword ptr [esi + 0x94c], xmm0 */
    U32((esi + 0x94Cu), 0) = xm0.u[0];
    /* 12296F: movss dword ptr [esi + 0x950], xmm0 */
    U32((esi + 0x950u), 0) = xm0.u[0];
    /* 122977: movss dword ptr [esi + 0x930], xmm1 */
    U32((esi + 0x930u), 0) = xm1.u[0];
    /* 12297F: mov dword ptr [esi + 0xccc], ebx */
    U32((esi + 0xCCCu), 0) = (uint32_t)(ebx);
    /* 122985: movss dword ptr [esi + 0xa0c], xmm0 */
    U32((esi + 0xA0Cu), 0) = xm0.u[0];
    /* 12298D: movss dword ptr [esi + 0xa10], xmm0 */
    U32((esi + 0xA10u), 0) = xm0.u[0];
    /* 122995: movss dword ptr [esi + 0x9f0], xmm1 */
    U32((esi + 0x9F0u), 0) = xm1.u[0];
    /* 12299D: mov dword ptr [esi + 0xcd0], ebx */
    U32((esi + 0xCD0u), 0) = (uint32_t)(ebx);
    /* 1229A3: movss dword ptr [esi + 0xacc], xmm0 */
    U32((esi + 0xACCu), 0) = xm0.u[0];
    /* 1229AB: movss dword ptr [esi + 0xad0], xmm0 */
    U32((esi + 0xAD0u), 0) = xm0.u[0];
    /* 1229B3: movss dword ptr [esi + 0xab0], xmm1 */
    U32((esi + 0xAB0u), 0) = xm1.u[0];
    /* 1229BB: mov dword ptr [esi + 0xcd4], ebx */
    U32((esi + 0xCD4u), 0) = (uint32_t)(ebx);
    /* 1229C1: movss dword ptr [esi + 0xb8c], xmm0 */
    U32((esi + 0xB8Cu), 0) = xm0.u[0];
    /* 1229C9: movss dword ptr [esi + 0xb90], xmm0 */
    U32((esi + 0xB90u), 0) = xm0.u[0];
    /* 1229D1: movss dword ptr [esi + 0xb70], xmm1 */
    U32((esi + 0xB70u), 0) = xm1.u[0];
    /* 1229D9: mov dword ptr [esi + 0xcd8], ebx */
    U32((esi + 0xCD8u), 0) = (uint32_t)(ebx);
    /* 1229DF: movss dword ptr [esi + 0xc4c], xmm0 */
    U32((esi + 0xC4Cu), 0) = xm0.u[0];
    /* 1229E7: movss dword ptr [esi + 0xc50], xmm0 */
    U32((esi + 0xC50u), 0) = xm0.u[0];
    /* 1229EF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1229F2: movss xmm2, dword ptr [0x3b1b0c] */
    xm2.u[0] = U32(0x003B1B0Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1229FA: movss xmm3, dword ptr [0x3a37c8] */
    xm3.u[0] = U32(0x003A37C8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 122A02: movss dword ptr [esi + 0xc30], xmm1 */
    U32((esi + 0xC30u), 0) = xm1.u[0];
    /* 122A0A: movss xmm1, dword ptr [0x3a6d74] */
    xm1.u[0] = U32(0x003A6D74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 122A12: mov dword ptr [esi + 0xcdc], ebx */
    U32((esi + 0xCDCu), 0) = (uint32_t)(ebx);
    /* 122A18: mov byte ptr [esi + 0x1169], bl */
    U8((esi + 0x1169u), 0) = (uint8_t)(LO8(ebx));
    /* 122A1E: mov byte ptr [esi + 0x116a], bl */
    U8((esi + 0x116Au), 0) = (uint8_t)(LO8(ebx));
    /* 122A24: movss dword ptr [esi + 0xca0], xmm0 */
    U32((esi + 0xCA0u), 0) = xm0.u[0];
    /* 122A2C: movss dword ptr [esi + 0xcb0], xmm0 */
    U32((esi + 0xCB0u), 0) = xm0.u[0];
    /* 122A34: movss dword ptr [esi + 0x1164], xmm0 */
    U32((esi + 0x1164u), 0) = xm0.u[0];
    /* 122A3C: mov byte ptr [esi + 0x1168], bl */
    U8((esi + 0x1168u), 0) = (uint8_t)(LO8(ebx));
    /* 122A42: movss dword ptr [esi + 0xcac], xmm1 */
    U32((esi + 0xCACu), 0) = xm1.u[0];
    /* 122A4A: movss dword ptr [esi + 0xca8], xmm2 */
    U32((esi + 0xCA8u), 0) = xm2.u[0];
    /* 122A52: movss dword ptr [esi + 0xca4], xmm3 */
    U32((esi + 0xCA4u), 0) = xm3.u[0];
    /* 122A5A: movss dword ptr [esi + 0xcbc], xmm1 */
    U32((esi + 0xCBCu), 0) = xm1.u[0];
    /* 122A62: movss dword ptr [esi + 0xcb8], xmm2 */
    U32((esi + 0xCB8u), 0) = xm2.u[0];
    /* 122A6A: movss dword ptr [esi + 0xcb4], xmm3 */
    U32((esi + 0xCB4u), 0) = xm3.u[0];
    /* 122A72: mov byte ptr [esi + 0x1352], 1 */
    U8((esi + 0x1352u), 0) = (uint8_t)(0x1u);
    /* 122A79: mov byte ptr [esi + 0x1160], bl */
    U8((esi + 0x1160u), 0) = (uint8_t)(LO8(ebx));
    /* 122A7F: mov byte ptr [esi + 0x238], bl */
    U8((esi + 0x238u), 0) = (uint8_t)(LO8(ebx));
    /* 122A85: mov byte ptr [esi + 0x239], bl */
    U8((esi + 0x239u), 0) = (uint8_t)(LO8(ebx));
    /* 122A8B: mov byte ptr [esi + 0x23a], bl */
    U8((esi + 0x23Au), 0) = (uint8_t)(LO8(ebx));
    /* 122A91: mov byte ptr [esi + 0x20c], 2 */
    U8((esi + 0x20Cu), 0) = (uint8_t)(0x2u);
    /* 122A98: lea eax, [esi + 0x220] */
    eax = (esi + 0x220u);
    /* 122A9E: mov dword ptr [esi + 0x208], eax */
    U32((esi + 0x208u), 0) = (uint32_t)(eax);
    /* 122AA4: movaps xmm0, xmmword ptr [0x4a3bf0] */
    lf_load_ps(&xm0, 0x004A3BF0u);
    /* 122AAB: movaps xmmword ptr [esi + 0x1e0], xmm0 */
    lf_store_ps((esi + 0x1E0u), &xm0);
    /* 122AB2: movaps xmm0, xmmword ptr [0x4a3bf0] */
    lf_load_ps(&xm0, 0x004A3BF0u);
    /* 122AB9: movaps xmmword ptr [esi + 0x1d0], xmm0 */
    lf_store_ps((esi + 0x1D0u), &xm0);
    /* 122AC0: movss xmm0, dword ptr [0x4a3bf0] */
    xm0.u[0] = U32(0x004A3BF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122AC8: movss dword ptr [esi + 0x1c0], xmm0 */
    U32((esi + 0x1C0u), 0) = xm0.u[0];
    /* 122AD0: movss xmm0, dword ptr [0x4a3bf4] */
    xm0.u[0] = U32(0x004A3BF4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122AD8: movss dword ptr [esi + 0x1c4], xmm0 */
    U32((esi + 0x1C4u), 0) = xm0.u[0];
    /* 122AE0: movss xmm0, dword ptr [0x4a3bf8] */
    xm0.u[0] = U32(0x004A3BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122AE8: movss dword ptr [esi + 0x1c8], xmm0 */
    U32((esi + 0x1C8u), 0) = xm0.u[0];
    /* 122AF0: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122AF8: movss dword ptr [esi + 0x1cc], xmm0 */
    U32((esi + 0x1CCu), 0) = xm0.u[0];
    /* 122B00: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 122B01: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00122900_nat(uint32_t o);
void fn_00122900(uint32_t o) { if (xk_elev_cal(0x00122900U)) { fn_00122900_elev((uint32_t)o); return; } fn_00122900_nat(o); }
