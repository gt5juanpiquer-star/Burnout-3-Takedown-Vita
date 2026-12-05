/* 0x0034F540 — elevado automáticamente de 414 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0034F540(uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8462);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_34F540: ;
    /* 34F540: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F541: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F542: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F543: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34F545: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F546: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F548: jmp 0x34f550 */
    goto L_34F550;
L_34F550: ;
    /* 34F550: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 34F554: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 34F556: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F559: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 34F55D: mov ecx, eax */
    ecx = eax;
    /* 34F55F: and ecx, 0xe0000000 */
    ecx = lf_logic(&fl, ecx & 0xE0000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F565: cmp ecx, 0x60000000 */
    (void)lf_sub(&fl, ecx, 0x60000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F56B: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 34F56F: ja 0x34f6b7 */
    if (CC_A(fl)) goto L_34F6B7;
    /* 34F575: je 0x34f672 */
    if (CC_E(fl)) goto L_34F672;
    /* 34F57B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F57D: je 0x34f550 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_34F550; }
    /* 34F57F: cmp ecx, 0x20000000 */
    (void)lf_sub(&fl, ecx, 0x20000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F585: je 0x34f666 */
    if (CC_E(fl)) goto L_34F666;
    /* 34F58B: test eax, 0x10000000 */
    (void)lf_logic(&fl, eax & 0x10000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F590: je 0x34f5a8 */
    if (CC_E(fl)) goto L_34F5A8;
    /* 34F592: mov ecx, eax */
    ecx = eax;
    /* 34F594: shr ecx, 0x10 */
    ecx = lf_shr(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F597: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34F59A: test eax, 0x8000000 */
    (void)lf_logic(&fl, eax & 0x8000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F59F: jne 0x34f5a4 */
    if (CC_NE(fl)) goto L_34F5A4;
    /* 34F5A1: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_34F5A4: ;
    /* 34F5A4: add ebp, ecx */
    ebp = lf_add(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F5A6: jmp 0x34f550 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34F550; }
L_34F5A8: ;
    /* 34F5A8: movzx esi, byte ptr [esp + 0xe] */
    esi = P_U8((esp + 0xEu), 0);
    /* 34F5AD: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 34F5B0: mov ecx, eax */
    ecx = eax;
    /* 34F5B2: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F5B5: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34F5B7: mov dword ptr [ecx + 0x18], ebp */
    U32((ecx + 0x18u), 0) = (uint32_t)(ebp);
    /* 34F5BA: mov dword ptr [ecx + 0x14], ebx */
    U32((ecx + 0x14u), 0) = (uint32_t)(ebx);
    /* 34F5BD: mov dword ptr [ecx + 0x1c], esi */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(esi);
    /* 34F5C0: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 34F5C4: lea edx, [eax + 2] */
    edx = (eax + 0x2u);
    /* 34F5C7: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F5CA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F5CC: mov byte ptr [edx + edi], 0 */
    U8((edx + edi), 0) = (uint8_t)(0x0u);
    /* 34F5D0: je 0x34f643 */
    if (CC_E(fl)) goto L_34F643;
    /* 34F5D2: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F5D5: jb 0x34f606 */
    if (CC_B(fl)) goto L_34F606;
    /* 34F5D7: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34F5DA: ja 0x34f606 */
    if (CC_A(fl)) goto L_34F606;
    /* 34F5DC: mov edx, esi */
    edx = esi;
    /* 34F5DE: shr edx, 4 */
    edx = lf_shr(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F5E1: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34F5E4: cmp edx, 7 */
    (void)lf_sub(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F5E7: jne 0x34f5f0 */
    if (CC_NE(fl)) goto L_34F5F0;
    /* 34F5E9: mov edx, 4 */
    edx = 0x4u;
    /* 34F5EE: jmp 0x34f5fa */
    goto L_34F5FA;
L_34F5F0: ;
    /* 34F5F0: cmp esi, 0x16 */
    (void)lf_sub(&fl, esi, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F5F3: jne 0x34f5fa */
    if (CC_NE(fl)) goto L_34F5FA;
    /* 34F5F5: mov edx, 3 */
    edx = 0x3u;
L_34F5FA: ;
    /* 34F5FA: lea ecx, [eax*8 - 0x48] */
    ecx = (eax * 8 + 0xFFFFFFB8u);
    /* 34F601: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34F603: or dword ptr [edi + 0x10], edx */
    U32((edi + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x10u), 0) | edx, 0xFFFFFFFFu, 0x80000000u));
L_34F606: ;
    /* 34F606: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F609: jne 0x34f615 */
    if (CC_NE(fl)) goto L_34F615;
    /* 34F60B: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 34F60E: or eax, 0x400 */
    eax = lf_logic(&fl, eax | 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F613: jmp 0x34f640 */
    goto L_34F640;
L_34F615: ;
    /* 34F615: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F618: jne 0x34f624 */
    if (CC_NE(fl)) goto L_34F624;
    /* 34F61A: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 34F61D: or eax, 0x800 */
    eax = lf_logic(&fl, eax | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F622: jmp 0x34f640 */
    goto L_34F640;
L_34F624: ;
    /* 34F624: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F627: jne 0x34f633 */
    if (CC_NE(fl)) goto L_34F633;
    /* 34F629: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 34F62C: or eax, 0x1000 */
    eax = lf_logic(&fl, eax | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F631: jmp 0x34f640 */
    goto L_34F640;
L_34F633: ;
    /* 34F633: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F636: jne 0x34f643 */
    if (CC_NE(fl)) goto L_34F643;
    /* 34F638: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 34F63B: or eax, 0x2000 */
    eax = lf_logic(&fl, eax | 0x2000u, 0xFFFFFFFFu, 0x80000000u);
L_34F640: ;
    /* 34F640: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
L_34F643: ;
    /* 34F643: mov eax, esi */
    eax = esi;
    /* 34F645: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F648: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34F64B: movzx ecx, byte ptr [eax + 0x35c138] */
    ecx = U8((eax + 0x35C138u), 0);
    /* 34F652: and esi, 0xf */
    esi = lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34F655: movzx edx, byte ptr [esi + 0x35c130] */
    edx = U8((esi + 0x35C130u), 0);
    /* 34F65C: imul ecx, edx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 34F65F: add ebp, ecx */
    ebp = lf_add(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F661: jmp 0x34f550 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34F550; }
L_34F666: ;
    /* 34F666: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34F669: mov ebx, eax */
    ebx = eax;
    /* 34F66B: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34F66D: jmp 0x34f550 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34F550; }
L_34F672: ;
    /* 34F672: mov esi, eax */
    esi = eax;
    /* 34F674: and esi, 0x1f */
    esi = lf_logic(&fl, esi & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 34F677: mov ecx, esi */
    ecx = esi;
    /* 34F679: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F67B: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F67E: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34F680: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
    /* 34F683: mov dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(edx);
    /* 34F686: mov edx, eax */
    edx = eax;
    /* 34F688: shr edx, 0x14 */
    edx = lf_shr(&fl, edx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F68B: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F68E: and dl, 0xf */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFu, 0xFFu, 0x80u));
    /* 34F691: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F694: test eax, 0x10000000 */
    (void)lf_logic(&fl, eax & 0x10000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F699: mov dword ptr [ecx + 0x1c], 2 */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0x2u);
    /* 34F6A0: mov byte ptr [ecx + 0x21], dl */
    U8((ecx + 0x21u), 0) = (uint8_t)(LO8(edx));
    /* 34F6A3: je 0x34f6ae */
    if (CC_E(fl)) goto L_34F6AE;
    /* 34F6A5: mov byte ptr [esi + edi], 2 */
    U8((esi + edi), 0) = (uint8_t)(0x2u);
    /* 34F6A9: jmp 0x34f550 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34F550; }
L_34F6AE: ;
    /* 34F6AE: mov byte ptr [esi + edi], 1 */
    U8((esi + edi), 0) = (uint8_t)(0x1u);
    /* 34F6B2: jmp 0x34f550 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34F550; }
L_34F6B7: ;
    /* 34F6B7: cmp ecx, 0x80000000 */
    (void)lf_sub(&fl, ecx, 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F6BD: jne 0x34f6d7 */
    if (CC_NE(fl)) goto L_34F6D7;
    /* 34F6BF: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 34F6C3: shr eax, 0x19 */
    eax = lf_shr(&fl, eax, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F6C6: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34F6C9: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F6CC: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34F6CE: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 34F6D2: jmp 0x34f550 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34F550; }
L_34F6D7: ;
    /* 34F6D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34F6D8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34F6D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34F6DA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34F6DB: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
