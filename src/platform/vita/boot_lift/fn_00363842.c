/* 0x00363842 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00363388(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00363842(void)
{
    XB_COV(8686);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_363842: ;
    /* 363842: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363843: mov ebp, esp */
    ebp = esp;
    /* 363845: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 363848: mov eax, dword ptr [0x36bc70] */
    eax = U32(0x0036BC70u, 0);
    /* 36384D: cmp byte ptr [eax + 5], 0xa1 */
    (void)lf_sub(&fl, U8((eax + 0x5u), 0), 0xA1u, 0xFFu, 0x80u);
    /* 363851: je 0x363882 */
    if (CC_E(fl)) goto L_363882;
    /* 363853: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 363856: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363857: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 363859: mov byte ptr [ebp - 0x18], 3 */
    U8((ebp + 0xFFFFFFE8u), 0) = (uint8_t)(0x3u);
    /* 36385D: mov dword ptr [ebp - 0x10], 0x1000 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x1000u);
    /* 363864: mov dword ptr [ebp - 0x14], 0xfed00000 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0xFED00000u);
    /* 36386B: call dword ptr [0x36bccc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCCCu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 363871: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 363874: push 0x4e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4E0u;
    /* 363879: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 36387C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36387D: call 0x363388 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00363388)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_363882: ;
    /* 363882: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 363883: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
