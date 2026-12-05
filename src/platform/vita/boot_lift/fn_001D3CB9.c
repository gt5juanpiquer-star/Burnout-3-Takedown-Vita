/* 0x001D3CB9 — elevado automáticamente de 119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D37BC(void);
extern void fn_001D383B(void);
extern void fn_001D3907(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001D3CB9(uint32_t a_s0)
{
    XB_COV(4343);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1344), esp;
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
    esp = lf_base + 1344 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1D3CB9: ;
    /* 1D3CB9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3CBA: mov ebp, esp */
    ebp = esp;
    /* 1D3CBC: sub esp, 0x1ec */
    esp = lf_sub(&fl, esp, 0x1ECu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3CC2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3CC3: call 0x1d37bc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D37BC)();
    /* 1D3CC8: lea eax, [ebp - 0x1ec] */
    eax = (ebp + 0xFFFFFE14u);
    /* 1D3CCE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3CCF: mov edi, 0x36c2e4 */
    edi = 0x36C2E4u;
    /* 1D3CD4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3CD5: call 0x1d383b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D383B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 1D3CDA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3CDC: jl 0x1d3d2b */
    if (CC_L(fl)) goto L_1D3D2B;
    /* 1D3CDE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3CDF: mov esi, dword ptr [ebp - 0x140] */
    esi = U32((ebp + 0xFFFFFEC0u), 0);
    /* 1D3CE5: lea eax, [ebp - 0x1ec] */
    eax = (ebp + 0xFFFFFE14u);
    /* 1D3CEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3CEC: push 0x36c2d4 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C2D4u;
    /* 1D3CF1: call 0x1d383b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D383B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 1D3CF6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3CF8: jl 0x1d3d1f */
    if (CC_L(fl)) goto L_1D3D1F;
    /* 1D3CFA: cmp dword ptr [ebp - 0x140], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFEC0u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3D00: jb 0x1d3d1f */
    if (CC_B(fl)) goto L_1D3D1F;
    /* 1D3D02: lea eax, [ebp - 0x1ec] */
    eax = (ebp + 0xFFFFFE14u);
    /* 1D3D08: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3D09: push 0x36c2b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C2B8u;
    /* 1D3D0E: call 0x1d383b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D383B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 1D3D13: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3D15: jl 0x1d3d1f */
    if (CC_L(fl)) goto L_1D3D1F;
    /* 1D3D17: cmp dword ptr [ebp - 0x140], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFEC0u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3D1D: jae 0x1d3d2a */
    if (CC_AE(fl)) goto L_1D3D2A;
L_1D3D1F: ;
    /* 1D3D1F: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3D22: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D3D24: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3D25: call 0x1d3907 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D3907)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1D3D2A: ;
    /* 1D3D2A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1D3D2B: ;
    /* 1D3D2B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D3D2C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D3D2D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
