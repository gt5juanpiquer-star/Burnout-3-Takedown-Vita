/* 0x00055600 — elevado automáticamente de 2177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C5360(void);
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_001C86A0(void);
extern void fn_0034E200(void);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00055600(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1652);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_55600: ;
    /* 55600: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55601: mov ebp, esp */
    ebp = esp;
    /* 55603: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 55606: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 55609: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5560A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5560B: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 5560E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5560F: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 55612: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55613: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55614: call 0x1c5360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001C5360)(P_U32(esp, 0), P_U32(esp, 4));
    /* 55619: mov ebx, eax */
    ebx = eax;
    /* 5561B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5561E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 55620: je 0x55e84 */
    if (CC_E(fl)) goto L_55E84;
    /* 55626: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 55628: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 5562B: cmp eax, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, eax, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 55631: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 55634: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 55639: movss xmm0, dword ptr [edi + 0x1c] */
    xm0.u[0] = U32((edi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5563E: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 55644: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 55648: je 0x5567a */
    if (CC_E(fl)) goto L_5567A;
    /* 5564A: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
    /* 55650: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 55652: jbe 0x5565d */
    if (CC_BE(fl)) goto L_5565D;
    /* 55654: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
    /* 55659: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_5565D: ;
    /* 5565D: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 55660: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 55662: je 0x55670 */
    if (CC_E(fl)) goto L_55670;
    /* 55664: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55665: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 55667: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 5566C: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_55670: ;
    /* 55670: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 55675: mov dword ptr [0x4a1f38], eax */
    U32(0x004A1F38u, 0) = (uint32_t)(eax);
L_5567A: ;
    /* 5567A: movss xmm1, dword ptr [0x54ff24] */
    xm1.u[0] = U32(0x0054FF24u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 55682: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 55687: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 5568B: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* 55690: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 55695: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 5569B: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 556A0: lea ecx, [esp + 0x6c] */
    ecx = (esp + 0x6Cu);
    /* 556A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 556A5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 556A6: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 556AA: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 556AF: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* 556B3: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 556B9: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 556BE: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 556C1: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 556C4: subss xmm0, dword ptr [esp + 0x74] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x74u), 0);
    /* 556CA: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 556D0: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* 556D4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 556D7: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 556DD: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 556E0: subss xmm0, dword ptr [esp + 0x6c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x6Cu), 0);
    /* 556E6: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 556EB: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 556F1: mov eax, dword ptr [esp + 0x68] */
    eax = P_U32((esp + 0x68u), 0);
    /* 556F5: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* 556F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 556FA: mov dword ptr [esp + 0x64], eax */
    P_U32((esp + 0x64u), 0) = (uint32_t)(eax);
    /* 556FE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 556FF: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 55704: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* 55708: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 5570E: mov dword ptr [esp + 0x64], edx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edx);
    /* 55712: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 55717: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5571D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 55720: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 55725: lea edx, [esp + 0x6c] */
    edx = (esp + 0x6Cu);
    /* 55729: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5572A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5572B: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 55730: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* 55734: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* 5573A: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5573F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 55742: subss xmm0, dword ptr [esp + 0x74] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x74u), 0);
    /* 55748: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5574B: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 55751: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 55757: mov eax, dword ptr [esp + 0x60] */
    eax = P_U32((esp + 0x60u), 0);
    /* 5575B: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 55761: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 55765: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 5576A: lea edx, [esp + 0x5c] */
    edx = (esp + 0x5Cu);
    /* 5576E: mov dword ptr [esp + 0x5c], eax */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 55772: mov dword ptr [esp + 0x60], ecx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(ecx);
    /* 55776: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55777: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55778: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5577D: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* 55781: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 55786: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 55789: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5578C: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 55791: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* 55795: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55796: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55797: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* 5579A: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5579F: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* 557A5: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 557AB: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 557B0: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 557B5: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 557BD: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 557C1: movss dword ptr [esp + 0x6c], xmm1 */
    P_U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* 557C7: movss xmm1, dword ptr [edi + 0xc] */
    xm1.u[0] = U32((edi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 557CC: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 557CF: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 557D4: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* 557D8: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 557DC: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 557E0: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 557E6: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 557EA: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* 557EE: addss xmm0, dword ptr [esp + 0x58] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x58u), 0);
    /* 557F4: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 557FA: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 557FF: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* 55803: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* 55807: addss xmm0, dword ptr [esp + 0x5c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x5Cu), 0);
    /* 5580D: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 55813: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 55817: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* 5581B: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 55821: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 55823: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 55826: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* 5582A: movss xmm1, dword ptr [esp + 0x58] */
    xm1.u[0] = P_U32((esp + 0x58u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 55830: jl 0x55cee */
    if (CC_L(fl)) goto L_55CEE;
    /* 55836: lea ecx, [ebx - 4] */
    ecx = (ebx + 0xFFFFFFFCu);
    /* 55839: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5583C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5583D: lea edx, [ecx*4] */
    edx = (ecx * 4);
    /* 55844: jmp 0x55850 */
    goto L_55850;
L_55850: ;
    /* 55850: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55854: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 55858: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 5585E: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55863: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 55867: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 5586B: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 55871: movss xmm2, dword ptr [esi + 0x10] */
    xm2.u[0] = U32((esi + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55876: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 5587A: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 5587E: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = P_U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55884: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55888: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 5588C: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 55892: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 55896: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5589C: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 558A0: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* 558A4: movss xmm2, dword ptr [esp + 0x30] */
    xm2.u[0] = P_U32((esp + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 558AA: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 558AE: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 558B4: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* 558BA: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 558BE: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* 558C2: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 558C6: movss xmm2, dword ptr [esp + 0x34] */
    xm2.u[0] = P_U32((esp + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 558CC: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 558CE: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 558D2: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 558D8: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* 558DC: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 558DF: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 558E4: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 558E8: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* 558EE: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 558F3: mov edi, dword ptr [esp + 0x40] */
    edi = P_U32((esp + 0x40u), 0);
    /* 558F7: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 558FA: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 558FE: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 55904: movss xmm2, dword ptr [esi + 0x10] */
    xm2.u[0] = U32((esi + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55909: mov dword ptr [esp + 0x48], edi */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edi);
    /* 5590D: mov edi, dword ptr [esp + 0x44] */
    edi = P_U32((esp + 0x44u), 0);
    /* 55911: movss xmm3, dword ptr [esp + 0x48] */
    xm3.u[0] = P_U32((esp + 0x48u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55917: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 5591B: mov dword ptr [esp + 0x4c], edi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edi);
    /* 5591F: movss dword ptr [esp + 0x50], xmm3 */
    P_U32((esp + 0x50u), 0) = xm3.u[0];
    /* 55925: mov edi, dword ptr [esp + 0x50] */
    edi = P_U32((esp + 0x50u), 0);
    /* 55929: movss xmm3, dword ptr [esp + 0x4c] */
    xm3.u[0] = P_U32((esp + 0x4Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5592F: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55933: mov dword ptr [esp + 0x58], edi */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edi);
    /* 55937: movss xmm2, dword ptr [esp + 0x58] */
    xm2.u[0] = P_U32((esp + 0x58u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5593D: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 55941: movss dword ptr [esp + 0x54], xmm3 */
    P_U32((esp + 0x54u), 0) = xm3.u[0];
    /* 55947: mov edi, dword ptr [esp + 0x54] */
    edi = P_U32((esp + 0x54u), 0);
    /* 5594B: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* 55951: mov dword ptr [esp + 0x5c], edi */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edi);
    /* 55955: mov edi, dword ptr [esp + 0x60] */
    edi = P_U32((esp + 0x60u), 0);
    /* 55959: movss xmm2, dword ptr [esp + 0x5c] */
    xm2.u[0] = P_U32((esp + 0x5Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5595F: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 55963: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 55965: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* 5596B: mov edi, dword ptr [esp + 0x64] */
    edi = P_U32((esp + 0x64u), 0);
    /* 5596F: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 55972: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55977: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5597A: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 5597E: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 55984: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 55988: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5598D: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 55991: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 55997: movss xmm2, dword ptr [esi + 0x10] */
    xm2.u[0] = U32((esi + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5599C: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 559A0: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 559A4: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = P_U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 559AA: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 559AE: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 559B4: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 559B8: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 559BE: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 559C2: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* 559C8: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 559CC: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* 559D0: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 559D4: movss xmm2, dword ptr [esp + 0x30] */
    xm2.u[0] = P_U32((esp + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 559DA: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 559DE: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 559E4: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* 559E8: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 559EC: movss xmm2, dword ptr [esp + 0x34] */
    xm2.u[0] = P_U32((esp + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 559F2: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 559F4: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 559F8: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 559FE: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* 55A02: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 55A05: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55A0A: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 55A0E: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* 55A14: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55A19: mov edi, dword ptr [esp + 0x40] */
    edi = P_U32((esp + 0x40u), 0);
    /* 55A1D: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 55A21: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 55A27: movss xmm2, dword ptr [esi + 0x10] */
    xm2.u[0] = U32((esi + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55A2C: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 55A2F: mov dword ptr [esp + 0x48], edi */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edi);
    /* 55A33: mov edi, dword ptr [esp + 0x44] */
    edi = P_U32((esp + 0x44u), 0);
    /* 55A37: movss xmm3, dword ptr [esp + 0x48] */
    xm3.u[0] = P_U32((esp + 0x48u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55A3D: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55A41: mov dword ptr [esp + 0x4c], edi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edi);
    /* 55A45: movss dword ptr [esp + 0x50], xmm3 */
    P_U32((esp + 0x50u), 0) = xm3.u[0];
    /* 55A4B: mov edi, dword ptr [esp + 0x50] */
    edi = P_U32((esp + 0x50u), 0);
    /* 55A4F: movss xmm3, dword ptr [esp + 0x4c] */
    xm3.u[0] = P_U32((esp + 0x4Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55A55: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55A59: mov dword ptr [esp + 0x58], edi */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edi);
    /* 55A5D: movss xmm2, dword ptr [esp + 0x58] */
    xm2.u[0] = P_U32((esp + 0x58u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55A63: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 55A67: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* 55A6D: movss dword ptr [esp + 0x54], xmm3 */
    P_U32((esp + 0x54u), 0) = xm3.u[0];
    /* 55A73: mov edi, dword ptr [esp + 0x54] */
    edi = P_U32((esp + 0x54u), 0);
    /* 55A77: mov dword ptr [esp + 0x5c], edi */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edi);
    /* 55A7B: mov edi, dword ptr [esp + 0x60] */
    edi = P_U32((esp + 0x60u), 0);
    /* 55A7F: movss xmm2, dword ptr [esp + 0x5c] */
    xm2.u[0] = P_U32((esp + 0x5Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55A85: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 55A87: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 55A8B: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* 55A91: mov edi, dword ptr [esp + 0x64] */
    edi = P_U32((esp + 0x64u), 0);
    /* 55A95: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 55A98: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55A9D: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 55AA1: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 55AA7: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55AAC: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 55AB0: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 55AB3: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 55AB7: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 55ABD: movss xmm2, dword ptr [esi + 0x10] */
    xm2.u[0] = U32((esi + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55AC2: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 55AC6: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 55ACA: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = P_U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55AD0: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55AD4: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 55AD8: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 55ADE: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 55AE2: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55AE8: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55AEC: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* 55AF0: movss xmm2, dword ptr [esp + 0x30] */
    xm2.u[0] = P_U32((esp + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55AF6: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 55AFA: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 55B00: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* 55B06: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 55B0A: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* 55B0E: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 55B12: movss xmm2, dword ptr [esp + 0x34] */
    xm2.u[0] = P_U32((esp + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55B18: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 55B1C: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 55B22: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 55B24: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* 55B28: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 55B2B: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55B30: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 55B33: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 55B37: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* 55B3D: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55B42: mov edi, dword ptr [esp + 0x40] */
    edi = P_U32((esp + 0x40u), 0);
    /* 55B46: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 55B4A: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 55B50: movss xmm2, dword ptr [esi + 0x10] */
    xm2.u[0] = U32((esi + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55B55: mov dword ptr [esp + 0x48], edi */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edi);
    /* 55B59: mov edi, dword ptr [esp + 0x44] */
    edi = P_U32((esp + 0x44u), 0);
    /* 55B5D: movss xmm3, dword ptr [esp + 0x48] */
    xm3.u[0] = P_U32((esp + 0x48u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55B63: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55B67: mov dword ptr [esp + 0x4c], edi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edi);
    /* 55B6B: movss dword ptr [esp + 0x50], xmm3 */
    P_U32((esp + 0x50u), 0) = xm3.u[0];
    /* 55B71: mov edi, dword ptr [esp + 0x50] */
    edi = P_U32((esp + 0x50u), 0);
    /* 55B75: movss xmm3, dword ptr [esp + 0x4c] */
    xm3.u[0] = P_U32((esp + 0x4Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55B7B: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55B7F: mov dword ptr [esp + 0x58], edi */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edi);
    /* 55B83: movss xmm2, dword ptr [esp + 0x58] */
    xm2.u[0] = P_U32((esp + 0x58u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55B89: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 55B8D: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* 55B93: movss dword ptr [esp + 0x54], xmm3 */
    P_U32((esp + 0x54u), 0) = xm3.u[0];
    /* 55B99: mov edi, dword ptr [esp + 0x54] */
    edi = P_U32((esp + 0x54u), 0);
    /* 55B9D: mov dword ptr [esp + 0x5c], edi */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edi);
    /* 55BA1: mov edi, dword ptr [esp + 0x60] */
    edi = P_U32((esp + 0x60u), 0);
    /* 55BA5: movss xmm2, dword ptr [esp + 0x5c] */
    xm2.u[0] = P_U32((esp + 0x5Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55BAB: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 55BAD: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 55BB1: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* 55BB7: mov edi, dword ptr [esp + 0x64] */
    edi = P_U32((esp + 0x64u), 0);
    /* 55BBB: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 55BBE: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55BC3: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 55BC7: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 55BCD: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55BD2: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 55BD6: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 55BD9: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 55BDD: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 55BE3: movss xmm2, dword ptr [esi + 0x10] */
    xm2.u[0] = U32((esi + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55BE8: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 55BEC: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 55BF0: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = P_U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55BF6: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55BFA: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 55BFE: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 55C04: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 55C08: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55C0E: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55C12: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* 55C16: movss xmm2, dword ptr [esp + 0x30] */
    xm2.u[0] = P_U32((esp + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55C1C: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 55C20: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* 55C26: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 55C2A: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 55C30: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* 55C34: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 55C38: movss xmm2, dword ptr [esp + 0x34] */
    xm2.u[0] = P_U32((esp + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55C3E: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 55C40: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 55C44: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 55C4A: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* 55C4E: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 55C51: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55C56: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 55C59: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 55C5D: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* 55C63: mov edi, dword ptr [esp + 0x40] */
    edi = P_U32((esp + 0x40u), 0);
    /* 55C67: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55C6C: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 55C70: mov dword ptr [esp + 0x48], edi */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edi);
    /* 55C74: movss xmm3, dword ptr [esp + 0x48] */
    xm3.u[0] = P_U32((esp + 0x48u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55C7A: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 55C80: mov edi, dword ptr [esp + 0x44] */
    edi = P_U32((esp + 0x44u), 0);
    /* 55C84: movss xmm2, dword ptr [esi + 0x10] */
    xm2.u[0] = U32((esi + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55C89: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55C8D: movss dword ptr [esp + 0x50], xmm3 */
    P_U32((esp + 0x50u), 0) = xm3.u[0];
    /* 55C93: mov dword ptr [esp + 0x4c], edi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edi);
    /* 55C97: movss xmm3, dword ptr [esp + 0x4c] */
    xm3.u[0] = P_U32((esp + 0x4Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55C9D: mov edi, dword ptr [esp + 0x50] */
    edi = P_U32((esp + 0x50u), 0);
    /* 55CA1: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55CA5: movss dword ptr [esp + 0x54], xmm3 */
    P_U32((esp + 0x54u), 0) = xm3.u[0];
    /* 55CAB: mov dword ptr [esp + 0x58], edi */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edi);
    /* 55CAF: mov edi, dword ptr [esp + 0x54] */
    edi = P_U32((esp + 0x54u), 0);
    /* 55CB3: movss xmm2, dword ptr [esp + 0x58] */
    xm2.u[0] = P_U32((esp + 0x58u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55CB9: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 55CBD: mov dword ptr [esp + 0x5c], edi */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edi);
    /* 55CC1: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* 55CC7: mov edi, dword ptr [esp + 0x60] */
    edi = P_U32((esp + 0x60u), 0);
    /* 55CCB: movss xmm2, dword ptr [esp + 0x5c] */
    xm2.u[0] = P_U32((esp + 0x5Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55CD1: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 55CD5: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 55CD7: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* 55CDD: mov edi, dword ptr [esp + 0x64] */
    edi = P_U32((esp + 0x64u), 0);
    /* 55CE1: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 55CE4: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 55CE7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 55CE8: jne 0x55850 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_55850; }
L_55CEE: ;
    /* 55CEE: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 55CF0: jge 0x55e2c */
    if (CC_GE(fl)) goto L_55E2C;
    /* 55CF6: mov ecx, ebx */
    ecx = ebx;
    /* 55CF8: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 55CFA: lea ebx, [ebx] */
    ebx = (ebx);
L_55D00: ;
    /* 55D00: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55D04: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 55D08: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 55D0E: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55D13: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 55D17: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 55D1B: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 55D21: movss xmm2, dword ptr [esi + 0x10] */
    xm2.u[0] = U32((esi + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55D26: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 55D2A: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 55D2E: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = P_U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55D34: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55D38: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 55D3C: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 55D42: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 55D46: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55D4C: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55D50: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 55D54: movss xmm2, dword ptr [esp + 0x30] */
    xm2.u[0] = P_U32((esp + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55D5A: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 55D5E: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 55D64: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* 55D6A: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 55D6E: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 55D72: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 55D76: movss xmm2, dword ptr [esp + 0x34] */
    xm2.u[0] = P_U32((esp + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55D7C: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 55D7E: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 55D82: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 55D88: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 55D8C: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 55D8F: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55D94: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 55D97: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 55D9B: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* 55DA1: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55DA6: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 55DAA: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 55DAE: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 55DB4: movss xmm2, dword ptr [esi + 0x10] */
    xm2.u[0] = U32((esi + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55DB9: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 55DBD: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 55DC1: movss xmm3, dword ptr [esp + 0x48] */
    xm3.u[0] = P_U32((esp + 0x48u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55DC7: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55DCB: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 55DCF: movss dword ptr [esp + 0x50], xmm3 */
    P_U32((esp + 0x50u), 0) = xm3.u[0];
    /* 55DD5: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* 55DD9: movss xmm3, dword ptr [esp + 0x4c] */
    xm3.u[0] = P_U32((esp + 0x4Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 55DDF: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 55DE3: mov dword ptr [esp + 0x58], edx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edx);
    /* 55DE7: movss xmm2, dword ptr [esp + 0x58] */
    xm2.u[0] = P_U32((esp + 0x58u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55DED: movss dword ptr [esp + 0x54], xmm3 */
    P_U32((esp + 0x54u), 0) = xm3.u[0];
    /* 55DF3: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 55DF7: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 55DFB: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* 55DFF: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* 55E05: mov edx, dword ptr [esp + 0x60] */
    edx = P_U32((esp + 0x60u), 0);
    /* 55E09: movss xmm2, dword ptr [esp + 0x5c] */
    xm2.u[0] = P_U32((esp + 0x5Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55E0F: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 55E13: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 55E15: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* 55E1B: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 55E1F: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 55E22: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 55E25: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 55E26: jne 0x55d00 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_55D00; }
L_55E2C: ;
    /* 55E2C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 55E34: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 55E3A: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* 55E40: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 55E46: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 55E4B: mulss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x7Cu), 0);
    /* 55E51: mov esi, 1 */
    esi = 0x1u;
    /* 55E56: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 55E5C: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 55E61: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 55E66: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* 55E6A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55E6B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55E6C: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 55E71: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* 55E75: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 55E7A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 55E7D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 55E7F: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
L_55E84: ;
    /* 55E84: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 55E85: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 55E86: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 55E87: mov esp, ebp */
    esp = ebp;
    /* 55E89: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 55E8A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
