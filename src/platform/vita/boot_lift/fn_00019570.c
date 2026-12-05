/* 0x00019570 — elevado automáticamente de 557 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_00019570(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1197);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_19570: ;
    /* 19570: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 19574: cmp eax, 0x16 */
    (void)lf_sub(&fl, eax, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 19577: ja 0x1979a */
    if (CC_A(fl)) goto L_1979A;
    /* 1957D: jmp dword ptr [eax*4 + 0x197a0] */
    switch (eax) {
    case 0: goto L_19584;
    case 1: goto L_1958E;
    case 2: goto L_195D4;
    case 3: goto L_19601;
    case 4: goto L_1979A;
    case 5: goto L_19633;
    case 6: goto L_19665;
    case 7: goto L_19692;
    case 8: goto L_196BF;
    case 9: goto L_196C9;
    case 10: goto L_196EA;
    case 11: goto L_196F4;
    case 12: goto L_1971F;
    case 13: goto L_196FE;
    case 14: goto L_19729;
    case 15: goto L_19733;
    case 16: goto L_1973D;
    case 17: goto L_1974A;
    case 18: goto L_19764;
    case 19: goto L_19771;
    case 20: goto L_19757;
    case 21: goto L_1977E;
    case 22: goto L_19790;
    default: goto Lret;
    }
L_19584: ;
    /* 19584: mov dword ptr [ecx + 0x54], 2 */
    U32((ecx + 0x54u), 0) = (uint32_t)(0x2u);
    /* 1958B: ret 8 */
    goto Lret;
L_1958E: ;
    /* 1958E: mov edx, dword ptr [ecx + 0x984] */
    edx = U32((ecx + 0x984u), 0);
    /* 19594: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19596: jne 0x195ad */
    if (CC_NE(fl)) goto L_195AD;
    /* 19598: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1959C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1959F: mov dword ptr [eax + ecx + 0x8e4], 2 */
    U32((eax + ecx + 0x8E4u), 0) = (uint32_t)(0x2u);
    /* 195AA: ret 8 */
    goto Lret;
L_195AD: ;
    /* 195AD: mov eax, 2 */
    eax = 0x2u;
    /* 195B2: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195B4: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 195B8: jne 0x195c7 */
    if (CC_NE(fl)) goto L_195C7;
    /* 195BA: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 195BD: mov dword ptr [edx + ecx + 0x424], eax */
    U32((edx + ecx + 0x424u), 0) = (uint32_t)(eax);
    /* 195C4: ret 8 */
    goto Lret;
L_195C7: ;
    /* 195C7: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 195CA: mov dword ptr [edx + ecx + 0x104], eax */
    U32((edx + ecx + 0x104u), 0) = (uint32_t)(eax);
    /* 195D1: ret 8 */
    goto Lret;
L_195D4: ;
    /* 195D4: mov edx, dword ptr [ecx + 0x984] */
    edx = U32((ecx + 0x984u), 0);
    /* 195DA: mov eax, 2 */
    eax = 0x2u;
    /* 195DF: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195E1: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 195E5: jne 0x195f4 */
    if (CC_NE(fl)) goto L_195F4;
    /* 195E7: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 195EA: mov dword ptr [edx + ecx + 0x824], eax */
    U32((edx + ecx + 0x824u), 0) = (uint32_t)(eax);
    /* 195F1: ret 8 */
    goto Lret;
L_195F4: ;
    /* 195F4: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 195F7: mov dword ptr [edx + ecx + 0x364], eax */
    U32((edx + ecx + 0x364u), 0) = (uint32_t)(eax);
    /* 195FE: ret 8 */
    goto Lret;
L_19601: ;
    /* 19601: mov edx, dword ptr [ecx + 0x984] */
    edx = U32((ecx + 0x984u), 0);
    /* 19607: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19609: jne 0x19618 */
    if (CC_NE(fl)) goto L_19618;
    /* 1960B: mov dword ptr [ecx + 0x914], 2 */
    U32((ecx + 0x914u), 0) = (uint32_t)(0x2u);
    /* 19615: ret 8 */
    goto Lret;
L_19618: ;
    /* 19618: mov eax, 2 */
    eax = 0x2u;
    /* 1961D: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1961F: jne 0x1962a */
    if (CC_NE(fl)) goto L_1962A;
    /* 19621: mov dword ptr [ecx + 0x484], eax */
    U32((ecx + 0x484u), 0) = (uint32_t)(eax);
    /* 19627: ret 8 */
    goto Lret;
L_1962A: ;
    /* 1962A: mov dword ptr [ecx + 0x164], eax */
    U32((ecx + 0x164u), 0) = (uint32_t)(eax);
    /* 19630: ret 8 */
    goto Lret;
L_19633: ;
    /* 19633: mov edx, dword ptr [ecx + 0x984] */
    edx = U32((ecx + 0x984u), 0);
    /* 19639: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1963B: jne 0x1964a */
    if (CC_NE(fl)) goto L_1964A;
    /* 1963D: mov dword ptr [ecx + 0x934], 2 */
    U32((ecx + 0x934u), 0) = (uint32_t)(0x2u);
    /* 19647: ret 8 */
    goto Lret;
L_1964A: ;
    /* 1964A: mov eax, 2 */
    eax = 0x2u;
    /* 1964F: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19651: jne 0x1965c */
    if (CC_NE(fl)) goto L_1965C;
    /* 19653: mov dword ptr [ecx + 0x494], eax */
    U32((ecx + 0x494u), 0) = (uint32_t)(eax);
    /* 19659: ret 8 */
    goto Lret;
L_1965C: ;
    /* 1965C: mov dword ptr [ecx + 0x174], eax */
    U32((ecx + 0x174u), 0) = (uint32_t)(eax);
    /* 19662: ret 8 */
    goto Lret;
L_19665: ;
    /* 19665: mov edx, dword ptr [ecx + 0x984] */
    edx = U32((ecx + 0x984u), 0);
    /* 1966B: mov eax, 2 */
    eax = 0x2u;
    /* 19670: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19672: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 19676: jne 0x19685 */
    if (CC_NE(fl)) goto L_19685;
    /* 19678: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1967B: mov dword ptr [edx + ecx + 0x4a4], eax */
    U32((edx + ecx + 0x4A4u), 0) = (uint32_t)(eax);
    /* 19682: ret 8 */
    goto Lret;
L_19685: ;
    /* 19685: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 19688: mov dword ptr [edx + ecx + 0x184], eax */
    U32((edx + ecx + 0x184u), 0) = (uint32_t)(eax);
    /* 1968F: ret 8 */
    goto Lret;
L_19692: ;
    /* 19692: mov edx, dword ptr [ecx + 0x984] */
    edx = U32((ecx + 0x984u), 0);
    /* 19698: mov eax, 2 */
    eax = 0x2u;
    /* 1969D: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1969F: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 196A3: jne 0x196b2 */
    if (CC_NE(fl)) goto L_196B2;
    /* 196A5: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 196A8: mov dword ptr [edx + ecx + 0x5d4], eax */
    U32((edx + ecx + 0x5D4u), 0) = (uint32_t)(eax);
    /* 196AF: ret 8 */
    goto Lret;
L_196B2: ;
    /* 196B2: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 196B5: mov dword ptr [edx + ecx + 0x224], eax */
    U32((edx + ecx + 0x224u), 0) = (uint32_t)(eax);
    /* 196BC: ret 8 */
    goto Lret;
L_196BF: ;
    /* 196BF: mov dword ptr [ecx + 0x64], 2 */
    U32((ecx + 0x64u), 0) = (uint32_t)(0x2u);
    /* 196C6: ret 8 */
    goto Lret;
L_196C9: ;
    /* 196C9: mov edx, dword ptr [ecx + 0x984] */
    edx = U32((ecx + 0x984u), 0);
    /* 196CF: mov eax, 2 */
    eax = 0x2u;
    /* 196D4: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 196D6: jne 0x196e1 */
    if (CC_NE(fl)) goto L_196E1;
    /* 196D8: mov dword ptr [ecx + 0x804], eax */
    U32((ecx + 0x804u), 0) = (uint32_t)(eax);
    /* 196DE: ret 8 */
    goto Lret;
L_196E1: ;
    /* 196E1: mov dword ptr [ecx + 0x344], eax */
    U32((ecx + 0x344u), 0) = (uint32_t)(eax);
    /* 196E7: ret 8 */
    goto Lret;
L_196EA: ;
    /* 196EA: mov dword ptr [ecx + 0x14], 2 */
    U32((ecx + 0x14u), 0) = (uint32_t)(0x2u);
    /* 196F1: ret 8 */
    goto Lret;
L_196F4: ;
    /* 196F4: mov dword ptr [ecx + 0x24], 2 */
    U32((ecx + 0x24u), 0) = (uint32_t)(0x2u);
    /* 196FB: ret 8 */
    goto Lret;
L_196FE: ;
    /* 196FE: mov edx, dword ptr [ecx + 0x984] */
    edx = U32((ecx + 0x984u), 0);
    /* 19704: mov eax, 2 */
    eax = 0x2u;
    /* 19709: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1970B: jne 0x19716 */
    if (CC_NE(fl)) goto L_19716;
    /* 1970D: mov dword ptr [ecx + 0x814], eax */
    U32((ecx + 0x814u), 0) = (uint32_t)(eax);
    /* 19713: ret 8 */
    goto Lret;
L_19716: ;
    /* 19716: mov dword ptr [ecx + 0x354], eax */
    U32((ecx + 0x354u), 0) = (uint32_t)(eax);
    /* 1971C: ret 8 */
    goto Lret;
L_1971F: ;
    /* 1971F: mov dword ptr [ecx + 0x34], 2 */
    U32((ecx + 0x34u), 0) = (uint32_t)(0x2u);
    /* 19726: ret 8 */
    goto Lret;
L_19729: ;
    /* 19729: mov dword ptr [ecx + 4], 2 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x2u);
    /* 19730: ret 8 */
    goto Lret;
L_19733: ;
    /* 19733: mov dword ptr [ecx + 0x44], 2 */
    U32((ecx + 0x44u), 0) = (uint32_t)(0x2u);
    /* 1973A: ret 8 */
    goto Lret;
L_1973D: ;
    /* 1973D: mov dword ptr [ecx + 0x944], 2 */
    U32((ecx + 0x944u), 0) = (uint32_t)(0x2u);
    /* 19747: ret 8 */
    goto Lret;
L_1974A: ;
    /* 1974A: mov dword ptr [ecx + 0x964], 2 */
    U32((ecx + 0x964u), 0) = (uint32_t)(0x2u);
    /* 19754: ret 8 */
    goto Lret;
L_19757: ;
    /* 19757: mov dword ptr [ecx + 0x954], 2 */
    U32((ecx + 0x954u), 0) = (uint32_t)(0x2u);
    /* 19761: ret 8 */
    goto Lret;
L_19764: ;
    /* 19764: mov dword ptr [ecx + 0x974], 2 */
    U32((ecx + 0x974u), 0) = (uint32_t)(0x2u);
    /* 1976E: ret 8 */
    goto Lret;
L_19771: ;
    /* 19771: mov dword ptr [ecx + 0x904], 2 */
    U32((ecx + 0x904u), 0) = (uint32_t)(0x2u);
    /* 1977B: ret 8 */
    goto Lret;
L_1977E: ;
    /* 1977E: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 19782: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 19785: mov dword ptr [eax + ecx + 0x74], 2 */
    U32((eax + ecx + 0x74u), 0) = (uint32_t)(0x2u);
    /* 1978D: ret 8 */
    goto Lret;
L_19790: ;
    /* 19790: mov dword ptr [ecx + 0xf4], 2 */
    U32((ecx + 0xF4u), 0) = (uint32_t)(0x2u);
L_1979A: ;
    /* 1979A: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
