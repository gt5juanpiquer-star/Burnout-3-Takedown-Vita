/* 0x001B2E30 — elevado automáticamente de 247 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_001B1020(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001B2E30(uint32_t eax, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3792);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(672), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 672 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1B2E30: ;
    /* 1B2E30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2E31: mov ebp, esp */
    ebp = esp;
    /* 1B2E33: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2E36: sub esp, 0x224 */
    esp = lf_sub(&fl, esp, 0x224u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2E3C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2E3D: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 1B2E40: test byte ptr [ebx], 1 */
    (void)lf_logic(&fl, U8((ebx), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1B2E43: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2E44: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2E45: je 0x1b2e51 */
    if (CC_E(fl)) goto L_1B2E51;
    /* 1B2E47: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 1B2E4B: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1B2E4F: jmp 0x1b2e59 */
    goto L_1B2E59;
L_1B2E51: ;
    /* 1B2E51: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1B2E55: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
L_1B2E59: ;
    /* 1B2E59: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1B2E5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2E5D: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1B2E61: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1B2E64: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2E65: call 0x1b1020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B1020)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 1B2E6A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2E6D: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2E70: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1B2E74: jl 0x1b2f1e */
    if (CC_L(fl)) goto L_1B2F1E;
    /* 1B2E7A: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1B2E7D: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1B2E7F: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1B2E82: mov esi, 1 */
    esi = 0x1u;
    /* 1B2E87: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2E89: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1B2E8E: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 1B2E92: jle 0x1b2efb */
    if (CC_LE(fl)) goto L_1B2EFB;
    /* 1B2E94: mov edi, 0x10 */
    edi = 0x10u;
    /* 1B2E99: lea esp, [esp] */
    esp = (esp);
L_1B2EA0: ;
    /* 1B2EA0: lea ecx, [esi*4] */
    ecx = (esi * 4);
    /* 1B2EA7: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 1B2EAB: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2EAD: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 1B2EAF: mov ecx, dword ptr [esp + ecx + 0x14] */
    ecx = U32((esp + ecx + 0x14u), 0);
    /* 1B2EB3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2EB4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2EB5: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1B2EB9: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2EBB: call 0x1b1020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B1020)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 1B2EC0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2EC3: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2EC6: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1B2ECA: jl 0x1b2f1e */
    if (CC_L(fl)) goto L_1B2F1E;
    /* 1B2ECC: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1B2ED0: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1B2ED3: movaps xmm0, xmmword ptr [edi + eax] */
    lf_load_ps(&xm0, (edi + eax));
    /* 1B2ED7: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 1B2EDC: mov edx, 1 */
    edx = 0x1u;
    /* 1B2EE1: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2EE3: mov esi, edx */
    esi = edx;
    /* 1B2EE5: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1B2EE7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B2EE8: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2EEB: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2EED: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 1B2EF0: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 1B2EF5: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1B2EF9: jl 0x1b2ea0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B2EA0; }
L_1B2EFB: ;
    /* 1B2EFB: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1B2EFE: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2F00: je 0x1b2f13 */
    if (CC_E(fl)) goto L_1B2F13;
    /* 1B2F02: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1B2F06: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1B2F0B: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 1B2F10: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
L_1B2F13: ;
    /* 1B2F13: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1B2F17: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B2F18: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B2F19: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B2F1A: mov esp, ebp */
    esp = ebp;
    /* 1B2F1C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B2F1D: ret  */
    goto Lret;
L_1B2F1E: ;
    /* 1B2F1E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B2F1F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B2F20: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2F22: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B2F23: mov esp, ebp */
    esp = ebp;
    /* 1B2F25: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B2F26: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
