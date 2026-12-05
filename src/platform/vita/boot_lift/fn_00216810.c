/* 0x00216810 — elevado automáticamente de 154 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00216810(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5777);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(640), esp;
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
    esp = lf_base + 640 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_216810: ;
    /* 216810: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 216814: cmp eax, 0x75736572 */
    (void)lf_sub(&fl, eax, 0x75736572u, 0xFFFFFFFFu, 0x80000000u);
    /* 216819: je 0x2168a0 */
    if (CC_E(fl)) goto L_2168A0;
    /* 21681F: cmp eax, 0x61636374 */
    (void)lf_sub(&fl, eax, 0x61636374u, 0xFFFFFFFFu, 0x80000000u);
    /* 216824: je 0x2168a0 */
    if (CC_E(fl)) goto L_2168A0;
    /* 216826: cmp eax, 0x70657273 */
    (void)lf_sub(&fl, eax, 0x70657273u, 0xFFFFFFFFu, 0x80000000u);
    /* 21682B: jne 0x216837 */
    if (CC_NE(fl)) goto L_216837;
    /* 21682D: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 216831: add eax, 0xd60 */
    eax = lf_add(&fl, eax, 0xD60u, 0xFFFFFFFFu, 0x80000000u);
    /* 216836: ret  */
    goto Lret;
L_216837: ;
    /* 216837: cmp eax, 0x726f6f6d */
    (void)lf_sub(&fl, eax, 0x726F6F6Du, 0xFFFFFFFFu, 0x80000000u);
    /* 21683C: jne 0x216848 */
    if (CC_NE(fl)) goto L_216848;
    /* 21683E: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 216842: add eax, 0xf10 */
    eax = lf_add(&fl, eax, 0xF10u, 0xFFFFFFFFu, 0x80000000u);
    /* 216847: ret  */
    goto Lret;
L_216848: ;
    /* 216848: cmp eax, 0x636f6e66 */
    (void)lf_sub(&fl, eax, 0x636F6E66u, 0xFFFFFFFFu, 0x80000000u);
    /* 21684D: jne 0x216859 */
    if (CC_NE(fl)) goto L_216859;
    /* 21684F: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 216853: add eax, 0x540 */
    eax = lf_add(&fl, eax, 0x540u, 0xFFFFFFFFu, 0x80000000u);
    /* 216858: ret  */
    goto Lret;
L_216859: ;
    /* 216859: cmp eax, 0x61757464 */
    (void)lf_sub(&fl, eax, 0x61757464u, 0xFFFFFFFFu, 0x80000000u);
    /* 21685E: jne 0x21686a */
    if (CC_NE(fl)) goto L_21686A;
    /* 216860: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 216864: add eax, 0x140 */
    eax = lf_add(&fl, eax, 0x140u, 0xFFFFFFFFu, 0x80000000u);
    /* 216869: ret  */
    goto Lret;
L_21686A: ;
    /* 21686A: cmp eax, 0x70657264 */
    (void)lf_sub(&fl, eax, 0x70657264u, 0xFFFFFFFFu, 0x80000000u);
    /* 21686F: jne 0x21687b */
    if (CC_NE(fl)) goto L_21687B;
    /* 216871: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 216875: add eax, 0x340 */
    eax = lf_add(&fl, eax, 0x340u, 0xFFFFFFFFu, 0x80000000u);
    /* 21687A: ret  */
    goto Lret;
L_21687B: ;
    /* 21687B: cmp eax, 0x73656c66 */
    (void)lf_sub(&fl, eax, 0x73656C66u, 0xFFFFFFFFu, 0x80000000u);
    /* 216880: jne 0x21688c */
    if (CC_NE(fl)) goto L_21688C;
    /* 216882: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 216886: add eax, 0xd58 */
    eax = lf_add(&fl, eax, 0xD58u, 0xFFFFFFFFu, 0x80000000u);
    /* 21688B: ret  */
    goto Lret;
L_21688C: ;
    /* 21688C: cmp eax, 0x73657276 */
    (void)lf_sub(&fl, eax, 0x73657276u, 0xFFFFFFFFu, 0x80000000u);
    /* 216891: jne 0x21689d */
    if (CC_NE(fl)) goto L_21689D;
    /* 216893: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 216897: add eax, 0x1598 */
    eax = lf_add(&fl, eax, 0x1598u, 0xFFFFFFFFu, 0x80000000u);
    /* 21689C: ret  */
    goto Lret;
L_21689D: ;
    /* 21689D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21689F: ret  */
    goto Lret;
L_2168A0: ;
    /* 2168A0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2168A4: add eax, 0xd44 */
    eax = lf_add(&fl, eax, 0xD44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2168A9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
