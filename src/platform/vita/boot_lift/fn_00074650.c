/* 0x00074650 — elevado automáticamente de 488 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000CC160(void);
extern void fn_000D61A0(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00074650(uint32_t ecx)
{
    XB_COV(1922);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_74650: ;
    /* 74650: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 74657: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74658: mov edi, ecx */
    edi = ecx;
    /* 7465A: jne 0x746f4 */
    if (CC_NE(fl)) goto L_746F4;
    /* 74660: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74661: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 74663: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 74668: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 7466D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7466F: je 0x746fa */
    if (CC_E(fl)) goto L_746FA;
    /* 74675: movzx eax, word ptr [edi + 0xa] */
    eax = U16((edi + 0xAu), 0);
    /* 74679: mov cl, byte ptr [edi + eax*8 + 0x14] */
    SET_LO8(ecx, U8((edi + eax * 8 + 0x14u), 0));
    /* 7467D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 7467F: jne 0x746fa */
    if (CC_NE(fl)) goto L_746FA;
    /* 74681: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 74689: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 7468C: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 74693: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 74698: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 7469D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7469F: mov dword ptr [0x557e28], 0 */
    U32(0x00557E28u, 0) = (uint32_t)(0x0u);
    /* 746A9: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 746B0: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 746B8: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 746C2: jne 0x746f3 */
    if (CC_NE(fl)) goto L_746F3;
    /* 746C4: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 746C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 746CB: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 746D2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 746D4: je 0x746f6 */
    if (CC_E(fl)) goto L_746F6;
    /* 746D6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_746D8: ;
    /* 746D8: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 746DD: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 746E2: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 746E7: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 746EC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 746EE: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_746F3: ;
    /* 746F3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_746F4: ;
    /* 746F4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 746F5: ret  */
    goto Lret;
L_746F6: ;
    /* 746F6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 746F8: jmp 0x746d8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_746D8; }
L_746FA: ;
    /* 746FA: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 746FC: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 74701: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 74706: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74708: je 0x7479a */
    if (CC_E(fl)) goto L_7479A;
    /* 7470E: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 74713: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74715: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7471D: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 74727: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 7472E: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 74736: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 74740: jne 0x746f3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_746F3; }
    /* 74742: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 74747: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 74749: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 74750: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 74752: je 0x74777 */
    if (CC_E(fl)) goto L_74777;
    /* 74754: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 74759: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7475B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 74760: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 74765: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7476A: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 7476F: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 74774: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 74775: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 74776: ret  */
    goto Lret;
L_74777: ;
    /* 74777: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 7477C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7477E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 74783: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 74788: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 7478D: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 74792: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 74797: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 74798: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 74799: ret  */
    goto Lret;
L_7479A: ;
    /* 7479A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7479C: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 747A1: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 747A6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 747A8: je 0x747bd */
    if (CC_E(fl)) goto L_747BD;
    /* 747AA: lea esi, [edi + 0xa] */
    esi = (edi + 0xAu);
    /* 747AD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 747AF: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 747B2: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 747B5: je 0x747bd */
    if (CC_E(fl)) goto L_747BD;
    /* 747B7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 747B8: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 747BB: jmp 0x747e3 */
    goto L_747E3;
L_747BD: ;
    /* 747BD: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 747BF: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 747C4: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 747C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 747CB: je 0x746f3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_746F3; }
    /* 747D1: lea esi, [edi + 0xa] */
    esi = (edi + 0xAu);
    /* 747D4: mov eax, esi */
    eax = esi;
    /* 747D6: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* 747DB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 747DD: je 0x746f3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_746F3; }
L_747E3: ;
    /* 747E3: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 747E6: mov al, byte ptr [edi + ecx*8 + 0x14] */
    SET_LO8(eax, U8((edi + ecx * 8 + 0x14u), 0));
    /* 747EA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 747EC: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 747F1: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 747F3: je 0x74816 */
    if (CC_E(fl)) goto L_74816;
    /* 747F5: mov edx, dword ptr [0x551080] */
    edx = U32(0x00551080u, 0);
    /* 747FB: mov eax, dword ptr [0x551084] */
    eax = U32(0x00551084u, 0);
    /* 74800: and edx, 0xffffffef */
    edx = lf_logic(&fl, edx & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 74803: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74804: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74805: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7480A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7480B: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 74810: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 74811: jmp 0x141740 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    esp -= 4;
    goto Lret;
L_74816: ;
    /* 74816: mov ecx, dword ptr [0x551080] */
    ecx = U32(0x00551080u, 0);
    /* 7481C: mov edx, dword ptr [0x551084] */
    edx = U32(0x00551084u, 0);
    /* 74822: or ecx, 0x10 */
    ecx = lf_logic(&fl, ecx | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 74825: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74826: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74827: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7482C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7482D: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 74832: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 74833: jmp 0x141740 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
