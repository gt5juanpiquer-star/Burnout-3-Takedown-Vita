/* 0x001C4C10 — elevado automáticamente de 233 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1EE0(void);
extern void fn_001C1FB0(void);
extern void fn_001C2010(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001C4C10(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4066);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1C4C10: ;
    /* 1C4C10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4C11: mov ebp, esp */
    ebp = esp;
    /* 1C4C13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4C16: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4C19: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C4C1C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4C1D: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1C4C20: mov edx, dword ptr [esi + 0x48] */
    edx = U32((esi + 0x48u), 0);
    /* 1C4C23: cmp word ptr [edx], 0 */
    (void)lf_sub(&fl, U16((edx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1C4C27: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4C28: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1C4C2E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1C4C34: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C4C3A: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1C4C40: jne 0x1c4c64 */
    if (CC_NE(fl)) goto L_1C4C64;
    /* 1C4C42: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1C4C45: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1C4C4B: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1C4C4F: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1C4C55: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1C4C59: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1C4C5B: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1C4C5E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C4C5F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C4C60: mov esp, ebp */
    esp = ebp;
    /* 1C4C62: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C4C63: ret  */
    goto Lret;
L_1C4C64: ;
    /* 1C4C64: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 1C4C67: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4C6A: ja 0x1c4ce3 */
    if (CC_A(fl)) goto L_1C4CE3;
    /* 1C4C6C: jmp dword ptr [eax*4 + 0x1c4cfc] */
    switch (eax) {
    case 0: goto L_1C4C73;
    case 1: goto L_1C4C9A;
    case 2: goto L_1C4C9A;
    case 3: goto L_1C4CC0;
    default: goto Lret;
    }
L_1C4C73: ;
    /* 1C4C73: movss xmm2, dword ptr [esi + 0x40] */
    xm2.u[0] = U32((esi + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C4C78: push 0x1c2440 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C2440u;
    /* 1C4C7D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4C7E: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 1C4C81: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4C82: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 1C4C85: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 1C4C89: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4C8A: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 1C4C8E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4C8F: lea esi, [esp + 0x34] */
    esi = (esp + 0x34u);
    /* 1C4C93: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1C4C98: jmp 0x1c4ce3 */
    goto L_1C4CE3;
L_1C4C9A: ;
    /* 1C4C9A: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 1C4C9D: movss xmm2, dword ptr [esi + 0x40] */
    xm2.u[0] = U32((esi + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C4CA2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4CA3: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* 1C4CA6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4CA7: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 1C4CAB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4CAC: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 1C4CB0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4CB1: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 1C4CB5: lea edi, [esi + 0x38] */
    edi = (esi + 0x38u);
    /* 1C4CB8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4CB9: call 0x1c1fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001C1FB0)(eax, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1C4CBE: jmp 0x1c4ce3 */
    goto L_1C4CE3;
L_1C4CC0: ;
    /* 1C4CC0: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 1C4CC3: movss xmm2, dword ptr [esi + 0x40] */
    xm2.u[0] = U32((esi + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C4CC8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4CC9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4CCA: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1C4CCE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4CCF: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 1C4CD3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4CD4: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1C4CD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4CD9: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* 1C4CDC: mov eax, edx */
    eax = edx;
    /* 1C4CDE: call 0x1c2010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C2010)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_1C4CE3: ;
    /* 1C4CE3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1C4CE6: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1C4CEA: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 1C4CEE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C4CEF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1C4CF1: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1C4CF4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C4CF5: mov esp, ebp */
    esp = ebp;
    /* 1C4CF7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C4CF8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
