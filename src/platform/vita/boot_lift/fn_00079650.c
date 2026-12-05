/* 0x00079650 — elevado automáticamente de 557 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00079880(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
extern void fn_00157E80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00079650(uint32_t edi)
{
    XB_COV(1977);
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
L_79650: ;
    /* 79650: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79651: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 79653: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 79658: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 7965D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7965F: je 0x7975a */
    if (CC_E(fl)) goto L_7975A;
    /* 79665: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 79668: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7966B: jl 0x796a5 */
    if (CC_L(fl)) goto L_796A5;
    /* 7966D: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 79670: jg 0x796a5 */
    if (CC_G(fl)) goto L_796A5;
    /* 79672: mov eax, dword ptr [edi + 0x6bc] */
    eax = U32((edi + 0x6BCu), 0);
    /* 79678: mov ecx, dword ptr [edi + eax*8 + 0x1e8] */
    ecx = U32((edi + eax * 8 + 0x1E8u), 0);
    /* 7967F: mov dword ptr [edi + 0x10], ecx */
    U32((edi + 0x10u), 0) = (uint32_t)(ecx);
    /* 79682: mov edx, dword ptr [edi + eax*8 + 0x1ec] */
    edx = U32((edi + eax * 8 + 0x1ECu), 0);
    /* 79689: mov eax, edx */
    eax = edx;
    /* 7968B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7968C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7968D: mov dword ptr [edi + 0x14], edx */
    U32((edi + 0x14u), 0) = (uint32_t)(edx);
    /* 79690: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 79695: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 79698: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 7969B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7969D: mov dword ptr [edi + 0xc], edx */
    U32((edi + 0xCu), 0) = (uint32_t)(edx);
    /* 796A0: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
    /* 796A3: jmp 0x796d0 */
    goto L_796D0;
L_796A5: ;
    /* 796A5: mov edx, dword ptr [edi + 0x6b8] */
    edx = U32((edi + 0x6B8u), 0);
    /* 796AB: mov eax, dword ptr [edi + edx*8 + 0xf0] */
    eax = U32((edi + edx * 8 + 0xF0u), 0);
    /* 796B2: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 796B5: mov ecx, dword ptr [edi + edx*8 + 0xf4] */
    ecx = U32((edi + edx * 8 + 0xF4u), 0);
    /* 796BC: mov edx, dword ptr [edi + 0x6c0] */
    edx = U32((edi + 0x6C0u), 0);
    /* 796C2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 796C4: mov dword ptr [edi + 0xc], ecx */
    U32((edi + 0xCu), 0) = (uint32_t)(ecx);
    /* 796C7: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* 796CA: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 796CD: mov dword ptr [edi + 0x18], edx */
    U32((edi + 0x18u), 0) = (uint32_t)(edx);
L_796D0: ;
    /* 796D0: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 796D7: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 796DF: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 796E5: cmp byte ptr [0x411941], al */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(eax), 0xFFu, 0x80u);
    /* 796EB: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 796F0: mov byte ptr [0x55963f], al */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(eax));
    /* 796F5: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 796FD: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 79707: jne 0x7987b */
    if (CC_NE(fl)) goto L_7987B;
    /* 7970D: cmp byte ptr [0x411930], al */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(eax), 0xFFu, 0x80u);
    /* 79713: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 7971A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7971B: je 0x7973c */
    if (CC_E(fl)) goto L_7973C;
    /* 7971D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7971F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 79724: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 79729: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7972E: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 79733: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79735: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7973A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7973B: ret  */
    goto Lret;
L_7973C: ;
    /* 7973C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7973D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 79742: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 79747: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 7974C: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 79751: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79753: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 79758: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 79759: ret  */
    goto Lret;
L_7975A: ;
    /* 7975A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7975C: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 79761: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 79766: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 79768: je 0x797fa */
    if (CC_E(fl)) goto L_797FA;
    /* 7976E: mov cl, byte ptr [0x411942] */
    SET_LO8(ecx, U8(0x00411942u, 0));
    /* 79774: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7977C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7977E: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* 79780: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 7978A: mov byte ptr [0x55963f], al */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(eax));
    /* 7978F: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 79797: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 797A1: jne 0x7987b */
    if (CC_NE(fl)) goto L_7987B;
    /* 797A7: cmp byte ptr [0x411930], al */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(eax), 0xFFu, 0x80u);
    /* 797AD: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 797B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 797B5: je 0x797d9 */
    if (CC_E(fl)) goto L_797D9;
    /* 797B7: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 797BC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 797BE: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 797C3: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 797C8: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 797CD: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 797D2: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 797D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 797D8: ret  */
    goto Lret;
L_797D9: ;
    /* 797D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 797DA: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 797DF: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 797E4: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 797E9: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 797EE: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 797F3: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 797F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 797F9: ret  */
    goto Lret;
L_797FA: ;
    /* 797FA: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 797FC: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 79801: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 79806: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 79808: je 0x79825 */
    if (CC_E(fl)) goto L_79825;
    /* 7980A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7980C: mov ax, word ptr [edi + 0x24] */
    SET_LO16(eax, U16((edi + 0x24u), 0));
    /* 79810: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 79813: je 0x79825 */
    if (CC_E(fl)) goto L_79825;
    /* 79815: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 79816: mov word ptr [edi + 0x24], ax */
    U16((edi + 0x24u), 0) = (uint16_t)(LO16(eax));
    /* 7981A: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7981F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 79820: jmp 0x141740 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    esp -= 4;
    goto Lret;
L_79825: ;
    /* 79825: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 79827: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7982C: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 79831: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 79833: je 0x79857 */
    if (CC_E(fl)) goto L_79857;
    /* 79835: movzx ecx, word ptr [edi + 0x26] */
    ecx = U16((edi + 0x26u), 0);
    /* 79839: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7983B: mov ax, word ptr [edi + 0x24] */
    SET_LO16(eax, U16((edi + 0x24u), 0));
    /* 7983F: movzx edx, ax */
    edx = LO16(eax);
    /* 79842: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 79843: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 79845: jge 0x79857 */
    if (CC_GE(fl)) goto L_79857;
    /* 79847: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 79848: mov word ptr [edi + 0x24], ax */
    U16((edi + 0x24u), 0) = (uint16_t)(LO16(eax));
    /* 7984C: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 79851: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 79852: jmp 0x141740 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    esp -= 4;
    goto Lret;
L_79857: ;
    /* 79857: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 79859: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7985E: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 79863: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 79865: jne 0x79875 */
    if (CC_NE(fl)) goto L_79875;
    /* 79867: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7986C: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 79871: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 79873: je 0x7987b */
    if (CC_E(fl)) goto L_7987B;
L_79875: ;
    /* 79875: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79876: call 0x79880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00079880)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
L_7987B: ;
    /* 7987B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7987C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
