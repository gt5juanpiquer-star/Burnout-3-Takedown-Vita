/* 0x000E57E0 — elevado automáticamente de 257 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E4320(void);
extern void fn_000E45A0(void);
extern void fn_000E4670(void);
extern void fn_000E4740(void);
extern void fn_000E4CE0(void);
extern void fn_000E7140(void);
extern void fn_000E7E70(void);
typedef uint32_t (*lfs_uint32_t_u_f_u)(uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E57E0(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2813);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_E57E0: ;
    /* E57E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E57E1: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* E57E5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E57E6: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* E57EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E57EB: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* E57ED: mov edi, eax */
    edi = eax;
    /* E57EF: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* E57F1: mov edx, ebx */
    edx = ebx;
    /* E57F3: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E57F8: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* E57FE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E5800: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E5802: jle 0xe5814 */
    if (CC_LE(fl)) goto L_E5814;
L_E5804: ;
    /* E5804: movsx edx, byte ptr [eax + 0x4d5614] */
    edx = SX8(U8((eax + 0x4D5614u), 0));
    /* E580B: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E580D: je 0xe5816 */
    if (CC_E(fl)) goto L_E5816;
    /* E580F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E5810: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E5812: jl 0xe5804 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E5804; }
L_E5814: ;
    /* E5814: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_E5816: ;
    /* E5816: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E5819: mov byte ptr [esi + edi + 0x1c0], al */
    U8((esi + edi + 0x1C0u), 0) = (uint8_t)(LO8(eax));
    /* E5820: mov eax, dword ptr [ebp*4 + 0x4d55fc] */
    eax = U32((ebp * 4 + 0x4D55FCu), 0);
    /* E5827: mov dword ptr [edi + esi*4 + 0x180], eax */
    U32((edi + esi * 4 + 0x180u), 0) = (uint32_t)(eax);
    /* E582E: mov ecx, dword ptr [ebp*4 + 0x4d55e4] */
    ecx = U32((ebp * 4 + 0x4D55E4u), 0);
    /* E5835: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5836: mov eax, edi */
    eax = edi;
    /* E5838: mov dword ptr [edi + esi*4 + 0x1a0], ecx */
    U32((edi + esi * 4 + 0x1A0u), 0) = (uint32_t)(ecx);
    /* E583F: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E5844: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5845: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E5847: mov ecx, ebx */
    ecx = ebx;
    /* E5849: mov edx, edi */
    edx = edi;
    /* E584B: call 0xe4670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E4670)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E5850: mov edx, dword ptr [ebp*4 + 0x73a558] */
    edx = U32((ebp * 4 + 0x73A558u), 0);
    /* E5857: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E585A: push 0x42b40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42B40000u;
    /* E585F: add edx, 0x1984 */
    edx = lf_add(&fl, edx, 0x1984u, 0xFFFFFFFFu, 0x80000000u);
    /* E5865: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5866: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E5868: mov ecx, ebx */
    ecx = ebx;
    /* E586A: mov edx, edi */
    edx = edi;
    /* E586C: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E5871: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E5879: mov ebx, dword ptr [edi + esi*4 + 0x140] */
    ebx = U32((edi + esi * 4 + 0x140u), 0);
    /* E5880: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* E5884: push 0xc1f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC1F00000u;
    /* E5889: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* E588B: mov edx, edi */
    edx = edi;
    /* E588D: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* E5890: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E5895: mov ebx, dword ptr [edi + esi*4 + 0x140] */
    ebx = U32((edi + esi * 4 + 0x140u), 0);
    /* E589C: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* E58A0: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* E58A5: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* E58A7: mov edx, edi */
    edx = edi;
    /* E58A9: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* E58AC: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E58B1: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* E58B5: push 0x43cd0000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43CD0000u;
    /* E58BA: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E58BC: mov eax, ebp */
    eax = ebp;
    /* E58BE: mov ecx, ebx */
    ecx = ebx;
    /* E58C0: mov edx, edi */
    edx = edi;
    /* E58C2: call 0xe4ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4CE0)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E58C7: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E58C9: jne 0xe58db */
    if (CC_NE(fl)) goto L_E58DB;
    /* E58CB: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* E58CE: mov ecx, edi */
    ecx = edi;
    /* E58D0: mov byte ptr [edi + 0x1fa], bl */
    U8((edi + 0x1FAu), 0) = (uint8_t)(LO8(ebx));
    /* E58D6: call 0xe7140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E7140)(eax, ecx);
L_E58DB: ;
    /* E58DB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E58DC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E58DD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E58DE: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
