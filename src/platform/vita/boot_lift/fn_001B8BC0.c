/* 0x001B8BC0 — elevado automáticamente de 198 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_001B7500(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001B8BC0(uint32_t edi)
{
    XB_COV(3880);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1B8BC0: ;
    /* 1B8BC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8BC1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8BC2: mov ebp, dword ptr [edi + 0x40] */
    ebp = U32((edi + 0x40u), 0);
    /* 1B8BC5: mov ebx, dword ptr [ebp + 0x80] */
    ebx = U32((ebp + 0x80u), 0);
    /* 1B8BCB: cmp ebx, dword ptr [ebp + 0x78] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B8BCE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8BCF: je 0x1b8bf7 */
    if (CC_E(fl)) goto L_1B8BF7;
    /* 1B8BD1: mov esi, dword ptr [ebp + 0x28] */
    esi = U32((ebp + 0x28u), 0);
    /* 1B8BD4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8BD6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8BD8: jle 0x1b8bf7 */
    if (CC_LE(fl)) goto L_1B8BF7;
    /* 1B8BDA: lea edx, [ebp + 8] */
    edx = (ebp + 0x8u);
    /* 1B8BDD: lea ecx, [ecx] */
    ecx = (ecx);
L_1B8BE0: ;
    /* 1B8BE0: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1B8BE2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8BE4: je 0x1b8bef */
    if (CC_E(fl)) goto L_1B8BEF;
    /* 1B8BE6: cmp dword ptr [ecx + 8], ebx */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8BE9: je 0x1b8c7d */
    if (CC_E(fl)) goto L_1B8C7D;
L_1B8BEF: ;
    /* 1B8BEF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8BF0: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8BF3: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8BF5: jl 0x1b8be0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B8BE0; }
L_1B8BF7: ;
    /* 1B8BF7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1B8BF9: ;
    /* 1B8BF9: mov edx, dword ptr [eax + 0x4ac] */
    edx = U32((eax + 0x4ACu), 0);
    /* 1B8BFF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8C01: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8C03: jle 0x1b8c15 */
    if (CC_LE(fl)) goto L_1B8C15;
    /* 1B8C05: lea esi, [eax + 0x2c] */
    esi = (eax + 0x2Cu);
L_1B8C08: ;
    /* 1B8C08: cmp dword ptr [esi], 1 */
    (void)lf_sub(&fl, U32((esi), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8C0B: je 0x1b8c29 */
    if (CC_E(fl)) goto L_1B8C29;
    /* 1B8C0D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8C0E: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8C11: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8C13: jl 0x1b8c08 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B8C08; }
L_1B8C15: ;
    /* 1B8C15: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B8C17: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B8C19: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B8C1B: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1B8C1D: lea edx, [edi + 0x20] */
    edx = (edi + 0x20u);
    /* 1B8C20: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1B8C22: mov ecx, edi */
    ecx = edi;
    /* 1B8C24: call 0x1b7500 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B7500)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); xm0.f[0] = xb_xm0_ret; }
    esp += 20;
L_1B8C29: ;
    /* 1B8C29: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1B8C2C: mov word ptr [edi + 0x76], 0xffff */
    U16((edi + 0x76u), 0) = (uint16_t)(0xFFFFu);
    /* 1B8C32: mov byte ptr [edi + 0x78], 0 */
    U8((edi + 0x78u), 0) = (uint8_t)(0x0u);
    /* 1B8C36: mov dword ptr [edi + 0x70], 0 */
    U32((edi + 0x70u), 0) = (uint32_t)(0x0u);
    /* 1B8C3D: mov byte ptr [edi + 0x74], 0 */
    U8((edi + 0x74u), 0) = (uint8_t)(0x0u);
    /* 1B8C41: mov byte ptr [edi + 0x79], 0 */
    U8((edi + 0x79u), 0) = (uint8_t)(0x0u);
    /* 1B8C45: mov byte ptr [edi + 0x75], 0 */
    U8((edi + 0x75u), 0) = (uint8_t)(0x0u);
    /* 1B8C49: movss dword ptr [edi + 0x50], xmm0 */
    U32((edi + 0x50u), 0) = xm0.u[0];
    /* 1B8C4E: movss dword ptr [edi + 0x54], xmm0 */
    U32((edi + 0x54u), 0) = xm0.u[0];
    /* 1B8C53: movss dword ptr [edi + 0x58], xmm0 */
    U32((edi + 0x58u), 0) = xm0.u[0];
    /* 1B8C58: movss dword ptr [edi + 0x5c], xmm0 */
    U32((edi + 0x5Cu), 0) = xm0.u[0];
    /* 1B8C5D: movss xmm0, dword ptr [0x3b1aec] */
    xm0.u[0] = U32(0x003B1AECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B8C65: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B8C66: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B8C67: movss dword ptr [edi + 0x60], xmm0 */
    U32((edi + 0x60u), 0) = xm0.u[0];
    /* 1B8C6C: movss dword ptr [edi + 0x64], xmm0 */
    U32((edi + 0x64u), 0) = xm0.u[0];
    /* 1B8C71: movss dword ptr [edi + 0x68], xmm0 */
    U32((edi + 0x68u), 0) = xm0.u[0];
    /* 1B8C76: movss dword ptr [edi + 0x6c], xmm0 */
    U32((edi + 0x6Cu), 0) = xm0.u[0];
    /* 1B8C7B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B8C7C: ret  */
    goto Lret;
L_1B8C7D: ;
    /* 1B8C7D: mov eax, dword ptr [ebp + eax*4 + 8] */
    eax = U32((ebp + eax * 4 + 0x8u), 0);
    /* 1B8C81: jmp 0x1b8bf9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1B8BF9; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
