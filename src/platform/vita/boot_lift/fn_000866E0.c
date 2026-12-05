/* 0x000866E0 — elevado automáticamente de 984 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017430(void);
extern void fn_00087080(void);
extern void fn_00087160(void);
extern void fn_000CC1E0(void);
extern void fn_001048C0(void);
extern void fn_00104B20(void);
extern void fn_00141350(void);
extern void fn_00141780(void);
extern void fn_00242AF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000866E0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2097);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 224 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_866E0: ;
    /* 866E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 866E1: mov ebp, esp */
    ebp = esp;
    /* 866E3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 866E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 866E7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 866E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 866E9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 866EA: mov esi, ecx */
    esi = ecx;
    /* 866EC: mov edi, eax */
    edi = eax;
    /* 866EE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 866F0: cmp word ptr [edi + 0x4c], cx */
    (void)lf_sub(&fl, U16((edi + 0x4Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 866F4: je 0x8693c */
    if (CC_E(fl)) goto L_8693C;
    /* 866FA: movzx eax, word ptr [esi + 4] */
    eax = U16((esi + 0x4u), 0);
    /* 866FE: mov dl, byte ptr [esi + eax*8 + 0xc] */
    SET_LO8(edx, U8((esi + eax * 8 + 0xCu), 0));
    /* 86702: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 86704: jne 0x86ab1 */
    if (CC_NE(fl)) goto L_86AB1;
    /* 8670A: mov dl, byte ptr [esi + 0x60] */
    SET_LO8(edx, U8((esi + 0x60u), 0));
    /* 8670D: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 8670F: je 0x867c4 */
    if (CC_E(fl)) goto L_867C4;
    /* 86715: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 86718: ja 0x86ab1 */
    if (CC_A(fl)) goto L_86AB1;
    /* 8671E: jmp dword ptr [eax*4 + 0x86ab8] */
    switch (eax) {
    case 0: goto L_86725;
    case 1: goto L_86776;
    case 2: goto L_86791;
    case 3: goto L_8680E;
    case 4: goto L_8673F;
    case 5: goto L_867A5;
    case 6: goto L_867B6;
    case 7: goto L_86725;
    case 8: goto L_867D8;
    case 9: goto L_867F3;
    case 10: goto L_86791;
    case 11: goto L_8680E;
    case 12: goto L_868A4;
    default: goto Lret;
    }
L_86725: ;
    /* 86725: mov ebx, 1 */
    ebx = 0x1u;
    /* 8672A: mov dword ptr [0x557e28], 6 */
    U32(0x00557E28u, 0) = (uint32_t)(0x6u);
    /* 86734: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 8673A: jmp 0x86827 */
    goto L_86827;
L_8673F: ;
    /* 8673F: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 86742: mov eax, dword ptr [0x5a3af0] */
    eax = U32(0x005A3AF0u, 0);
    /* 86747: mov edx, dword ptr [0x572da8] */
    edx = U32(0x00572DA8u, 0);
    /* 8674D: mov esi, dword ptr [0x3ec0a0] */
    esi = U32(0x003EC0A0u, 0);
    /* 86753: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 86755: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8675B: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 8675E: jne 0x8676b */
    if (CC_NE(fl)) goto L_8676B;
    /* 86760: mov edi, dword ptr [eax + 0x3508] */
    edi = U32((eax + 0x3508u), 0);
    /* 86766: jmp 0x868c7 */
    goto L_868C7;
L_8676B: ;
    /* 8676B: mov edi, dword ptr [eax + 0x48c] */
    edi = U32((eax + 0x48Cu), 0);
    /* 86771: jmp 0x868c7 */
    goto L_868C7;
L_86776: ;
    /* 86776: mov dword ptr [esi + 0x40], 1 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x1u);
    /* 8677D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 86783: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 86786: mov edi, dword ptr [eax + 0x488] */
    edi = U32((eax + 0x488u), 0);
    /* 8678C: jmp 0x868c1 */
    goto L_868C1;
L_86791: ;
    /* 86791: mov ebx, 1 */
    ebx = 0x1u;
    /* 86796: mov byte ptr [esi + 0x62], bl */
    U8((esi + 0x62u), 0) = (uint8_t)(LO8(ebx));
    /* 86799: mov dword ptr [0x557e28], 0x4c */
    U32(0x00557E28u, 0) = (uint32_t)(0x4Cu);
    /* 867A3: jmp 0x86820 */
    goto L_86820;
L_867A5: ;
    /* 867A5: mov eax, 0x573cdc */
    eax = 0x573CDCu;
    /* 867AA: call 0x104b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104B20)(eax);
    /* 867AF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 867B0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 867B1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 867B2: mov esp, ebp */
    esp = ebp;
    /* 867B4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 867B5: ret  */
    goto Lret;
L_867B6: ;
    /* 867B6: mov eax, esi */
    eax = esi;
    /* 867B8: call 0x87160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00087160)(eax);
    /* 867BD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 867BE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 867BF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 867C0: mov esp, ebp */
    esp = ebp;
    /* 867C2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 867C3: ret  */
    goto Lret;
L_867C4: ;
    /* 867C4: mov eax, dword ptr [esi + eax*4 + 0x44] */
    eax = U32((esi + eax * 4 + 0x44u), 0);
    /* 867C8: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 867CB: ja 0x86ab1 */
    if (CC_A(fl)) goto L_86AB1;
    /* 867D1: jmp dword ptr [eax*4 + 0x86ad4] */
    switch (eax) {
    case 0: goto L_86725;
    case 1: goto L_867D8;
    case 2: goto L_867F3;
    case 3: goto L_86791;
    case 4: goto L_8680E;
    case 5: goto L_868A4;
    default: goto Lret;
    }
L_867D8: ;
    /* 867D8: mov dword ptr [esi + 0x40], 2 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x2u);
    /* 867DF: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 867E5: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 867E8: mov edi, dword ptr [eax + 0x484] */
    edi = U32((eax + 0x484u), 0);
    /* 867EE: jmp 0x868c1 */
    goto L_868C1;
L_867F3: ;
    /* 867F3: mov dword ptr [esi + 0x40], 3 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x3u);
    /* 867FA: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 86800: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 86803: mov edi, dword ptr [eax + 0x4f0] */
    edi = U32((eax + 0x4F0u), 0);
    /* 86809: jmp 0x868c1 */
    goto L_868C1;
L_8680E: ;
    /* 8680E: mov ebx, 1 */
    ebx = 0x1u;
    /* 86813: mov byte ptr [esi + 0x62], bl */
    U8((esi + 0x62u), 0) = (uint8_t)(LO8(ebx));
    /* 86816: mov dword ptr [0x557e28], 0x4d */
    U32(0x00557E28u, 0) = (uint32_t)(0x4Du);
L_86820: ;
    /* 86820: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
L_86827: ;
    /* 86827: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 8682C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8682E: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 86836: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8683E: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 86848: jne 0x86ab1 */
    if (CC_NE(fl)) goto L_86AB1;
    /* 8684E: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 86853: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86855: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* 8685B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8685C: je 0x86881 */
    if (CC_E(fl)) goto L_86881;
    /* 8685E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8685F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 86864: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 86869: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 8686E: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 86873: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 86875: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8687A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8687B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8687C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8687D: mov esp, ebp */
    esp = ebp;
    /* 8687F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 86880: ret  */
    goto Lret;
L_86881: ;
    /* 86881: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 86882: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 86887: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 8688C: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 86891: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 86896: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 86898: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8689D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8689E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8689F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 868A0: mov esp, ebp */
    esp = ebp;
    /* 868A2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 868A3: ret  */
    goto Lret;
L_868A4: ;
    /* 868A4: mov al, byte ptr [esi + 0x61] */
    SET_LO8(eax, U8((esi + 0x61u), 0));
    /* 868A7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 868A9: je 0x86911 */
    if (CC_E(fl)) goto L_86911;
    /* 868AB: mov dword ptr [esi + 0x40], 4 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x4u);
    /* 868B2: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 868B8: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 868BB: mov edi, dword ptr [eax + 0x4c4] */
    edi = U32((eax + 0x4C4u), 0);
L_868C1: ;
    /* 868C1: mov esi, dword ptr [0x3ec0a0] */
    esi = U32(0x003EC0A0u, 0);
L_868C7: ;
    /* 868C7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 868C9: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 868CC: jg 0x868d8 */
    if (CC_G(fl)) goto L_868D8;
    /* 868CE: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 868D5: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_868D8: ;
    /* 868D8: mov esi, dword ptr [0x3ec0a4] */
    esi = U32(0x003EC0A4u, 0);
    /* 868DE: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 868E1: jg 0x868ed */
    if (CC_G(fl)) goto L_868ED;
    /* 868E3: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 868EA: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_868ED: ;
    /* 868ED: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 868EF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 868F0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 868F1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 868F2: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 868F4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 868F6: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 868FB: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 86900: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 86905: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 8690A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8690B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8690C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8690D: mov esp, ebp */
    esp = ebp;
    /* 8690F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 86910: ret  */
    goto Lret;
L_86911: ;
    /* 86911: mov ecx, 0x4a7560 */
    ecx = 0x4A7560u;
    /* 86916: mov edi, 0x12f */
    edi = 0x12Fu;
    /* 8691B: call 0x17430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017430)(ecx);
    /* 86920: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86922: je 0x86929 */
    if (CC_E(fl)) goto L_86929;
    /* 86924: mov edi, 0x130 */
    edi = 0x130u;
L_86929: ;
    /* 86929: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8692B: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 8692E: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 86934: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 86937: mov edi, dword ptr [eax + edi*4] */
    edi = U32((eax + edi * 4), 0);
    /* 8693A: jmp 0x868c1 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_868C1; }
L_8693C: ;
    /* 8693C: cmp word ptr [edi + 0x28], cx */
    (void)lf_sub(&fl, U16((edi + 0x28u), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 86940: je 0x86959 */
    if (CC_E(fl)) goto L_86959;
    /* 86942: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 86944: mov ax, word ptr [esi + 4] */
    SET_LO16(eax, U16((esi + 0x4u), 0));
    /* 86948: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 8694B: je 0x86959 */
    if (CC_E(fl)) goto L_86959;
    /* 8694D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8694E: mov word ptr [esi + 4], ax */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 86952: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 86953: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 86954: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 86955: mov esp, ebp */
    esp = ebp;
    /* 86957: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 86958: ret  */
    goto Lret;
L_86959: ;
    /* 86959: cmp word ptr [edi + 0x34], cx */
    (void)lf_sub(&fl, U16((edi + 0x34u), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 8695D: je 0x8697d */
    if (CC_E(fl)) goto L_8697D;
    /* 8695F: movzx ecx, word ptr [esi + 6] */
    ecx = U16((esi + 0x6u), 0);
    /* 86963: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 86965: mov ax, word ptr [esi + 4] */
    SET_LO16(eax, U16((esi + 0x4u), 0));
    /* 86969: movzx edx, ax */
    edx = LO16(eax);
    /* 8696C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8696D: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8696F: jge 0x8697d */
    if (CC_GE(fl)) goto L_8697D;
    /* 86971: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 86972: mov word ptr [esi + 4], ax */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 86976: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 86977: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 86978: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 86979: mov esp, ebp */
    esp = ebp;
    /* 8697B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8697C: ret  */
    goto Lret;
L_8697D: ;
    /* 8697D: mov al, byte ptr [esi + 0x60] */
    SET_LO8(eax, U8((esi + 0x60u), 0));
    /* 86980: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86982: mov ebx, 1 */
    ebx = 0x1u;
    /* 86987: je 0x869eb */
    if (CC_E(fl)) goto L_869EB;
    /* 86989: mov edx, dword ptr [esi + 0x64] */
    edx = U32((esi + 0x64u), 0);
    /* 8698C: cmp edx, dword ptr [0x57bfd4] */
    (void)lf_sub(&fl, edx, U32(0x0057BFD4u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 86992: jne 0x869be */
    if (CC_NE(fl)) goto L_869BE;
    /* 86994: mov al, byte ptr [esi + 0x68] */
    SET_LO8(eax, U8((esi + 0x68u), 0));
    /* 86997: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86999: je 0x869b0 */
    if (CC_E(fl)) goto L_869B0;
    /* 8699B: mov eax, 0x573cdc */
    eax = 0x573CDCu;
    /* 869A0: call 0x1048c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001048C0)(eax);
    /* 869A5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 869A7: je 0x869be */
    if (CC_E(fl)) goto L_869BE;
    /* 869A9: mov al, byte ptr [esi + 0x68] */
    SET_LO8(eax, U8((esi + 0x68u), 0));
    /* 869AC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 869AE: jne 0x869eb */
    if (CC_NE(fl)) goto L_869EB;
L_869B0: ;
    /* 869B0: mov eax, 0x573cdc */
    eax = 0x573CDCu;
    /* 869B5: call 0x1048c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001048C0)(eax);
    /* 869BA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 869BC: je 0x869eb */
    if (CC_E(fl)) goto L_869EB;
L_869BE: ;
    /* 869BE: mov eax, esi */
    eax = esi;
    /* 869C0: call 0x87080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00087080)(eax);
    /* 869C5: mov eax, dword ptr [0x57bfd4] */
    eax = U32(0x0057BFD4u, 0);
    /* 869CA: mov dword ptr [esi + 0x64], eax */
    U32((esi + 0x64u), 0) = (uint32_t)(eax);
    /* 869CD: mov eax, dword ptr [0x57bee8] */
    eax = U32(0x0057BEE8u, 0);
    /* 869D2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 869D4: jne 0x869da */
    if (CC_NE(fl)) goto L_869DA;
    /* 869D6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 869D8: jmp 0x869e8 */
    goto L_869E8;
L_869DA: ;
    /* 869DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 869DB: call 0x242af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00242AF0)(P_U32(esp, 0));
    /* 869E0: shr eax, 6 */
    eax = lf_shr(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 869E3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 869E6: and al, bl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & LO8(ebx), 0xFFu, 0x80u));
L_869E8: ;
    /* 869E8: mov byte ptr [esi + 0x68], al */
    U8((esi + 0x68u), 0) = (uint8_t)(LO8(eax));
L_869EB: ;
    /* 869EB: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 869EE: mov cl, byte ptr [eax + 8] */
    SET_LO8(ecx, U8((eax + 0x8u), 0));
    /* 869F1: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 869F3: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 869F6: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 869F9: je 0x86a11 */
    if (CC_E(fl)) goto L_86A11;
    /* 869FB: mov cl, byte ptr [eax + 0x31] */
    SET_LO8(ecx, U8((eax + 0x31u), 0));
    /* 869FE: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 86A00: movss xmm0, dword ptr [eax + 0x74] */
    xm0.u[0] = U32((eax + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 86A05: je 0x86a0e */
    if (CC_E(fl)) goto L_86A0E;
    /* 86A07: mov cl, byte ptr [eax + 0x15] */
    SET_LO8(ecx, U8((eax + 0x15u), 0));
    /* 86A0A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 86A0C: je 0x86a11 */
    if (CC_E(fl)) goto L_86A11;
L_86A0E: ;
    /* 86A0E: movaps xmm0, xmm1 */
    xm0 = xm1;
L_86A11: ;
    /* 86A11: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 86A17: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 86A1B: fabs  */
    fp[0] = fabs(fp[0]);
    /* 86A1D: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 86A21: movss xmm2, dword ptr [esp + 0xc] */
    xm2.u[0] = P_U32((esp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 86A27: comiss xmm2, dword ptr [0x384e20] */
    lf_comiss(&fl, xm2.f[0], F32(0x00384E20u, 0));
    /* 86A2E: jbe 0x86a40 */
    if (CC_BE(fl)) goto L_86A40;
    /* 86A30: movss xmm2, dword ptr [0x4ae5c0] */
    xm2.u[0] = U32(0x004AE5C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 86A38: movss dword ptr [edi + 0x184], xmm2 */
    U32((edi + 0x184u), 0) = xm2.u[0];
L_86A40: ;
    /* 86A40: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 86A43: jbe 0x86ab1 */
    if (CC_BE(fl)) goto L_86AB1;
    /* 86A45: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 86A4A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86A4C: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 86A54: mov dword ptr [0x557e28], 6 */
    U32(0x00557E28u, 0) = (uint32_t)(0x6u);
    /* 86A5E: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 86A64: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 86A6C: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 86A76: jne 0x86ab1 */
    if (CC_NE(fl)) goto L_86AB1;
    /* 86A78: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 86A7D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86A7F: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* 86A85: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 86A87: je 0x86a91 */
    if (CC_E(fl)) goto L_86A91;
    /* 86A89: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 86A8E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 86A8F: jmp 0x86a98 */
    goto L_86A98;
L_86A91: ;
    /* 86A91: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 86A96: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_86A98: ;
    /* 86A98: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 86A9D: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 86AA2: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 86AA7: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 86AAC: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_86AB1: ;
    /* 86AB1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 86AB2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 86AB3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 86AB4: mov esp, ebp */
    esp = ebp;
    /* 86AB6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 86AB7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
