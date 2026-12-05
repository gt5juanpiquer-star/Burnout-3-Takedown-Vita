/* 0x0014A610 — elevado automáticamente de 266 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001C9D90(void);
extern void fn_001CCCD0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0014A610(uint32_t ecx)
{
    XB_COV(3248);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_14A610: ;
    /* 14A610: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A613: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A61B: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 14A61E: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14A626: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A627: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A628: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 14A62E: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 14A634: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14A63A: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 14A640: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A648: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A649: mov esi, ecx */
    esi = ecx;
    /* 14A64B: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* 14A64E: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 14A650: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 14A656: movss xmm0, dword ptr [0x3b1a98] */
    xm0.u[0] = U32(0x003B1A98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14A65E: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 14A664: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 14A66A: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 14A670: mov dword ptr [esp + 0x24], ebp */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebp);
    /* 14A674: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* 14A67A: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 14A680: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 14A686: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 14A68C: mov dword ptr [esp + 0x4c], 0xffffffff */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 14A694: mov byte ptr [esp + 0x52], 0 */
    P_U8((esp + 0x52u), 0) = (uint8_t)(0x0u);
    /* 14A699: mov byte ptr [esp + 0x51], 1 */
    P_U8((esp + 0x51u), 0) = (uint8_t)(0x1u);
    /* 14A69E: mov byte ptr [esp + 0x50], 6 */
    P_U8((esp + 0x50u), 0) = (uint8_t)(0x6u);
    /* 14A6A3: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 14A6A9: mov cl, byte ptr [eax + 0x40] */
    SET_LO8(ecx, U8((eax + 0x40u), 0));
    /* 14A6AC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14A6AE: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 14A6B0: jbe 0x14a70f */
    if (CC_BE(fl)) goto L_14A70F;
    /* 14A6B2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A6B3: lea edi, [esi + 0x98] */
    edi = (esi + 0x98u);
    /* 14A6B9: lea esp, [esp] */
    esp = (esp);
L_14A6C0: ;
    /* 14A6C0: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* 14A6C3: mov eax, dword ptr [ecx + 0x3c] */
    eax = U32((ecx + 0x3Cu), 0);
    /* 14A6C6: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 14A6C9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14A6CB: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 14A6CD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A6CE: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 14A6D3: mov ecx, dword ptr [edi - 0x30] */
    ecx = U32((edi + 0xFFFFFFD0u), 0);
    /* 14A6D6: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 14A6DA: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 14A6DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A6DF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A6E0: call 0x1cccd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CCCD0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 14A6E5: mov al, byte ptr [esi + 0xc8] */
    SET_LO8(eax, U8((esi + 0xC8u), 0));
    /* 14A6EB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14A6ED: je 0x14a6fc */
    if (CC_E(fl)) goto L_14A6FC;
    /* 14A6EF: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 14A6F1: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 14A6F5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A6F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A6F7: call 0x1cccd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CCCD0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_14A6FC: ;
    /* 14A6FC: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* 14A6FF: movzx edx, byte ptr [ecx + 0x40] */
    edx = U8((ecx + 0x40u), 0);
    /* 14A703: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14A704: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A707: add ebp, 0x10 */
    ebp = lf_add(&fl, ebp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A70A: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14A70C: jb 0x14a6c0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_14A6C0; }
    /* 14A70E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_14A70F: ;
    /* 14A70F: mov byte ptr [esi + 0x5f], 1 */
    U8((esi + 0x5Fu), 0) = (uint8_t)(0x1u);
    /* 14A713: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14A714: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14A715: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14A716: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A719: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
