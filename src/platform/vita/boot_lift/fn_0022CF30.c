/* 0x0022CF30 — elevado automáticamente de 783 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0022CC30(void);
extern void fn_0022CE90(void);
extern void fn_00232DD0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0022CF30(uint32_t eax, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(6167);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 272 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_22CF30: ;
    /* 22CF30: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CF36: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22CF37: mov edi, eax */
    edi = eax;
    /* 22CF39: cmp edi, 8 */
    (void)lf_sub(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CF3C: jge 0x22cf44 */
    if (CC_GE(fl)) goto L_22CF44;
    /* 22CF3E: mov dword ptr [esp + 8], edi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edi);
    /* 22CF42: jmp 0x22cf50 */
    goto L_22CF50;
L_22CF44: ;
    /* 22CF44: mov dword ptr [esp + 8], 8 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x8u);
    /* 22CF4C: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
L_22CF50: ;
    /* 22CF50: fld dword ptr [esp + 0x90] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x90u), 0)));
    /* 22CF57: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22CF58: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22CF5A: cmp edi, 8 */
    (void)lf_sub(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CF5D: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
    /* 22CF61: jl 0x22d036 */
    if (CC_L(fl)) goto L_22D036;
    /* 22CF67: jmp 0x22cf70 */
    goto L_22CF70;
L_22CF70: ;
    /* 22CF70: fcom dword ptr [0x3b202c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B202Cu, 0))));
    /* 22CF76: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22CF78: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22CF7B: je 0x22d07a */
    if (CC_E(fl)) goto L_22D07A;
    /* 22CF81: fadd dword ptr [esp + 0x94] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x94u), 0))));
    /* 22CF88: fcom dword ptr [0x3b202c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B202Cu, 0))));
    /* 22CF8E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22CF90: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22CF93: je 0x22d05b */
    if (CC_E(fl)) goto L_22D05B;
    /* 22CF99: fadd dword ptr [esp + 0x94] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x94u), 0))));
    /* 22CFA0: fcom dword ptr [0x3b202c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B202Cu, 0))));
    /* 22CFA6: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22CFA8: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22CFAB: je 0x22d05e */
    if (CC_E(fl)) goto L_22D05E;
    /* 22CFB1: fadd dword ptr [esp + 0x94] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x94u), 0))));
    /* 22CFB8: fcom dword ptr [0x3b202c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B202Cu, 0))));
    /* 22CFBE: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22CFC0: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22CFC3: je 0x22d063 */
    if (CC_E(fl)) goto L_22D063;
    /* 22CFC9: fadd dword ptr [esp + 0x94] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x94u), 0))));
    /* 22CFD0: fcom dword ptr [0x3b202c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B202Cu, 0))));
    /* 22CFD6: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22CFD8: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22CFDB: je 0x22d068 */
    if (CC_E(fl)) goto L_22D068;
    /* 22CFE1: fadd dword ptr [esp + 0x94] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x94u), 0))));
    /* 22CFE8: fcom dword ptr [0x3b202c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B202Cu, 0))));
    /* 22CFEE: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22CFF0: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22CFF3: je 0x22d06d */
    if (CC_E(fl)) goto L_22D06D;
    /* 22CFF5: fadd dword ptr [esp + 0x94] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x94u), 0))));
    /* 22CFFC: fcom dword ptr [0x3b202c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B202Cu, 0))));
    /* 22D002: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22D004: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22D007: je 0x22d072 */
    if (CC_E(fl)) goto L_22D072;
    /* 22D009: fadd dword ptr [esp + 0x94] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x94u), 0))));
    /* 22D010: fcom dword ptr [0x3b202c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B202Cu, 0))));
    /* 22D016: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22D018: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22D01B: je 0x22d077 */
    if (CC_E(fl)) goto L_22D077;
    /* 22D01D: fadd dword ptr [esp + 0x94] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x94u), 0))));
    /* 22D024: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D027: lea eax, [edi - 7] */
    eax = (edi + 0xFFFFFFF9u);
    /* 22D02A: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22D02C: jl 0x22cf70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22CF70; }
    /* 22D032: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
L_22D036: ;
    /* 22D036: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D038: jge 0x22d07e */
    if (CC_GE(fl)) goto L_22D07E;
    /* 22D03A: lea ebx, [ebx] */
    ebx = (ebx);
L_22D040: ;
    /* 22D040: fcom dword ptr [0x3b202c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B202Cu, 0))));
    /* 22D046: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22D048: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22D04B: je 0x22d07a */
    if (CC_E(fl)) goto L_22D07A;
    /* 22D04D: fadd dword ptr [esp + 0x94] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x94u), 0))));
    /* 22D054: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22D055: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D057: jl 0x22d040 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22D040; }
    /* 22D059: jmp 0x22d07a */
    goto L_22D07A;
L_22D05B: ;
    /* 22D05B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22D05C: jmp 0x22d07a */
    goto L_22D07A;
L_22D05E: ;
    /* 22D05E: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D061: jmp 0x22d07a */
    goto L_22D07A;
L_22D063: ;
    /* 22D063: add esi, 3 */
    esi = lf_add(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D066: jmp 0x22d07a */
    goto L_22D07A;
L_22D068: ;
    /* 22D068: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D06B: jmp 0x22d07a */
    goto L_22D07A;
L_22D06D: ;
    /* 22D06D: add esi, 5 */
    esi = lf_add(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D070: jmp 0x22d07a */
    goto L_22D07A;
L_22D072: ;
    /* 22D072: add esi, 6 */
    esi = lf_add(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D075: jmp 0x22d07a */
    goto L_22D07A;
L_22D077: ;
    /* 22D077: add esi, 7 */
    esi = lf_add(&fl, esi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
L_22D07A: ;
    /* 22D07A: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
L_22D07E: ;
    /* 22D07E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D080: fstp st(0) */
    /* 22D082: jle 0x22d154 */
    if (CC_LE(fl)) goto L_22D154;
    /* 22D088: mov eax, dword ptr [esp + 0xa0] */
    eax = P_U32((esp + 0xA0u), 0);
    /* 22D08F: lea ecx, [esp + 0x6c] */
    ecx = (esp + 0x6Cu);
    /* 22D093: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D095: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 22D099: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 22D09D: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D09F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D0A0: mov ebp, dword ptr [esp + 0xa8] */
    ebp = P_U32((esp + 0xA8u), 0);
    /* 22D0A7: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 22D0AB: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D0AD: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 22D0B1: sub ebp, ebx */
    ebp = lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D0B3: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D0B5: mov esi, ebx */
    esi = ebx;
    /* 22D0B7: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 22D0BB: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 22D0BF: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 22D0C3: jmp 0x22d0d0 */
    goto L_22D0D0;
L_22D0C5: ;
    /* 22D0C5: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 22D0C9: lea esp, [esp] */
    esp = (esp);
L_22D0D0: ;
    /* 22D0D0: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 22D0D2: fsub dword ptr [esi + ebp] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi + ebp), 0))));
    /* 22D0D5: fst dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D0D7: fmul dword ptr [0x373acc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00373ACCu, 0))));
    /* 22D0DD: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D0E1: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 22D0E5: fistp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22D0E9: fld dword ptr [eax + esi] */
    fp[0] = x87_ld(xb_u2f(U32((eax + esi), 0)));
    /* 22D0EC: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 22D0F0: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 22D0F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D0F7: and edi, 0xff */
    edi = lf_logic(&fl, edi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 22D0FD: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 22D101: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D104: call 0x232dd0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_00232DD0)(eax, P_U32(esp, 0)));
    /* 22D109: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 22D10D: fld st(0) */
    fp[1] = fp[0];
    /* 22D10F: mov edx, dword ptr [0x3c638c] */
    edx = U32(0x003C638Cu, 0);
    /* 22D115: fstp dword ptr [ecx + esi] */
    U32((ecx + esi), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22D118: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 22D11C: mov ecx, dword ptr [0x3c6388] */
    ecx = U32(0x003C6388u, 0);
    /* 22D122: fld st(0) */
    fp[1] = fp[0];
    /* 22D124: fmul dword ptr [edx + edi*4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + edi * 4), 0))));
    /* 22D127: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 22D12B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D12E: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D131: fstp dword ptr [eax + esi - 4] */
    U32((eax + esi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22D135: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 22D139: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22D13A: fmul dword ptr [ecx + edi*4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + edi * 4), 0))));
    /* 22D13D: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 22D141: fstp dword ptr [edx + esi - 4] */
    U32((edx + esi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D145: jne 0x22d0c5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22D0C5; }
    /* 22D14B: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 22D14F: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 22D153: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_22D154: ;
    /* 22D154: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 22D158: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D159: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 22D15D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D15E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D15F: call 0x22cc30 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u)fn_0022CC30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    /* 22D164: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D168: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 22D16C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D16D: lea eax, [esp + 0x7c] */
    eax = (esp + 0x7Cu);
    /* 22D171: mov edx, ebx */
    edx = ebx;
    /* 22D173: mov ecx, esi */
    ecx = esi;
    /* 22D175: call 0x22ce90 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u)fn_0022CE90)(eax, ecx, edx, P_U32(esp, 0)));
    /* 22D17A: fld st(0) */
    fp[1] = fp[0];
    /* 22D17C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D17F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D181: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D184: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22D185: jl 0x22d1ce */
    if (CC_L(fl)) goto L_22D1CE;
    /* 22D187: lea edx, [edi - 4] */
    edx = (edi + 0xFFFFFFFCu);
    /* 22D18A: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D18D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22D18E: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
    /* 22D191: lea ecx, [edx*4] */
    ecx = (edx * 4);
L_22D198: ;
    /* 22D198: fadd dword ptr [esp + 4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 22D19C: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D19F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22D1A0: fld dword ptr [eax - 0x18] */
    fp[2] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFE8u), 0)));
    /* 22D1A3: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 22D1A5: fstp dword ptr [eax - 0x18] */
    U32((eax + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22D1A8: fadd dword ptr [esp + 4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 22D1AC: fld dword ptr [eax - 0x14] */
    fp[2] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0)));
    /* 22D1AF: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 22D1B1: fstp dword ptr [eax - 0x14] */
    U32((eax + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22D1B4: fadd dword ptr [esp + 4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 22D1B8: fld dword ptr [eax - 0x10] */
    fp[2] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0)));
    /* 22D1BB: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 22D1BD: fstp dword ptr [eax - 0x10] */
    U32((eax + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22D1C0: fadd dword ptr [esp + 4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 22D1C4: fld dword ptr [eax - 0xc] */
    fp[2] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0)));
    /* 22D1C7: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 22D1C9: fstp dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22D1CC: jne 0x22d198 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22D198; }
L_22D1CE: ;
    /* 22D1CE: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D1D0: jge 0x22d1e5 */
    if (CC_GE(fl)) goto L_22D1E5;
L_22D1D2: ;
    /* 22D1D2: fadd dword ptr [esp + 4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 22D1D6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22D1D7: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D1D9: fld dword ptr [ebx + ecx*4 - 4] */
    fp[2] = x87_ld(xb_u2f(U32((ebx + ecx * 4 + 0xFFFFFFFCu), 0)));
    /* 22D1DD: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 22D1DF: fstp dword ptr [ebx + ecx*4 - 4] */
    U32((ebx + ecx * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22D1E3: jl 0x22d1d2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22D1D2; }
L_22D1E5: ;
    /* 22D1E5: mov eax, dword ptr [esp + 0x98] */
    eax = P_U32((esp + 0x98u), 0);
    /* 22D1EC: fstp st(0) */
    /* 22D1EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22D1F0: mov eax, dword ptr [esp + 0x8c] */
    eax = P_U32((esp + 0x8Cu), 0);
    /* 22D1F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22D1F8: je 0x22d221 */
    if (CC_E(fl)) goto L_22D221;
    /* 22D1FA: fld dword ptr [esp + 0x8c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8Cu), 0)));
    /* 22D201: fadd dword ptr [eax + 0x10] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0x10u), 0))));
    /* 22D204: fimul dword ptr [esp + 0x90] */
    fp[1] = x87_mul(fp[1], x87_ild((int32_t)P_U32((esp + 0x90u), 0)));
    /* 22D20B: fmul dword ptr [0x373080] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373080u, 0))));
    /* 22D211: fadd dword ptr [eax] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22D213: fsub dword ptr [esp] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((esp), 0))));
    /* 22D216: fstp dword ptr [eax + 0xc] */
    U32((eax + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22D219: fld dword ptr [eax + 4] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 22D21C: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 22D21E: fstp dword ptr [eax + 8] */
    U32((eax + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
L_22D221: ;
    /* 22D221: fadd dword ptr [eax + 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0x8u), 0))));
    /* 22D224: mov ecx, dword ptr [esp + 0xa4] */
    ecx = P_U32((esp + 0xA4u), 0);
    /* 22D22B: fst dword ptr [eax + 4] */
    U32((eax + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D22E: fld dword ptr [esp] */
    fp[1] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 22D231: fadd dword ptr [eax + 0xc] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xCu), 0))));
    /* 22D234: mov eax, dword ptr [esp + 0xa0] */
    eax = P_U32((esp + 0xA0u), 0);
    /* 22D23B: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22D23D: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D23F: add esp, 0x84 */
    esp = lf_add(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D245: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
