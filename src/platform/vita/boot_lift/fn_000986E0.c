/* 0x000986E0 — elevado automáticamente de 661 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00098BD0(void);
extern void fn_000CE1C0(void);
extern void fn_000D0410(void);
extern void fn_000D0510(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000986E0(uint32_t edi)
{
    XB_COV(2243);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_986E0: ;
    /* 986E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 986E1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 986E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 986E3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 986E5: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 986EA: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 986EF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 986F1: je 0x987b6 */
    if (CC_E(fl)) goto L_987B6;
    /* 986F7: mov edx, dword ptr [edi + 0xe8] */
    edx = U32((edi + 0xE8u), 0);
    /* 986FD: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 98705: mov dword ptr [edi + 0xc], edx */
    U32((edi + 0xCu), 0) = (uint32_t)(edx);
    /* 98708: lea eax, [edi + 0xac] */
    eax = (edi + 0xACu);
    /* 9870E: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 98711: mov eax, dword ptr [edi + 0xe4] */
    eax = U32((edi + 0xE4u), 0);
    /* 98717: lea ecx, [edi + 0xcc] */
    ecx = (edi + 0xCCu);
    /* 9871D: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 98720: mov byte ptr [edi + 0x20], 0 */
    U8((edi + 0x20u), 0) = (uint8_t)(0x0u);
    /* 98724: or dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x20u), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 98727: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 9872E: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 98733: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 98738: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9873A: mov ebx, 1 */
    ebx = 0x1u;
    /* 9873F: mov dword ptr [0x557e28], ebx */
    U32(0x00557E28u, 0) = (uint32_t)(ebx);
    /* 98745: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 9874C: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 98754: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 9875E: jne 0x98971 */
    if (CC_NE(fl)) goto L_98971;
    /* 98764: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 98769: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9876B: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* 98771: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 98773: je 0x98795 */
    if (CC_E(fl)) goto L_98795;
    /* 98775: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98776: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9877B: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 98780: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 98785: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 9878A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9878C: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 98791: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 98792: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 98793: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 98794: ret  */
    goto Lret;
L_98795: ;
    /* 98795: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 98797: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9879C: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 987A1: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 987A6: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 987AB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 987AD: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 987B2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 987B3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 987B4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 987B5: ret  */
    goto Lret;
L_987B6: ;
    /* 987B6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 987B8: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 987BD: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 987C2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 987C4: je 0x9885f */
    if (CC_E(fl)) goto L_9885F;
    /* 987CA: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 987CF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 987D1: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 987D9: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 987E3: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 987EA: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 987F2: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 987FC: jne 0x98971 */
    if (CC_NE(fl)) goto L_98971;
    /* 98802: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 98807: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 98809: mov ebx, 1 */
    ebx = 0x1u;
    /* 9880E: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* 98814: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 98816: je 0x9883b */
    if (CC_E(fl)) goto L_9883B;
    /* 98818: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 9881D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9881E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 98823: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 98828: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 9882D: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 98832: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 98837: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 98838: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 98839: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 9883A: ret  */
    goto Lret;
L_9883B: ;
    /* 9883B: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 98840: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 98842: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 98847: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 9884C: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 98851: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 98856: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9885B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9885C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9885D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 9885E: ret  */
    goto Lret;
L_9885F: ;
    /* 9885F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 98861: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 98866: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 9886B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9886D: je 0x98883 */
    if (CC_E(fl)) goto L_98883;
    /* 9886F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 98871: mov ax, word ptr [edi + 0x40] */
    SET_LO16(eax, U16((edi + 0x40u), 0));
    /* 98875: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 98878: je 0x98883 */
    if (CC_E(fl)) goto L_98883;
    /* 9887A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9887B: mov word ptr [edi + 0x40], ax */
    U16((edi + 0x40u), 0) = (uint16_t)(LO16(eax));
    /* 9887F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 98880: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 98881: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 98882: ret  */
    goto Lret;
L_98883: ;
    /* 98883: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 98885: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9888A: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 9888F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 98891: je 0x988ae */
    if (CC_E(fl)) goto L_988AE;
    /* 98893: movzx edx, word ptr [edi + 0x42] */
    edx = U16((edi + 0x42u), 0);
    /* 98897: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 98899: mov ax, word ptr [edi + 0x40] */
    SET_LO16(eax, U16((edi + 0x40u), 0));
    /* 9889D: movzx ecx, ax */
    ecx = LO16(eax);
    /* 988A0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 988A1: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 988A3: jge 0x988ae */
    if (CC_GE(fl)) goto L_988AE;
    /* 988A5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 988A6: mov word ptr [edi + 0x40], ax */
    U16((edi + 0x40u), 0) = (uint16_t)(LO16(eax));
    /* 988AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 988AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 988AC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 988AD: ret  */
    goto Lret;
L_988AE: ;
    /* 988AE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 988B0: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 988B5: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 988BA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 988BC: jne 0x988d0 */
    if (CC_NE(fl)) goto L_988D0;
    /* 988BE: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 988C3: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 988C8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 988CA: je 0x98971 */
    if (CC_E(fl)) goto L_98971;
L_988D0: ;
    /* 988D0: movzx eax, word ptr [edi + 0x40] */
    eax = U16((edi + 0x40u), 0);
    /* 988D4: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 988D7: je 0x9892e */
    if (CC_E(fl)) goto L_9892E;
    /* 988D9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 988DA: je 0x988e7 */
    if (CC_E(fl)) goto L_988E7;
    /* 988DC: mov ebx, edi */
    ebx = edi;
    /* 988DE: call 0x98bd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00098BD0)(ebx);
    /* 988E3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 988E4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 988E5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 988E6: ret  */
    goto Lret;
L_988E7: ;
    /* 988E7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 988E9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 988EB: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 988F0: mov dword ptr [edi + 0xe0], 2 */
    U32((edi + 0xE0u), 0) = (uint32_t)(0x2u);
    /* 988FA: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 988FF: mov eax, 0xc44 */
    eax = 0xC44u;
    /* 98904: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 98909: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 9890E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 98910: lea edx, [edi + 0xcc] */
    edx = (edi + 0xCCu);
    /* 98916: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 9891B: mov dword ptr [0x55443c], 0x11 */
    U32(0x0055443Cu, 0) = (uint32_t)(0x11u);
    /* 98925: call 0xd0410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0410)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 9892A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9892B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9892C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 9892D: ret  */
    goto Lret;
L_9892E: ;
    /* 9892E: mov ebx, 1 */
    ebx = 0x1u;
    /* 98933: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 98935: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 98937: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 9893C: mov dword ptr [edi + 0xe0], ebx */
    U32((edi + 0xE0u), 0) = (uint32_t)(ebx);
    /* 98942: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 98947: mov eax, 0x282 */
    eax = 0x282u;
    /* 9894C: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 98951: call 0xd0510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    /* 98956: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98957: lea edx, [edi + 0xac] */
    edx = (edi + 0xACu);
    /* 9895D: push 0x551230 */
    esp -= 4;
    P_U32(esp, 0) = 0x551230u;
    /* 98962: mov dword ptr [0x55443c], 0x20 */
    U32(0x0055443Cu, 0) = (uint32_t)(0x20u);
    /* 9896C: call 0xd0410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0410)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_98971: ;
    /* 98971: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 98972: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 98973: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 98974: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
