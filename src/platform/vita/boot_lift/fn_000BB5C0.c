/* 0x000BB5C0 — elevado automáticamente de 2017 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000BBE30(void);
extern void fn_00141350(void);
extern void fn_001BE090(void);
extern void fn_002116C0(void);
extern void fn_002116D0(void);
extern void fn_002116F0(void);
extern void fn_00211710(void);
extern void fn_00211810(void);
extern void fn_00211850(void);
extern void fn_00211930(void);
extern void fn_00211970(void);
extern void fn_002119A0(void);
extern void fn_00211B50(void);
extern void fn_00212030(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000BB5C0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2509);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_BB5C0: ;
    /* BB5C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB5C1: mov ebp, esp */
    ebp = esp;
    /* BB5C3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BB5C6: sub esp, 0x5c */
    esp = lf_sub(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* BB5C9: mov al, byte ptr [0x57c69c] */
    SET_LO8(eax, U8(0x0057C69Cu, 0));
    /* BB5CE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BB5D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB5D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB5D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB5D3: mov edi, ecx */
    edi = ecx;
    /* BB5D5: je 0xbbd98 */
    if (CC_E(fl)) goto L_BBD98;
    /* BB5DB: mov al, byte ptr [0x57c647] */
    SET_LO8(eax, U8(0x0057C647u, 0));
    /* BB5E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BB5E2: mov byte ptr [0x57c647], 0 */
    U8(0x0057C647u, 0) = (uint8_t)(0x0u);
    /* BB5E9: je 0xbb5f2 */
    if (CC_E(fl)) goto L_BB5F2;
    /* BB5EB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BB5ED: call 0xbbe30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000BBE30)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_BB5F2: ;
    /* BB5F2: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* BB5F7: mov ebx, dword ptr [edi + 0xe80] */
    ebx = U32((edi + 0xE80u), 0);
    /* BB5FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB5FE: mov byte ptr [esp + 0x11], 0 */
    P_U8((esp + 0x11u), 0) = (uint8_t)(0x0u);
    /* BB603: call 0x2119a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002119A0)(P_U32(esp, 0));
    /* BB608: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB60B: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB60D: jge 0xbbd60 */
    if (CC_GE(fl)) goto L_BBD60;
L_BB613: ;
    /* BB613: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BB619: add ecx, 9 */
    ecx = lf_add(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BB61C: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BB61E: jge 0xbbd60 */
    if (CC_GE(fl)) goto L_BBD60;
    /* BB624: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* BB62A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB62B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB62C: call 0x211970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211970)(P_U32(esp, 0), P_U32(esp, 4));
    /* BB631: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BB634: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB636: je 0xbb651 */
    if (CC_E(fl)) goto L_BB651;
    /* BB638: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* BB63A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB63B: call 0x2116c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116C0)(P_U32(esp, 0));
    /* BB640: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB643: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB644: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* BB648: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB649: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* BB64E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_BB651: ;
    /* BB651: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* BB657: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* BB65B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB65C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB65D: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* BB662: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BB665: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB667: jne 0xbb66f */
    if (CC_NE(fl)) goto L_BB66F;
    /* BB669: mov byte ptr [esp + 0x10], al */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(eax));
    /* BB66D: jmp 0xbb683 */
    goto L_BB683;
L_BB66F: ;
    /* BB66F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB670: call 0x2116d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116D0)(P_U32(esp, 0));
    /* BB675: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB678: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BB679: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB67B: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* BB67D: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* BB67F: mov byte ptr [esp + 0x10], al */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(eax));
L_BB683: ;
    /* BB683: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* BB689: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* BB68D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB68E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB68F: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* BB694: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BB697: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB699: jne 0xbb6a1 */
    if (CC_NE(fl)) goto L_BB6A1;
    /* BB69B: mov byte ptr [esp + 0x11], al */
    P_U8((esp + 0x11u), 0) = (uint8_t)(LO8(eax));
    /* BB69F: jmp 0xbb6b5 */
    goto L_BB6B5;
L_BB6A1: ;
    /* BB6A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB6A2: call 0x2116f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116F0)(P_U32(esp, 0));
    /* BB6A7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB6AA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BB6AB: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB6AD: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* BB6AF: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* BB6B1: mov byte ptr [esp + 0x11], al */
    P_U8((esp + 0x11u), 0) = (uint8_t)(LO8(eax));
