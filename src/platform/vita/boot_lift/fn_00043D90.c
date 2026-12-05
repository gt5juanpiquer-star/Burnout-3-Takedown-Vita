/* 0x00043D90 — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00043D90(void)
{
    XB_COV(1568);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_43D90: ;
    /* 43D90: mov ecx, dword ptr [0x75e038] */
    ecx = U32(0x0075E038u, 0);
    /* 43D96: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 43D98: mov byte ptr [0x4a20e9], 0 */
    U8(0x004A20E9u, 0) = (uint8_t)(0x0u);
    /* 43D9F: mov eax, 1 */
    eax = 0x1u;
    /* 43DA4: jne 0x43dc3 */
    if (CC_NE(fl)) goto L_43DC3;
    /* 43DA6: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 43DAC: mov dword ptr [ecx*4 + 0x75e1e0], 0x3e */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 43DB7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43DB8: mov dword ptr [0x75e038], eax */
    U32(0x0075E038u, 0) = (uint32_t)(eax);
    /* 43DBD: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_43DC3: ;
    /* 43DC3: mov ecx, dword ptr [0x75e03c] */
    ecx = U32(0x0075E03Cu, 0);
    /* 43DC9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 43DCB: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 43DD5: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 43DDF: jne 0x43dfc */
    if (CC_NE(fl)) goto L_43DFC;
    /* 43DE1: mov dword ptr [0x75e03c], eax */
    U32(0x0075E03Cu, 0) = (uint32_t)(eax);
    /* 43DE6: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 43DEB: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 43DF6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43DF7: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43DFC: ;
    /* 43DFC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
