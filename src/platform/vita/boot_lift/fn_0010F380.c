/* 0x0010F380 — elevado automáticamente de 193 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AD840(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0010F380(uint32_t esi)
{
    XB_COV(3050);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_10F380: ;
    /* 10F380: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F381: mov ebp, esp */
    ebp = esp;
    /* 10F383: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F386: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 10F389: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F38A: mov edi, dword ptr [esi + 0x204] */
    edi = U32((esi + 0x204u), 0);
    /* 10F390: lea eax, [edi + 0x30] */
    eax = (edi + 0x30u);
    /* 10F393: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F394: push 0x739b78 */
    esp -= 4;
    P_U32(esp, 0) = 0x739B78u;
    /* 10F399: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 10F39E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10F3A0: jge 0x10f3a9 */
    if (CC_GE(fl)) goto L_10F3A9;
L_10F3A2: ;
    /* 10F3A2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 10F3A4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10F3A5: mov esp, ebp */
    esp = ebp;
    /* 10F3A7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10F3A8: ret  */
    goto Lret;
L_10F3A9: ;
    /* 10F3A9: mov al, byte ptr [esi + 0x1554] */
    SET_LO8(eax, U8((esi + 0x1554u), 0));
    /* 10F3AF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10F3B1: jne 0x10f3a2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10F3A2; }
    /* 10F3B3: mov edx, dword ptr [0x73a580] */
    edx = U32(0x0073A580u, 0);
    /* 10F3B9: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 10F3BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F3BE: mov ecx, 0x73a580 */
    ecx = 0x73A580u;
    /* 10F3C3: call dword ptr [edx + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x14u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10F3C6: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10F3C9: movaps xmm1, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm1, (edi + 0x30u));
    /* 10F3CD: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 10F3D0: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 10F3D3: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10F3D6: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10F3DA: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10F3DD: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10F3E1: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 10F3E5: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10F3E9: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10F3ED: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 10F3F1: mov eax, dword ptr [esi + 0x1550] */
    eax = U32((esi + 0x1550u), 0);
    /* 10F3F7: mov cl, byte ptr [eax + 0x1aa0] */
    SET_LO8(ecx, U8((eax + 0x1AA0u), 0));
    /* 10F3FD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 10F3FF: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10F405: je 0x10f414 */
    if (CC_E(fl)) goto L_10F414;
    /* 10F407: comiss xmm0, dword ptr [0x39ac10] */
    lf_comiss(&fl, xm0.f[0], F32(0x0039AC10u, 0));
    /* 10F40E: ja 0x10f3a2 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_10F3A2; }
    /* 10F410: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 10F412: jne 0x10f41d */
    if (CC_NE(fl)) goto L_10F41D;
L_10F414: ;
    /* 10F414: comiss xmm0, dword ptr [0x39ac14] */
    lf_comiss(&fl, xm0.f[0], F32(0x0039AC14u, 0));
    /* 10F41B: ja 0x10f3a2 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_10F3A2; }
L_10F41D: ;
    /* 10F41D: mov ecx, dword ptr [eax + 0x1a98] */
    ecx = U32((eax + 0x1A98u), 0);
    /* 10F423: mov dl, byte ptr [ecx + 0x4d8c] */
    SET_LO8(edx, U8((ecx + 0x4D8Cu), 0));
    /* 10F429: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 10F42B: jne 0x10f3a2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10F3A2; }
    /* 10F431: mov cl, byte ptr [eax + 0x1a95] */
    SET_LO8(ecx, U8((eax + 0x1A95u), 0));
    /* 10F437: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 10F439: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 10F43C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10F43D: mov esp, ebp */
    esp = ebp;
    /* 10F43F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10F440: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
