/* 0x001EE4D0 — elevado automáticamente de 338 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001EE4D0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4792);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1EE4D0: ;
    /* 1EE4D0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE4D3: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1EE4D7: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1EE4DB: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1EE4DD: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1EE4DF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE4E0: mov ebp, dword ptr [ecx + 8] */
    ebp = U32((ecx + 0x8u), 0);
    /* 1EE4E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE4E4: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 1EE4E7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE4E8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE4EA: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE4EC: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 1EE4F0: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 1EE4F4: jne 0x1ee4ff */
    if (CC_NE(fl)) goto L_1EE4FF;
    /* 1EE4F6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EE4F7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EE4F8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE4FA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EE4FB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE4FE: ret  */
    goto Lret;
L_1EE4FF: ;
    /* 1EE4FF: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE501: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE502: mov bl, 0xff */
    SET_LO8(ebx, 0xFFu);
    /* 1EE504: je 0x1ee543 */
    if (CC_E(fl)) goto L_1EE543;
    /* 1EE506: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1EE508: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE50A: je 0x1ee539 */
    if (CC_E(fl)) goto L_1EE539;
    /* 1EE50C: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1EE50E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE510: mov dl, byte ptr [edi + 0x23] */
    SET_LO8(edx, U8((edi + 0x23u), 0));
    /* 1EE513: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE516: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE519: cmp edx, 0x100 */
    (void)lf_sub(&fl, edx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE51F: je 0x1ee531 */
    if (CC_E(fl)) goto L_1EE531;
    /* 1EE521: cmp edx, 0x300 */
    (void)lf_sub(&fl, edx, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE527: je 0x1ee531 */
    if (CC_E(fl)) goto L_1EE531;
    /* 1EE529: cmp edx, 0x500 */
    (void)lf_sub(&fl, edx, 0x500u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE52F: jne 0x1ee539 */
    if (CC_NE(fl)) goto L_1EE539;
L_1EE531: ;
    /* 1EE531: mov dword ptr [esp + 0x24], 0x10 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x10u);
L_1EE539: ;
    /* 1EE539: cmp byte ptr [esi + 7], bl */
    (void)lf_sub(&fl, U8((esi + 0x7u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1EE53C: je 0x1ee543 */
    if (CC_E(fl)) goto L_1EE543;
    /* 1EE53E: or dword ptr [esp + 0x24], 0x10 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(lf_logic(&fl, P_U32((esp + 0x24u), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
L_1EE543: ;
    /* 1EE543: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE545: je 0x1ee585 */
    if (CC_E(fl)) goto L_1EE585;
    /* 1EE547: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 1EE54A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE54C: je 0x1ee57b */
    if (CC_E(fl)) goto L_1EE57B;
    /* 1EE54E: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 1EE550: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE552: mov dl, byte ptr [esi + 0x23] */
    SET_LO8(edx, U8((esi + 0x23u), 0));
    /* 1EE555: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE558: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE55B: cmp edx, 0x100 */
    (void)lf_sub(&fl, edx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE561: je 0x1ee573 */
    if (CC_E(fl)) goto L_1EE573;
    /* 1EE563: cmp edx, 0x300 */
    (void)lf_sub(&fl, edx, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE569: je 0x1ee573 */
    if (CC_E(fl)) goto L_1EE573;
    /* 1EE56B: cmp edx, 0x500 */
    (void)lf_sub(&fl, edx, 0x500u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE571: jne 0x1ee57b */
    if (CC_NE(fl)) goto L_1EE57B;
L_1EE573: ;
    /* 1EE573: mov dword ptr [esp + 0x20], 0x10 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x10u);
L_1EE57B: ;
    /* 1EE57B: cmp byte ptr [ebp + 7], bl */
    (void)lf_sub(&fl, U8((ebp + 0x7u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1EE57E: je 0x1ee585 */
    if (CC_E(fl)) goto L_1EE585;
    /* 1EE580: or dword ptr [esp + 0x20], 0x10 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(lf_logic(&fl, P_U32((esp + 0x20u), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
L_1EE585: ;
    /* 1EE585: mov bx, word ptr [eax + 0xe] */
    SET_LO16(ebx, U16((eax + 0xEu), 0));
    /* 1EE589: mov si, word ptr [eax + 0xc] */
    SET_LO16(esi, U16((eax + 0xCu), 0));
    /* 1EE58D: mov dx, word ptr [ecx + 0xc] */
    SET_LO16(edx, U16((ecx + 0xCu), 0));
    /* 1EE591: mov di, word ptr [ecx + 0xe] */
    SET_LO16(edi, U16((ecx + 0xEu), 0));
    /* 1EE595: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE597: mov bp, word ptr [eax + 0x12] */
    SET_LO16(ebp, U16((eax + 0x12u), 0));
    /* 1EE59B: movzx eax, word ptr [eax + 0x10] */
    eax = U16((eax + 0x10u), 0);
    /* 1EE59F: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1EE5A3: mov word ptr [esp + 0x10], bx */
    P_U16((esp + 0x10u), 0) = (uint16_t)(LO16(ebx));
    /* 1EE5A8: mov bx, word ptr [ecx + 0x12] */
    SET_LO16(ebx, U16((ecx + 0x12u), 0));
    /* 1EE5AC: mov cx, word ptr [ecx + 0x10] */
    SET_LO16(ecx, U16((ecx + 0x10u), 0));
    /* 1EE5B0: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1EE5B3: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5B5: and eax, 8 */
    eax = lf_logic(&fl, eax & 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5B8: cmp bp, bx */
    (void)lf_sub(&fl, LO16(ebp), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 1EE5BB: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
    /* 1EE5BF: sbb ebp, ebp */
    ebp = lf_sbb(&fl, ebp, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5C1: and ebp, 4 */
    ebp = lf_logic(&fl, ebp & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5C4: or eax, ebp */
    eax = lf_logic(&fl, eax | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5C6: cmp word ptr [esp + 0x10], di */
    (void)lf_sub(&fl, P_U16((esp + 0x10u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 1EE5CB: sbb ebp, ebp */
    ebp = lf_sbb(&fl, ebp, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5CD: and ebp, 2 */
    ebp = lf_logic(&fl, ebp & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5D0: or eax, ebp */
    eax = lf_logic(&fl, eax | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5D2: cmp si, dx */
    (void)lf_sub(&fl, LO16(esi), LO16(edx), 0xFFFFu, 0x8000u);
    /* 1EE5D5: sbb ebp, ebp */
    ebp = lf_sbb(&fl, ebp, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5D7: neg ebp */
    ebp = lf_neg(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5D9: or eax, ebp */
    eax = lf_logic(&fl, eax | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5DB: or eax, dword ptr [esp + 0x20] */
    eax = lf_logic(&fl, eax | P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5DF: cmp cx, word ptr [esp + 0x14] */
    (void)lf_sub(&fl, LO16(ecx), P_U16((esp + 0x14u), 0), 0xFFFFu, 0x8000u);
    /* 1EE5E4: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1EE5E8: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5EA: and eax, 8 */
    eax = lf_logic(&fl, eax & 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5ED: cmp bx, word ptr [esp + 0x18] */
    (void)lf_sub(&fl, LO16(ebx), P_U16((esp + 0x18u), 0), 0xFFFFu, 0x8000u);
    /* 1EE5F2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EE5F3: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5F5: and ecx, 4 */
    ecx = lf_logic(&fl, ecx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5F8: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE5FA: cmp di, word ptr [esp + 0xc] */
    (void)lf_sub(&fl, LO16(edi), P_U16((esp + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 1EE5FF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EE600: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE602: and ecx, 2 */
    ecx = lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE605: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE607: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1EE60B: cmp dx, si */
    (void)lf_sub(&fl, LO16(edx), LO16(esi), 0xFFFFu, 0x8000u);
    /* 1EE60E: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1EE612: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE614: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE616: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE618: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE61A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EE61B: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE61D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EE61E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE621: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
