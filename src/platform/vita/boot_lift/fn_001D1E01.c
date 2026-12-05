/* 0x001D1E01 — elevado automáticamente de 130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XLoadSectionA [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D41(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001D1E01(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4294);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1D1E01: ;
    /* 1D1E01: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1E02: mov ebp, esp */
    ebp = esp;
    /* 1D1E04: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1E07: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1E0A: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D1E0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1E0E: call dword ptr [0x36bb8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BB8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D1E14: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D1E17: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1D1E1A: lea eax, [ebp - 0x4c] */
    eax = (ebp + 0xFFFFFFB4u);
    /* 1D1E1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1E1E: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 1D1E21: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1E22: mov dword ptr [ebp - 0x14], 0xfffffffd */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0xFFFFFFFDu);
    /* 1D1E29: mov dword ptr [ebp - 0xc], 0x40 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x40u);
    /* 1D1E30: call dword ptr [0x36bc44] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC44u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D1E36: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1E38: jl 0x1d1e77 */
    if (CC_L(fl)) goto L_1D1E77;
    /* 1D1E3A: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1D1E3D: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D1E40: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1D1E42: mov ecx, dword ptr [ebp - 0x4c] */
    ecx = U32((ebp + 0xFFFFFFB4u), 0);
    /* 1D1E45: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1D1E48: mov ecx, dword ptr [ebp - 0x48] */
    ecx = U32((ebp + 0xFFFFFFB8u), 0);
    /* 1D1E4B: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1D1E4E: mov ecx, dword ptr [ebp - 0x44] */
    ecx = U32((ebp + 0xFFFFFFBCu), 0);
    /* 1D1E51: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 1D1E54: mov ecx, dword ptr [ebp - 0x40] */
    ecx = U32((ebp + 0xFFFFFFC0u), 0);
    /* 1D1E57: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 1D1E5A: mov ecx, dword ptr [ebp - 0x3c] */
    ecx = U32((ebp + 0xFFFFFFC4u), 0);
    /* 1D1E5D: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 1D1E60: mov ecx, dword ptr [ebp - 0x38] */
    ecx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 1D1E63: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 1D1E66: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1D1E69: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1D1E6C: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D1E6F: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 1D1E72: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1E74: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1E75: jmp 0x1d1e7f */
    goto L_1D1E7F;
L_1D1E77: ;
    /* 1D1E77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1E78: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
    /* 1D1E7D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D1E7F: ;
    /* 1D1E7F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D1E80: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
