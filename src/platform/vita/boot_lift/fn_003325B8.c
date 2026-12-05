/* 0x003325B8 — elevado automáticamente de 274 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243DF1(void);
extern void fn_00244F61(void);
extern void fn_0033A4B4(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003325B8(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7953);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_3325B8: ;
    /* 3325B8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3325B9: mov ebp, esp */
    ebp = esp;
    /* 3325BB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3325BC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3325BD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3325BE: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 3325C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3325C2: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 3325C5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3325C6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3325C8: mov edi, ebx */
    edi = ebx;
    /* 3325CA: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3325CB: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3325CC: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3325CD: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3325CE: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 3325D1: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 3325D3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3325D5: push 0x773c4c */
    esp -= 4;
    P_U32(esp, 0) = 0x773C4Cu;
    /* 3325DA: mov word ptr [ebx], 2 */
    U16((ebx), 0) = (uint16_t)(0x2u);
    /* 3325DF: mov word ptr [ebx + 2], 0x5000 */
    U16((ebx + 0x2u), 0) = (uint16_t)(0x5000u);
    /* 3325E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3325E6: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 3325E9: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 3325EC: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 3325EE: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 3325F3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3325F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3325F8: jne 0x332602 */
    if (CC_NE(fl)) goto L_332602;
    /* 3325FA: add edi, 7 */
    edi = lf_add(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 3325FD: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 332600: jmp 0x33262d */
    goto L_33262D;
L_332602: ;
    /* 332602: cmp byte ptr [edi], 0x2f */
    (void)lf_sub(&fl, U8((edi), 0), 0x2Fu, 0xFFu, 0x80u);
    /* 332605: jne 0x3326b0 */
    if (CC_NE(fl)) goto L_3326B0;
    /* 33260B: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 33260E: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 332615: jmp 0x33262e */
    goto L_33262E;
L_332617: ;
    /* 332617: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 332619: cmp al, 0x2f */
    (void)lf_sub(&fl, LO8(eax), 0x2Fu, 0xFFu, 0x80u);
    /* 33261B: je 0x33266a */
    if (CC_E(fl)) goto L_33266A;
    /* 33261D: cmp al, 0x3f */
    (void)lf_sub(&fl, LO8(eax), 0x3Fu, 0xFFu, 0x80u);
    /* 33261F: je 0x33266a */
    if (CC_E(fl)) goto L_33266A;
    /* 332621: cmp al, 0x3d */
    (void)lf_sub(&fl, LO8(eax), 0x3Du, 0xFFu, 0x80u);
    /* 332623: je 0x33266a */
    if (CC_E(fl)) goto L_33266A;
    /* 332625: cmp al, 0x23 */
    (void)lf_sub(&fl, LO8(eax), 0x23u, 0xFFu, 0x80u);
    /* 332627: je 0x33266a */
    if (CC_E(fl)) goto L_33266A;
    /* 332629: cmp al, 0x3a */
    (void)lf_sub(&fl, LO8(eax), 0x3Au, 0xFFu, 0x80u);
    /* 33262B: je 0x332635 */
    if (CC_E(fl)) goto L_332635;
L_33262D: ;
    /* 33262D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_33262E: ;
    /* 33262E: cmp byte ptr [edi], 0 */
    (void)lf_sub(&fl, U8((edi), 0), 0x0u, 0xFFu, 0x80u);
    /* 332631: jne 0x332617 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_332617; }
    /* 332633: jmp 0x33266a */
    goto L_33266A;
L_332635: ;
    /* 332635: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 332638: mov esi, eax */
    esi = eax;
    /* 33263A: jmp 0x332642 */
    goto L_332642;
L_33263C: ;
    /* 33263C: cmp byte ptr [esi], 0x39 */
    (void)lf_sub(&fl, U8((esi), 0), 0x39u, 0xFFu, 0x80u);
    /* 33263F: jg 0x332647 */
    if (CC_G(fl)) goto L_332647;
    /* 332641: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_332642: ;
    /* 332642: cmp byte ptr [esi], 0x30 */
    (void)lf_sub(&fl, U8((esi), 0), 0x30u, 0xFFu, 0x80u);
    /* 332645: jge 0x33263c */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_33263C; }
L_332647: ;
    /* 332647: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 332649: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33264A: mov byte ptr [ebp + 0x17], cl */
    U8((ebp + 0x17u), 0) = (uint8_t)(LO8(ecx));
    /* 33264D: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 332650: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* 332655: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332656: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 332658: mov al, byte ptr [ebp + 0x17] */
    SET_LO8(eax, U8((ebp + 0x17u), 0));
    /* 33265B: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 33265D: mov word ptr [ebx + 2], cx */
    U16((ebx + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 332661: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 332663: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 332666: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 332668: mov esi, eax */
    esi = eax;
L_33266A: ;
    /* 33266A: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33266D: jne 0x332671 */
    if (CC_NE(fl)) goto L_332671;
    /* 33266F: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
L_332671: ;
    /* 332671: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 332675: je 0x33268b */
    if (CC_E(fl)) goto L_33268B;
    /* 332677: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33267A: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 33267C: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 33267F: mov ax, word ptr [ebp + 0x10] */
    SET_LO16(eax, U16((ebp + 0x10u), 0));
    /* 332683: mov word ptr [ebx + 2], ax */
    U16((ebx + 0x2u), 0) = (uint16_t)(LO16(eax));
L_332687: ;
    /* 332687: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332689: jmp 0x3326b8 */
    goto L_3326B8;
L_33268B: ;
    /* 33268B: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 33268D: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332690: mov byte ptr [ebp + 0x17], al */
    U8((ebp + 0x17u), 0) = (uint8_t)(LO8(eax));
    /* 332693: mov byte ptr [edi], 0 */
    U8((edi), 0) = (uint8_t)(0x0u);
    /* 332696: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
    /* 33269D: call 0x33a4b4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033A4B4)(P_U32(esp, 0));
    esp += 4;
    /* 3326A2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3326A4: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 3326A7: jne 0x332687 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_332687; }
    /* 3326A9: mov eax, 0x80151918 */
    eax = 0x80151918u;
    /* 3326AE: jmp 0x3326be */
    goto L_3326BE;
L_3326B0: ;
    /* 3326B0: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 3326B3: mov eax, 0x80151918 */
    eax = 0x80151918u;
L_3326B8: ;
    /* 3326B8: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3326BC: je 0x3326c3 */
    if (CC_E(fl)) goto L_3326C3;
L_3326BE: ;
    /* 3326BE: mov cl, byte ptr [ebp + 0x17] */
    SET_LO8(ecx, U8((ebp + 0x17u), 0));
    /* 3326C1: mov byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(LO8(ecx));
L_3326C3: ;
    /* 3326C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3326C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3326C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3326C6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3326C7: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
