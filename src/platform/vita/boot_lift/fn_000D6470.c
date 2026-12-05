/* 0x000D6470 — elevado automáticamente de 122 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
extern void fn_000D6330(void);
typedef float (*lfs_float_u)(uint32_t);

float fn_000D6470(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2728);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_D6470: ;
    /* D6470: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6471: mov ebp, esp */
    ebp = esp;
    /* D6473: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* D6476: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* D6479: mov eax, dword ptr [0x557d50] */
    eax = U32(0x00557D50u, 0);
    /* D647E: mov edx, dword ptr [0x557d58] */
    edx = U32(0x00557D58u, 0);
    /* D6484: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* D6488: mov eax, dword ptr [0x557d5c] */
    eax = U32(0x00557D5Cu, 0);
    /* D648D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D648E: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* D6492: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* D6497: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D649A: mov esi, ecx */
    esi = ecx;
    /* D649C: mov ecx, dword ptr [0x557d54] */
    ecx = U32(0x00557D54u, 0);
    /* D64A2: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* D64A6: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* D64AA: jl 0xd64c7 */
    if (CC_L(fl)) goto L_D64C7;
    /* D64AC: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D64AF: jle 0xd64b8 */
    if (CC_LE(fl)) goto L_D64B8;
    /* D64B1: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* D64B4: jne 0xd64c7 */
    if (CC_NE(fl)) goto L_D64C7;
    /* D64B6: jmp 0xd64d0 */
    goto L_D64D0;
L_D64B8: ;
    /* D64B8: movss xmm4, dword ptr [0x557e20] */
    xm4.u[0] = U32(0x00557E20u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D64C0: mov ecx, esi */
    ecx = esi;
    /* D64C2: call 0xd6330 */
    xb_pila_sp = esp - 16;
    xb_xment[4] = xm4;      /* XB_XMENT: float oculto para fn_000D6330 */
    { (void)((lfs_uint32_t_u)fn_000D6330)(ecx); xm0.f[0] = xb_xm0_ret; }
L_D64C7: ;
    /* D64C7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D64CA: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
L_D64D0: ;
    /* D64D0: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* D64D3: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* D64D8: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* D64DC: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* D64DF: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* D64E3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D64E4: mov esp, ebp */
    esp = ebp;
    /* D64E6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D64E7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
