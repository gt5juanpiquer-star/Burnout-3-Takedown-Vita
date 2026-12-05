/* 0x001D046B — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XWriteTitleInfoAndRebootA [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D038A(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D046B(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(4239);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1D046B: ;
    /* 1D046B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D046C: mov ebp, esp */
    ebp = esp;
    /* 1D046E: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0471: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0474: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0477: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D0479: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D047C: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D047F: call 0x1d038a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D038A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1D0484: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0486: jl 0x1d04a7 */
    if (CC_L(fl)) goto L_1D04A7;
    /* 1D0488: mov eax, dword ptr fs:[0x20] */
    eax = U32(0x00002020u, 0);
    /* 1D048E: mov eax, dword ptr [eax + 0x250] */
    eax = U32((eax + 0x250u), 0);
    /* 1D0494: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0496: je 0x1d049f */
    if (CC_E(fl)) goto L_1D049F;
    /* 1D0498: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D049A: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1D049C: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0x14u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1D049F: ;
    /* 1D049F: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1D04A1: call dword ptr [0x36bbd8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBD8u, 0))(P_U32(esp, 0));
    esp += 4;
L_1D04A7: ;
    /* 1D04A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D04A8: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D04AE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1D04AF: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
