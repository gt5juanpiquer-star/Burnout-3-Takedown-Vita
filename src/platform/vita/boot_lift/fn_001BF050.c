/* 0x001BF050 — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BF1B0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001BF050(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(4017);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1BF050: ;
    /* 1BF050: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BF051: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BF052: mov ebx, edx */
    ebx = edx;
    /* 1BF054: je 0x1bf0b3 */
    if (CC_E(fl)) goto L_1BF0B3;
    /* 1BF056: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF059: jne 0x1bf0bb */
    if (CC_NE(fl)) goto L_1BF0BB;
    /* 1BF05B: cmp dword ptr [ebx + 0x81d4], ecx */
    (void)lf_sub(&fl, U32((ebx + 0x81D4u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF061: jne 0x1bf0bb */
    if (CC_NE(fl)) goto L_1BF0BB;
    /* 1BF063: mov edx, dword ptr [ebx + 0x8164] */
    edx = U32((ebx + 0x8164u), 0);
    /* 1BF069: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF06C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF06E: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF070: je 0x1bf089 */
    if (CC_E(fl)) goto L_1BF089;
    /* 1BF072: cmp dword ptr [ebx + 0x8120], ecx */
    (void)lf_sub(&fl, U32((ebx + 0x8120u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF078: je 0x1bf089 */
    if (CC_E(fl)) goto L_1BF089;
    /* 1BF07A: movzx eax, word ptr [esp + 8] */
    eax = P_U16((esp + 0x8u), 0);
    /* 1BF07F: mov dword ptr [ebx + 0x824], eax */
    U32((ebx + 0x824u), 0) = (uint32_t)(eax);
    /* 1BF085: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BF086: ret 4 */
    goto Lret;
L_1BF089: ;
    /* 1BF089: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1BF08C: mov dword ptr [ebx + 0x81d4], eax */
    U32((ebx + 0x81D4u), 0) = (uint32_t)(eax);
    /* 1BF092: mov dword ptr [ebx + 0x8188], eax */
    U32((ebx + 0x8188u), 0) = (uint32_t)(eax);
    /* 1BF098: mov dword ptr [ebx + 0x8120], ecx */
    U32((ebx + 0x8120u), 0) = (uint32_t)(ecx);
    /* 1BF09E: mov dword ptr [ebx + 0x8164], eax */
    U32((ebx + 0x8164u), 0) = (uint32_t)(eax);
    /* 1BF0A4: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* 1BF0A7: movss dword ptr [ebx + 0x8184], xmm0 */
    U32((ebx + 0x8184u), 0) = xm0.u[0];
    /* 1BF0AF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BF0B0: ret 4 */
    goto Lret;
L_1BF0B3: ;
    /* 1BF0B3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BF0B4: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1BF0B6: call 0x1bf1b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BF1B0)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1BF0BB: ;
    /* 1BF0BB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BF0BC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
