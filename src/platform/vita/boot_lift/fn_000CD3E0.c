/* 0x000CD3E0 — elevado automáticamente de 174 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1D60(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CD3E0(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2645);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_000CD3E0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_CD3E0: ;
    /* CD3E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD3E1: mov ebp, esp */
    ebp = esp;
    /* CD3E3: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* CD3E6: cmp byte ptr [ecx + 0x94], 9 */
    (void)lf_sub(&fl, U8((ecx + 0x94u), 0), 0x9u, 0xFFu, 0x80u);
    /* CD3ED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD3EE: jne 0xcd3fe */
    if (CC_NE(fl)) goto L_CD3FE;
    /* CD3F0: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* CD3F4: mulss xmm0, dword ptr [0x3b1c44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C44u, 0);
    /* CD3FC: jmp 0xcd416 */
    goto L_CD416;
L_CD3FE: ;
    /* CD3FE: movss xmm0, dword ptr [0x407bac] */
    xm0.u[0] = U32(0x00407BACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CD406: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* CD40E: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* CD412: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
L_CD416: ;
    /* CD416: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CD41E: addss xmm0, dword ptr [ecx + 0x50] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x50u), 0);
    /* CD423: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CD425: lea edx, [ebp - 0xc] */
    edx = (ebp + 0xFFFFFFF4u);
    /* CD428: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD429: mov edx, dword ptr [eax*4 + 0x46499c] */
    edx = U32((eax * 4 + 0x46499Cu), 0);
    /* CD430: mov eax, dword ptr [ecx + eax*4 + 0x28] */
    eax = U32((ecx + eax * 4 + 0x28u), 0);
    /* CD434: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD435: movss dword ptr [ebp - 0x1c], xmm1 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm1.u[0];
    /* CD43A: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* CD43F: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* CD442: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* CD447: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* CD44C: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* CD451: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CD459: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* CD45C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD45D: movss dword ptr [ebp - 0x24], xmm1 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm1.u[0];
    /* CD462: movss dword ptr [ebp - 0x20], xmm1 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm1.u[0];
    /* CD467: movss xmm1, dword ptr [ebp + 8] */
    xm1.u[0] = U32((ebp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CD46C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD46D: lea edx, [ebp - 0x1c] */
    edx = (ebp + 0xFFFFFFE4u);
    /* CD470: mov ecx, 0x407ba8 */
    ecx = 0x407BA8u;
    /* CD475: lea edi, [ebp - 0x24] */
    edi = (ebp + 0xFFFFFFDCu);
    /* CD478: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* CD47D: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* CD482: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* CD487: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CD488: mov esp, ebp */
    esp = ebp;
    /* CD48A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CD48B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
