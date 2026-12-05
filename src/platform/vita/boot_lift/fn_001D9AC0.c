/* 0x001D9AC0 — elevado automáticamente de 501 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001D9AC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4429);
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1D9AC0: ;
    /* 1D9AC0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1D9AC4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D9AC5: cmp eax, 0x1d */
    (void)lf_sub(&fl, eax, 0x1Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9AC8: ja 0x1d9c37 */
    if (CC_A(fl)) goto L_1D9C37;
    /* 1D9ACE: jmp dword ptr [eax*4 + 0x1d9cb8] */
    switch (eax) {
    case 0: goto L_1D9B6E;
    case 1: goto L_1D9B1C;
    case 2: goto L_1D9B39;
    case 3: goto L_1D9B4B;
    case 4: goto L_1D9BFB;
    case 5: goto L_1D9B91;
    case 6: goto L_1D9BC6;
    case 7: goto L_1D9B80;
    case 8: goto L_1D9B5C;
    case 9: goto L_1D9BA3;
    case 10: goto L_1D9BB5;
    case 11: goto L_1D9BD8;
    case 12: goto L_1D9BEA;
    case 13: goto L_1D9AD5;
    case 14: goto L_1D9AF8;
    case 15: goto L_1D9AE7;
    case 16: goto L_1D9B0A;
    case 17: goto L_1D9C37;
    case 18: goto L_1D9C37;
    case 19: goto L_1D9C0B;
    case 20: goto L_1D9C1C;
    case 21: goto L_1D9C57;
    case 22: goto L_1D9C66;
    case 23: goto L_1D9C74;
    case 24: goto L_1D9C83;
    case 25: goto L_1D9C2B;
    case 26: goto L_1D9C3A;
    case 27: goto L_1D9C48;
    case 28: goto L_1D9C92;
    case 29: goto L_1D9CA3;
    default: goto Lret;
    }
L_1D9AD5: ;
    /* 1D9AD5: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1D9AD9: mov ecx, dword ptr [0x75d9d0] */
    ecx = U32(0x0075D9D0u, 0);
    /* 1D9ADF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1D9AE1: mov eax, 1 */
    eax = 0x1u;
    /* 1D9AE6: ret  */
    goto Lret;
L_1D9AE7: ;
    /* 1D9AE7: mov eax, dword ptr [0x41ae54] */
    eax = U32(0x0041AE54u, 0);
    /* 1D9AEC: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1D9AF0: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1D9AF2: mov eax, 1 */
    eax = 0x1u;
    /* 1D9AF7: ret  */
    goto Lret;
L_1D9AF8: ;
    /* 1D9AF8: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1D9AFC: mov edx, dword ptr [0x75da88] */
    edx = U32(0x0075DA88u, 0);
    /* 1D9B02: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1D9B04: mov eax, 1 */
    eax = 0x1u;
    /* 1D9B09: ret  */
    goto Lret;
L_1D9B0A: ;
    /* 1D9B0A: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1D9B0E: mov ecx, dword ptr [0x75d9e0] */
    ecx = U32(0x0075D9E0u, 0);
    /* 1D9B14: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1D9B16: mov eax, 1 */
    eax = 0x1u;
    /* 1D9B1B: ret  */
    goto Lret;
L_1D9B1C: ;
    /* 1D9B1C: mov eax, dword ptr [0x41ae64] */
    eax = U32(0x0041AE64u, 0);
    /* 1D9B21: cmp eax, dword ptr [0x41ae68] */
    (void)lf_sub(&fl, eax, U32(0x0041AE68u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D9B27: jne 0x1d9c37 */
    if (CC_NE(fl)) goto L_1D9C37;
    /* 1D9B2D: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1D9B31: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1D9B33: mov eax, 1 */
    eax = 0x1u;
    /* 1D9B38: ret  */
    goto Lret;
L_1D9B39: ;
    /* 1D9B39: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1D9B3D: mov ecx, dword ptr [0x41ae64] */
    ecx = U32(0x0041AE64u, 0);
    /* 1D9B43: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1D9B45: mov eax, 1 */
    eax = 0x1u;
    /* 1D9B4A: ret  */
    goto Lret;
L_1D9B4B: ;
    /* 1D9B4B: mov eax, dword ptr [0x41ae68] */
    eax = U32(0x0041AE68u, 0);
    /* 1D9B50: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1D9B54: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1D9B56: mov eax, 1 */
    eax = 0x1u;
    /* 1D9B5B: ret  */
    goto Lret;
L_1D9B5C: ;
    /* 1D9B5C: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1D9B60: mov edx, dword ptr [0x41ae60] */
    edx = U32(0x0041AE60u, 0);
    /* 1D9B66: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1D9B68: mov eax, 1 */
    eax = 0x1u;
    /* 1D9B6D: ret  */
    goto Lret;
L_1D9B6E: ;
    /* 1D9B6E: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1D9B72: mov ecx, dword ptr [0x41ae5c] */
    ecx = U32(0x0041AE5Cu, 0);
    /* 1D9B78: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1D9B7A: mov eax, 1 */
    eax = 0x1u;
    /* 1D9B7F: ret  */
    goto Lret;
L_1D9B80: ;
    /* 1D9B80: mov eax, dword ptr [0x41ae34] */
    eax = U32(0x0041AE34u, 0);
    /* 1D9B85: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1D9B89: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1D9B8B: mov eax, 1 */
    eax = 0x1u;
    /* 1D9B90: ret  */
    goto Lret;
L_1D9B91: ;
    /* 1D9B91: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1D9B95: mov edx, dword ptr [0x41ae30] */
    edx = U32(0x0041AE30u, 0);
    /* 1D9B9B: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1D9B9D: mov eax, 1 */
    eax = 0x1u;
    /* 1D9BA2: ret  */
    goto Lret;
L_1D9BA3: ;
    /* 1D9BA3: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1D9BA7: mov ecx, dword ptr [0x41ae70] */
    ecx = U32(0x0041AE70u, 0);
    /* 1D9BAD: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1D9BAF: mov eax, 1 */
    eax = 0x1u;
    /* 1D9BB4: ret  */
    goto Lret;
L_1D9BB5: ;
    /* 1D9BB5: mov eax, dword ptr [0x41ae74] */
    eax = U32(0x0041AE74u, 0);
    /* 1D9BBA: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1D9BBE: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1D9BC0: mov eax, 1 */
    eax = 0x1u;
    /* 1D9BC5: ret  */
    goto Lret;
L_1D9BC6: ;
    /* 1D9BC6: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1D9BCA: mov edx, dword ptr [0x41ae58] */
    edx = U32(0x0041AE58u, 0);
    /* 1D9BD0: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1D9BD2: mov eax, 1 */
    eax = 0x1u;
    /* 1D9BD7: ret  */
    goto Lret;
L_1D9BD8: ;
    /* 1D9BD8: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1D9BDC: mov ecx, dword ptr [0x41ae48] */
    ecx = U32(0x0041AE48u, 0);
    /* 1D9BE2: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1D9BE4: mov eax, 1 */
    eax = 0x1u;
    /* 1D9BE9: ret  */
    goto Lret;
L_1D9BEA: ;
    /* 1D9BEA: mov eax, dword ptr [0x75dcd0] */
    eax = U32(0x0075DCD0u, 0);
    /* 1D9BEF: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1D9BF3: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1D9BF5: mov eax, 1 */
    eax = 0x1u;
    /* 1D9BFA: ret  */
    goto Lret;
L_1D9BFB: ;
    /* 1D9BFB: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1D9BFF: mov dword ptr [ecx], 1 */
    U32((ecx), 0) = (uint32_t)(0x1u);
    /* 1D9C05: mov eax, 1 */
    eax = 0x1u;
    /* 1D9C0A: ret  */
    goto Lret;
L_1D9C0B: ;
    /* 1D9C0B: mov eax, dword ptr [0x41ae50] */
    eax = U32(0x0041AE50u, 0);
    /* 1D9C10: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1D9C14: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1D9C16: mov eax, 1 */
    eax = 0x1u;
    /* 1D9C1B: ret  */
    goto Lret;
L_1D9C1C: ;
    /* 1D9C1C: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1D9C20: mov edx, dword ptr [0x75daa0] */
    edx = U32(0x0075DAA0u, 0);
    /* 1D9C26: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1D9C28: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9C2A: ret  */
    goto Lret;
L_1D9C2B: ;
    /* 1D9C2B: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1D9C2F: mov ecx, dword ptr [0x75d97c] */
    ecx = U32(0x0075D97Cu, 0);
    /* 1D9C35: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_1D9C37: ;
    /* 1D9C37: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9C39: ret  */
    goto Lret;
L_1D9C3A: ;
    /* 1D9C3A: mov eax, dword ptr [0x75d980] */
    eax = U32(0x0075D980u, 0);
    /* 1D9C3F: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1D9C43: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1D9C45: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9C47: ret  */
    goto Lret;
L_1D9C48: ;
    /* 1D9C48: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1D9C4C: mov edx, dword ptr [0x75d984] */
    edx = U32(0x0075D984u, 0);
    /* 1D9C52: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1D9C54: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9C56: ret  */
    goto Lret;
L_1D9C57: ;
    /* 1D9C57: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1D9C5B: mov ecx, dword ptr [0x41ae38] */
    ecx = U32(0x0041AE38u, 0);
    /* 1D9C61: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1D9C63: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9C65: ret  */
    goto Lret;
L_1D9C66: ;
    /* 1D9C66: mov eax, dword ptr [0x41ae3c] */
    eax = U32(0x0041AE3Cu, 0);
    /* 1D9C6B: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1D9C6F: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1D9C71: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9C73: ret  */
    goto Lret;
L_1D9C74: ;
    /* 1D9C74: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1D9C78: mov edx, dword ptr [0x41ae40] */
    edx = U32(0x0041AE40u, 0);
    /* 1D9C7E: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1D9C80: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9C82: ret  */
    goto Lret;
L_1D9C83: ;
    /* 1D9C83: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1D9C87: mov ecx, dword ptr [0x41ae44] */
    ecx = U32(0x0041AE44u, 0);
    /* 1D9C8D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1D9C8F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D9C91: ret  */
    goto Lret;
L_1D9C92: ;
    /* 1D9C92: mov eax, dword ptr [0x41ae80] */
    eax = U32(0x0041AE80u, 0);
    /* 1D9C97: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1D9C9B: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1D9C9D: mov eax, 1 */
    eax = 0x1u;
    /* 1D9CA2: ret  */
    goto Lret;
L_1D9CA3: ;
    /* 1D9CA3: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1D9CA7: mov edx, dword ptr [0x75d954] */
    edx = U32(0x0075D954u, 0);
    /* 1D9CAD: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1D9CAF: mov eax, 1 */
    eax = 0x1u;
    /* 1D9CB4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
