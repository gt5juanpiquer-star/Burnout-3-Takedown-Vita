/* 0x000F71C0 — elevado automáticamente de 2374 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_000F6F40(void);
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_001C7D20(void);
extern void fn_001C86A0(void);
extern void fn_0034E200(void);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000F71C0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2917);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(688), esp;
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
    esp = lf_base + 688 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_F71C0: ;
    /* F71C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F71C1: mov ebp, esp */
    ebp = esp;
    /* F71C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F71C6: sub esp, 0x114 */
    esp = lf_sub(&fl, esp, 0x114u, 0xFFFFFFFFu, 0x80000000u);
    /* F71CC: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* F71D1: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* F71D4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F71D5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F71D6: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* F71D9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F71DA: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* F71DD: movss xmm0, dword ptr [edi + 0x1c] */
    xm0.u[0] = U32((edi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F71E2: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* F71E6: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F71EC: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F71F1: mulss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x8u), 0);
    /* F71F6: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* F71FC: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7201: mulss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0xCu), 0);
    /* F7206: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* F720A: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* F7210: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* F7214: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F7215: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F7216: movss dword ptr [esp + 0x38], xmm7 */
    P_U32((esp + 0x38u), 0) = xm7.u[0];
    /* F721C: movss dword ptr [esp + 0x3c], xmm7 */
    P_U32((esp + 0x3Cu), 0) = xm7.u[0];
    /* F7222: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* F7226: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* F722A: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* F722E: call 0xf6f40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F6F40)(P_U32(esp, 0), P_U32(esp, 4));
    /* F7233: mov ecx, dword ptr [0x4a1f38] */
    ecx = U32(0x004A1F38u, 0);
    /* F7239: mov ebx, eax */
    ebx = eax;
    /* F723B: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* F723F: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* F7242: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F7245: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F7247: mov dword ptr [esp + 0xdc], ebx */
    P_U32((esp + 0xDCu), 0) = (uint32_t)(ebx);
    /* F724E: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* F7252: je 0xf728a */
    if (CC_E(fl)) goto L_F728A;
    /* F7254: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
    /* F725A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F725C: jbe 0xf726a */
    if (CC_BE(fl)) goto L_F726A;
    /* F725E: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
    /* F7263: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* F7266: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
L_F726A: ;
    /* F726A: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* F726D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F726F: je 0xf7280 */
    if (CC_E(fl)) goto L_F7280;
    /* F7271: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F7272: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* F7274: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* F7279: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* F727C: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
L_F7280: ;
    /* F7280: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* F7285: mov dword ptr [0x4a1f38], eax */
    U32(0x004A1F38u, 0) = (uint32_t)(eax);
