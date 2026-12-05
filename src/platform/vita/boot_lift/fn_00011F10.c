/* 0x00011F10 — elevado automáticamente de 152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000114E0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00011F10(uint32_t ecx, uint32_t esi)
{
    XB_COV(1116);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_11F10: ;
    /* 11F10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11F11: mov ebp, esp */
    ebp = esp;
    /* 11F13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11F16: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 11F19: movss xmm0, dword ptr [0x395fa0] */
    xm0.u[0] = U32(0x00395FA0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F21: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 11F24: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 11F2A: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 11F2E: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F32: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11F33: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11F37: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11F3A: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps((esp + 0x10u), &xm1);
    /* 11F3F: cvttss2si edx, dword ptr [esp + 0x10] */
    edx = (uint32_t)x86_cvtt(P_F32((esp + 0x10u), 0));
    /* 11F45: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 11F4A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11F4B: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 11F50: mov ebx, eax */
    ebx = eax;
    /* 11F52: cvttss2si eax, dword ptr [esp + 0x1c] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x1Cu), 0));
    /* 11F58: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 11F5D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11F5E: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 11F63: cvttss2si ecx, dword ptr [esp + 0x28] */
    ecx = (uint32_t)x86_cvtt(P_F32((esp + 0x28u), 0));
    /* 11F69: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 11F6E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11F6F: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 11F73: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 11F78: cvttss2si edx, dword ptr [esp + 0x34] */
    edx = (uint32_t)x86_cvtt(P_F32((esp + 0x34u), 0));
    /* 11F7E: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 11F83: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11F84: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 11F88: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 11F8D: mov cl, byte ptr [esp + 0x28] */
    SET_LO8(ecx, P_U8((esp + 0x28u), 0));
    /* 11F91: mov dl, byte ptr [esp + 0x2c] */
    SET_LO8(edx, P_U8((esp + 0x2Cu), 0));
    /* 11F95: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 11F98: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 11F9A: mov byte ptr [esi + 1], cl */
    U8((esi + 0x1u), 0) = (uint8_t)(LO8(ecx));
    /* 11F9D: mov byte ptr [esi + 2], dl */
    U8((esi + 0x2u), 0) = (uint8_t)(LO8(edx));
    /* 11FA0: mov byte ptr [esi + 3], al */
    U8((esi + 0x3u), 0) = (uint8_t)(LO8(eax));
    /* 11FA3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11FA4: mov esp, ebp */
    esp = ebp;
    /* 11FA6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11FA7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
