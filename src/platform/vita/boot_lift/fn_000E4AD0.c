/* 0x000E4AD0 — elevado automáticamente de 216 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
extern void fn_0005AB20(void);
extern void fn_0005AC60(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_000E4AD0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2800);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = XB_XMENT_LEE(2);      /* XB_XMENT (4-dic): float oculto que deja el llamador */
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_E4AD0: ;
    /* E4AD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4AD1: mov ebp, esp */
    ebp = esp;
    /* E4AD3: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* E4AD6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4AD7: mov ebx, ecx */
    ebx = ecx;
    /* E4AD9: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E4ADF: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* E4AE2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4AE3: movsx esi, word ptr [ebx + 8] */
    esi = SX16(U16((ebx + 0x8u), 0));
    /* E4AE7: lea ebx, [ebx + eax*4 + 0xc] */
    ebx = (ebx + eax * 4 + 0xCu);
    /* E4AEB: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* E4AF0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4AF1: mov edi, eax */
    edi = eax;
    /* E4AF3: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* E4AF8: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* E4AFD: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E4B00: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* E4B03: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* E4B06: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E4B08: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* E4B0A: mov eax, edi */
    eax = edi;
    /* E4B0C: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E4B0F: call 0x5ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0005AB20)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* E4B14: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* E4B16: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* E4B19: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E4B1E: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E4B22: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E4B25: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4B26: mov eax, esi */
    eax = esi;
    /* E4B28: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E4B2D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E4B32: subss xmm0, dword ptr [0x3b1ba8] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1BA8u, 0);
    /* E4B3A: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E4B42: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* E4B47: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E4B49: push 0x42100000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42100000u;
    /* E4B4E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E4B50: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E4B52: mov edx, eax */
    edx = eax;
    /* E4B54: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* E4B57: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E4B59: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* E4B5D: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* E4B62: mov dword ptr [ebx + eax*4 + 0x10], edx */
    U32((ebx + eax * 4 + 0x10u), 0) = (uint32_t)(edx);
    /* E4B66: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* E4B69: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* E4B6D: addss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] + F32(0x003A7D24u, 0);
    /* E4B75: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4B76: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* E4B79: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* E4B7E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E4B81: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4B82: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* E4B87: mov ecx, edi */
    ecx = edi;
    /* E4B89: mov edi, edx */
    edi = edx;
    /* E4B8B: movss dword ptr [ebp - 8], xmm2 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm2.u[0];
    /* E4B90: movss dword ptr [ebp - 4], xmm3 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm3.u[0];
    /* E4B95: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* E4B9A: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* E4B9F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E4BA0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E4BA1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E4BA2: mov esp, ebp */
    esp = ebp;
    /* E4BA4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E4BA5: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