L_F728A: ;
    /* F728A: test byte ptr [esi + 0x13], 2 */
    (void)lf_logic(&fl, U8((esi + 0x13u), 0) & 0x2u, 0xFFu, 0x80u);
    /* F728E: je 0xf730d */
    if (CC_E(fl)) goto L_F730D;
    /* F7290: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7296: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* F729E: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F72A4: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* F72AA: movss xmm0, dword ptr [0x3a3110] */
    xm0.u[0] = U32(0x003A3110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F72B2: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F72B6: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* F72BC: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F72C2: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* F72C6: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* F72CB: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F72CF: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* F72D3: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* F72D9: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* F72DD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F72DE: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* F72E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F72E3: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* F72E8: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* F72EC: movss dword ptr [esp + 0x4c], xmm7 */
    P_U32((esp + 0x4Cu), 0) = xm7.u[0];
    /* F72F2: movss dword ptr [esp + 0x50], xmm7 */
    P_U32((esp + 0x50u), 0) = xm7.u[0];
    /* F72F8: movss dword ptr [esp + 0x54], xmm7 */
    P_U32((esp + 0x54u), 0) = xm7.u[0];
    /* F72FE: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* F7302: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F7307: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* F730A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_F730D: ;
    /* F730D: test byte ptr [esi + 0x13], 1 */
    (void)lf_logic(&fl, U8((esi + 0x13u), 0) & 0x1u, 0xFFu, 0x80u);
    /* F7311: je 0xf73fe */
    if (CC_E(fl)) goto L_F73FE;
    /* F7317: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F731D: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F7323: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* F7329: movss xmm0, dword ptr [0x3b1b28] */
    xm0.u[0] = U32(0x003B1B28u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7331: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F7335: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* F733B: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F7341: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* F7345: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F7349: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* F734F: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* F7353: movss dword ptr [esp + 0x70], xmm7 */
    P_U32((esp + 0x70u), 0) = xm7.u[0];
    /* F7359: movss dword ptr [esp + 0x74], xmm7 */
    P_U32((esp + 0x74u), 0) = xm7.u[0];
    /* F735F: movss dword ptr [esp + 0x78], xmm7 */
    P_U32((esp + 0x78u), 0) = xm7.u[0];
    /* F7365: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* F7369: subss xmm7, dword ptr [esp + 0x24] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x24u), 0);
    /* F736F: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* F7373: movss dword ptr [esp + 0x3c], xmm7 */
    P_U32((esp + 0x3Cu), 0) = xm7.u[0];
    /* F7379: mov dword ptr [esp + 0x18], 2 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x2u);
L_F7381: ;
    /* F7381: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* F7386: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* F738A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F738B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F738C: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* F7391: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* F7395: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F739A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F739D: subss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x2Cu), 0);
    /* F73A3: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* F73A7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F73AA: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* F73AF: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* F73B5: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* F73B9: lea eax, [esp + 0x94] */
    eax = (esp + 0x94u);
    /* F73C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F73C1: mov dword ptr [esp + 0x98], ecx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(ecx);
    /* F73C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F73C9: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* F73CE: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* F73D2: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* F73D8: mov dword ptr [esp + 0xa0], edx */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(edx);
    /* F73DF: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F73E4: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* F73E8: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F73EE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F73F1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F73F2: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* F73F8: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* F73FC: jne 0xf7381 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F7381; }
L_F73FE: ;
    /* F73FE: mov cl, byte ptr [esi + 0x13] */
    SET_LO8(ecx, U8((esi + 0x13u), 0));
    /* F7401: test cl, 8 */
    (void)lf_logic(&fl, LO8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* F7404: je 0xf7426 */
    if (CC_E(fl)) goto L_F7426;
    /* F7406: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* F740B: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* F740F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F7410: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* F7413: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F7414: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* F7419: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F741E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F7421: jmp 0xf79db */
    goto L_F79DB;
L_F7426: ;
    /* F7426: movss xmm0, dword ptr [0x3b1a6c] */
    xm0.u[0] = U32(0x003B1A6Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F742E: movzx edx, byte ptr [esi + 0x10] */
    edx = U8((esi + 0x10u), 0);
    /* F7432: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F7438: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* F743C: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* F7440: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F7444: movzx eax, byte ptr [esi + 0x11] */
    eax = U8((esi + 0x11u), 0);
    /* F7448: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F744C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F744F: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* F7453: movzx edx, byte ptr [esi + 0x12] */
    edx = U8((esi + 0x12u), 0);
    /* F7457: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* F745D: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* F7461: movzx eax, byte ptr [esi + 0x14] */
    eax = U8((esi + 0x14u), 0);
    /* F7465: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* F746B: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* F746F: movzx edx, byte ptr [esi + 0x15] */
    edx = U8((esi + 0x15u), 0);
    /* F7473: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* F7477: movzx eax, byte ptr [esi + 0x16] */
    eax = U8((esi + 0x16u), 0);
    /* F747B: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* F7481: movss xmm1, dword ptr [0x3b1a84] */
    xm1.u[0] = U32(0x003B1A84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F7489: movss dword ptr [esp + 0x50], xmm2 */
    P_U32((esp + 0x50u), 0) = xm2.u[0];
    /* F748F: movss dword ptr [esp + 0x6c], xmm1 */
    P_U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* F7495: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* F749B: movaps xmm1, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm1, (esp + 0x60u));
    /* F74A0: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* F74A4: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* F74AA: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* F74AE: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* F74B1: mov eax, ebx */
    eax = ebx;
    /* F74B3: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F74B6: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* F74B9: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* F74BF: movaps xmmword ptr [esp + 0x60], xmm1 */
    lf_store_ps_p((esp + 0x60u), &xm1);
    /* F74C4: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* F74C9: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* F74CC: lea ebx, [eax + 0x49fe90] */
    ebx = (eax + 0x49FE90u);
    /* F74D2: movaps xmmword ptr [esp + 0x50], xmm1 */
    lf_store_ps_p((esp + 0x50u), &xm1);
    /* F74D7: lea eax, [eax + 0x4a0e70] */
    eax = (eax + 0x4A0E70u);
    /* F74DD: je 0xf775e */
    if (CC_E(fl)) goto L_F775E;
    /* F74E3: movss xmm0, dword ptr [0x49fe90] */
    xm0.u[0] = U32(0x0049FE90u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F74EB: movss xmm1, dword ptr [ebx - 8] */
    xm1.u[0] = U32((ebx + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F74F0: movss xmm3, dword ptr [0x3b2334] */
    xm3.u[0] = U32(0x003B2334u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F74F8: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* F74FC: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* F74FF: mulss xmm2, dword ptr [0x3b1d0c] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1D0Cu, 0);
    /* F7507: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* F750B: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* F750F: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* F7513: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* F7516: divss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] / xm1.f[0];
    /* F751A: movss dword ptr [esp + 0x8c], xmm4 */
    P_U32((esp + 0x8Cu), 0) = xm4.u[0];
    /* F7523: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* F7529: mov dword ptr [esp + 0x88], ecx */
    P_U32((esp + 0x88u), 0) = (uint32_t)(ecx);
    /* F7530: mov dword ptr [esp + 0x84], edx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(edx);
    /* F7537: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* F753B: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* F753F: jmp 0xf7554 */
    goto L_F7554;
L_F7541: ;
    /* F7541: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = P_U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F7547: movss xmm4, dword ptr [esp + 0x8c] */
    xm4.u[0] = P_U32((esp + 0x8Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F7550: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
L_F7554: ;
    /* F7554: mov edx, dword ptr [ebx - 4] */
    edx = U32((ebx + 0xFFFFFFFCu), 0);
    /* F7557: mov ecx, dword ptr [ebx - 8] */
    ecx = U32((ebx + 0xFFFFFFF8u), 0);
    /* F755A: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F755D: mov dword ptr [esp + 0xb4], edx */
    P_U32((esp + 0xB4u), 0) = (uint32_t)(edx);
    /* F7564: mov edx, dword ptr [eax - 4] */
    edx = U32((eax + 0xFFFFFFFCu), 0);
    /* F7567: movss xmm1, dword ptr [esp + 0xb4] */
    xm1.u[0] = P_U32((esp + 0xB4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F7570: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F7573: mov dword ptr [esp + 0xb0], ecx */
    P_U32((esp + 0xB0u), 0) = (uint32_t)(ecx);
    /* F757A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F757C: movss xmm2, dword ptr [esp + 0xb0] */
    xm2.u[0] = P_U32((esp + 0xB0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F7585: mov dword ptr [esp + 0xd4], edx */
    P_U32((esp + 0xD4u), 0) = (uint32_t)(edx);
    /* F758C: mov edx, dword ptr [ebx - 4] */
    edx = U32((ebx + 0xFFFFFFFCu), 0);
    /* F758F: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F7592: mov dword ptr [esp + 0xd0], ecx */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(ecx);
    /* F7599: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* F759B: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F759E: movss dword ptr [esp + 0xa4], xmm1 */
    P_U32((esp + 0xA4u), 0) = xm1.u[0];
    /* F75A7: movss xmm1, dword ptr [esp + 0xd0] */
    xm1.u[0] = P_U32((esp + 0xD0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F75B0: mov dword ptr [esp + 0x9c], edx */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(edx);
    /* F75B7: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* F75BA: movss xmm0, dword ptr [esp + 0x9c] */
    xm0.u[0] = P_U32((esp + 0x9Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F75C3: mov dword ptr [esp + 0x98], ecx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(ecx);
    /* F75CA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F75CC: movss dword ptr [esp + 0xc8], xmm1 */
    P_U32((esp + 0xC8u), 0) = xm1.u[0];
    /* F75D5: movss dword ptr [esp + 0xac], xmm0 */
    P_U32((esp + 0xACu), 0) = xm0.u[0];
    /* F75DE: movss xmm0, dword ptr [esp + 0x98] */
    xm0.u[0] = P_U32((esp + 0x98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F75E7: mov dword ptr [esp + 0xbc], edx */
    P_U32((esp + 0xBCu), 0) = (uint32_t)(edx);
    /* F75EE: movss xmm1, dword ptr [esp + 0xbc] */
    xm1.u[0] = P_U32((esp + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F75F7: movss dword ptr [esp + 0xcc], xmm1 */
    P_U32((esp + 0xCCu), 0) = xm1.u[0];
    /* F7600: mov dword ptr [esp + 0xb8], ecx */
    P_U32((esp + 0xB8u), 0) = (uint32_t)(ecx);
    /* F7607: movss xmm1, dword ptr [esp + 0xb8] */
    xm1.u[0] = P_U32((esp + 0xB8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F7610: movss dword ptr [esp + 0xa0], xmm0 */
    P_U32((esp + 0xA0u), 0) = xm0.u[0];
    /* F7619: movss dword ptr [esp + 0xc0], xmm1 */
    P_U32((esp + 0xC0u), 0) = xm1.u[0];
    /* F7622: movss xmm1, dword ptr [esp + 0xd4] */
    xm1.u[0] = P_U32((esp + 0xD4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F762B: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* F762F: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* F7633: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* F7637: movss dword ptr [esp + 0xa8], xmm2 */
    P_U32((esp + 0xA8u), 0) = xm2.u[0];
    /* F7640: movss dword ptr [esp + 0xc4], xmm1 */
    P_U32((esp + 0xC4u), 0) = xm1.u[0];
    /* F7649: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* F7652: mov esi, dword ptr [esp + 0x84] */
    esi = P_U32((esp + 0x84u), 0);
    /* F7659: mov edi, dword ptr [esp + 0x88] */
    edi = P_U32((esp + 0x88u), 0);
    /* F7660: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F7663: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F7666: movss xmm1, dword ptr [esp + 0x80] */
    xm1.u[0] = P_U32((esp + 0x80u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F766F: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F7673: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F7676: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F7679: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* F767E: mov eax, dword ptr [esp + 0x70] */
    eax = P_U32((esp + 0x70u), 0);
    /* F7682: mov ecx, dword ptr [esp + 0x74] */
    ecx = P_U32((esp + 0x74u), 0);
    /* F7686: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* F768A: mov dword ptr [esp + 0xe0], eax */
    P_U32((esp + 0xE0u), 0) = (uint32_t)(eax);
    /* F7691: mov eax, dword ptr [esp + 0x7c] */
    eax = P_U32((esp + 0x7Cu), 0);
    /* F7695: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* F7699: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* F769D: mov dword ptr [esp + 0xe4], ecx */
    P_U32((esp + 0xE4u), 0) = (uint32_t)(ecx);
    /* F76A4: mov dword ptr [esp + 0xe8], edx */
    P_U32((esp + 0xE8u), 0) = (uint32_t)(edx);
    /* F76AB: mov dword ptr [esp + 0xec], eax */
    P_U32((esp + 0xECu), 0) = (uint32_t)(eax);
    /* F76B2: movss dword ptr [esp + 0x90], xmm2 */
    P_U32((esp + 0x90u), 0) = xm2.u[0];
    /* F76BB: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* F76BF: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* F76C3: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F76C6: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F76C9: movss xmm1, dword ptr [esp + 0x90] */
    xm1.u[0] = P_U32((esp + 0x90u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F76D2: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F76D6: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F76D9: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F76DC: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* F76E1: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* F76E5: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* F76E9: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* F76ED: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* F76F2: mov dword ptr [esp + 0x114], edx */
    P_U32((esp + 0x114u), 0) = (uint32_t)(edx);
    /* F76F9: mov dword ptr [esp + 0x118], eax */
    P_U32((esp + 0x118u), 0) = (uint32_t)(eax);
    /* F7700: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* F7707: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F7708: mov dword ptr [esp + 0x114], ecx */
    P_U32((esp + 0x114u), 0) = (uint32_t)(ecx);
    /* F770F: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* F7713: lea eax, [esp + 0xbc] */
    eax = (esp + 0xBCu);
    /* F771A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F771B: mov dword ptr [esp + 0x124], ecx */
    P_U32((esp + 0x124u), 0) = (uint32_t)(ecx);
    /* F7722: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* F7726: movaps xmmword ptr [esp + 0x108], xmm0 */
    lf_store_ps_p((esp + 0x108u), &xm0);
    /* F772E: movaps xmm0, xmmword ptr [esp + 0x48] */
    lf_load_ps_p(&xm0, (esp + 0x48u));
    /* F7733: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* F7735: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F7736: lea eax, [esp + 0xa8] */
    eax = (esp + 0xA8u);
    /* F773D: movaps xmmword ptr [esp + 0x100], xmm0 */
    lf_store_ps_p((esp + 0x100u), &xm0);
    /* F7745: call 0x1c7d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7D20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F774A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F774D: cmp ebx, 0x49fe90 */
    (void)lf_sub(&fl, ebx, 0x49FE90u, 0xFFFFFFFFu, 0x80000000u);
    /* F7753: ja 0xf7541 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_F7541; }
    /* F7759: jmp 0xf79ce */
    goto L_F79CE;
L_F775E: ;
    /* F775E: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7763: movss xmm3, dword ptr [edi + 4] */
    xm3.u[0] = U32((edi + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F7768: movss xmm4, dword ptr [0x3b2334] */
    xm4.u[0] = U32(0x003B2334u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F7770: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F7773: mulss xmm1, dword ptr [0x3b1d0c] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1D0Cu, 0);
    /* F777B: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* F777F: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* F7783: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* F7787: divss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] / xm0.f[0];
    /* F778B: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* F7791: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* F7797: mov dword ptr [esp + 0x84], edx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(edx);
    /* F779E: mov dword ptr [esp + 0x88], ecx */
    P_U32((esp + 0x88u), 0) = (uint32_t)(ecx);
    /* F77A5: mov dword ptr [esp + 0x8c], edx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(edx);
    /* F77AC: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* F77B0: jmp 0xf77c2 */
    goto L_F77C2;
L_F77B2: ;
    /* F77B2: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = P_U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F77B8: movss xmm3, dword ptr [esp + 0x38] */
    xm3.u[0] = P_U32((esp + 0x38u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F77BE: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
L_F77C2: ;
    /* F77C2: mov edx, dword ptr [ebx - 8] */
    edx = U32((ebx + 0xFFFFFFF8u), 0);
    /* F77C5: mov ecx, dword ptr [ebx - 4] */
    ecx = U32((ebx + 0xFFFFFFFCu), 0);
    /* F77C8: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F77CB: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F77CE: mov dword ptr [esp + 0x98], edx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(edx);
    /* F77D5: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F77D7: movss xmm1, dword ptr [esp + 0x98] */
    xm1.u[0] = P_U32((esp + 0x98u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F77E0: mov dword ptr [esp + 0x9c], ecx */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(ecx);
    /* F77E7: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* F77EA: mov dword ptr [esp + 0xb8], edx */
    P_U32((esp + 0xB8u), 0) = (uint32_t)(edx);
    /* F77F1: mov edx, dword ptr [ebx - 8] */
    edx = U32((ebx + 0xFFFFFFF8u), 0);
    /* F77F4: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F77F7: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F77FA: mov dword ptr [esp + 0xb0], edx */
    P_U32((esp + 0xB0u), 0) = (uint32_t)(edx);
    /* F7801: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F7803: movss xmm0, dword ptr [esp + 0xb0] */
    xm0.u[0] = P_U32((esp + 0xB0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F780C: movss dword ptr [esp + 0xa8], xmm1 */
    P_U32((esp + 0xA8u), 0) = xm1.u[0];
    /* F7815: mov dword ptr [esp + 0xd0], edx */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(edx);
    /* F781C: movss xmm1, dword ptr [esp + 0xd0] */
    xm1.u[0] = P_U32((esp + 0xD0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F7825: movss dword ptr [esp + 0xc0], xmm1 */
    P_U32((esp + 0xC0u), 0) = xm1.u[0];
    /* F782E: mov dword ptr [esp + 0xbc], ecx */
    P_U32((esp + 0xBCu), 0) = (uint32_t)(ecx);
    /* F7835: movss xmm1, dword ptr [esp + 0xbc] */
    xm1.u[0] = P_U32((esp + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F783E: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* F7841: movss dword ptr [esp + 0xa0], xmm0 */
    P_U32((esp + 0xA0u), 0) = xm0.u[0];
    /* F784A: movss xmm0, dword ptr [esp + 0x9c] */
    xm0.u[0] = P_U32((esp + 0x9Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7853: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* F7857: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* F785A: movss dword ptr [esp + 0xc4], xmm1 */
    P_U32((esp + 0xC4u), 0) = xm1.u[0];
    /* F7863: movss xmm1, dword ptr [esp + 0xb8] */
    xm1.u[0] = P_U32((esp + 0xB8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F786C: movss dword ptr [esp + 0xa4], xmm0 */
    P_U32((esp + 0xA4u), 0) = xm0.u[0];
    /* F7875: mov dword ptr [esp + 0xb4], ecx */
    P_U32((esp + 0xB4u), 0) = (uint32_t)(ecx);
    /* F787C: movss xmm2, dword ptr [esp + 0xb4] */
    xm2.u[0] = P_U32((esp + 0xB4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F7885: mov dword ptr [esp + 0xd4], eax */
    P_U32((esp + 0xD4u), 0) = (uint32_t)(eax);
    /* F788C: movss dword ptr [esp + 0xc8], xmm1 */
    P_U32((esp + 0xC8u), 0) = xm1.u[0];
    /* F7895: movss xmm1, dword ptr [esp + 0xd4] */
    xm1.u[0] = P_U32((esp + 0xD4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F789E: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* F78A2: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* F78A6: movss dword ptr [esp + 0xac], xmm2 */
    P_U32((esp + 0xACu), 0) = xm2.u[0];
    /* F78AF: movss dword ptr [esp + 0xcc], xmm1 */
    P_U32((esp + 0xCCu), 0) = xm1.u[0];
    /* F78B8: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* F78C1: mov esi, dword ptr [esp + 0x88] */
    esi = P_U32((esp + 0x88u), 0);
    /* F78C8: mov edi, dword ptr [esp + 0x84] */
    edi = P_U32((esp + 0x84u), 0);
    /* F78CF: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F78D2: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F78D5: movss xmm1, dword ptr [esp + 0x90] */
    xm1.u[0] = P_U32((esp + 0x90u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F78DE: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F78E2: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F78E5: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F78E8: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* F78ED: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* F78F1: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* F78F5: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* F78F9: mov dword ptr [esp + 0xe0], ecx */
    P_U32((esp + 0xE0u), 0) = (uint32_t)(ecx);
    /* F7900: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* F7904: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* F7908: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* F790C: mov dword ptr [esp + 0xe4], edx */
    P_U32((esp + 0xE4u), 0) = (uint32_t)(edx);
    /* F7913: mov dword ptr [esp + 0xe8], eax */
    P_U32((esp + 0xE8u), 0) = (uint32_t)(eax);
    /* F791A: mov dword ptr [esp + 0xec], ecx */
    P_U32((esp + 0xECu), 0) = (uint32_t)(ecx);
    /* F7921: movss dword ptr [esp + 0x80], xmm2 */
    P_U32((esp + 0x80u), 0) = xm2.u[0];
    /* F792A: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* F792E: mov edi, dword ptr [esp + 0x8c] */
    edi = P_U32((esp + 0x8Cu), 0);
    /* F7935: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F7938: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F793B: movss xmm1, dword ptr [esp + 0x80] */
    xm1.u[0] = P_U32((esp + 0x80u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F7944: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F7948: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F794B: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F794E: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* F7953: mov eax, dword ptr [esp + 0x74] */
    eax = P_U32((esp + 0x74u), 0);
    /* F7957: mov ecx, dword ptr [esp + 0x78] */
    ecx = P_U32((esp + 0x78u), 0);
    /* F795B: mov edx, dword ptr [esp + 0x70] */
    edx = P_U32((esp + 0x70u), 0);
    /* F795F: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* F7964: mov dword ptr [esp + 0x114], eax */
    P_U32((esp + 0x114u), 0) = (uint32_t)(eax);
    /* F796B: lea eax, [esp + 0xe0] */
    eax = (esp + 0xE0u);
    /* F7972: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F7973: mov dword ptr [esp + 0x114], edx */
    P_U32((esp + 0x114u), 0) = (uint32_t)(edx);
    /* F797A: mov edx, dword ptr [esp + 0x80] */
    edx = P_U32((esp + 0x80u), 0);
    /* F7981: mov dword ptr [esp + 0x11c], ecx */
    P_U32((esp + 0x11Cu), 0) = (uint32_t)(ecx);
    /* F7988: lea ecx, [esp + 0xbc] */
    ecx = (esp + 0xBCu);
    /* F798F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F7990: mov dword ptr [esp + 0x124], edx */
    P_U32((esp + 0x124u), 0) = (uint32_t)(edx);
    /* F7997: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* F799B: movaps xmmword ptr [esp + 0xf8], xmm0 */
    lf_store_ps_p((esp + 0xF8u), &xm0);
    /* F79A3: movaps xmm0, xmmword ptr [esp + 0x78] */
    lf_load_ps_p(&xm0, (esp + 0x78u));
    /* F79A8: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* F79AA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F79AB: lea eax, [esp + 0xa8] */
    eax = (esp + 0xA8u);
    /* F79B2: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps_p((esp + 0x110u), &xm0);
    /* F79BA: call 0x1c7d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7D20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F79BF: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F79C2: cmp ebx, 0x49fe90 */
    (void)lf_sub(&fl, ebx, 0x49FE90u, 0xFFFFFFFFu, 0x80000000u);
    /* F79C8: ja 0xf77b2 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_F77B2; }
L_F79CE: ;
    /* F79CE: mov ebx, dword ptr [esp + 0xdc] */
    ebx = P_U32((esp + 0xDCu), 0);
    /* F79D5: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* F79D8: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
L_F79DB: ;
    /* F79DB: mov al, byte ptr [esi + 0x17] */
    SET_LO8(eax, U8((esi + 0x17u), 0));
    /* F79DE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F79E0: je 0xf7aff */
    if (CC_E(fl)) goto L_F7AFF;
    /* F79E6: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* F79EA: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* F79EF: movzx eax, al */
    eax = LO8(eax);
    /* F79F2: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* F79F6: mulss xmm0, dword ptr [0x3b2338] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2338u, 0);
    /* F79FE: mulss xmm0, dword ptr [edi + 0x1c] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x1Cu), 0);
    /* F7A03: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* F7A09: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7A0E: mulss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x28u), 0);
    /* F7A14: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* F7A1A: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* F7A1E: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7A23: mulss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x2Cu), 0);
    /* F7A29: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* F7A2F: movss xmm0, dword ptr [0x387fc4] */
    xm0.u[0] = U32(0x00387FC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7A37: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* F7A3B: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* F7A3F: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F7A45: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F7A49: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* F7A4F: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* F7A53: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* F7A57: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F7A5D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F7A61: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7A66: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* F7A6C: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* F7A70: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* F7A74: mulss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x28u), 0);
    /* F7A7A: mov esi, 1 */
    esi = 0x1u;
    /* F7A7F: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* F7A83: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* F7A89: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* F7A8E: mov esi, 0x4093b0 */
    esi = 0x4093B0u;
    /* F7A93: jmp 0xf7aa0 */
    goto L_F7AA0;
L_F7AA0: ;
    /* F7AA0: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7AA6: mulss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] * F32((esi), 0);
    /* F7AAA: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* F7AB0: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F7AB5: mulss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x2Cu), 0);
    /* F7ABB: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* F7ABF: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* F7AC4: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* F7ACA: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* F7ACE: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* F7AD2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F7AD3: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* F7AD7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F7AD8: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* F7ADD: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* F7AE1: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* F7AE5: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F7AEA: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F7AED: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F7AF0: cmp esi, 0x4093f0 */
    (void)lf_sub(&fl, esi, 0x4093F0u, 0xFFFFFFFFu, 0x80000000u);
    /* F7AF6: jl 0xf7aa0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F7AA0; }
    /* F7AF8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* F7AFA: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
L_F7AFF: ;
    /* F7AFF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F7B00: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F7B01: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F7B02: mov esp, ebp */
    esp = ebp;
    /* F7B04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F7B05: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
