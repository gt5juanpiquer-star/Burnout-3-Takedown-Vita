/* 0x001F5260 — elevado automáticamente de 337 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001F5260(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4893);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1F5260: ;
    /* 1F5260: mov dl, byte ptr [esp + 0x10] */
    SET_LO8(edx, P_U8((esp + 0x10u), 0));
    /* 1F5264: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F5265: mov esi, dword ptr [0x75d9f8] */
    esi = U32(0x0075D9F8u, 0);
    /* 1F526B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F526D: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F526F: mov dword ptr [0x41b7bc], esi */
    U32(0x0041B7BCu, 0) = (uint32_t)(esi);
    /* 1F5275: je 0x1f52cf */
    if (CC_E(fl)) goto L_1F52CF;
    /* 1F5277: test dl, 0x20 */
    (void)lf_logic(&fl, LO8(edx) & 0x20u, 0xFFu, 0x80u);
    /* 1F527A: je 0x1f52cf */
    if (CC_E(fl)) goto L_1F52CF;
    /* 1F527C: test dl, 0x40 */
    (void)lf_logic(&fl, LO8(edx) & 0x40u, 0xFFu, 0x80u);
    /* 1F527F: mov ecx, 1 */
    ecx = 0x1u;
    /* 1F5284: mov dword ptr [0x41b7b0], ecx */
    U32(0x0041B7B0u, 0) = (uint32_t)(ecx);
    /* 1F528A: je 0x1f52a6 */
    if (CC_E(fl)) goto L_1F52A6;
    /* 1F528C: test dl, 8 */
    (void)lf_logic(&fl, LO8(edx) & 0x8u, 0xFFu, 0x80u);
    /* 1F528F: je 0x1f5299 */
    if (CC_E(fl)) goto L_1F5299;
    /* 1F5291: mov dword ptr [0x41b7b8], ecx */
    U32(0x0041B7B8u, 0) = (uint32_t)(ecx);
    /* 1F5297: jmp 0x1f52ab */
    goto L_1F52AB;
L_1F5299: ;
    /* 1F5299: mov dword ptr [0x41b7b4], ecx */
    U32(0x0041B7B4u, 0) = (uint32_t)(ecx);
    /* 1F529F: mov dword ptr [0x41b7b8], eax */
    U32(0x0041B7B8u, 0) = (uint32_t)(eax);
    /* 1F52A4: jmp 0x1f52b0 */
    goto L_1F52B0;
L_1F52A6: ;
    /* 1F52A6: mov dword ptr [0x41b7b8], eax */
    U32(0x0041B7B8u, 0) = (uint32_t)(eax);
L_1F52AB: ;
    /* 1F52AB: mov dword ptr [0x41b7b4], eax */
    U32(0x0041B7B4u, 0) = (uint32_t)(eax);
