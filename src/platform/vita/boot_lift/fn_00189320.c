/* 0x00189320 — elevado automáticamente de 187 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00032FD0(void);
extern void fn_00034130(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00189320(uint32_t eax)
{
    XB_COV(3622);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_189320: ;
    /* 189320: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 189321: mov ebp, esp */
    ebp = esp;
    /* 189323: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 189326: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 189329: mov cl, byte ptr [eax + 0x14c] */
    SET_LO8(ecx, U8((eax + 0x14Cu), 0));
    /* 18932F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 189331: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 189332: je 0x1893d6 */
    if (CC_E(fl)) goto L_1893D6;
    /* 189338: mov cl, byte ptr [eax + 0x13c] */
    SET_LO8(ecx, U8((eax + 0x13Cu), 0));
    /* 18933E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 189340: je 0x1893d6 */
    if (CC_E(fl)) goto L_1893D6;
    /* 189346: movss xmm0, dword ptr [eax + 0x70] */
    xm0.u[0] = U32((eax + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18934B: mov ecx, dword ptr [eax + 0x130] */
    ecx = U32((eax + 0x130u), 0);
    /* 189351: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 189357: movss xmm0, dword ptr [eax + 0x74] */
    xm0.u[0] = U32((eax + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18935C: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 18935F: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 189361: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 189367: movss xmm0, dword ptr [eax + 0x78] */
    xm0.u[0] = U32((eax + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18936C: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 189372: movss xmm0, dword ptr [ecx + 0xe0] */
    xm0.u[0] = U32((ecx + 0xE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18937A: add ecx, 0xb0 */
    ecx = lf_add(&fl, ecx, 0xB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 189380: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 189382: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 189386: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 189389: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 18938D: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 189390: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 189394: mov edx, dword ptr [eax + 0x90] */
    edx = U32((eax + 0x90u), 0);
    /* 18939A: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 18939D: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1893A3: movss xmm0, dword ptr [0x41a92c] */
    xm0.u[0] = U32(0x0041A92Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1893AB: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* 1893B1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1893B2: push 0x41400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41400000u;
    /* 1893B7: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 1893BB: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 1893BF: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 1893C3: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1893C9: call 0x32fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00032FD0)(eax, edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 1893CE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1893D1: call 0x34130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00034130)();
L_1893D6: ;
    /* 1893D6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1893D7: mov esp, ebp */
    esp = ebp;
    /* 1893D9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1893DA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
