/* 0x000299C0 — elevado automáticamente de 838 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000299C0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14)
{
    XB_COV(1400);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 64;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
L_299C0: ;
    /* 299C0: mov dword ptr [ecx + 0x60], 0 */
    U32((ecx + 0x60u), 0) = (uint32_t)(0x0u);
    /* 299C7: jmp 0x29c60 */
    goto L_29C60;
L_29C60: ;
    /* 29C60: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 29C68: movss dword ptr [ecx + 0x54], xmm0 */
    U32((ecx + 0x54u), 0) = xm0.u[0];
    /* 29C6D: movss dword ptr [ecx + 0x58], xmm0 */
    U32((ecx + 0x58u), 0) = xm0.u[0];
    /* 29C72: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 29C74: mov byte ptr [ecx + 4], al */
    U8((ecx + 0x4u), 0) = (uint8_t)(LO8(eax));
    /* 29C77: mov byte ptr [ecx + 0x50], al */
    U8((ecx + 0x50u), 0) = (uint8_t)(LO8(eax));
    /* 29C7A: mov byte ptr [ecx + 0x51], al */
    U8((ecx + 0x51u), 0) = (uint8_t)(LO8(eax));
    /* 29C7D: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 29C80: mov dword ptr [ecx + 0x20], edx */
    U32((ecx + 0x20u), 0) = (uint32_t)(edx);
    /* 29C83: mov dword ptr [ecx + 0x24], edx */
    U32((ecx + 0x24u), 0) = (uint32_t)(edx);
    /* 29C86: mov byte ptr [0x3c8880], al */
    U8(0x003C8880u, 0) = (uint8_t)(LO8(eax));
    /* 29C8B: mov dword ptr [0x4a2094], eax */
    U32(0x004A2094u, 0) = (uint32_t)(eax);
    /* 29C90: mov dword ptr [ecx + 0x28], edx */
    U32((ecx + 0x28u), 0) = (uint32_t)(edx);
    /* 29C93: mov byte ptr [0x3c8881], 1 */
    U8(0x003C8881u, 0) = (uint8_t)(0x1u);
    /* 29C9A: mov dword ptr [0x4a2098], eax */
    U32(0x004A2098u, 0) = (uint32_t)(eax);
    /* 29C9F: mov dword ptr [ecx + 0x2c], edx */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(edx);
    /* 29CA2: mov byte ptr [0x3c8882], 2 */
    U8(0x003C8882u, 0) = (uint8_t)(0x2u);
    /* 29CA9: mov dword ptr [0x4a209c], eax */
    U32(0x004A209Cu, 0) = (uint32_t)(eax);
    /* 29CAE: mov dword ptr [ecx + 0x30], edx */
    U32((ecx + 0x30u), 0) = (uint32_t)(edx);
    /* 29CB1: mov byte ptr [0x3c8883], 3 */
    U8(0x003C8883u, 0) = (uint8_t)(0x3u);
    /* 29CB8: mov dword ptr [0x4a20a0], eax */
    U32(0x004A20A0u, 0) = (uint32_t)(eax);
    /* 29CBD: mov dword ptr [ecx + 0x34], edx */
    U32((ecx + 0x34u), 0) = (uint32_t)(edx);
    /* 29CC0: mov byte ptr [0x3c8884], 4 */
    U8(0x003C8884u, 0) = (uint8_t)(0x4u);
    /* 29CC7: mov dword ptr [0x4a20a4], eax */
    U32(0x004A20A4u, 0) = (uint32_t)(eax);
    /* 29CCC: mov dword ptr [ecx + 0x38], edx */
    U32((ecx + 0x38u), 0) = (uint32_t)(edx);
    /* 29CCF: mov byte ptr [0x3c8885], 5 */
    U8(0x003C8885u, 0) = (uint8_t)(0x5u);
    /* 29CD6: mov dword ptr [0x4a20a8], eax */
    U32(0x004A20A8u, 0) = (uint32_t)(eax);
    /* 29CDB: mov dword ptr [ecx + 0x3c], edx */
    U32((ecx + 0x3Cu), 0) = (uint32_t)(edx);
    /* 29CDE: mov byte ptr [0x3c8886], 6 */
    U8(0x003C8886u, 0) = (uint8_t)(0x6u);
    /* 29CE5: mov dword ptr [0x4a20ac], eax */
    U32(0x004A20ACu, 0) = (uint32_t)(eax);
    /* 29CEA: mov dword ptr [ecx + 0x40], edx */
    U32((ecx + 0x40u), 0) = (uint32_t)(edx);
    /* 29CED: mov byte ptr [0x3c8887], 7 */
    U8(0x003C8887u, 0) = (uint8_t)(0x7u);
    /* 29CF4: mov dword ptr [0x4a20b0], eax */
    U32(0x004A20B0u, 0) = (uint32_t)(eax);
    /* 29CF9: mov byte ptr [ecx + 0x48], al */
    U8((ecx + 0x48u), 0) = (uint8_t)(LO8(eax));
    /* 29CFC: mov byte ptr [ecx + 0x49], al */
    U8((ecx + 0x49u), 0) = (uint8_t)(LO8(eax));
    /* 29CFF: mov byte ptr [ecx + 0x4a], al */
    U8((ecx + 0x4Au), 0) = (uint8_t)(LO8(eax));
    /* 29D02: mov byte ptr [ecx + 5], al */
    U8((ecx + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 29D05: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
