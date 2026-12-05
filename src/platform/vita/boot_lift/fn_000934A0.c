/* 0x000934A0 — elevado automáticamente de 244 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000957A0(void);
extern void fn_00141350(void);
extern void fn_00141780(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000934A0(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(2201);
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
    esp = lf_base + 192 - 52;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_934A0: ;
    /* 934A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 934A1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 934A3: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 934A8: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 934AD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 934AF: je 0x934cf */
    if (CC_E(fl)) goto L_934CF;
    /* 934B1: movzx eax, word ptr [edi + 0x60] */
    eax = U16((edi + 0x60u), 0);
    /* 934B5: mov cl, byte ptr [edi + eax*8 + 0x68] */
    SET_LO8(ecx, U8((edi + eax * 8 + 0x68u), 0));
    /* 934B9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 934BB: jne 0x934cf */
    if (CC_NE(fl)) goto L_934CF;
    /* 934BD: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 934C2: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 934C7: mov eax, edi */
    eax = edi;
    /* 934C9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 934CA: jmp 0x935a0 */
    goto L_935A0;
L_934CF: ;
    /* 934CF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 934D1: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 934D6: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 934DB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 934DD: je 0x93549 */
    if (CC_E(fl)) goto L_93549;
    /* 934DF: mov eax, edi */
    eax = edi;
    /* 934E1: call 0x957a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000957A0)(eax);
    /* 934E6: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 934EB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 934ED: jne 0x93592 */
    if (CC_NE(fl)) goto L_93592;
    /* 934F3: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 934F8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 934FA: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 93501: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 93503: je 0x93527 */
    if (CC_E(fl)) goto L_93527;
    /* 93505: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 9350A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9350C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 93511: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 93516: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 9351B: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 93520: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 93525: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93526: ret  */
    goto Lret;
L_93527: ;
    /* 93527: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 9352C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9352E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 93533: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 93538: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 9353D: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 93542: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 93547: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93548: ret  */
    goto Lret;
L_93549: ;
    /* 93549: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9354B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 93550: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 93555: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93557: je 0x9356b */
    if (CC_E(fl)) goto L_9356B;
    /* 93559: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9355B: mov ax, word ptr [edi + 0x60] */
    SET_LO16(eax, U16((edi + 0x60u), 0));
    /* 9355F: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 93562: je 0x9356b */
    if (CC_E(fl)) goto L_9356B;
    /* 93564: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 93565: mov word ptr [edi + 0x60], ax */
    U16((edi + 0x60u), 0) = (uint16_t)(LO16(eax));
    /* 93569: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9356A: ret  */
    goto Lret;
L_9356B: ;
    /* 9356B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9356D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 93572: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 93577: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 93579: je 0x93592 */
    if (CC_E(fl)) goto L_93592;
    /* 9357B: movzx edx, word ptr [edi + 0x62] */
    edx = U16((edi + 0x62u), 0);
    /* 9357F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 93581: mov ax, word ptr [edi + 0x60] */
    SET_LO16(eax, U16((edi + 0x60u), 0));
    /* 93585: movzx ecx, ax */
    ecx = LO16(eax);
    /* 93588: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 93589: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9358B: jge 0x93592 */
    if (CC_GE(fl)) goto L_93592;
    /* 9358D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9358E: mov word ptr [edi + 0x60], ax */
    U16((edi + 0x60u), 0) = (uint16_t)(LO16(eax));
L_93592: ;
    /* 93592: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 93593: ret  */
    goto Lret;
L_935A0: ;
    /* 935A0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 935A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 935A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 935A5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 935A6: mov edi, eax */
    edi = eax;
    /* 935A8: movzx eax, word ptr [edi + 0x60] */
    eax = U16((edi + 0x60u), 0);
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
