/* 0x00214150 — elevado automáticamente de 75 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: TagFieldGetNumber (atoi) [nombres_rw] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00214150(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5726);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_214150: ;
    /* 214150: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 214154: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 214156: jne 0x21415d */
    if (CC_NE(fl)) goto L_21415D;
    /* 214158: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 21415C: ret  */
    goto Lret;
L_21415D: ;
    /* 21415D: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 21415F: cmp al, 0x2b */
    (void)lf_sub(&fl, LO8(eax), 0x2Bu, 0xFFu, 0x80u);
    /* 214161: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214162: mov esi, 1 */
    esi = 0x1u;
    /* 214167: jne 0x21416c */
    if (CC_NE(fl)) goto L_21416C;
    /* 214169: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21416A: jmp 0x214174 */
    goto L_214174;
L_21416C: ;
    /* 21416C: cmp al, 0x2d */
    (void)lf_sub(&fl, LO8(eax), 0x2Du, 0xFFu, 0x80u);
    /* 21416E: jne 0x214174 */
    if (CC_NE(fl)) goto L_214174;
    /* 214170: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 214171: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_214174: ;
    /* 214174: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 214176: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 214178: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21417A: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 21417D: jl 0x214196 */
    if (CC_L(fl)) goto L_214196;
    /* 21417F: nop  */
L_214180: ;
    /* 214180: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 214183: jg 0x214196 */
    if (CC_G(fl)) goto L_214196;
    /* 214185: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 214188: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 21418B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21418C: lea eax, [ecx + eax*2] */
    eax = (ecx + eax * 2);
    /* 21418F: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 214191: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 214194: jge 0x214180 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_214180; }
L_214196: ;
    /* 214196: imul eax, esi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 214199: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21419A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
