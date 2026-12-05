/* 0x0034148D — elevado automáticamente de 226 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0034148D(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(8209);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_34148D: ;
    /* 34148D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34148E: mov ebp, esp */
    ebp = esp;
    /* 341490: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 341493: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341494: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341495: mov edi, ecx */
    edi = ecx;
    /* 341497: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 34149A: mov dl, byte ptr [edi + 8] */
    SET_LO8(edx, U8((edi + 0x8u), 0));
    /* 34149D: mov esi, eax */
    esi = eax;
    /* 34149F: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3414A2: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 3414A5: mov ecx, eax */
    ecx = eax;
    /* 3414A7: shr esi, 5 */
    esi = lf_shr(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 3414AA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3414AC: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 3414AF: and dl, 7 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x7u, 0xFFu, 0x80u));
    /* 3414B2: and esi, 0x7f8 */
    esi = lf_logic(&fl, esi & 0x7F8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3414B8: shl cl, 5 */
    SET_LO8(ecx, lf_shl(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u));
    /* 3414BB: cmp dl, 4 */
    (void)lf_sub(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u);
    /* 3414BE: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3414C1: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 3414C4: jbe 0x341528 */
    if (CC_BE(fl)) goto L_341528;
    /* 3414C6: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 3414C9: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3414CC: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3414CF: add cl, al */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u));
    /* 3414D1: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3414D3: cmp dl, 6 */
    (void)lf_sub(&fl, LO8(edx), 0x6u, 0xFFu, 0x80u);
    /* 3414D6: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3414D9: jne 0x3414e0 */
    if (CC_NE(fl)) goto L_3414E0;
    /* 3414DB: add cl, 4 */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u));
    /* 3414DE: jmp 0x3414ed */
    goto L_3414ED;
L_3414E0: ;
    /* 3414E0: cmp dl, 5 */
    (void)lf_sub(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u);
    /* 3414E3: jne 0x3414ed */
    if (CC_NE(fl)) goto L_3414ED;
    /* 3414E5: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3414E7: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3414EA: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_3414ED: ;
    /* 3414ED: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3414F0: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3414F3: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3414F6: jb 0x3414fb */
    if (CC_B(fl)) goto L_3414FB;
    /* 3414F8: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
L_3414FB: ;
    /* 3414FB: cmp dl, 7 */
    (void)lf_sub(&fl, LO8(edx), 0x7u, 0xFFu, 0x80u);
    /* 3414FE: jne 0x341528 */
    if (CC_NE(fl)) goto L_341528;
    /* 341500: movzx edx, word ptr [edi + 4] */
    edx = U16((edi + 0x4u), 0);
    /* 341504: sub edx, dword ptr [ebp - 4] */
    edx = lf_sub(&fl, edx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 341507: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 341509: lea edx, [edx + eax - 0x2c] */
    edx = (edx + eax + 0xFFFFFFD4u);
    /* 34150D: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 341510: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 341513: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 341515: jns 0x34151c */
    if (CC_NS(fl)) goto L_34151C;
    /* 341517: add cl, 7 */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u));
    /* 34151A: jmp 0x341528 */
    goto L_341528;
L_34151C: ;
    /* 34151C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34151E: jbe 0x341525 */
    if (CC_BE(fl)) goto L_341525;
    /* 341520: add cl, 0xd */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), 0xDu, 0xFFu, 0x80u));
    /* 341523: jmp 0x341528 */
    goto L_341528;
L_341525: ;
    /* 341525: add cl, 0xa */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), 0xAu, 0xFFu, 0x80u));
L_341528: ;
    /* 341528: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 34152B: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 34152D: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 341530: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341531: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 341534: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 341536: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 341539: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 34153B: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 34153E: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 341541: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 341543: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 341546: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 341549: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 34154B: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 34154E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341550: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 341551: je 0x341555 */
    if (CC_E(fl)) goto L_341555;
    /* 341553: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_341555: ;
    /* 341555: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 341558: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34155A: je 0x341569 */
    if (CC_E(fl)) goto L_341569;
    /* 34155C: test byte ptr [edi + 8], 0x80 */
    (void)lf_logic(&fl, U8((edi + 0x8u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 341560: je 0x341569 */
    if (CC_E(fl)) goto L_341569;
    /* 341562: mov ecx, esi */
    ecx = esi;
    /* 341564: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 341567: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_341569: ;
    /* 341569: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34156A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34156B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34156C: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
