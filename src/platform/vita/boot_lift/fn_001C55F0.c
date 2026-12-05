/* 0x001C55F0 — elevado automáticamente de 249 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C5360(void);
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_0034E200(void);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001C55F0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4073);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C55F0: ;
    /* 1C55F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C55F1: mov ebp, esp */
    ebp = esp;
    /* 1C55F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C55F6: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C55F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C55FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C55FB: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1C55FE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C55FF: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1C5602: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5603: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5604: call 0x1c5360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001C5360)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1C5609: mov ebx, eax */
    ebx = eax;
    /* 1C560B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C560E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5610: jle 0x1c56e2 */
    if (CC_LE(fl)) goto L_1C56E2;
    /* 1C5616: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C5619: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1C561B: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1C5621: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1C5627: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1C562D: movss xmm0, dword ptr [esi + 0x1c] */
    xm0.u[0] = U32((esi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5632: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1C5638: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C563D: mulss xmm0, dword ptr [edi + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x10u), 0);
    /* 1C5642: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C5648: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1C564C: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5651: mulss xmm0, dword ptr [edi + 0x14] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x14u), 0);
    /* 1C5656: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 1C5659: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1C565D: cmp edi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, edi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C5663: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1C5669: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C566D: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1C5671: je 0x1c569c */
    if (CC_E(fl)) goto L_1C569C;
    /* 1C5673: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C5678: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C567A: jbe 0x1c5681 */
    if (CC_BE(fl)) goto L_1C5681;
    /* 1C567C: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1C5681: ;
    /* 1C5681: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 1C5684: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5686: je 0x1c5690 */
    if (CC_E(fl)) goto L_1C5690;
    /* 1C5688: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5689: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C568B: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1C5690: ;
    /* 1C5690: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* 1C5696: mov dword ptr [0x4a1f38], edi */
    U32(0x004A1F38u, 0) = (uint32_t)(edi);
L_1C569C: ;
    /* 1C569C: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 1C56A1: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 1C56A5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C56A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C56A7: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 1C56AC: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 1C56B0: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1C56B5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C56B8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C56BB: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 1C56C0: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 1C56C4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C56C5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C56C6: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 1C56C9: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 1C56CE: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1C56D4: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1C56DA: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1C56DF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1C56E2: ;
    /* 1C56E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C56E3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C56E4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C56E5: mov esp, ebp */
    esp = ebp;
    /* 1C56E7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C56E8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
