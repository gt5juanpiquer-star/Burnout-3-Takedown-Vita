/* 0x000F9640 — elevado automáticamente de 224 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F95D0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000F9640(uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(2926);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_F9640: ;
    /* F9640: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F9641: mov ebp, esp */
    ebp = esp;
    /* F9643: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F9646: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* F9649: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* F964C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F964D: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* F9650: setne bl */
    SET_LO8(ebx, (CC_NE(fl) ? 1u : 0u));
    /* F9653: dec bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_dec(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* F9655: mov byte ptr [edx + 0x2d], cl */
    U8((edx + 0x2Du), 0) = (uint8_t)(LO8(ecx));
    /* F9658: mov byte ptr [edx + 0x2e], al */
    U8((edx + 0x2Eu), 0) = (uint8_t)(LO8(eax));
    /* F965B: and ebx, 0xf */
    ebx = lf_logic(&fl, ebx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* F965E: mov byte ptr [edx + 0x2c], bl */
    U8((edx + 0x2Cu), 0) = (uint8_t)(LO8(ebx));
    /* F9661: call 0xf95d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000F95D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* F9666: mov dword ptr [edx + 0x28], eax */
    U32((edx + 0x28u), 0) = (uint32_t)(eax);
    /* F9669: mov al, byte ptr [ebp + 0x14] */
    SET_LO8(eax, U8((ebp + 0x14u), 0));
    /* F966C: mov byte ptr [edx + 0x31], al */
    U8((edx + 0x31u), 0) = (uint8_t)(LO8(eax));
    /* F966F: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9673: mulss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] * F32((esi), 0);
    /* F9677: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* F967D: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F9682: mulss xmm0, dword ptr [esi + 4] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x4u), 0);
    /* F9687: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* F968B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* F9691: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* F9695: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* F9699: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* F969C: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F96A0: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* F96A4: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* F96AA: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* F96B0: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F96B5: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* F96BB: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* F96BF: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* F96C1: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* F96C7: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* F96CB: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* F96CE: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* F96D0: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* F96D3: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* F96D6: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* F96D9: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
    /* F96DC: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* F96DF: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* F96E3: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F96EB: mov dword ptr [edx + 0x3c], 0xf9810 */
    U32((edx + 0x3Cu), 0) = (uint32_t)(0xF9810u);
    /* F96F2: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F96F5: divss xmm1, dword ptr [edx + 8] */
    xm1.f[0] = xm1.f[0] / F32((edx + 0x8u), 0);
    /* F96FA: divss xmm0, dword ptr [edx + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((edx + 0xCu), 0);
    /* F96FF: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* F9705: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* F9709: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* F970F: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* F9713: mov dword ptr [edx + 0x20], eax */
    U32((edx + 0x20u), 0) = (uint32_t)(eax);
    /* F9716: mov dword ptr [edx + 0x24], ecx */
    U32((edx + 0x24u), 0) = (uint32_t)(ecx);
    /* F9719: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F971A: mov esp, ebp */
    esp = ebp;
    /* F971C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F971D: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
