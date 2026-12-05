/* 0x000275E0 — elevado automáticamente de 341 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00197D80(void);
extern void fn_00197F80(void);
extern void fn_001980C0(void);
extern void fn_00198240(void);
extern void fn_001996F0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000275E0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1355);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_275E0: ;
    /* 275E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 275E1: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 275E5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 275E6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 275E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 275E8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 275E9: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 275EC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 275ED: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 275F1: mov ebp, ecx */
    ebp = ecx;
    /* 275F3: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
    /* 275F8: ja 0x276e8 */
    if (CC_A(fl)) goto L_276E8;
    /* 275FE: jmp dword ptr [eax*4 + 0x27738] */
    switch (eax) {
    case 0: goto L_27605;
    case 1: goto L_2763C;
    case 2: goto L_27658;
    case 3: goto L_27671;
    case 4: goto L_2768A;
    case 5: goto L_276B6;
    default: goto Lret;
    }
L_27605: ;
    /* 27605: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 27609: mov eax, dword ptr [esi + 0x13f4] */
    eax = U32((esi + 0x13F4u), 0);
    /* 2760F: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 27615: add eax, 0x10d0 */
    eax = lf_add(&fl, eax, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2761A: call 0x197d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00197D80)(eax, ecx);
    /* 2761F: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 27625: mov ecx, dword ptr [esi + 0x13f4] */
    ecx = U32((esi + 0x13F4u), 0);
    /* 2762B: add eax, 0x10d0 */
    eax = lf_add(&fl, eax, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 27630: call 0x197d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00197D80)(eax, ecx);
    /* 27635: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 27637: jmp 0x276ea */
    goto L_276EA;
L_2763C: ;
    /* 2763C: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 27640: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 27646: mov ecx, dword ptr [ecx + 0x13f4] */
    ecx = U32((ecx + 0x13F4u), 0);
    /* 2764C: call 0x198240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00198240)(eax, ecx);
    /* 27651: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 27653: jmp 0x276ea */
    goto L_276EA;
L_27658: ;
    /* 27658: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 2765C: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 27660: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 27662: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27663: mov ebx, edi */
    ebx = edi;
    /* 27665: call 0x1980c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001980C0)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4));
    /* 2766A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2766D: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 2766F: jmp 0x276ea */
    goto L_276EA;
L_27671: ;
    /* 27671: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 27675: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 27677: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27678: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 2767C: mov ebx, edi */
    ebx = edi;
    /* 2767E: call 0x1980c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001980C0)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4));
    /* 27683: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 27686: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 27688: jmp 0x276ea */
    goto L_276EA;
L_2768A: ;
    /* 2768A: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 2768E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2768F: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 27693: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 27695: call 0x197f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00197F80)(eax, ecx, edi, P_U32(esp, 0));
    /* 2769A: mov edx, dword ptr [edi + 0x13f4] */
    edx = U32((edi + 0x13F4u), 0);
    /* 276A0: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 276A2: mov eax, dword ptr [edx + 0x1920] */
    eax = U32((edx + 0x1920u), 0);
    /* 276A8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 276AB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 276AD: jne 0x276e2 */
    if (CC_NE(fl)) goto L_276E2;
    /* 276AF: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 276B4: jmp 0x276ea */
    goto L_276EA;
L_276B6: ;
    /* 276B6: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 276BA: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 276BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 276BF: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 276C1: call 0x197f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00197F80)(eax, ecx, edi, P_U32(esp, 0));
    /* 276C6: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 276CC: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 276CE: mov eax, dword ptr [ecx + 0x1920] */
    eax = U32((ecx + 0x1920u), 0);
    /* 276D4: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 276D7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 276D9: jne 0x276e2 */
    if (CC_NE(fl)) goto L_276E2;
    /* 276DB: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 276E0: jmp 0x276ea */
    goto L_276EA;
L_276E2: ;
    /* 276E2: mov byte ptr [ebp + 0x45], 0 */
    U8((ebp + 0x45u), 0) = (uint8_t)(0x0u);
    /* 276E6: jmp 0x276ea */
    goto L_276EA;
L_276E8: ;
    /* 276E8: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_276EA: ;
    /* 276EA: mov al, byte ptr [ebp + 0x45] */
    SET_LO8(eax, U8((ebp + 0x45u), 0));
    /* 276ED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 276EF: je 0x2772b */
    if (CC_E(fl)) goto L_2772B;
    /* 276F1: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 276F5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 276F7: je 0x2772b */
    if (CC_E(fl)) goto L_2772B;
    /* 276F9: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 276FB: je 0x2772b */
    if (CC_E(fl)) goto L_2772B;
    /* 276FD: mov cl, byte ptr [ebp + 0x46] */
    SET_LO8(ecx, U8((ebp + 0x46u), 0));
    /* 27700: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 27702: mov al, cl */
    SET_LO8(eax, LO8(ecx));
    /* 27704: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 27706: mov byte ptr [ebp + 0x46], cl */
    U8((ebp + 0x46u), 0) = (uint8_t)(LO8(ecx));
    /* 27709: jne 0x2772b */
    if (CC_NE(fl)) goto L_2772B;
    /* 2770B: mov esi, dword ptr [edi + 0x13f4] */
    esi = U32((edi + 0x13F4u), 0);
    /* 27711: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 27713: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 27715: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 27717: add esi, 0x11f4 */
    esi = lf_add(&fl, esi, 0x11F4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2771D: mov edi, 0x90 */
    edi = 0x90u;
    /* 27722: call 0x1996f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001996F0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 27727: mov byte ptr [ebp + 0x45], 0 */
    U8((ebp + 0x45u), 0) = (uint8_t)(0x0u);
L_2772B: ;
    /* 2772B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2772C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2772D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2772E: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 27730: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 27731: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 27732: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
