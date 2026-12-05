/* 0x00088230 — elevado automáticamente de 536 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00063C80(void);
extern void fn_00088460(void);
extern void fn_00088520(void);
extern void fn_00088670(void);
extern void fn_00088780(void);
extern void fn_00088AB0(void);
extern void fn_000CC160(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00088230(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2123);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_88230: ;
    /* 88230: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88231: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 88236: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 88238: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88239: je 0x88297 */
    if (CC_E(fl)) goto L_88297;
    /* 8823B: mov eax, dword ptr [edi + 0x38] */
    eax = U32((edi + 0x38u), 0);
    /* 8823E: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 88241: ja 0x8828b */
    if (CC_A(fl)) goto L_8828B;
    /* 88243: jmp dword ptr [eax*4 + 0x88448] */
    switch (eax) {
    case 0: goto L_8824A;
    case 1: goto L_88260;
    case 2: goto L_88272;
    case 3: goto L_88284;
    default: goto Lret;
    }
L_8824A: ;
    /* 8824A: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 8824E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8824F: mov esi, edi */
    esi = edi;
    /* 88251: call 0x88780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00088780)(esi, P_U32(esp, 0));
    esp += 4;
    /* 88256: call 0x88ab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00088AB0)(esi);
    /* 8825B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8825C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 8825D: ret 4 */
    goto Lret;
L_88260: ;
    /* 88260: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88261: call 0x88460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00088460)(P_U32(esp, 0));
    esp += 4;
    /* 88266: mov esi, edi */
    esi = edi;
    /* 88268: call 0x88ab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00088AB0)(esi);
    /* 8826D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8826E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 8826F: ret 4 */
    goto Lret;
L_88272: ;
    /* 88272: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88273: call 0x88520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00088520)(P_U32(esp, 0));
    esp += 4;
    /* 88278: mov esi, edi */
    esi = edi;
    /* 8827A: call 0x88ab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00088AB0)(esi);
    /* 8827F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 88280: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 88281: ret 4 */
    goto Lret;
L_88284: ;
    /* 88284: mov eax, edi */
    eax = edi;
    /* 88286: call 0x88670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00088670)(eax);
L_8828B: ;
    /* 8828B: mov esi, edi */
    esi = edi;
    /* 8828D: call 0x88ab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00088AB0)(esi);
    /* 88292: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 88293: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 88294: ret 4 */
    goto Lret;
L_88297: ;
    /* 88297: mov al, byte ptr [edi + 0x49] */
    SET_LO8(eax, U8((edi + 0x49u), 0));
    /* 8829A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8829C: je 0x8834b */
    if (CC_E(fl)) goto L_8834B;
    /* 882A2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 882A4: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 882A9: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 882AE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 882B0: je 0x8834b */
    if (CC_E(fl)) goto L_8834B;
    /* 882B6: mov al, byte ptr [edi + 0x4c] */
    SET_LO8(eax, U8((edi + 0x4Cu), 0));
    /* 882B9: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 882C1: mov byte ptr [0x55963f], al */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(eax));
    /* 882C6: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 882CB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 882CD: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 882D7: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 882DF: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 882E9: jne 0x88443 */
    if (CC_NE(fl)) goto L_88443;
    /* 882EF: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 882F4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 882F6: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 882FD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 882FF: je 0x88326 */
    if (CC_E(fl)) goto L_88326;
    /* 88301: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 88306: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 88308: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8830D: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 88312: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 88317: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 8831C: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 88321: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 88322: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 88323: ret 4 */
    goto Lret;
L_88326: ;
    /* 88326: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 8832B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8832D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 88332: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 88337: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 8833C: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 88341: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 88346: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 88347: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 88348: ret 4 */
    goto Lret;
L_8834B: ;
    /* 8834B: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* 88350: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 88352: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 88357: je 0x883c4 */
    if (CC_E(fl)) goto L_883C4;
    /* 88359: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8835B: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 88360: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 88362: je 0x8837e */
    if (CC_E(fl)) goto L_8837E;
    /* 88364: movzx ecx, word ptr [edi + 4] */
    ecx = U16((edi + 0x4u), 0);
    /* 88368: movsx ecx, byte ptr [ecx + edi + 0x2c] */
    ecx = SX8(U8((ecx + edi + 0x2Cu), 0));
    /* 8836D: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 8836F: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 88374: call 0x63c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00063C80)(eax, ecx, edx);
    /* 88379: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8837A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 8837B: ret 4 */
    goto Lret;
L_8837E: ;
    /* 8837E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 88380: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 88385: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 8838A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8838C: je 0x883a3 */
    if (CC_E(fl)) goto L_883A3;
    /* 8838E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 88390: mov ax, word ptr [edi + 4] */
    SET_LO16(eax, U16((edi + 0x4u), 0));
    /* 88394: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 88397: je 0x883a3 */
    if (CC_E(fl)) goto L_883A3;
    /* 88399: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8839A: mov word ptr [edi + 4], ax */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 8839E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8839F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 883A0: ret 4 */
    goto Lret;
L_883A3: ;
    /* 883A3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 883A5: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 883AA: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 883AF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 883B1: je 0x88443 */
    if (CC_E(fl)) goto L_88443;
    /* 883B7: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
    /* 883BA: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* 883BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 883C0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 883C1: ret 4 */
    goto Lret;
L_883C4: ;
    /* 883C4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 883C6: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 883CB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 883CD: je 0x88443 */
    if (CC_E(fl)) goto L_88443;
    /* 883CF: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* 883D6: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 883DB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 883DD: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 883E5: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 883EF: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 883F6: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 883FE: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 88408: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
    /* 8840E: jne 0x88443 */
    if (CC_NE(fl)) goto L_88443;
    /* 88410: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 88415: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 88417: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 8841E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 88420: je 0x88426 */
    if (CC_E(fl)) goto L_88426;
    /* 88422: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 88424: jmp 0x88428 */
    goto L_88428;
L_88426: ;
    /* 88426: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_88428: ;
    /* 88428: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8842D: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 88432: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 88437: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 8843C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8843E: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_88443: ;
    /* 88443: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 88444: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 88445: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
