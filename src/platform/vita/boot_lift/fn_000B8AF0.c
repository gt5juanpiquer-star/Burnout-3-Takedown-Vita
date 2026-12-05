/* 0x000B8AF0 — elevado automáticamente de 386 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B8E60(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B8AF0(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(2495);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
L_B8AF0: ;
    /* B8AF0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8AF1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B8AF4: mov dword ptr [eax + 0x7c], ecx */
    U32((eax + 0x7Cu), 0) = (uint32_t)(ecx);
    /* B8AF7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B8AF9: mov byte ptr [eax + 0xa], 1 */
    U8((eax + 0xAu), 0) = (uint8_t)(0x1u);
    /* B8AFD: mov byte ptr [eax + 0xb], 0 */
    U8((eax + 0xBu), 0) = (uint8_t)(0x0u);
    /* B8B01: movss dword ptr [eax + 0x70], xmm0 */
    U32((eax + 0x70u), 0) = xm0.u[0];
    /* B8B06: mov dword ptr [eax + 0x78], edx */
    U32((eax + 0x78u), 0) = (uint32_t)(edx);
    /* B8B09: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* B8B0C: mov byte ptr [eax + 0x24], cl */
    U8((eax + 0x24u), 0) = (uint8_t)(LO8(ecx));
    /* B8B0F: cmp dword ptr [eax + 0x7c], 7 */
    (void)lf_sub(&fl, U32((eax + 0x7Cu), 0), 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* B8B13: jne 0xb8ba1 */
    if (CC_NE(fl)) goto L_B8BA1;
    /* B8B19: movss xmm0, dword ptr [0x41956c] */
    xm0.u[0] = U32(0x0041956Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8B21: movss dword ptr [eax + 0x48], xmm0 */
    U32((eax + 0x48u), 0) = xm0.u[0];
    /* B8B26: movss xmm0, dword ptr [0x3a3110] */
    xm0.u[0] = U32(0x003A3110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8B2E: movss dword ptr [eax + 0x5c], xmm0 */
    U32((eax + 0x5Cu), 0) = xm0.u[0];
    /* B8B33: movss xmm0, dword ptr [0x419570] */
    xm0.u[0] = U32(0x00419570u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8B3B: movss dword ptr [eax + 0x4c], xmm0 */
    U32((eax + 0x4Cu), 0) = xm0.u[0];
    /* B8B40: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8B48: movss dword ptr [eax + 0x60], xmm0 */
    U32((eax + 0x60u), 0) = xm0.u[0];
    /* B8B4D: movss xmm1, dword ptr [0x419574] */
    xm1.u[0] = U32(0x00419574u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B8B55: movss dword ptr [eax + 0x64], xmm0 */
    U32((eax + 0x64u), 0) = xm0.u[0];
    /* B8B5A: movss dword ptr [eax + 0x50], xmm1 */
    U32((eax + 0x50u), 0) = xm1.u[0];
    /* B8B5F: movss xmm0, dword ptr [0x419578] */
    xm0.u[0] = U32(0x00419578u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8B67: movss dword ptr [eax + 0x54], xmm0 */
    U32((eax + 0x54u), 0) = xm0.u[0];
    /* B8B6C: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8B74: movss dword ptr [eax + 0x68], xmm0 */
    U32((eax + 0x68u), 0) = xm0.u[0];
    /* B8B79: movss xmm1, dword ptr [0x41957c] */
    xm1.u[0] = U32(0x0041957Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B8B81: movss dword ptr [eax + 0x6c], xmm0 */
    U32((eax + 0x6Cu), 0) = xm0.u[0];
    /* B8B86: movss xmm0, dword ptr [0x57005c] */
    xm0.u[0] = U32(0x0057005Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8B8E: movss dword ptr [eax + 0x58], xmm1 */
    U32((eax + 0x58u), 0) = xm1.u[0];
    /* B8B93: movss dword ptr [eax + 0x74], xmm0 */
    U32((eax + 0x74u), 0) = xm0.u[0];
    /* B8B98: call 0xb8e60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000B8E60)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* B8B9D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B8B9F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B8BA0: ret  */
    goto Lret;
L_B8BA1: ;
    /* B8BA1: movss xmm0, dword ptr [0x419558] */
    xm0.u[0] = U32(0x00419558u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8BA9: movss dword ptr [eax + 0x48], xmm0 */
    U32((eax + 0x48u), 0) = xm0.u[0];
    /* B8BAE: movss xmm0, dword ptr [0x3a3110] */
    xm0.u[0] = U32(0x003A3110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8BB6: movss dword ptr [eax + 0x5c], xmm0 */
    U32((eax + 0x5Cu), 0) = xm0.u[0];
    /* B8BBB: movss xmm0, dword ptr [0x41955c] */
    xm0.u[0] = U32(0x0041955Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8BC3: movss dword ptr [eax + 0x4c], xmm0 */
    U32((eax + 0x4Cu), 0) = xm0.u[0];
    /* B8BC8: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8BD0: movss dword ptr [eax + 0x60], xmm0 */
    U32((eax + 0x60u), 0) = xm0.u[0];
    /* B8BD5: movss xmm1, dword ptr [0x419560] */
    xm1.u[0] = U32(0x00419560u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B8BDD: movss dword ptr [eax + 0x64], xmm0 */
    U32((eax + 0x64u), 0) = xm0.u[0];
    /* B8BE2: movss dword ptr [eax + 0x50], xmm1 */
    U32((eax + 0x50u), 0) = xm1.u[0];
    /* B8BE7: movss xmm0, dword ptr [0x419564] */
    xm0.u[0] = U32(0x00419564u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8BEF: movss dword ptr [eax + 0x54], xmm0 */
    U32((eax + 0x54u), 0) = xm0.u[0];
    /* B8BF4: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8BFC: movss dword ptr [eax + 0x68], xmm0 */
    U32((eax + 0x68u), 0) = xm0.u[0];
    /* B8C01: movss xmm1, dword ptr [0x419568] */
    xm1.u[0] = U32(0x00419568u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B8C09: movss dword ptr [eax + 0x6c], xmm0 */
    U32((eax + 0x6Cu), 0) = xm0.u[0];
    /* B8C0E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8C16: movss dword ptr [eax + 0x58], xmm1 */
    U32((eax + 0x58u), 0) = xm1.u[0];
    /* B8C1B: mov ecx, dword ptr [eax + 0x7c] */
    ecx = U32((eax + 0x7Cu), 0);
    /* B8C1E: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B8C21: movss dword ptr [eax + 0x74], xmm0 */
    U32((eax + 0x74u), 0) = xm0.u[0];
    /* B8C26: je 0xb8c37 */
    if (CC_E(fl)) goto L_B8C37;
    /* B8C28: cmp ecx, 0xb */
    (void)lf_sub(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* B8C2B: je 0xb8c37 */
    if (CC_E(fl)) goto L_B8C37;
    /* B8C2D: cmp ecx, 0xa */
    (void)lf_sub(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B8C30: je 0xb8c37 */
    if (CC_E(fl)) goto L_B8C37;
    /* B8C32: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* B8C35: jne 0xb8c69 */
    if (CC_NE(fl)) goto L_B8C69;
L_B8C37: ;
    /* B8C37: movss xmm0, dword ptr [0x3b1a50] */
    xm0.u[0] = U32(0x003B1A50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8C3F: movss xmm1, dword ptr [eax + 0x48] */
    xm1.u[0] = U32((eax + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B8C44: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* B8C48: movss dword ptr [eax + 0x48], xmm1 */
    U32((eax + 0x48u), 0) = xm1.u[0];
    /* B8C4D: movss xmm1, dword ptr [eax + 0x4c] */
    xm1.u[0] = U32((eax + 0x4Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B8C52: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* B8C56: movss dword ptr [eax + 0x4c], xmm1 */
    U32((eax + 0x4Cu), 0) = xm1.u[0];
    /* B8C5B: movss xmm1, dword ptr [eax + 0x50] */
    xm1.u[0] = U32((eax + 0x50u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B8C60: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* B8C64: movss dword ptr [eax + 0x50], xmm1 */
    U32((eax + 0x50u), 0) = xm1.u[0];
L_B8C69: ;
    /* B8C69: call 0xb8e60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000B8E60)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* B8C6E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B8C70: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B8C71: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
