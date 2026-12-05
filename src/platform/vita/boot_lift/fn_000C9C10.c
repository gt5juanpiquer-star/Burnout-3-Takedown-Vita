/* 0x000C9C10 — elevado automáticamente de 273 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C13A0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

uint32_t fn_000C9C10(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, float a_s3)
{
    XB_COV(2613);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_F32(esp, 16) = a_s3;
L_C9C10: ;
    /* C9C10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9C11: mov ebp, esp */
    ebp = esp;
    /* C9C13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C9C16: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* C9C19: movss xmm2, dword ptr [0x570c00] */
    xm2.u[0] = U32(0x00570C00u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C9C21: movss xmm3, dword ptr [0x570c34] */
    xm3.u[0] = U32(0x00570C34u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C9C29: movss xmm4, dword ptr [0x396e54] */
    xm4.u[0] = U32(0x00396E54u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* C9C31: addss xmm2, dword ptr [0x3b1b88] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1B88u, 0);
    /* C9C39: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9C3A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* C9C3D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9C3E: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* C9C44: mov edx, ebx */
    edx = ebx;
    /* C9C46: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* C9C4C: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* C9C52: call 0x1c13a0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C13A0)(edx, edi);
    /* C9C57: movss xmm1, dword ptr [ebp + 0x14] */
    xm1.u[0] = U32((ebp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C9C5C: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* C9C5F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C9C61: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* C9C64: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* C9C68: addss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    /* C9C6C: movss dword ptr [esi + 0x2c], xmm1 */
    U32((esi + 0x2Cu), 0) = xm1.u[0];
    /* C9C71: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C9C79: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* C9C7C: movss dword ptr [esi + 0x28], xmm5 */
    U32((esi + 0x28u), 0) = xm5.u[0];
    /* C9C81: je 0xc9ca4 */
    if (CC_E(fl)) goto L_C9CA4;
    /* C9C83: mov al, byte ptr [ebp + 0x10] */
    SET_LO8(eax, U8((ebp + 0x10u), 0));
    /* C9C86: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C9C88: je 0xc9c9c */
    if (CC_E(fl)) goto L_C9C9C;
    /* C9C8A: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* C9C8E: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* C9C92: mulss xmm0, dword ptr [0x3a8298] */
    xm0.f[0] = xm0.f[0] * F32(0x003A8298u, 0);
    /* C9C9A: jmp 0xc9c9f */
    goto L_C9C9F;
L_C9C9C: ;
    /* C9C9C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_C9C9F: ;
    /* C9C9F: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
L_C9CA4: ;
    /* C9CA4: movss xmm0, dword ptr [0x3b1b50] */
    xm0.u[0] = U32(0x003B1B50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9CAC: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* C9CB2: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* C9CB6: movss xmm0, dword ptr [0x570c20] */
    xm0.u[0] = U32(0x00570C20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9CBE: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* C9CC2: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* C9CC8: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* C9CCC: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* C9CD0: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* C9CD6: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* C9CDC: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* C9CE0: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* C9CE4: subss xmm2, dword ptr [esp + 0x14] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x14u), 0);
    /* C9CEA: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* C9CEE: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* C9CF0: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* C9CF4: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* C9CFA: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* C9CFE: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* C9D01: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* C9D04: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* C9D07: movaps xmm0, xmmword ptr [0x557c70] */
    lf_load_ps(&xm0, 0x00557C70u);
    /* C9D0E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C9D0F: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* C9D13: mov dword ptr [esi + 0x3c], 0xc9d30 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0xC9D30u);
    /* C9D1A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C9D1B: mov esp, ebp */
    esp = ebp;
    /* C9D1D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C9D1E: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
