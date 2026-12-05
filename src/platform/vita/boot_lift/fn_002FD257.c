/* 0x002FD257 — elevado automáticamente de 303 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FCD2A(void);
extern void fn_002FD0BF(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FD257(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(7353);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 208 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_2FD257: ;
    /* 2FD257: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD258: mov ebp, esp */
    ebp = esp;
    /* 2FD25A: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2FD25D: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2FD260: fmul dword ptr [ecx + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + 0x14u), 0))));
    /* 2FD263: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD264: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD265: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD266: fmul dword ptr [ebp + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 2FD269: fstp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD26C: fild dword ptr [ecx + 0x18] */
    fp[0] = x87_ild((int32_t)U32((ecx + 0x18u), 0));
    /* 2FD26F: fmul dword ptr [ecx + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + 0x1Cu), 0))));
    /* 2FD272: fild dword ptr [ecx + 0x20] */
    fp[1] = x87_ild((int32_t)U32((ecx + 0x20u), 0));
    /* 2FD275: fmul dword ptr [ecx + 0x24] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0x24u), 0))));
    /* 2FD278: fst dword ptr [ebp + 0x14] */
    U32((ebp + 0x14u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2FD27B: fadd st(1) */
    fp[1] = x87_add(fp[1], fp[0]);
    /* 2FD27D: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2FD280: fstp st(0) */
    /* 2FD282: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FD287: add eax, dword ptr [ecx + 4] */
    eax = lf_add(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FD28A: fld1  */
    fp[0] = x87_r24(1.0);
    /* 2FD28C: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 2FD28F: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 2FD291: fsub dword ptr [ecx + 0x1c] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ecx + 0x1Cu), 0))));
    /* 2FD294: fimul dword ptr [ecx + 0x18] */
    fp[0] = x87_mul(fp[0], x87_ild((int32_t)U32((ecx + 0x18u), 0)));
    /* 2FD297: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD298: fld1  */
    fp[1] = x87_r24(1.0);
    /* 2FD29A: fsub dword ptr [ecx + 0x24] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((ecx + 0x24u), 0))));
    /* 2FD29D: fimul dword ptr [ecx + 0x20] */
    fp[1] = x87_mul(fp[1], x87_ild((int32_t)U32((ecx + 0x20u), 0)));
    /* 2FD2A0: fst dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2FD2A3: fadd st(1) */
    fp[1] = x87_add(fp[1], fp[0]);
    /* 2FD2A5: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2FD2A8: fstp st(0) */
    /* 2FD2AA: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FD2AF: mov edi, eax */
    edi = eax;
    /* 2FD2B1: add edi, dword ptr [ecx + 8] */
    edi = lf_add(&fl, edi, U32((ecx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FD2B4: mov edx, 0xffffd8f0 */
    edx = 0xFFFFD8F0u;
    /* 2FD2B9: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD2BB: jge 0x2fd2c1 */
    if (CC_GE(fl)) goto L_2FD2C1;
    /* 2FD2BD: mov edi, edx */
    edi = edx;
    /* 2FD2BF: jmp 0x2fd2c7 */
    goto L_2FD2C7;
L_2FD2C1: ;
    /* 2FD2C1: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD2C3: jle 0x2fd2c7 */
    if (CC_LE(fl)) goto L_2FD2C7;
    /* 2FD2C5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_2FD2C7: ;
    /* 2FD2C7: fld dword ptr [ebp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 2FD2CA: fld dword ptr [ebp + 8] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2FD2CD: fcomp dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 2FD2D3: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2FD2D5: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2FD2D8: jne 0x2fd312 */
    if (CC_NE(fl)) goto L_2FD312;
    /* 2FD2DA: fstp st(0) */
    /* 2FD2DC: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2FD2DF: fcomp dword ptr [0x3b1a5c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A5Cu, 0))));
    /* 2FD2E5: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2FD2E7: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2FD2EA: jp 0x2fd2f1 */
    if (CC_P(fl)) goto L_2FD2F1;
    /* 2FD2EC: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 2FD2EF: jmp 0x2fd30c */
    goto L_2FD30C;
L_2FD2F1: ;
    /* 2FD2F1: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2FD2F4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD2F5: fldlg2  */
    fp[1] = x87_r24(0.30102999566398119521);
    /* 2FD2F7: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 2FD2F9: fyl2x  */
    fp[0] = x87_r24(fp[0] * log2(fp[1]));
    /* 2FD2FB: fmul dword ptr [0x3b1b00] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1B00u, 0))));
    /* 2FD301: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD304: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FD309: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_2FD30C: ;
    /* 2FD30C: fild dword ptr [ebp + 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 2FD30F: fadd dword ptr [ebp + 0x14] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ebp + 0x14u), 0))));
L_2FD312: ;
    /* 2FD312: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD313: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD316: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FD31B: add eax, dword ptr [ecx + 0xc] */
    eax = lf_add(&fl, eax, U32((ecx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FD31E: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 2FD321: mov esi, dword ptr [ebp + 0x1c] */
    esi = U32((ebp + 0x1Cu), 0);
    /* 2FD324: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD325: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD328: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 2FD32A: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FD32F: mov esi, eax */
    esi = eax;
    /* 2FD331: add esi, dword ptr [ecx + 0xc] */
    esi = lf_add(&fl, esi, U32((ecx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FD334: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD336: jge 0x2fd33c */
    if (CC_GE(fl)) goto L_2FD33C;
    /* 2FD338: mov esi, edx */
    esi = edx;
    /* 2FD33A: jmp 0x2fd342 */
    goto L_2FD342;
L_2FD33C: ;
    /* 2FD33C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD33E: jle 0x2fd342 */
    if (CC_LE(fl)) goto L_2FD342;
    /* 2FD340: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_2FD342: ;
    /* 2FD342: fld dword ptr [0x36c65c] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036C65Cu, 0)));
    /* 2FD348: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD349: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD34A: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD34E: fld dword ptr [ebp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 2FD351: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD354: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD355: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FD357: call 0x2fd0bf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FD0BF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2FD35C: fld dword ptr [0x36c65c] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036C65Cu, 0)));
    /* 2FD362: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 2FD365: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD366: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD367: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD36B: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2FD36D: fld dword ptr [ebp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 2FD370: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD373: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD374: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FD376: call 0x2fd0bf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FD0BF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2FD37B: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 2FD37E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FD37F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2FD381: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FD382: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2FD383: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
