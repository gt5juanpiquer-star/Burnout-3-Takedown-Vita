/* 0x002D0B38 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D0B38(uint32_t ecx)
{
    XB_COV(7019);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_2D0B38: ;
    /* 2D0B38: mov eax, ecx */
    eax = ecx;
    /* 2D0B3A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 2D0B3D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0B3F: je 0x2d0b4d */
    if (CC_E(fl)) goto L_2D0B4D;
    /* 2D0B41: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D0B42: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 2D0B45: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2D0B47: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2D0B49: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0B4C: ret  */
    goto Lret;
L_2D0B4D: ;
    /* 2D0B4D: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 2D0B50: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2D0B52: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0B55: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2D0B57: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 2D0B5A: mov dword ptr [eax + 4], 0x1f */
    U32((eax + 0x4u), 0) = (uint32_t)(0x1Fu);
    /* 2D0B61: mov eax, edx */
    eax = edx;
    /* 2D0B63: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0B66: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