L_BB6B5: ;
    /* BB6B5: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* BB6BA: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* BB6BE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB6BF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB6C0: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* BB6C5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BB6C8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB6CA: jne 0xbb6d2 */
    if (CC_NE(fl)) goto L_BB6D2;
    /* BB6CC: mov byte ptr [esp + 0x12], al */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(eax));
    /* BB6D0: jmp 0xbb6e6 */
    goto L_BB6E6;
L_BB6D2: ;
    /* BB6D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB6D3: call 0x211710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211710)(P_U32(esp, 0));
    /* BB6D8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB6DB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BB6DC: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB6DE: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* BB6E0: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* BB6E2: mov byte ptr [esp + 0x12], al */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(eax));
L_BB6E6: ;
    /* BB6E6: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* BB6EC: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* BB6F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB6F1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB6F2: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* BB6F7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BB6FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB6FC: jne 0xbb704 */
    if (CC_NE(fl)) goto L_BB704;
    /* BB6FE: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* BB702: jmp 0xbb718 */
    goto L_BB718;
L_BB704: ;
    /* BB704: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB705: call 0x212030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00212030)(P_U32(esp, 0));
    /* BB70A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB70D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BB70E: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB710: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* BB712: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* BB714: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
L_BB718: ;
    /* BB718: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* BB71E: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* BB722: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB723: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB724: mov byte ptr [esp + 0x16], 0 */
    P_U8((esp + 0x16u), 0) = (uint8_t)(0x0u);
    /* BB729: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* BB72E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BB731: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB733: je 0xbb74e */
    if (CC_E(fl)) goto L_BB74E;
    /* BB735: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB736: call 0x211b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211B50)(P_U32(esp, 0));
    /* BB73B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB73E: test eax, 0x400000 */
    (void)lf_logic(&fl, eax & 0x400000u, 0xFFFFFFFFu, 0x80000000u);
    /* BB743: je 0xbb74e */
    if (CC_E(fl)) goto L_BB74E;
    /* BB745: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* BB747: jne 0xbb74e */
    if (CC_NE(fl)) goto L_BB74E;
    /* BB749: mov byte ptr [esp + 0xe], 1 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x1u);
L_BB74E: ;
    /* BB74E: lea esi, [esp + 0x14] */
    esi = (esp + 0x14u);
    /* BB752: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* BB756: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* BB75B: call 0x1be090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001BE090)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* BB760: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* BB765: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* BB769: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB76A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB76B: mov byte ptr [esp + 0x17], 0 */
    P_U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
    /* BB770: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* BB775: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* BB777: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BB77A: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BB77C: je 0xbb797 */
    if (CC_E(fl)) goto L_BB797;
    /* BB77E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB77F: call 0x211b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211B50)(P_U32(esp, 0));
    /* BB784: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB787: test eax, 0x20000 */
    (void)lf_logic(&fl, eax & 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* BB78C: je 0xbb797 */
    if (CC_E(fl)) goto L_BB797;
    /* BB78E: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* BB790: jne 0xbb797 */
    if (CC_NE(fl)) goto L_BB797;
    /* BB792: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
L_BB797: ;
    /* BB797: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* BB79D: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* BB7A1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB7A2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB7A3: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* BB7A8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BB7AB: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BB7AD: jne 0xbb7b3 */
    if (CC_NE(fl)) goto L_BB7B3;
    /* BB7AF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB7B1: jmp 0xbb7bc */
    goto L_BB7BC;
L_BB7B3: ;
    /* BB7B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB7B4: call 0x211810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211810)(P_U32(esp, 0));
    /* BB7B9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_BB7BC: ;
    /* BB7BC: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BB7C2: mov ecx, ebx */
    ecx = ebx;
    /* BB7C4: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BB7C6: lea edx, [ecx + ecx*2] */
    edx = (ecx + ecx * 2);
    /* BB7C9: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB7CC: mov ecx, 0x1c46e0 */
    ecx = 0x1C46E0u;
    /* BB7D1: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BB7D3: mov dword ptr [edx + edi + 0x110], ecx */
    U32((edx + edi + 0x110u), 0) = (uint32_t)(ecx);
    /* BB7DA: mov eax, ebx */
    eax = ebx;
    /* BB7DC: je 0xbb7f3 */
    if (CC_E(fl)) goto L_BB7F3;
    /* BB7DE: sub eax, dword ptr [edi + 0xe80] */
    eax = lf_sub(&fl, eax, U32((edi + 0xE80u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* BB7E4: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* BB7E7: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB7EA: mov dword ptr [eax + edi + 0x11c], ecx */
    U32((eax + edi + 0x11Cu), 0) = (uint32_t)(ecx);
    /* BB7F1: jmp 0xbb806 */
    goto L_BB806;
L_BB7F3: ;
    /* BB7F3: sub eax, dword ptr [edi + 0xe80] */
    eax = lf_sub(&fl, eax, U32((edi + 0xE80u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* BB7F9: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* BB7FC: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB7FF: mov dword ptr [ecx + edi + 0x11c], esi */
    U32((ecx + edi + 0x11Cu), 0) = (uint32_t)(esi);
L_BB806: ;
    /* BB806: mov al, byte ptr [esp + 0xe] */
    SET_LO8(eax, P_U8((esp + 0xEu), 0));
    /* BB80A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BB80C: je 0xbb8b3 */
    if (CC_E(fl)) goto L_BB8B3;
    /* BB812: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BB818: movss xmm0, dword ptr [0x3a3984] */
    xm0.u[0] = U32(0x003A3984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BB820: mov edx, ebx */
    edx = ebx;
    /* BB822: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BB824: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BB827: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* BB82D: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* BB831: mov dword ptr [edx + edi + 0x2d0], eax */
    U32((edx + edi + 0x2D0u), 0) = (uint32_t)(eax);
    /* BB838: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* BB83E: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* BB842: mov dword ptr [edx + edi + 0x2d4], ecx */
    U32((edx + edi + 0x2D4u), 0) = (uint32_t)(ecx);
    /* BB849: mov esi, dword ptr [edi + 0xe80] */
    esi = U32((edi + 0xE80u), 0);
    /* BB84F: mov eax, dword ptr [0x557a70] */
    eax = U32(0x00557A70u, 0);
    /* BB854: mov edx, ebx */
    edx = ebx;
    /* BB856: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BB858: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BB85B: mov dword ptr [edx + edi + 0x2e0], eax */
    U32((edx + edi + 0x2E0u), 0) = (uint32_t)(eax);
    /* BB862: mov ecx, dword ptr [0x557a74] */
    ecx = U32(0x00557A74u, 0);
    /* BB868: mov dword ptr [edx + edi + 0x2e4], ecx */
    U32((edx + edi + 0x2E4u), 0) = (uint32_t)(ecx);
    /* BB86F: mov eax, dword ptr [edi + 0xe80] */
    eax = U32((edi + 0xE80u), 0);
    /* BB875: mov edx, ebx */
    edx = ebx;
    /* BB877: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB879: mov eax, dword ptr [0x557a78] */
    eax = U32(0x00557A78u, 0);
    /* BB87E: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BB881: mov dword ptr [edx + edi + 0x2e8], eax */
    U32((edx + edi + 0x2E8u), 0) = (uint32_t)(eax);
    /* BB888: mov ecx, dword ptr [0x557a7c] */
    ecx = U32(0x00557A7Cu, 0);
    /* BB88E: mov dword ptr [edx + edi + 0x2ec], ecx */
    U32((edx + edi + 0x2ECu), 0) = (uint32_t)(ecx);
    /* BB895: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BB89B: mov eax, dword ptr [0x4649e4] */
    eax = U32(0x004649E4u, 0);
    /* BB8A0: mov edx, ebx */
    edx = ebx;
    /* BB8A2: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BB8A4: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BB8A7: mov dword ptr [edx + edi + 0x2f0], eax */
    U32((edx + edi + 0x2F0u), 0) = (uint32_t)(eax);
    /* BB8AE: jmp 0xbbd48 */
    goto L_BBD48;
L_BB8B3: ;
    /* BB8B3: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* BB8B9: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* BB8BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB8BE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB8BF: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* BB8C4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BB8C7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BB8C9: je 0xbb9c3 */
    if (CC_E(fl)) goto L_BB9C3;
    /* BB8CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB8D0: call 0x211850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211850)(P_U32(esp, 0));
    /* BB8D5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB8D8: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BB8DA: jle 0xbb9c3 */
    if (CC_LE(fl)) goto L_BB9C3;
    /* BB8E0: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BB8E6: movss xmm0, dword ptr [0x3a3984] */
    xm0.u[0] = U32(0x003A3984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BB8EE: mov eax, ebx */
    eax = ebx;
    /* BB8F0: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BB8F2: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BB8F5: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* BB8FB: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* BB8FF: mov dword ptr [eax + edi + 0x2d0], ecx */
    U32((eax + edi + 0x2D0u), 0) = (uint32_t)(ecx);
    /* BB906: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* BB90C: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* BB910: mov dword ptr [eax + edi + 0x2d4], edx */
    U32((eax + edi + 0x2D4u), 0) = (uint32_t)(edx);
    /* BB917: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BB91D: mov ecx, dword ptr [0x557a70] */
    ecx = U32(0x00557A70u, 0);
    /* BB923: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* BB926: mov eax, ebx */
    eax = ebx;
    /* BB928: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BB92A: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BB92D: mov dword ptr [eax + edi + 0x2e0], ecx */
    U32((eax + edi + 0x2E0u), 0) = (uint32_t)(ecx);
    /* BB934: mov edx, dword ptr [0x557a74] */
    edx = U32(0x00557A74u, 0);
    /* BB93A: mov dword ptr [eax + edi + 0x2e4], edx */
    U32((eax + edi + 0x2E4u), 0) = (uint32_t)(edx);
    /* BB941: mov esi, dword ptr [edi + 0xe80] */
    esi = U32((edi + 0xE80u), 0);
    /* BB947: mov ecx, dword ptr [0x557a78] */
    ecx = U32(0x00557A78u, 0);
    /* BB94D: mov eax, ebx */
    eax = ebx;
    /* BB94F: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BB951: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BB954: mov dword ptr [eax + edi + 0x2e8], ecx */
    U32((eax + edi + 0x2E8u), 0) = (uint32_t)(ecx);
    /* BB95B: mov edx, dword ptr [0x557a7c] */
    edx = U32(0x00557A7Cu, 0);
    /* BB961: mov dword ptr [eax + edi + 0x2ec], edx */
    U32((eax + edi + 0x2ECu), 0) = (uint32_t)(edx);
    /* BB968: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BB96E: mov eax, ebx */
    eax = ebx;
    /* BB970: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BB972: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BB975: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* BB97B: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* BB97F: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BB987: mov dword ptr [eax + edi + 0x2d8], ecx */
    U32((eax + edi + 0x2D8u), 0) = (uint32_t)(ecx);
    /* BB98E: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* BB994: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* BB998: mov dword ptr [eax + edi + 0x2dc], edx */
    U32((eax + edi + 0x2DCu), 0) = (uint32_t)(edx);
    /* BB99F: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BB9A5: mov ecx, dword ptr [0x4649d4] */
    ecx = U32(0x004649D4u, 0);
    /* BB9AB: mov eax, ebx */
    eax = ebx;
    /* BB9AD: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BB9AF: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BB9B2: mov dword ptr [eax + edi + 0x2f0], ecx */
    U32((eax + edi + 0x2F0u), 0) = (uint32_t)(ecx);
    /* BB9B9: mov byte ptr [esp + 0xd], 1 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x1u);
    /* BB9BE: jmp 0xbbd48 */
    goto L_BBD48;
L_BB9C3: ;
    /* BB9C3: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* BB9C7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BB9C9: je 0xbba70 */
    if (CC_E(fl)) goto L_BBA70;
    /* BB9CF: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BB9D5: movss xmm0, dword ptr [0x3a3984] */
    xm0.u[0] = U32(0x003A3984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BB9DD: mov edx, ebx */
    edx = ebx;
    /* BB9DF: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BB9E1: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BB9E4: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* BB9EA: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* BB9EE: mov dword ptr [edx + edi + 0x2d0], eax */
    U32((edx + edi + 0x2D0u), 0) = (uint32_t)(eax);
    /* BB9F5: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* BB9FB: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* BB9FF: mov dword ptr [edx + edi + 0x2d4], ecx */
    U32((edx + edi + 0x2D4u), 0) = (uint32_t)(ecx);
    /* BBA06: mov esi, dword ptr [edi + 0xe80] */
    esi = U32((edi + 0xE80u), 0);
    /* BBA0C: mov eax, dword ptr [0x557a70] */
    eax = U32(0x00557A70u, 0);
    /* BBA11: mov edx, ebx */
    edx = ebx;
    /* BBA13: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BBA15: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBA18: mov dword ptr [edx + edi + 0x2e0], eax */
    U32((edx + edi + 0x2E0u), 0) = (uint32_t)(eax);
    /* BBA1F: mov ecx, dword ptr [0x557a74] */
    ecx = U32(0x00557A74u, 0);
    /* BBA25: mov dword ptr [edx + edi + 0x2e4], ecx */
    U32((edx + edi + 0x2E4u), 0) = (uint32_t)(ecx);
    /* BBA2C: mov eax, dword ptr [edi + 0xe80] */
    eax = U32((edi + 0xE80u), 0);
    /* BBA32: mov edx, ebx */
    edx = ebx;
    /* BBA34: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BBA36: mov eax, dword ptr [0x557a78] */
    eax = U32(0x00557A78u, 0);
    /* BBA3B: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBA3E: mov dword ptr [edx + edi + 0x2e8], eax */
    U32((edx + edi + 0x2E8u), 0) = (uint32_t)(eax);
    /* BBA45: mov ecx, dword ptr [0x557a7c] */
    ecx = U32(0x00557A7Cu, 0);
    /* BBA4B: mov dword ptr [edx + edi + 0x2ec], ecx */
    U32((edx + edi + 0x2ECu), 0) = (uint32_t)(ecx);
    /* BBA52: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BBA58: mov eax, dword ptr [0x4649d0] */
    eax = U32(0x004649D0u, 0);
    /* BBA5D: mov edx, ebx */
    edx = ebx;
    /* BBA5F: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BBA61: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBA64: mov dword ptr [edx + edi + 0x2f0], eax */
    U32((edx + edi + 0x2F0u), 0) = (uint32_t)(eax);
    /* BBA6B: jmp 0xbbd48 */
    goto L_BBD48;
L_BBA70: ;
    /* BBA70: mov al, byte ptr [esp + 0x10] */
    SET_LO8(eax, P_U8((esp + 0x10u), 0));
    /* BBA74: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BBA76: je 0xbbb1e */
    if (CC_E(fl)) goto L_BBB1E;
    /* BBA7C: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BBA82: movss xmm0, dword ptr [0x3a3984] */
    xm0.u[0] = U32(0x003A3984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BBA8A: mov ecx, ebx */
    ecx = ebx;
    /* BBA8C: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BBA8E: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBA91: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* BBA97: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* BBA9B: mov dword ptr [ecx + edi + 0x2d0], edx */
    U32((ecx + edi + 0x2D0u), 0) = (uint32_t)(edx);
    /* BBAA2: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* BBAA8: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* BBAAC: mov dword ptr [ecx + edi + 0x2d4], eax */
    U32((ecx + edi + 0x2D4u), 0) = (uint32_t)(eax);
    /* BBAB3: mov esi, dword ptr [edi + 0xe80] */
    esi = U32((edi + 0xE80u), 0);
    /* BBAB9: mov edx, dword ptr [0x557a70] */
    edx = U32(0x00557A70u, 0);
    /* BBABF: mov ecx, ebx */
    ecx = ebx;
    /* BBAC1: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BBAC3: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBAC6: mov dword ptr [ecx + edi + 0x2e0], edx */
    U32((ecx + edi + 0x2E0u), 0) = (uint32_t)(edx);
    /* BBACD: mov eax, dword ptr [0x557a74] */
    eax = U32(0x00557A74u, 0);
    /* BBAD2: mov dword ptr [ecx + edi + 0x2e4], eax */
    U32((ecx + edi + 0x2E4u), 0) = (uint32_t)(eax);
    /* BBAD9: mov eax, dword ptr [edi + 0xe80] */
    eax = U32((edi + 0xE80u), 0);
    /* BBADF: mov edx, dword ptr [0x557a78] */
    edx = U32(0x00557A78u, 0);
    /* BBAE5: mov ecx, ebx */
    ecx = ebx;
    /* BBAE7: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BBAE9: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBAEC: mov dword ptr [ecx + edi + 0x2e8], edx */
    U32((ecx + edi + 0x2E8u), 0) = (uint32_t)(edx);
    /* BBAF3: mov eax, dword ptr [0x557a7c] */
    eax = U32(0x00557A7Cu, 0);
    /* BBAF8: mov dword ptr [ecx + edi + 0x2ec], eax */
    U32((ecx + edi + 0x2ECu), 0) = (uint32_t)(eax);
    /* BBAFF: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BBB05: mov ecx, ebx */
    ecx = ebx;
    /* BBB07: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BBB09: mov edx, dword ptr [0x4649c8] */
    edx = U32(0x004649C8u, 0);
    /* BBB0F: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBB12: mov dword ptr [ecx + edi + 0x2f0], edx */
    U32((ecx + edi + 0x2F0u), 0) = (uint32_t)(edx);
    /* BBB19: jmp 0xbbd48 */
    goto L_BBD48;
L_BBB1E: ;
    /* BBB1E: mov al, byte ptr [esp + 0x11] */
    SET_LO8(eax, P_U8((esp + 0x11u), 0));
    /* BBB22: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BBB24: je 0xbbbce */
    if (CC_E(fl)) goto L_BBBCE;
    /* BBB2A: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BBB30: movss xmm0, dword ptr [0x3a3984] */
    xm0.u[0] = U32(0x003A3984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BBB38: mov eax, ebx */
    eax = ebx;
    /* BBB3A: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BBB3C: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBB3F: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* BBB45: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* BBB49: mov dword ptr [eax + edi + 0x2d0], ecx */
    U32((eax + edi + 0x2D0u), 0) = (uint32_t)(ecx);
    /* BBB50: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* BBB56: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* BBB5A: mov dword ptr [eax + edi + 0x2d4], edx */
    U32((eax + edi + 0x2D4u), 0) = (uint32_t)(edx);
    /* BBB61: mov esi, dword ptr [edi + 0xe80] */
    esi = U32((edi + 0xE80u), 0);
    /* BBB67: mov ecx, dword ptr [0x557a70] */
    ecx = U32(0x00557A70u, 0);
    /* BBB6D: mov eax, ebx */
    eax = ebx;
    /* BBB6F: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BBB71: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBB74: mov dword ptr [eax + edi + 0x2e0], ecx */
    U32((eax + edi + 0x2E0u), 0) = (uint32_t)(ecx);
    /* BBB7B: mov edx, dword ptr [0x557a74] */
    edx = U32(0x00557A74u, 0);
    /* BBB81: mov dword ptr [eax + edi + 0x2e4], edx */
    U32((eax + edi + 0x2E4u), 0) = (uint32_t)(edx);
    /* BBB88: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BBB8E: mov eax, ebx */
    eax = ebx;
    /* BBB90: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BBB92: mov ecx, dword ptr [0x557a78] */
    ecx = U32(0x00557A78u, 0);
    /* BBB98: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBB9B: mov dword ptr [eax + edi + 0x2e8], ecx */
    U32((eax + edi + 0x2E8u), 0) = (uint32_t)(ecx);
    /* BBBA2: mov edx, dword ptr [0x557a7c] */
    edx = U32(0x00557A7Cu, 0);
    /* BBBA8: mov dword ptr [eax + edi + 0x2ec], edx */
    U32((eax + edi + 0x2ECu), 0) = (uint32_t)(edx);
    /* BBBAF: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BBBB5: mov ecx, dword ptr [0x4649cc] */
    ecx = U32(0x004649CCu, 0);
    /* BBBBB: mov eax, ebx */
    eax = ebx;
    /* BBBBD: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BBBBF: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBBC2: mov dword ptr [eax + edi + 0x2f0], ecx */
    U32((eax + edi + 0x2F0u), 0) = (uint32_t)(ecx);
    /* BBBC9: jmp 0xbbd48 */
    goto L_BBD48;
L_BBBCE: ;
    /* BBBCE: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* BBBD2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BBBD4: je 0xbbc7b */
    if (CC_E(fl)) goto L_BBC7B;
    /* BBBDA: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BBBE0: movss xmm0, dword ptr [0x3a3984] */
    xm0.u[0] = U32(0x003A3984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BBBE8: mov edx, ebx */
    edx = ebx;
    /* BBBEA: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BBBEC: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBBEF: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* BBBF5: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* BBBF9: mov dword ptr [edx + edi + 0x2d0], eax */
    U32((edx + edi + 0x2D0u), 0) = (uint32_t)(eax);
    /* BBC00: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* BBC06: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* BBC0A: mov dword ptr [edx + edi + 0x2d4], ecx */
    U32((edx + edi + 0x2D4u), 0) = (uint32_t)(ecx);
    /* BBC11: mov esi, dword ptr [edi + 0xe80] */
    esi = U32((edi + 0xE80u), 0);
    /* BBC17: mov eax, dword ptr [0x557a70] */
    eax = U32(0x00557A70u, 0);
    /* BBC1C: mov edx, ebx */
    edx = ebx;
    /* BBC1E: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BBC20: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBC23: mov dword ptr [edx + edi + 0x2e0], eax */
    U32((edx + edi + 0x2E0u), 0) = (uint32_t)(eax);
    /* BBC2A: mov ecx, dword ptr [0x557a74] */
    ecx = U32(0x00557A74u, 0);
    /* BBC30: mov dword ptr [edx + edi + 0x2e4], ecx */
    U32((edx + edi + 0x2E4u), 0) = (uint32_t)(ecx);
    /* BBC37: mov eax, dword ptr [edi + 0xe80] */
    eax = U32((edi + 0xE80u), 0);
    /* BBC3D: mov edx, ebx */
    edx = ebx;
    /* BBC3F: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BBC41: mov eax, dword ptr [0x557a78] */
    eax = U32(0x00557A78u, 0);
    /* BBC46: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBC49: mov dword ptr [edx + edi + 0x2e8], eax */
    U32((edx + edi + 0x2E8u), 0) = (uint32_t)(eax);
    /* BBC50: mov ecx, dword ptr [0x557a7c] */
    ecx = U32(0x00557A7Cu, 0);
    /* BBC56: mov dword ptr [edx + edi + 0x2ec], ecx */
    U32((edx + edi + 0x2ECu), 0) = (uint32_t)(ecx);
    /* BBC5D: mov ecx, dword ptr [edi + 0xe80] */
    ecx = U32((edi + 0xE80u), 0);
    /* BBC63: mov eax, dword ptr [0x4649d8] */
    eax = U32(0x004649D8u, 0);
    /* BBC68: mov edx, ebx */
    edx = ebx;
    /* BBC6A: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BBC6C: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBC6F: mov dword ptr [edx + edi + 0x2f0], eax */
    U32((edx + edi + 0x2F0u), 0) = (uint32_t)(eax);
    /* BBC76: jmp 0xbbd48 */
    goto L_BBD48;
L_BBC7B: ;
    /* BBC7B: cmp dword ptr [esp + 0x14], 1 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* BBC80: jne 0xbbd31 */
    if (CC_NE(fl)) goto L_BBD31;
    /* BBC86: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* BBC8A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BBC8C: jne 0xbbd31 */
    if (CC_NE(fl)) goto L_BBD31;
    /* BBC92: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BBC98: movss xmm0, dword ptr [0x3a3984] */
    xm0.u[0] = U32(0x003A3984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BBCA0: mov ecx, ebx */
    ecx = ebx;
    /* BBCA2: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BBCA4: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBCA7: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* BBCAD: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* BBCB1: mov dword ptr [ecx + edi + 0x2d0], edx */
    U32((ecx + edi + 0x2D0u), 0) = (uint32_t)(edx);
    /* BBCB8: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* BBCBE: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* BBCC2: mov dword ptr [ecx + edi + 0x2d4], eax */
    U32((ecx + edi + 0x2D4u), 0) = (uint32_t)(eax);
    /* BBCC9: mov esi, dword ptr [edi + 0xe80] */
    esi = U32((edi + 0xE80u), 0);
    /* BBCCF: mov edx, dword ptr [0x557a70] */
    edx = U32(0x00557A70u, 0);
    /* BBCD5: mov ecx, ebx */
    ecx = ebx;
    /* BBCD7: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* BBCD9: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBCDC: mov dword ptr [ecx + edi + 0x2e0], edx */
    U32((ecx + edi + 0x2E0u), 0) = (uint32_t)(edx);
    /* BBCE3: mov eax, dword ptr [0x557a74] */
    eax = U32(0x00557A74u, 0);
    /* BBCE8: mov dword ptr [ecx + edi + 0x2e4], eax */
    U32((ecx + edi + 0x2E4u), 0) = (uint32_t)(eax);
    /* BBCEF: mov eax, dword ptr [edi + 0xe80] */
    eax = U32((edi + 0xE80u), 0);
    /* BBCF5: mov edx, dword ptr [0x557a78] */
    edx = U32(0x00557A78u, 0);
    /* BBCFB: mov ecx, ebx */
    ecx = ebx;
    /* BBCFD: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BBCFF: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBD02: mov dword ptr [ecx + edi + 0x2e8], edx */
    U32((ecx + edi + 0x2E8u), 0) = (uint32_t)(edx);
    /* BBD09: mov eax, dword ptr [0x557a7c] */
    eax = U32(0x00557A7Cu, 0);
    /* BBD0E: mov dword ptr [ecx + edi + 0x2ec], eax */
    U32((ecx + edi + 0x2ECu), 0) = (uint32_t)(eax);
    /* BBD15: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BBD1B: mov ecx, ebx */
    ecx = ebx;
    /* BBD1D: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BBD1F: mov edx, dword ptr [0x4649e0] */
    edx = U32(0x004649E0u, 0);
    /* BBD25: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BBD28: mov dword ptr [ecx + edi + 0x2f0], edx */
    U32((ecx + edi + 0x2F0u), 0) = (uint32_t)(edx);
    /* BBD2F: jmp 0xbbd48 */
    goto L_BBD48;
L_BBD31: ;
    /* BBD31: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BBD37: mov eax, ebx */
    eax = ebx;
    /* BBD39: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BBD3B: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* BBD3E: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BBD41: mov dword ptr [eax + edi + 0x110], esi */
    U32((eax + edi + 0x110u), 0) = (uint32_t)(esi);
L_BBD48: ;
    /* BBD48: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* BBD4E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BBD4F: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BBD50: call 0x2119a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002119A0)(P_U32(esp, 0));
    /* BBD55: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BBD58: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BBD5A: jl 0xbb613 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BB613; }
L_BBD60: ;
    /* BBD60: mov al, byte ptr [edi + 0x10] */
    SET_LO8(eax, U8((edi + 0x10u), 0));
    /* BBD63: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BBD65: jne 0xbbd91 */
    if (CC_NE(fl)) goto L_BBD91;
    /* BBD67: mov al, byte ptr [esp + 0xd] */
    SET_LO8(eax, P_U8((esp + 0xDu), 0));
    /* BBD6B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BBD6D: je 0xbbd91 */
    if (CC_E(fl)) goto L_BBD91;
    /* BBD6F: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* BBD74: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BBD76: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BBD78: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* BBD7D: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* BBD82: push 0x937d5199 */
    esp -= 4;
    P_U32(esp, 0) = 0x937D5199u;
    /* BBD87: push 0xedfc0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xEDFC0000u;
    /* BBD8C: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_BBD91: ;
    /* BBD91: mov dl, byte ptr [esp + 0xd] */
    SET_LO8(edx, P_U8((esp + 0xDu), 0));
    /* BBD95: mov byte ptr [edi + 0x10], dl */
    U8((edi + 0x10u), 0) = (uint8_t)(LO8(edx));
L_BBD98: ;
    /* BBD98: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BBD99: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BBD9A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BBD9B: mov esp, ebp */
    esp = ebp;
    /* BBD9D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BBD9E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
