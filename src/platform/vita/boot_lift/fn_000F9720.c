/* 0x000F9720 — elevado automáticamente de 232 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000F9570(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000F9720(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(2927);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 192 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_F9720: ;
    /* F9720: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F9721: mov ebp, esp */
    ebp = esp;
    /* F9723: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F9726: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F9729: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* F972C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F972D: mov eax, ebx */
    eax = ebx;
    /* F972F: mov byte ptr [esi + 0x2c], 0 */
    U8((esi + 0x2Cu), 0) = (uint8_t)(0x0u);
    /* F9733: mov byte ptr [esi + 0x2d], 4 */
    U8((esi + 0x2Du), 0) = (uint8_t)(0x4u);
    /* F9737: mov byte ptr [esi + 0x2e], 0xff */
    U8((esi + 0x2Eu), 0) = (uint8_t)(0xFFu);
    /* F973B: call 0xf9570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F9570)(eax, P_U32(esp, 0));
    /* F9740: mov cl, byte ptr [ebp + 0x14] */
    SET_LO8(ecx, U8((ebp + 0x14u), 0));
    /* F9743: mov dl, byte ptr [ebp + 0x18] */
    SET_LO8(edx, U8((ebp + 0x18u), 0));
    /* F9746: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* F9749: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* F974C: mov byte ptr [esi + 0x2f], cl */
    U8((esi + 0x2Fu), 0) = (uint8_t)(LO8(ecx));
    /* F974F: mov byte ptr [esi + 0x31], dl */
    U8((esi + 0x31u), 0) = (uint8_t)(LO8(edx));
    /* F9752: mov byte ptr [esi + 0x30], bl */
    U8((esi + 0x30u), 0) = (uint8_t)(LO8(ebx));
    /* F9755: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9759: mulss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] * F32((edi), 0);
    /* F975D: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* F9763: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9768: mulss xmm0, dword ptr [edi + 4] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x4u), 0);
    /* F976D: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* F9771: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F9777: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* F977B: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* F977F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* F9782: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9786: subss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xCu), 0);
    /* F978C: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* F9792: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9797: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* F979B: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* F979F: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* F97A5: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* F97A7: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* F97AD: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* F97B1: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* F97B4: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* F97B6: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* F97B9: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* F97BC: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* F97BF: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* F97C2: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* F97C5: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* F97C9: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F97D1: mov dword ptr [esi + 0x3c], 0xf9810 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0xF9810u);
    /* F97D8: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F97DB: divss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] / F32((esi + 0x8u), 0);
    /* F97E0: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* F97E5: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* F97EB: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* F97EF: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* F97F5: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* F97F9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F97FC: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* F97FF: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* F9802: mov esp, ebp */
    esp = ebp;
    /* F9804: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F9805: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
