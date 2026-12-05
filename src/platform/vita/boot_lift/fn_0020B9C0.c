/* 0x0020B9C0 — elevado automáticamente de 729 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FB070(void);
extern void fn_002F45B7(void);
extern void fn_002F6410(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0020B9C0(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(5488);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 128 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_20B9C0: ;
    /* 20B9C0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B9C3: mov ecx, dword ptr [esi + 0x90] */
    ecx = U32((esi + 0x90u), 0);
    /* 20B9C9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B9CA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B9CB: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 20B9CF: mov ebx, eax */
    ebx = eax;
    /* 20B9D1: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* 20B9D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B9D8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20B9DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B9DC: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 20B9E0: je 0x20bade */
    if (CC_E(fl)) goto L_20BADE;
    /* 20B9E6: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 20B9E9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B9EB: je 0x20bade */
    if (CC_E(fl)) goto L_20BADE;
    /* 20B9F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B9F2: call 0x1fb070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FB070)(P_U32(esp, 0));
    /* 20B9F7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B9FA: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B9FD: jne 0x20ba69 */
    if (CC_NE(fl)) goto L_20BA69;
    /* 20B9FF: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* 20BA05: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 20BA08: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 20BA0A: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 20BA0C: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* 20BA12: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 20BA15: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 20BA18: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 20BA1C: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 20BA1E: mov ecx, dword ptr [esi + 0x8c] */
    ecx = U32((esi + 0x8Cu), 0);
    /* 20BA24: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 20BA27: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 20BA2A: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 20BA2E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 20BA30: mov ecx, dword ptr [esi + 0x8c] */
    ecx = U32((esi + 0x8Cu), 0);
    /* 20BA36: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 20BA39: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 20BA3C: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 20BA3F: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* 20BA45: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 20BA48: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 20BA4B: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 20BA4F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 20BA51: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* 20BA57: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 20BA5A: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 20BA5D: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 20BA61: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 20BA63: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 20BA67: jmp 0x20bae2 */
    goto L_20BAE2;
