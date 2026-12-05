/* 0x000B1430 — elevado automáticamente de 1028 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00017AA0(void);
extern void fn_00017C00(void);
extern void fn_00017C40(void);
extern void fn_000B0990(void);
extern void fn_000B2140(void);
extern void fn_000CC160(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
extern void fn_0021B010(void);
extern void fn_0021B050(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B1430(uint32_t eax)
{
    XB_COV(2437);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_B1430: ;
    /* B1430: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1431: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1432: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1433: mov edi, eax */
    edi = eax;
    /* B1435: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B1437: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* B143C: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* B1441: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B1443: je 0xb14ed */
    if (CC_E(fl)) goto L_B14ED;
    /* B1449: movzx esi, word ptr [edi + 0xedc] */
    esi = U16((edi + 0xEDCu), 0);
    /* B1450: add esi, dword ptr [edi + 0xef0] */
    esi = lf_add(&fl, esi, U32((edi + 0xEF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* B1456: js 0xb1482 */
    if (CC_S(fl)) goto L_B1482;
    /* B1458: mov eax, dword ptr [0x57c54c] */
    eax = U32(0x0057C54Cu, 0);
    /* B145D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B145E: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B1463: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1466: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B1468: jge 0xb1482 */
    if (CC_GE(fl)) goto L_B1482;
    /* B146A: mov ecx, dword ptr [0x57c54c] */
    ecx = U32(0x0057C54Cu, 0);
    /* B1470: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* B1472: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1475: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1476: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1477: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B1479: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B147A: call 0x21b050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021B050)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* B147F: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_B1482: ;
    /* B1482: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* B1487: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B1489: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B1491: mov dword ptr [0x557e28], 0x2c */
    U32(0x00557E28u, 0) = (uint32_t)(0x2Cu);
    /* B149B: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* B14A2: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B14AA: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* B14B4: jne 0xb14e5 */
    if (CC_NE(fl)) goto L_B14E5;
    /* B14B6: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* B14BB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B14BD: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* B14C4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B14C6: je 0xb14e9 */
    if (CC_E(fl)) goto L_B14E9;
    /* B14C8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_B14CA: ;
    /* B14CA: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B14CF: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* B14D4: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* B14D9: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* B14DE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B14E0: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_B14E5: ;
    /* B14E5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B14E6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B14E7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B14E8: ret  */
    goto Lret;
L_B14E9: ;
    /* B14E9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B14EB: jmp 0xb14ca */
    XB_PUNTO();
    { XB_PUNTO(); goto L_B14CA; }
L_B14ED: ;
    /* B14ED: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B14EF: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B14F4: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* B14F9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B14FB: je 0xb1507 */
    if (CC_E(fl)) goto L_B1507;
    /* B14FD: mov eax, edi */
    eax = edi;
    /* B14FF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B1500: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B1501: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B1502: jmp 0xb0990 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B0990)(eax);
    esp -= 4;
    goto Lret;
L_B1507: ;
    /* B1507: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B1509: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B150E: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* B1513: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B1515: je 0xb15a9 */
    if (CC_E(fl)) goto L_B15A9;
    /* B151B: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* B1520: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B1522: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B152A: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
    /* B1534: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* B153B: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B1543: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* B154D: jne 0xb14e5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B14E5; }
    /* B154F: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* B1554: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B1556: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* B155D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B155F: je 0xb1585 */
    if (CC_E(fl)) goto L_B1585;
    /* B1561: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* B1566: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B1568: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B156D: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* B1572: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* B1577: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* B157C: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B1581: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B1582: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B1583: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B1584: ret  */
    goto Lret;
L_B1585: ;
    /* B1585: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* B158A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B158C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B1591: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* B1596: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* B159B: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* B15A0: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B15A5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B15A6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B15A7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B15A8: ret  */
    goto Lret;
L_B15A9: ;
    /* B15A9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B15AB: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B15B0: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* B15B5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B15B7: je 0xb1620 */
    if (CC_E(fl)) goto L_B1620;
    /* B15B9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B15BB: mov ax, word ptr [edi + 0xedc] */
    SET_LO16(eax, U16((edi + 0xEDCu), 0));
    /* B15C2: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* B15C5: je 0xb1605 */
    if (CC_E(fl)) goto L_B1605;
    /* B15C7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B15C8: mov word ptr [edi + 0xedc], ax */
    U16((edi + 0xEDCu), 0) = (uint16_t)(LO16(eax));
    /* B15CF: mov dx, word ptr [edi + 0xef8] */
    SET_LO16(edx, U16((edi + 0xEF8u), 0));
    /* B15D6: add dx, word ptr [edi + 0xef0] */
    SET_LO16(edx, lf_add(&fl, LO16(edx), U16((edi + 0xEF0u), 0), 0xFFFFu, 0x8000u));
    /* B15DD: mov eax, dword ptr [edi + 0xf00] */
    eax = U32((edi + 0xF00u), 0);
    /* B15E3: add dx, word ptr [edi + 0xedc] */
    SET_LO16(edx, lf_add(&fl, LO16(edx), U16((edi + 0xEDCu), 0), 0xFFFFu, 0x8000u));
    /* B15EA: mov word ptr [edi + 0xee0], dx */
    U16((edi + 0xEE0u), 0) = (uint16_t)(LO16(edx));
    /* B15F1: mov word ptr [edi + 0xee2], ax */
    U16((edi + 0xEE2u), 0) = (uint16_t)(LO16(eax));
    /* B15F8: mov eax, 0x411930 */
    eax = 0x411930u;
    /* B15FD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B15FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B15FF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B1600: jmp 0x141740 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    esp -= 4;
    goto Lret;
L_B1605: ;
    /* B1605: mov eax, dword ptr [edi + 0xef0] */
    eax = U32((edi + 0xEF0u), 0);
    /* B160B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B160D: jle 0xb14e5 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_B14E5; }
    /* B1613: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B1614: mov dword ptr [edi + 0xef0], eax */
    U32((edi + 0xEF0u), 0) = (uint32_t)(eax);
    /* B161A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B161B: jmp 0xb17f8 */
    goto L_B17F8;
L_B1620: ;
    /* B1620: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B1622: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B1627: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* B162C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B162E: je 0xb16ce */
    if (CC_E(fl)) goto L_B16CE;
    /* B1634: lea esi, [edi + 0xedc] */
    esi = (edi + 0xEDCu);
    /* B163A: mov eax, esi */
    eax = esi;
    /* B163C: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* B1641: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B1643: je 0xb1677 */
    if (CC_E(fl)) goto L_B1677;
    /* B1645: mov dx, word ptr [edi + 0xef8] */
    SET_LO16(edx, U16((edi + 0xEF8u), 0));
    /* B164C: add dx, word ptr [edi + 0xef0] */
    SET_LO16(edx, lf_add(&fl, LO16(edx), U16((edi + 0xEF0u), 0), 0xFFFFu, 0x8000u));
    /* B1653: mov eax, dword ptr [edi + 0xf00] */
    eax = U32((edi + 0xF00u), 0);
    /* B1659: add dx, word ptr [esi] */
    SET_LO16(edx, lf_add(&fl, LO16(edx), U16((esi), 0), 0xFFFFu, 0x8000u));
    /* B165C: mov word ptr [edi + 0xee0], dx */
    U16((edi + 0xEE0u), 0) = (uint16_t)(LO16(edx));
    /* B1663: mov word ptr [edi + 0xee2], ax */
    U16((edi + 0xEE2u), 0) = (uint16_t)(LO16(eax));
    /* B166A: mov eax, 0x411930 */
    eax = 0x411930u;
    /* B166F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B1670: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B1671: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B1672: jmp 0x141740 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    esp -= 4;
    goto Lret;
L_B1677: ;
    /* B1677: mov eax, dword ptr [0x57c54c] */
    eax = U32(0x0057C54Cu, 0);
    /* B167C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B167D: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B1682: movzx ebx, word ptr [esi] */
    ebx = U16((esi), 0);
    /* B1685: mov ecx, dword ptr [edi + 0xef0] */
    ecx = U32((edi + 0xEF0u), 0);
    /* B168B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B168E: lea edx, [ecx + ebx] */
    edx = (ecx + ebx);
    /* B1691: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B1692: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B1694: jge 0xb14e5 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_B14E5; }
    /* B169A: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* B169D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B169E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B169F: mov dword ptr [edi + 0xef0], eax */
    U32((edi + 0xEF0u), 0) = (uint32_t)(eax);
    /* B16A5: call 0xb2140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B2140)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B16AA: movzx eax, word ptr [edi + 0xede] */
    eax = U16((edi + 0xEDEu), 0);
    /* B16B1: mov word ptr [esi], bx */
    U16((esi), 0) = (uint16_t)(LO16(ebx));
    /* B16B4: mov word ptr [esi + 2], ax */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* B16B8: mov cx, word ptr [edi + 0xef8] */
    SET_LO16(ecx, U16((edi + 0xEF8u), 0));
    /* B16BF: add cx, word ptr [edi + 0xef0] */
    SET_LO16(ecx, lf_add(&fl, LO16(ecx), U16((edi + 0xEF0u), 0), 0xFFFFu, 0x8000u));
    /* B16C6: add cx, bx */
    SET_LO16(ecx, lf_add(&fl, LO16(ecx), LO16(ebx), 0xFFFFu, 0x8000u));
    /* B16C9: jmp 0xb1813 */
    goto L_B1813;
L_B16CE: ;
    /* B16CE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B16D0: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B16D5: call 0x17c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017C00)(edx);
    /* B16DA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B16DC: je 0xb1768 */
    if (CC_E(fl)) goto L_B1768;
    /* B16E2: mov eax, dword ptr [edi + 0xef0] */
    eax = U32((edi + 0xEF0u), 0);
    /* B16E8: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B16EB: jl 0xb1733 */
    if (CC_L(fl)) goto L_B1733;
    /* B16ED: add eax, -5 */
    eax = lf_add(&fl, eax, 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* B16F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B16F1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B16F2: mov dword ptr [edi + 0xef0], eax */
    U32((edi + 0xEF0u), 0) = (uint32_t)(eax);
    /* B16F8: call 0xb2140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B2140)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B16FD: mov dx, word ptr [edi + 0xef8] */
    SET_LO16(edx, U16((edi + 0xEF8u), 0));
    /* B1704: add dx, word ptr [edi + 0xedc] */
    SET_LO16(edx, lf_add(&fl, LO16(edx), U16((edi + 0xEDCu), 0), 0xFFFFu, 0x8000u));
    /* B170B: mov eax, dword ptr [edi + 0xf00] */
    eax = U32((edi + 0xF00u), 0);
    /* B1711: add dx, word ptr [edi + 0xef0] */
    SET_LO16(edx, lf_add(&fl, LO16(edx), U16((edi + 0xEF0u), 0), 0xFFFFu, 0x8000u));
    /* B1718: mov word ptr [edi + 0xee0], dx */
    U16((edi + 0xEE0u), 0) = (uint16_t)(LO16(edx));
    /* B171F: mov word ptr [edi + 0xee2], ax */
    U16((edi + 0xEE2u), 0) = (uint16_t)(LO16(eax));
    /* B1726: mov eax, 0x411930 */
    eax = 0x411930u;
    /* B172B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B172C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B172D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B172E: jmp 0x141740 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    esp -= 4;
    goto Lret;
L_B1733: ;
    /* B1733: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B1735: je 0xb14e5 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_B14E5; }
    /* B173B: movzx eax, word ptr [edi + 0xede] */
    eax = U16((edi + 0xEDEu), 0);
    /* B1742: mov dword ptr [edi + 0xef0], 0 */
    U32((edi + 0xEF0u), 0) = (uint32_t)(0x0u);
    /* B174C: mov word ptr [edi + 0xedc], 0 */
    U16((edi + 0xEDCu), 0) = (uint16_t)(0x0u);
    /* B1755: mov word ptr [edi + 0xede], ax */
    U16((edi + 0xEDEu), 0) = (uint16_t)(LO16(eax));
    /* B175C: mov eax, dword ptr [edi + 0xef0] */
    eax = U32((edi + 0xEF0u), 0);
    /* B1762: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1763: jmp 0xb17f8 */
    goto L_B17F8;
L_B1768: ;
    /* B1768: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B176A: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B176F: call 0x17c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017C40)(edx);
    /* B1774: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B1776: je 0xb14e5 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_B14E5; }
    /* B177C: mov edx, dword ptr [0x57c54c] */
    edx = U32(0x0057C54Cu, 0);
    /* B1782: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1783: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B1788: movzx edx, word ptr [edi + 0xedc] */
    edx = U16((edi + 0xEDCu), 0);
    /* B178F: mov ecx, dword ptr [edi + 0xef0] */
    ecx = U32((edi + 0xEF0u), 0);
    /* B1795: lea edx, [edx + ecx + 5] */
    edx = (edx + ecx + 0x5u);
    /* B1799: add eax, -5 */
    eax = lf_add(&fl, eax, 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* B179C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B179F: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B17A1: jg 0xb17af */
    if (CC_G(fl)) goto L_B17AF;
    /* B17A3: lea eax, [ecx + 5] */
    eax = (ecx + 0x5u);
    /* B17A6: mov dword ptr [edi + 0xef0], eax */
    U32((edi + 0xEF0u), 0) = (uint32_t)(eax);
    /* B17AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B17AD: jmp 0xb17f8 */
    goto L_B17F8;
L_B17AF: ;
    /* B17AF: mov edx, dword ptr [0x57c54c] */
    edx = U32(0x0057C54Cu, 0);
    /* B17B5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B17B6: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B17BB: movzx ecx, word ptr [edi + 0xedc] */
    ecx = U16((edi + 0xEDCu), 0);
    /* B17C2: mov esi, dword ptr [edi + 0xef0] */
    esi = U32((edi + 0xEF0u), 0);
    /* B17C8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B17CB: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* B17CD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B17CE: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B17D0: jge 0xb14e5 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_B14E5; }
    /* B17D6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B17D8: mov ax, word ptr [edi + 0xede] */
    SET_LO16(eax, U16((edi + 0xEDEu), 0));
    /* B17DF: movzx ecx, ax */
    ecx = LO16(eax);
    /* B17E2: mov word ptr [edi + 0xede], cx */
    U16((edi + 0xEDEu), 0) = (uint16_t)(LO16(ecx));
    /* B17E9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B17EA: mov word ptr [edi + 0xedc], ax */
    U16((edi + 0xEDCu), 0) = (uint16_t)(LO16(eax));
    /* B17F1: mov edx, dword ptr [edi + 0xef0] */
    edx = U32((edi + 0xEF0u), 0);
    /* B17F7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_B17F8: ;
    /* B17F8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B17F9: call 0xb2140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B2140)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B17FE: mov cx, word ptr [edi + 0xef8] */
    SET_LO16(ecx, U16((edi + 0xEF8u), 0));
    /* B1805: add cx, word ptr [edi + 0xef0] */
    SET_LO16(ecx, lf_add(&fl, LO16(ecx), U16((edi + 0xEF0u), 0), 0xFFFFu, 0x8000u));
    /* B180C: add cx, word ptr [edi + 0xedc] */
    SET_LO16(ecx, lf_add(&fl, LO16(ecx), U16((edi + 0xEDCu), 0), 0xFFFFu, 0x8000u));
L_B1813: ;
    /* B1813: mov eax, dword ptr [edi + 0xf00] */
    eax = U32((edi + 0xF00u), 0);
    /* B1819: mov word ptr [edi + 0xee0], cx */
    U16((edi + 0xEE0u), 0) = (uint16_t)(LO16(ecx));
    /* B1820: mov word ptr [edi + 0xee2], ax */
    U16((edi + 0xEE2u), 0) = (uint16_t)(LO16(eax));
    /* B1827: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B1828: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B1829: mov eax, 0x411930 */
    eax = 0x411930u;
    /* B182E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B182F: jmp 0x141740 */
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
