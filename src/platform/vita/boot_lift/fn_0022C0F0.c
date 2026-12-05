/* 0x0022C0F0 — elevado automáticamente de 381 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0022A780(void);
extern void fn_00232D40(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

float fn_0022C0F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6153);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_22C0F0: ;
    /* 22C0F0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C0F3: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 22C0F7: fmul dword ptr [esp + 0x28] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x28u), 0))));
    /* 22C0FB: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C0FF: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 22C103: fistp dword ptr [esp] */
    U32((esp), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22C106: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 22C109: mov eax, 4 */
    eax = 0x4u;
    /* 22C10E: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22C110: jle 0x22c115 */
    if (CC_LE(fl)) goto L_22C115;
    /* 22C112: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
L_22C115: ;
    /* 22C115: fild dword ptr [esp] */
    fp[0] = x87_ild((int32_t)U32((esp), 0));
    /* 22C118: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C119: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C11A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C11B: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C11F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C120: fld dword ptr [esp + 0x30] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* 22C124: fsub dword ptr [esp + 0x10] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22C128: fstp dword ptr [esp + 0x38] */
    P_U32((esp + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C12C: fld dword ptr [esp + 0x38] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 22C130: fistp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22C134: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 22C138: fadd dword ptr [esp + 0x30] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x30u), 0))));
    /* 22C13C: fstp dword ptr [esp + 0x38] */
    P_U32((esp + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C140: fld dword ptr [esp + 0x38] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 22C144: fistp dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22C148: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 22C14C: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C14F: jge 0x22c156 */
    if (CC_GE(fl)) goto L_22C156;
    /* 22C151: mov ebx, 8 */
    ebx = 0x8u;
L_22C156: ;
    /* 22C156: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 22C15A: mov eax, 0xa0 */
    eax = 0xA0u;
    /* 22C15F: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22C161: jle 0x22c167 */
    if (CC_LE(fl)) goto L_22C167;
    /* 22C163: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
L_22C167: ;
    /* 22C167: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 22C16B: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 22C16F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C171: mov dword ptr [esp + 0x38], 0xff7fffff */
    P_U32((esp + 0x38u), 0) = (uint32_t)(0xFF7FFFFFu);
    /* 22C179: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 22C17D: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 22C181: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 22C185: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 22C189: lea ebp, [eax + ebx*4] */
    ebp = (eax + ebx * 4);
    /* 22C18C: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C18E: mov edi, edi */
    edi = edi;
L_22C190: ;
    /* 22C190: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 22C194: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C195: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C196: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C197: call 0x22a780 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u)fn_0022A780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    /* 22C19C: fcom dword ptr [esp + 0x44] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 22C1A0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22C1A3: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C1A5: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22C1A8: jne 0x22c1bc */
    if (CC_NE(fl)) goto L_22C1BC;
    /* 22C1AA: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 22C1AE: fst dword ptr [esp + 0x38] */
    P_U32((esp + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C1B2: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 22C1B6: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 22C1BA: jmp 0x22c1cb */
    goto L_22C1CB;
L_22C1BC: ;
    /* 22C1BC: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 22C1C0: lea eax, [edi - 1] */
    eax = (edi + 0xFFFFFFFFu);
    /* 22C1C3: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22C1C5: jne 0x22c1cb */
    if (CC_NE(fl)) goto L_22C1CB;
    /* 22C1C7: fst dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
L_22C1CB: ;
    /* 22C1CB: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 22C1CF: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C1D3: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C1D4: lea ecx, [edi + ebx] */
    ecx = (edi + ebx);
    /* 22C1D7: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C1D8: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C1DB: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22C1DD: jle 0x22c190 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_22C190; }
    /* 22C1DF: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 22C1E3: lea edi, [edx + ebx] */
    edi = (edx + ebx);
    /* 22C1E6: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C1E8: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 22C1EC: jle 0x22c218 */
    if (CC_LE(fl)) goto L_22C218;
    /* 22C1EE: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22C1F0: jge 0x22c218 */
    if (CC_GE(fl)) goto L_22C218;
    /* 22C1F2: mov ebp, dword ptr [esp + 0x34] */
    ebp = P_U32((esp + 0x34u), 0);
    /* 22C1F6: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 22C1FA: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 22C1FE: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 22C202: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C203: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C204: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C205: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C206: call 0x232d40 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u_u)fn_00232D40)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)));
    /* 22C20B: fiadd dword ptr [esp + 0x20] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)P_U32((esp + 0x20u), 0)));
    /* 22C20F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C212: fstp dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C216: jmp 0x22c22b */
    goto L_22C22B;
L_22C218: ;
    /* 22C218: fild dword ptr [esp + 0x10] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 22C21C: mov ebp, dword ptr [esp + 0x34] */
    ebp = P_U32((esp + 0x34u), 0);
    /* 22C220: fstp dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C224: fld dword ptr [esp + 0x38] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 22C228: fstp dword ptr [ebp] */
    U32((ebp), 0) = lf_f2u(x87_f32d(fp[0]));
L_22C22B: ;
    /* 22C22B: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 22C22F: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 22C233: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C235: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C236: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C237: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C238: call 0x22a780 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u)fn_0022A780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    /* 22C23D: fstp dword ptr [esp + 0x34] */
    P_U32((esp + 0x34u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C241: lea eax, [ebx + edi*4] */
    eax = (ebx + edi * 4);
    /* 22C244: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C245: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C246: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C247: call 0x22a780 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u)fn_0022A780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    /* 22C24C: fmul dword ptr [esp + 0x40] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x40u), 0))));
    /* 22C250: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C253: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22C254: fadd dword ptr [0x3b1fbc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1FBCu, 0))));
    /* 22C25A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22C25B: fsqrt  */
    fp[0] = x87_r24(sqrt(fp[0]));
    /* 22C25D: fdivr dword ptr [ebp] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32((ebp), 0))), fp[0]);
    /* 22C260: fstp dword ptr [ebp] */
    U32((ebp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C263: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 22C267: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22C268: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22C269: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C26C: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