L_20BA69: ;
    /* 20BA69: mov edx, dword ptr [esi + 0x8c] */
    edx = U32((esi + 0x8Cu), 0);
    /* 20BA6F: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 20BA72: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 20BA74: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 20BA78: fmul dword ptr [ebx] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebx), 0))));
    /* 20BA7A: fstp dword ptr [ebx] */
    U32((ebx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BA7C: mov ecx, dword ptr [esi + 0x8c] */
    ecx = U32((esi + 0x8Cu), 0);
    /* 20BA82: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 20BA85: fld dword ptr [edx + 4] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x4u), 0)));
    /* 20BA88: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 20BA8A: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BA8C: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* 20BA92: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 20BA95: fld dword ptr [ecx + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0x8u), 0)));
    /* 20BA98: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 20BA9C: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 20BA9E: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BAA0: mov edx, dword ptr [esi + 0x8c] */
    edx = U32((esi + 0x8Cu), 0);
    /* 20BAA6: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 20BAA9: fld dword ptr [eax + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xCu), 0)));
    /* 20BAAC: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 20BAB0: fmul dword ptr [ebp] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp), 0))));
    /* 20BAB3: fstp dword ptr [ebp] */
    U32((ebp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BAB6: mov ecx, dword ptr [esi + 0x8c] */
    ecx = U32((esi + 0x8Cu), 0);
    /* 20BABC: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 20BABF: fld dword ptr [edx + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x10u), 0)));
    /* 20BAC2: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 20BAC4: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BAC6: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* 20BACC: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 20BACF: fld dword ptr [ecx + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0x14u), 0)));
    /* 20BAD2: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 20BAD6: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 20BAD8: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 20BADC: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
L_20BADE: ;
    /* 20BADE: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
L_20BAE2: ;
    /* 20BAE2: fld dword ptr [ebx] */
    fp[0] = x87_ld(xb_u2f(U32((ebx), 0)));
    /* 20BAE4: lea ebp, [esi + 0x12c] */
    ebp = (esi + 0x12Cu);
    /* 20BAEA: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 20BAF0: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BAF2: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 20BAF5: jp 0x20bb0f */
    if (CC_P(fl)) goto L_20BB0F;
    /* 20BAF7: mov eax, dword ptr [ecx + 0x7c] */
    eax = U32((ecx + 0x7Cu), 0);
    /* 20BAFA: cmp dword ptr [ebp], eax */
    (void)lf_sub(&fl, U32((ebp), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20BAFD: je 0x20bb07 */
    if (CC_E(fl)) goto L_20BB07;
    /* 20BAFF: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 20BB02: mov edi, 1 */
    edi = 0x1u;
L_20BB07: ;
    /* 20BB07: fld dword ptr [ebx] */
    fp[0] = x87_ld(xb_u2f(U32((ebx), 0)));
    /* 20BB09: fabs  */
    fp[0] = fabs(fp[0]);
    /* 20BB0B: fstp dword ptr [ebx] */
    U32((ebx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BB0D: jmp 0x20bb1f */
    goto L_20BB1F;
L_20BB0F: ;
    /* 20BB0F: mov eax, dword ptr [ecx + 0x68] */
    eax = U32((ecx + 0x68u), 0);
    /* 20BB12: cmp dword ptr [ebp], eax */
    (void)lf_sub(&fl, U32((ebp), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20BB15: je 0x20bb1f */
    if (CC_E(fl)) goto L_20BB1F;
    /* 20BB17: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 20BB1A: mov edi, 1 */
    edi = 0x1u;
L_20BB1F: ;
    /* 20BB1F: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 20BB21: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 20BB27: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BB29: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 20BB2C: jp 0x20bb4f */
    if (CC_P(fl)) goto L_20BB4F;
    /* 20BB2E: mov eax, dword ptr [ecx + 0x80] */
    eax = U32((ecx + 0x80u), 0);
    /* 20BB34: cmp dword ptr [esi + 0x134], eax */
    (void)lf_sub(&fl, U32((esi + 0x134u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20BB3A: je 0x20bb47 */
    if (CC_E(fl)) goto L_20BB47;
    /* 20BB3C: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 20BB42: mov edi, 1 */
    edi = 0x1u;
L_20BB47: ;
    /* 20BB47: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 20BB49: fabs  */
    fp[0] = fabs(fp[0]);
    /* 20BB4B: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BB4D: jmp 0x20bb65 */
    goto L_20BB65;
L_20BB4F: ;
    /* 20BB4F: mov eax, dword ptr [ecx + 0x6c] */
    eax = U32((ecx + 0x6Cu), 0);
    /* 20BB52: cmp dword ptr [esi + 0x134], eax */
    (void)lf_sub(&fl, U32((esi + 0x134u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20BB58: je 0x20bb65 */
    if (CC_E(fl)) goto L_20BB65;
    /* 20BB5A: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 20BB60: mov edi, 1 */
    edi = 0x1u;
L_20BB65: ;
    /* 20BB65: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 20BB69: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 20BB6B: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 20BB71: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BB73: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 20BB76: jp 0x20bb99 */
    if (CC_P(fl)) goto L_20BB99;
    /* 20BB78: mov eax, dword ptr [ecx + 0x8c] */
    eax = U32((ecx + 0x8Cu), 0);
    /* 20BB7E: cmp dword ptr [esi + 0x13c], eax */
    (void)lf_sub(&fl, U32((esi + 0x13Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20BB84: je 0x20bb91 */
    if (CC_E(fl)) goto L_20BB91;
    /* 20BB86: mov dword ptr [esi + 0x13c], eax */
    U32((esi + 0x13Cu), 0) = (uint32_t)(eax);
    /* 20BB8C: mov edi, 1 */
    edi = 0x1u;
L_20BB91: ;
    /* 20BB91: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 20BB93: fabs  */
    fp[0] = fabs(fp[0]);
    /* 20BB95: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BB97: jmp 0x20bbaf */
    goto L_20BBAF;
L_20BB99: ;
    /* 20BB99: mov eax, dword ptr [ecx + 0x78] */
    eax = U32((ecx + 0x78u), 0);
    /* 20BB9C: cmp dword ptr [esi + 0x13c], eax */
    (void)lf_sub(&fl, U32((esi + 0x13Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20BBA2: je 0x20bbaf */
    if (CC_E(fl)) goto L_20BBAF;
    /* 20BBA4: mov dword ptr [esi + 0x13c], eax */
    U32((esi + 0x13Cu), 0) = (uint32_t)(eax);
    /* 20BBAA: mov edi, 1 */
    edi = 0x1u;
L_20BBAF: ;
    /* 20BBAF: mov eax, dword ptr [ecx + 0x90] */
    eax = U32((ecx + 0x90u), 0);
    /* 20BBB5: cmp dword ptr [esi + 0x144], eax */
    (void)lf_sub(&fl, U32((esi + 0x144u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20BBBB: je 0x20bbc8 */
    if (CC_E(fl)) goto L_20BBC8;
    /* 20BBBD: mov dword ptr [esi + 0x144], eax */
    U32((esi + 0x144u), 0) = (uint32_t)(eax);
    /* 20BBC3: mov edi, 1 */
    edi = 0x1u;
L_20BBC8: ;
    /* 20BBC8: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 20BBCC: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 20BBCE: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 20BBD4: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BBD6: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 20BBD9: jp 0x20bbfc */
    if (CC_P(fl)) goto L_20BBFC;
    /* 20BBDB: mov eax, dword ptr [ecx + 0x84] */
    eax = U32((ecx + 0x84u), 0);
    /* 20BBE1: cmp dword ptr [esi + 0x14c], eax */
    (void)lf_sub(&fl, U32((esi + 0x14Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20BBE7: je 0x20bbf4 */
    if (CC_E(fl)) goto L_20BBF4;
    /* 20BBE9: mov dword ptr [esi + 0x14c], eax */
    U32((esi + 0x14Cu), 0) = (uint32_t)(eax);
    /* 20BBEF: mov edi, 1 */
    edi = 0x1u;
L_20BBF4: ;
    /* 20BBF4: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 20BBF6: fabs  */
    fp[0] = fabs(fp[0]);
    /* 20BBF8: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20BBFA: jmp 0x20bc12 */
    goto L_20BC12;
L_20BBFC: ;
    /* 20BBFC: mov eax, dword ptr [ecx + 0x70] */
    eax = U32((ecx + 0x70u), 0);
    /* 20BBFF: cmp dword ptr [esi + 0x14c], eax */
    (void)lf_sub(&fl, U32((esi + 0x14Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20BC05: je 0x20bc12 */
    if (CC_E(fl)) goto L_20BC12;
    /* 20BC07: mov dword ptr [esi + 0x14c], eax */
    U32((esi + 0x14Cu), 0) = (uint32_t)(eax);
    /* 20BC0D: mov edi, 1 */
    edi = 0x1u;
L_20BC12: ;
    /* 20BC12: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 20BC16: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 20BC18: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 20BC1E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20BC20: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 20BC23: mov eax, dword ptr [esi + 0x154] */
    eax = U32((esi + 0x154u), 0);
    /* 20BC29: jp 0x20bc8a */
    if (CC_P(fl)) goto L_20BC8A;
    /* 20BC2B: mov ecx, dword ptr [ecx + 0x88] */
    ecx = U32((ecx + 0x88u), 0);
    /* 20BC31: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20BC33: je 0x20bc40 */
    if (CC_E(fl)) goto L_20BC40;
    /* 20BC35: mov dword ptr [esi + 0x154], ecx */
    U32((esi + 0x154u), 0) = (uint32_t)(ecx);
    /* 20BC3B: mov edi, 1 */
    edi = 0x1u;
L_20BC40: ;
    /* 20BC40: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 20BC42: fabs  */
    fp[0] = fabs(fp[0]);
    /* 20BC44: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
L_20BC46: ;
    /* 20BC46: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20BC48: je 0x20bc83 */
    if (CC_E(fl)) goto L_20BC83;
L_20BC4A: ;
    /* 20BC4A: mov ecx, dword ptr [esi + 0x94] */
    ecx = U32((esi + 0x94u), 0);
    /* 20BC50: mov edx, dword ptr [esi + 0x128] */
    edx = U32((esi + 0x128u), 0);
    /* 20BC56: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 20BC5A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20BC5B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20BC5C: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
    /* 20BC60: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 20BC64: call 0x2f6410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F6410)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20BC69: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20BC6B: jge 0x20bc83 */
    if (CC_GE(fl)) goto L_20BC83;
    /* 20BC6D: mov edx, dword ptr [esi + 0x94] */
    edx = U32((esi + 0x94u), 0);
    /* 20BC73: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20BC74: call 0x2f45b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F45B7)(P_U32(esp, 0));
    esp += 4;
    /* 20BC79: mov dword ptr [esi + 0x94], 0 */
    U32((esi + 0x94u), 0) = (uint32_t)(0x0u);
L_20BC83: ;
    /* 20BC83: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20BC84: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20BC85: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20BC86: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20BC89: ret  */
    goto Lret;
L_20BC8A: ;
    /* 20BC8A: mov ecx, dword ptr [ecx + 0x74] */
    ecx = U32((ecx + 0x74u), 0);
    /* 20BC8D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20BC8F: je 0x20bc46 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_20BC46; }
    /* 20BC91: mov dword ptr [esi + 0x154], ecx */
    U32((esi + 0x154u), 0) = (uint32_t)(ecx);
    /* 20BC97: jmp 0x20bc4a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_20BC4A; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
