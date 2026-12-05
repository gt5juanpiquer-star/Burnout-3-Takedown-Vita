#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x001C1E20 — elevado automáticamente de 179 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001C1E20(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4041);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C1E20: ;
    /* 1C1E20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C1E21: mov ebp, esp */
    ebp = esp;
    /* 1C1E23: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1E26: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C1E27: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C1E28: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1C1E2B: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1E30: addss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] + F32((esi), 0);
    /* 1C1E34: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1C1E36: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1C1E39: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 1C1E3E: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1E43: addss xmm0, dword ptr [esi + 4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x4u), 0);
    /* 1C1E48: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1C1E4B: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 1C1E4E: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 1C1E53: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C1E56: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1C1E59: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C1E5C: mov ebx, dword ptr [eax + 0x14] */
    ebx = U32((eax + 0x14u), 0);
    /* 1C1E5F: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1E61: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C1E62: mov edi, dword ptr [eax + 0x10] */
    edi = U32((eax + 0x10u), 0);
    /* 1C1E65: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 1C1E68: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 1C1E6B: jne 0x1c1e8d */
    if (CC_NE(fl)) goto L_1C1E8D;
    /* 1C1E6D: cmp edi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, edi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C1E73: je 0x1c1eb3 */
    if (CC_E(fl)) goto L_1C1EB3;
    /* 1C1E75: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C1E7A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1E7C: jbe 0x1c1e83 */
    if (CC_BE(fl)) goto L_1C1E83;
    /* 1C1E7E: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1C1E83: ;
    /* 1C1E83: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 1C1E86: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1E88: je 0x1c1ea7 */
    if (CC_E(fl)) goto L_1C1EA7;
    /* 1C1E8A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C1E8B: jmp 0x1c1ea0 */
    goto L_1C1EA0;
L_1C1E8D: ;
    /* 1C1E8D: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C1E92: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1E94: jbe 0x1c1e9b */
    if (CC_BE(fl)) goto L_1C1E9B;
    /* 1C1E96: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1C1E9B: ;
    /* 1C1E9B: mov ecx, dword ptr [edi + ebx*4 + 0x14] */
    ecx = U32((edi + ebx * 4 + 0x14u), 0);
    /* 1C1E9F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1C1EA0: ;
    /* 1C1EA0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C1EA2: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1C1EA7: ;
    /* 1C1EA7: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* 1C1EAD: mov dword ptr [0x4a1f38], edi */
    U32(0x004A1F38u, 0) = (uint32_t)(edi);
L_1C1EB3: ;
    /* 1C1EB3: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1C1EB6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C1EB7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1C1EB9: push 0x4a4680 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A4680u;
    /* 1C1EBE: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 1C1EC1: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1C1EC4: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1C1EC9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1ECC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C1ECD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C1ECE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C1ECF: mov esp, ebp */
    esp = ebp;
    /* 1C1ED1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C1ED2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
