/* 0x00367AF1 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00367AF1(uint32_t ecx, uint32_t edx)
{
    XB_COV(8749);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_367AF1: ;
    /* 367AF1: cmp byte ptr [edx + 0x11], 0 */
    (void)lf_sub(&fl, U8((edx + 0x11u), 0), 0x0u, 0xFFu, 0x80u);
    /* 367AF5: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 367AF7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367AF8: jne 0x367b05 */
    if (CC_NE(fl)) goto L_367B05;
    /* 367AFA: lea esi, [ecx + 0x40c] */
    esi = (ecx + 0x40Cu);
    /* 367B00: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 367B03: jmp 0x367b0e */
    goto L_367B0E;
L_367B05: ;
    /* 367B05: lea esi, [ecx + 0x410] */
    esi = (ecx + 0x410u);
    /* 367B0B: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
L_367B0E: ;
    /* 367B0E: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 367B10: mov dword ptr [edx + 0x18], ecx */
    U32((edx + 0x18u), 0) = (uint32_t)(ecx);
    /* 367B13: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 367B15: mov ecx, dword ptr [edx + 0x18] */
    ecx = U32((edx + 0x18u), 0);
    /* 367B18: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 367B1A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 367B1B: jne 0x367b22 */
    if (CC_NE(fl)) goto L_367B22;
    /* 367B1D: and dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0xCu), 0) & ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 367B20: jmp 0x367b28 */
    goto L_367B28;
L_367B22: ;
    /* 367B22: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* 367B25: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
L_367B28: ;
    /* 367B28: mov ecx, dword ptr [edx + 0x14] */
    ecx = U32((edx + 0x14u), 0);
    /* 367B2B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 367B2D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
