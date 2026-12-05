/* 0x001CC4F0 — elevado automáticamente de 253 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001CC4F0(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4152);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1CC4F0: ;
    /* 1CC4F0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC4F1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC4F2: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1CC4F6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC4F7: movzx edi, byte ptr [esp + 0x14] */
    edi = P_U8((esp + 0x14u), 0);
    /* 1CC4FC: mov ebx, eax */
    ebx = eax;
    /* 1CC4FE: mov al, byte ptr [edi + esi] */
    SET_LO8(eax, U8((edi + esi), 0));
    /* 1CC501: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 1CC503: jl 0x1cc50d */
    if (CC_L(fl)) goto L_1CC50D;
    /* 1CC505: cmp al, 0x5a */
    (void)lf_sub(&fl, LO8(eax), 0x5Au, 0xFFu, 0x80u);
    /* 1CC507: jg 0x1cc50d */
    if (CC_G(fl)) goto L_1CC50D;
    /* 1CC509: sub al, 0x37 */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), 0x37u, 0xFFu, 0x80u));
    /* 1CC50B: jmp 0x1cc52b */
    goto L_1CC52B;
L_1CC50D: ;
    /* 1CC50D: cmp al, 0x61 */
    (void)lf_sub(&fl, LO8(eax), 0x61u, 0xFFu, 0x80u);
    /* 1CC50F: jl 0x1cc519 */
    if (CC_L(fl)) goto L_1CC519;
    /* 1CC511: cmp al, 0x7a */
    (void)lf_sub(&fl, LO8(eax), 0x7Au, 0xFFu, 0x80u);
    /* 1CC513: jg 0x1cc519 */
    if (CC_G(fl)) goto L_1CC519;
    /* 1CC515: sub al, 0x57 */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), 0x57u, 0xFFu, 0x80u));
    /* 1CC517: jmp 0x1cc52b */
    goto L_1CC52B;
L_1CC519: ;
    /* 1CC519: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 1CC51B: jl 0x1cc5af */
    if (CC_L(fl)) goto L_1CC5AF;
    /* 1CC521: cmp al, 0x39 */
    (void)lf_sub(&fl, LO8(eax), 0x39u, 0xFFu, 0x80u);
    /* 1CC523: jg 0x1cc5af */
    if (CC_G(fl)) goto L_1CC5AF;
    /* 1CC529: sub al, 0x30 */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
L_1CC52B: ;
    /* 1CC52B: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* 1CC52D: movzx eax, byte ptr [esp + 0x18] */
    eax = P_U8((esp + 0x18u), 0);
    /* 1CC532: mov cl, byte ptr [eax + esi] */
    SET_LO8(ecx, U8((eax + esi), 0));
    /* 1CC535: cmp cl, 0x41 */
    (void)lf_sub(&fl, LO8(ecx), 0x41u, 0xFFu, 0x80u);
    /* 1CC538: jl 0x1cc544 */
    if (CC_L(fl)) goto L_1CC544;
    /* 1CC53A: cmp cl, 0x5a */
    (void)lf_sub(&fl, LO8(ecx), 0x5Au, 0xFFu, 0x80u);
    /* 1CC53D: jg 0x1cc544 */
    if (CC_G(fl)) goto L_1CC544;
    /* 1CC53F: sub cl, 0x37 */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), 0x37u, 0xFFu, 0x80u));
    /* 1CC542: jmp 0x1cc560 */
    goto L_1CC560;
L_1CC544: ;
    /* 1CC544: cmp cl, 0x61 */
    (void)lf_sub(&fl, LO8(ecx), 0x61u, 0xFFu, 0x80u);
    /* 1CC547: jl 0x1cc553 */
    if (CC_L(fl)) goto L_1CC553;
    /* 1CC549: cmp cl, 0x7a */
    (void)lf_sub(&fl, LO8(ecx), 0x7Au, 0xFFu, 0x80u);
    /* 1CC54C: jg 0x1cc553 */
    if (CC_G(fl)) goto L_1CC553;
    /* 1CC54E: sub cl, 0x57 */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), 0x57u, 0xFFu, 0x80u));
    /* 1CC551: jmp 0x1cc560 */
    goto L_1CC560;
L_1CC553: ;
    /* 1CC553: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 1CC556: jl 0x1cc5b3 */
    if (CC_L(fl)) goto L_1CC5B3;
    /* 1CC558: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 1CC55B: jg 0x1cc5b3 */
    if (CC_G(fl)) goto L_1CC5B3;
    /* 1CC55D: sub cl, 0x30 */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u));