L_1F52B0: ;
    /* 1F52B0: movss xmm0, dword ptr [0x3b1aec] */
    xm0.u[0] = U32(0x003B1AECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F52B8: mov dword ptr [0x41b7c0], eax */
    U32(0x0041B7C0u, 0) = (uint32_t)(eax);
    /* 1F52BD: movss dword ptr [0x3c13d8], xmm0 */
    U32(0x003C13D8u, 0) = xm0.u[0];
    /* 1F52C5: movss dword ptr [0x3c13dc], xmm0 */
    U32(0x003C13DCu, 0) = xm0.u[0];
    /* 1F52CD: jmp 0x1f52e4 */
    goto L_1F52E4;
L_1F52CF: ;
    /* 1F52CF: mov ecx, 1 */
    ecx = 0x1u;
    /* 1F52D4: mov dword ptr [0x41b7b0], eax */
    U32(0x0041B7B0u, 0) = (uint32_t)(eax);
    /* 1F52D9: mov dword ptr [0x41b7b4], eax */
    U32(0x0041B7B4u, 0) = (uint32_t)(eax);
    /* 1F52DE: mov dword ptr [0x41b7b8], ecx */
    U32(0x0041B7B8u, 0) = (uint32_t)(ecx);
L_1F52E4: ;
    /* 1F52E4: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F52E6: je 0x1f53af */
    if (CC_E(fl)) goto L_1F53AF;
    /* 1F52EC: mov esi, dword ptr [0x75da04] */
    esi = U32(0x0075DA04u, 0);
    /* 1F52F2: test dl, 8 */
    (void)lf_logic(&fl, LO8(edx) & 0x8u, 0xFFu, 0x80u);
    /* 1F52F5: mov edx, 0x1000 */
    edx = 0x1000u;
    /* 1F52FA: je 0x1f5330 */
    if (CC_E(fl)) goto L_1F5330;
    /* 1F52FC: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F52FE: je 0x1f531a */
    if (CC_E(fl)) goto L_1F531A;
    /* 1F5300: mov esi, dword ptr [0x35fef0] */
    esi = U32(0x0035FEF0u, 0);
    /* 1F5306: or esi, edx */
    esi = lf_logic(&fl, esi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5308: mov dword ptr [0x75da04], ecx */
    U32(0x0075DA04u, 0) = (uint32_t)(ecx);
    /* 1F530E: mov dword ptr [0x35fef0], esi */
    U32(0x0035FEF0u, 0) = (uint32_t)(esi);
    /* 1F5314: mov dword ptr [0x36009c], ecx */
    U32(0x0036009Cu, 0) = (uint32_t)(ecx);
L_1F531A: ;
    /* 1F531A: cmp dword ptr [0x75da24], ecx */
    (void)lf_sub(&fl, U32(0x0075DA24u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5320: je 0x1f5364 */
    if (CC_E(fl)) goto L_1F5364;
    /* 1F5322: mov dword ptr [0x75da24], ecx */
    U32(0x0075DA24u, 0) = (uint32_t)(ecx);
    /* 1F5328: mov dword ptr [0x3600bc], ecx */
    U32(0x003600BCu, 0) = (uint32_t)(ecx);
    /* 1F532E: jmp 0x1f535e */
    goto L_1F535E;
L_1F5330: ;
    /* 1F5330: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5332: je 0x1f534c */
    if (CC_E(fl)) goto L_1F534C;
    /* 1F5334: mov esi, dword ptr [0x35fef0] */
    esi = U32(0x0035FEF0u, 0);
    /* 1F533A: or esi, edx */
    esi = lf_logic(&fl, esi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F533C: mov dword ptr [0x75da04], eax */
    U32(0x0075DA04u, 0) = (uint32_t)(eax);
    /* 1F5341: mov dword ptr [0x35fef0], esi */
    U32(0x0035FEF0u, 0) = (uint32_t)(esi);
    /* 1F5347: mov dword ptr [0x36009c], eax */
    U32(0x0036009Cu, 0) = (uint32_t)(eax);
L_1F534C: ;
    /* 1F534C: cmp dword ptr [0x75da24], eax */
    (void)lf_sub(&fl, U32(0x0075DA24u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5352: je 0x1f5364 */
    if (CC_E(fl)) goto L_1F5364;
    /* 1F5354: mov dword ptr [0x75da24], eax */
    U32(0x0075DA24u, 0) = (uint32_t)(eax);
    /* 1F5359: mov dword ptr [0x3600bc], eax */
    U32(0x003600BCu, 0) = (uint32_t)(eax);
L_1F535E: ;
    /* 1F535E: or dword ptr [0x35fef0], edx */
    U32(0x0035FEF0u, 0) = (uint32_t)(lf_logic(&fl, U32(0x0035FEF0u, 0) | edx, 0xFFFFFFFFu, 0x80000000u));
L_1F5364: ;
    /* 1F5364: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1F5368: cmp dword ptr [esi + 0x18], eax */
    (void)lf_sub(&fl, U32((esi + 0x18u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F536B: je 0x1f538f */
    if (CC_E(fl)) goto L_1F538F;
    /* 1F536D: cmp dword ptr [0x75da1c], ecx */
    (void)lf_sub(&fl, U32(0x0075DA1Cu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5373: je 0x1f53af */
    if (CC_E(fl)) goto L_1F53AF;
    /* 1F5375: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1F537A: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F537C: mov dword ptr [0x75da1c], ecx */
    U32(0x0075DA1Cu, 0) = (uint32_t)(ecx);
    /* 1F5382: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 1F5387: mov dword ptr [0x3600b4], ecx */
    U32(0x003600B4u, 0) = (uint32_t)(ecx);
    /* 1F538D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F538E: ret  */
    goto Lret;
L_1F538F: ;
    /* 1F538F: cmp dword ptr [0x75da1c], eax */
    (void)lf_sub(&fl, U32(0x0075DA1Cu, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5395: je 0x1f53af */
    if (CC_E(fl)) goto L_1F53AF;
    /* 1F5397: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 1F539D: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F539F: mov dword ptr [0x75da1c], eax */
    U32(0x0075DA1Cu, 0) = (uint32_t)(eax);
    /* 1F53A4: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 1F53AA: mov dword ptr [0x3600b4], eax */
    U32(0x003600B4u, 0) = (uint32_t)(eax);
L_1F53AF: ;
    /* 1F53AF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F53B0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
