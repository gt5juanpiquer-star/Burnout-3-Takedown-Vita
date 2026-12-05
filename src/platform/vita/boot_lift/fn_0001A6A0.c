/* 0x0001A6A0 — elevado automáticamente de 259 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3000(void);
extern void fn_001C1310(void);
extern void fn_001C1610(void);
extern void fn_002435C5_impl(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_f_f_u)(uint32_t, uint32_t, float, float, float, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0001A6A0(void)
{
    XB_COV(1203);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(944), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 944 - 4;
    P_U32(esp, 0) = 0;
L_1A6A0: ;
    /* 1A6A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A6A1: mov ebp, esp */
    ebp = esp;
    /* 1A6A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A6A6: sub esp, 0x31c */
    esp = lf_sub(&fl, esp, 0x31Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A6AC: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A6B4: fld dword ptr [0x60edd0] */
    fp[0] = x87_ld(xb_u2f(U32(0x0060EDD0u, 0)));
    /* 1A6BA: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1A6C0: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1A6C6: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1A6CC: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1A6D2: cvtsi2ss xmm0, dword ptr [0x4d6530] */
    xm0.f[0] = (float)(int32_t)U32(0x004D6530u, 0);
    /* 1A6DA: mulss xmm0, dword ptr [0x3b23f8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B23F8u, 0);
    /* 1A6E2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A6E3: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1A6E9: cvtsi2ss xmm0, dword ptr [0x4d6534] */
    xm0.f[0] = (float)(int32_t)U32(0x004D6534u, 0);
    /* 1A6F1: mulss xmm0, dword ptr [0x3b23f4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B23F4u, 0);
    /* 1A6F9: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A6FC: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 1A6FF: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 1A703: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1A709: mulss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] * F32(0x003A7D24u, 0);
    /* 1A711: push 0x3aa8c4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AA8C4u;
    /* 1A716: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A717: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1A71D: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1A722: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 1A727: lea eax, [esp + 0x134] */
    eax = (esp + 0x134u);
    /* 1A72E: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 1A732: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 1A737: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1A73B: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A741: mulss xmm0, dword ptr [0x3b1a78] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A78u, 0);
    /* 1A749: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1A74F: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* 1A755: mulss xmm2, dword ptr [0x397270] */
    xm2.f[0] = xm2.f[0] * F32(0x00397270u, 0);
    /* 1A75D: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A760: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1A764: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A765: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A766: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A767: lea edx, [esp + 0x12c] */
    edx = (esp + 0x12Cu);
    /* 1A76E: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1A773: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 1A778: mulss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x10u), 0);
    /* 1A77E: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 1A786: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A787: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1A78B: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 1A790: lea eax, [esp + 0x130] */
    eax = (esp + 0x130u);
    /* 1A797: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A798: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A799: call 0x1c1610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_f_u)fn_001C1610)(P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1A79E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A79F: mov esp, ebp */
    esp = ebp;
    /* 1A7A1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A7A2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
