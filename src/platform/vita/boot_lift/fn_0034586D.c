/* 0x0034586D — elevado automáticamente de 150 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0034586D(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(8315);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_34586D: ;
    /* 34586D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34586E: mov ebp, esp */
    ebp = esp;
    /* 345870: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345871: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345872: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345873: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 345876: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 345878: jbe 0x3458c9 */
    if (CC_BE(fl)) goto L_3458C9;
    /* 34587A: mov ebx, dword ptr [ebp + 0x24] */
    ebx = U32((ebp + 0x24u), 0);
    /* 34587D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_345880: ;
    /* 345880: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 345882: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345883: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345884: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 345887: mov byte ptr [ebp + 0xf], dl */
    U8((ebp + 0xFu), 0) = (uint8_t)(LO8(edx));
    /* 34588A: je 0x3458c9 */
    if (CC_E(fl)) goto L_3458C9;
    /* 34588C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 34588E: je 0x3458c5 */
    if (CC_E(fl)) goto L_3458C5;
    /* 345890: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 345892: je 0x3458c9 */
    if (CC_E(fl)) goto L_3458C9;
    /* 345894: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 345896: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345897: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345898: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 34589A: je 0x3458c9 */
    if (CC_E(fl)) goto L_3458C9;
    /* 34589C: movzx ecx, al */
    ecx = LO8(eax);
    /* 34589F: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3458A1: ja 0x3458c9 */
    if (CC_A(fl)) goto L_3458C9;
    /* 3458A3: cmp dl, 0x34 */
    (void)lf_sub(&fl, LO8(edx), 0x34u, 0xFFu, 0x80u);
    /* 3458A6: jne 0x3458bc */
    if (CC_NE(fl)) goto L_3458BC;
    /* 3458A8: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3458AA: je 0x3458bc */
    if (CC_E(fl)) goto L_3458BC;
    /* 3458AC: cmp byte ptr [ebx], 0 */
    (void)lf_sub(&fl, U8((ebx), 0), 0x0u, 0xFFu, 0x80u);
    /* 3458AF: jne 0x3458bc */
    if (CC_NE(fl)) goto L_3458BC;
    /* 3458B1: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 3458B3: jne 0x3458bc */
    if (CC_NE(fl)) goto L_3458BC;
    /* 3458B5: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 3458B7: mov byte ptr [ebx], dl */
    U8((ebx), 0) = (uint8_t)(LO8(edx));
    /* 3458B9: mov dl, byte ptr [ebp + 0xf] */
    SET_LO8(edx, U8((ebp + 0xFu), 0));
L_3458BC: ;
    /* 3458BC: cmp dl, byte ptr [ebp + 0x10] */
    (void)lf_sub(&fl, LO8(edx), U8((ebp + 0x10u), 0), 0xFFu, 0x80u);
    /* 3458BF: je 0x3458d2 */
    if (CC_E(fl)) goto L_3458D2;
    /* 3458C1: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3458C3: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
L_3458C5: ;
    /* 3458C5: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3458C7: ja 0x345880 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_345880; }
L_3458C9: ;
    /* 3458C9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3458CB: ;
    /* 3458CB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3458CC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3458CD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3458CE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3458CF: ret 0x20 */
    goto Lret;
L_3458D2: ;
    /* 3458D2: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3458D6: movzx ecx, al */
    ecx = LO8(eax);
    /* 3458D9: jne 0x3458e0 */
    if (CC_NE(fl)) goto L_3458E0;
    /* 3458DB: cmp ecx, dword ptr [ebp + 0x14] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3458DE: jmp 0x3458ee */
    goto L_3458EE;
L_3458E0: ;
    /* 3458E0: cmp ecx, dword ptr [ebp + 0x14] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3458E3: jb 0x3458c9 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3458C9; }
    /* 3458E5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3458E7: mov eax, ecx */
    eax = ecx;
    /* 3458E9: div dword ptr [ebp + 0x14] */
    { uint32_t lf_d = U32((ebp + 0x14u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 3458EC: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
L_3458EE: ;
    /* 3458EE: jne 0x3458c9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3458C9; }
    /* 3458F0: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 3458F3: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 3458F5: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 3458F8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3458FA: je 0x3458fe */
    if (CC_E(fl)) goto L_3458FE;
    /* 3458FC: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_3458FE: ;
    /* 3458FE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345900: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345901: jmp 0x3458cb */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3458CB; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