L_1CC560: ;
    /* 1CC560: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1CC562: jne 0x1cc566 */
    if (CC_NE(fl)) goto L_1CC566;
    /* 1CC564: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_1CC566: ;
    /* 1CC566: cmp dl, cl */
    (void)lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u);
    /* 1CC568: jbe 0x1cc56c */
    if (CC_BE(fl)) goto L_1CC56C;
    /* 1CC56A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_1CC56C: ;
    /* 1CC56C: mov eax, ebx */
    eax = ebx;
    /* 1CC56E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CC56F: je 0x1cc5a3 */
    if (CC_E(fl)) goto L_1CC5A3;
    /* 1CC571: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CC572: jne 0x1cc5b3 */
    if (CC_NE(fl)) goto L_1CC5B3;
    /* 1CC574: movsx edx, word ptr [0x4a1fa2] */
    edx = SX16(U16(0x004A1FA2u, 0));
    /* 1CC57B: mov eax, dword ptr [0x4a1fa0] */
    eax = U32(0x004A1FA0u, 0);
    /* 1CC580: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC583: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC585: mov edx, dword ptr [0x4a1fa4] */
    edx = U32(0x004A1FA4u, 0);
    /* 1CC58B: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC58D: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC58F: mov dword ptr [0x4a1fa4], edx */
    U32(0x004A1FA4u, 0) = (uint32_t)(edx);
    /* 1CC595: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 1CC598: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC59A: mov dword ptr [0x4a1fa0], eax */
    U32(0x004A1FA0u, 0) = (uint32_t)(eax);
    /* 1CC59F: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1CC5A1: jmp 0x1cc5b3 */
    goto L_1CC5B3;
L_1CC5A3: ;
    /* 1CC5A3: movzx eax, dl */
    eax = LO8(edx);
    /* 1CC5A6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CC5A7: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 1CC5AA: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1CC5AB: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1CC5AD: jmp 0x1cc5b3 */
    goto L_1CC5B3;
L_1CC5AF: ;
    /* 1CC5AF: mov dl, byte ptr [esp + 0x14] */
    SET_LO8(edx, P_U8((esp + 0x14u), 0));
L_1CC5B3: ;
    /* 1CC5B3: mov eax, ebp */
    eax = ebp;
    /* 1CC5B5: mov ecx, esi */
    ecx = esi;
    /* 1CC5B7: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC5B9: lea esp, [esp] */
    esp = (esp);
L_1CC5C0: ;
    /* 1CC5C0: mov bl, byte ptr [ecx] */
    SET_LO8(ebx, U8((ecx), 0));
    /* 1CC5C2: mov byte ptr [eax + ecx], bl */
    U8((eax + ecx), 0) = (uint8_t)(LO8(ebx));
    /* 1CC5C5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CC5C6: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1CC5C8: jne 0x1cc5c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CC5C0; }
    /* 1CC5CA: cmp dl, 0xa */
    (void)lf_sub(&fl, LO8(edx), 0xAu, 0xFFu, 0x80u);
    /* 1CC5CD: jb 0x1cc5e3 */
    if (CC_B(fl)) goto L_1CC5E3;
    /* 1CC5CF: cmp dl, 0x24 */
    (void)lf_sub(&fl, LO8(edx), 0x24u, 0xFFu, 0x80u);
    /* 1CC5D2: jae 0x1cc5de */
    if (CC_AE(fl)) goto L_1CC5DE;
    /* 1CC5D4: add dl, 0x37 */
    SET_LO8(edx, lf_add(&fl, LO8(edx), 0x37u, 0xFFu, 0x80u));
    /* 1CC5D7: mov byte ptr [edi + ebp], dl */
    U8((edi + ebp), 0) = (uint8_t)(LO8(edx));
    /* 1CC5DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CC5DB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CC5DC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CC5DD: ret  */
    goto Lret;
L_1CC5DE: ;
    /* 1CC5DE: cmp dl, 0xa */
    (void)lf_sub(&fl, LO8(edx), 0xAu, 0xFFu, 0x80u);
    /* 1CC5E1: ja 0x1cc5e9 */
    if (CC_A(fl)) goto L_1CC5E9;
L_1CC5E3: ;
    /* 1CC5E3: add dl, 0x30 */
    SET_LO8(edx, lf_add(&fl, LO8(edx), 0x30u, 0xFFu, 0x80u));
    /* 1CC5E6: mov byte ptr [edi + ebp], dl */
    U8((edi + ebp), 0) = (uint8_t)(LO8(edx));
L_1CC5E9: ;
    /* 1CC5E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CC5EA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CC5EB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CC5EC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
