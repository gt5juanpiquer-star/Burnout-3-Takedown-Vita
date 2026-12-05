/* 0x0036A3BE — elevado automáticamente de 27 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0036A3BE(void)
{
    XB_COV(8792);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_36A3BE: ;
    /* 36A3BE: mov eax, dword ptr [0x41d990] */
    eax = U32(0x0041D990u, 0);
    /* 36A3C3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36A3C5: je 0x36a3d8 */
    if (CC_E(fl)) goto L_36A3D8;
    /* 36A3C7: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 36A3CA: mov dword ptr [0x41d990], ecx */
    U32(0x0041D990u, 0) = (uint32_t)(ecx);
    /* 36A3D0: and dword ptr [eax + 0xc], 0 */
    U32((eax + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 36A3D4: and dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_36A3D8: ;
    /* 36A3D8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
