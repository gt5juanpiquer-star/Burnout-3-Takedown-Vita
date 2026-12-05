/* 0x00189280 — elevado automáticamente de 160 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00032FD0(void);
extern void fn_00033340(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00189280(uint32_t eax)
{
    XB_COV(3621);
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
L_189280: ;
    /* 189280: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 189281: mov ebp, esp */
    ebp = esp;
    /* 189283: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 189286: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 189289: mov cl, byte ptr [eax + 0x14c] */
    SET_LO8(ecx, U8((eax + 0x14Cu), 0));
    /* 18928F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 189291: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 189292: je 0x18931b */
    if (CC_E(fl)) goto L_18931B;
    /* 189298: mov cl, byte ptr [eax + 0x13c] */
    SET_LO8(ecx, U8((eax + 0x13Cu), 0));
    /* 18929E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1892A0: je 0x18931b */
    if (CC_E(fl)) goto L_18931B;
    /* 1892A2: movss xmm0, dword ptr [eax + 0x70] */
    xm0.u[0] = U32((eax + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1892A7: mov ecx, dword ptr [eax + 0x130] */
    ecx = U32((eax + 0x130u), 0);
    /* 1892AD: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1892B0: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1892B2: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1892B8: movss xmm0, dword ptr [eax + 0x74] */
    xm0.u[0] = U32((eax + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1892BD: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1892C3: movss xmm0, dword ptr [eax + 0x78] */
    xm0.u[0] = U32((eax + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1892C8: add ecx, 0xb0 */
    ecx = lf_add(&fl, ecx, 0xB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1892CE: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1892D4: movss xmm0, dword ptr [ecx + 0x30] */
    xm0.u[0] = U32((ecx + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1892D9: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1892DB: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1892DF: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1892E2: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1892E6: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1892E9: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 1892ED: mov edx, dword ptr [eax + 0x90] */
    edx = U32((eax + 0x90u), 0);
    /* 1892F3: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 1892F6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1892F7: push 0x41400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41400000u;
    /* 1892FC: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 189300: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* 189304: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 18930A: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 18930E: call 0x32fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00032FD0)(eax, edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 189313: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 189316: call 0x33340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00033340)();
L_18931B: ;
    /* 18931B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18931C: mov esp, ebp */
    esp = ebp;
    /* 18931E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18931F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
