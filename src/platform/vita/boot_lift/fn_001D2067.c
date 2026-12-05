/* 0x001D2067 — elevado automáticamente de 184 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_0024434E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001D2067(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4297);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1D2067: ;
    /* 1D2067: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1D206B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D206C: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1D2070: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2071: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2073: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2076: jne 0x1d2080 */
    if (CC_NE(fl)) goto L_1D2080;
    /* 1D2078: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2079: call 0x24434e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024434E)(P_U32(esp, 0));
    /* 1D207E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D207F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D2080: ;
    /* 1D2080: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2082: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1D2086: jle 0x1d2105 */
    if (CC_LE(fl)) goto L_1D2105;
    /* 1D2088: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2089: mov ebx, eax */
    ebx = eax;
    /* 1D208B: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_1D208F: ;
    /* 1D208F: mov cx, word ptr [esi] */
    SET_LO16(ecx, U16((esi), 0));
    /* 1D2092: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D2093: cmp cx, 0x7f */
    (void)lf_sub(&fl, LO16(ecx), 0x7Fu, 0xFFFFu, 0x8000u);
    /* 1D2097: ja 0x1d20a3 */
    if (CC_A(fl)) goto L_1D20A3;
    /* 1D2099: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D209B: jg 0x1d20ff */
    if (CC_G(fl)) goto L_1D20FF;
    /* 1D209D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D209F: je 0x1d20ff */
    if (CC_E(fl)) goto L_1D20FF;
    /* 1D20A1: jmp 0x1d20fc */
    goto L_1D20FC;
L_1D20A3: ;
    /* 1D20A3: cmp cx, 0x7ff */
    (void)lf_sub(&fl, LO16(ecx), 0x7FFu, 0xFFFFu, 0x8000u);
    /* 1D20A8: ja 0x1d20bd */
    if (CC_A(fl)) goto L_1D20BD;
    /* 1D20AA: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D20AC: jg 0x1d20eb */
    if (CC_G(fl)) goto L_1D20EB;
    /* 1D20AE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D20B0: je 0x1d20eb */
    if (CC_E(fl)) goto L_1D20EB;
    /* 1D20B2: shr ecx, 6 */
    ecx = lf_shr(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D20B5: and cl, 0x1f */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1Fu, 0xFFu, 0x80u));
    /* 1D20B8: or cl, 0xc0 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0xC0u, 0xFFu, 0x80u));
    /* 1D20BB: jmp 0x1d20e8 */
    goto L_1D20E8;
L_1D20BD: ;
    /* 1D20BD: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D20BF: jg 0x1d20d1 */
    if (CC_G(fl)) goto L_1D20D1;
    /* 1D20C1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D20C3: je 0x1d20d1 */
    if (CC_E(fl)) goto L_1D20D1;
    /* 1D20C5: shr ecx, 0xc */
    ecx = lf_shr(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D20C8: and cl, 0xf */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFu, 0xFFu, 0x80u));
    /* 1D20CB: or cl, 0xe0 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0xE0u, 0xFFu, 0x80u));
    /* 1D20CE: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 1D20D0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D20D1: ;
    /* 1D20D1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D20D2: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D20D4: jg 0x1d20eb */
    if (CC_G(fl)) goto L_1D20EB;
    /* 1D20D6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D20D8: je 0x1d20eb */
    if (CC_E(fl)) goto L_1D20EB;
    /* 1D20DA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D20DC: mov cx, word ptr [esi] */
    SET_LO16(ecx, U16((esi), 0));
    /* 1D20DF: shr ecx, 6 */
    ecx = lf_shr(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D20E2: and cl, 0x3f */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x3Fu, 0xFFu, 0x80u));
    /* 1D20E5: or cl, 0x80 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x80u, 0xFFu, 0x80u));
L_1D20E8: ;
    /* 1D20E8: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 1D20EA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D20EB: ;
    /* 1D20EB: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D20EC: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D20EE: jg 0x1d20ff */
    if (CC_G(fl)) goto L_1D20FF;
    /* 1D20F0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D20F2: je 0x1d20ff */
    if (CC_E(fl)) goto L_1D20FF;
    /* 1D20F4: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 1D20F6: and cl, 0x3f */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x3Fu, 0xFFu, 0x80u));
    /* 1D20F9: or cl, 0x80 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x80u, 0xFFu, 0x80u));
L_1D20FC: ;
    /* 1D20FC: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 1D20FE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D20FF: ;
    /* 1D20FF: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D2100: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D2101: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D2102: jne 0x1d208f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D208F; }
    /* 1D2104: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1D2105: ;
    /* 1D2105: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2107: je 0x1d2118 */
    if (CC_E(fl)) goto L_1D2118;
    /* 1D2109: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D210B: jge 0x1d2118 */
    if (CC_GE(fl)) goto L_1D2118;
    /* 1D210D: push 0x7a */
    esp -= 4;
    P_U32(esp, 0) = 0x7Au;
    /* 1D210F: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1D2114: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2116: jmp 0x1d211a */
    goto L_1D211A;
L_1D2118: ;
    /* 1D2118: mov eax, edi */
    eax = edi;
L_1D211A: ;
    /* 1D211A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D211B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D211C: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
