/* 0x001D9890 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E0D10(void);
extern void fn_001E1F10(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001D9890(uint32_t a_s0)
{
    XB_COV(4426);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1D9890: ;
    /* 1D9890: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D9891: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1D9895: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D9896: push 0x3c0bd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C0BD0u;
    /* 1D989B: call 0x1e1f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E1F10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1D98A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D98A1: call 0x1e0d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0D10)(P_U32(esp, 0));
    /* 1D98A6: mov eax, dword ptr [0x41ae28] */
    eax = U32(0x0041AE28u, 0);
    /* 1D98AB: mov ecx, dword ptr [eax + 0x759660] */
    ecx = U32((eax + 0x759660u), 0);
    /* 1D98B1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D98B2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D98B3: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1D98B9: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D98BC: mov eax, 1 */
    eax = 0x1u;
    /* 1D98C1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D98C2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
