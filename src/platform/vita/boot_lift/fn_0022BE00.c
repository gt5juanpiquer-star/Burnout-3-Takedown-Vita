/* 0x0022BE00 — elevado automáticamente de 573 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0022BC90(void);
extern void fn_00232194(void);
extern void fn_00232550(void);
extern void fn_002327B0(void);
extern void fn_00232CD0(void);
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0022BE00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(6151);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2112), esp;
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
    esp = lf_base + 2112 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_22BE00: ;
    /* 22BE00: sub esp, 0x748 */
    esp = lf_sub(&fl, esp, 0x748u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BE06: mov eax, dword ptr [esp + 0x754] */
    eax = P_U32((esp + 0x754u), 0);
    /* 22BE0D: fld dword ptr [0x3b24a8] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B24A8u, 0)));
    /* 22BE13: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 22BE15: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 22BE19: fdiv dword ptr [esp + 0x20] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 22BE1D: fld dword ptr [esp + 0x20] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 22BE21: fmul dword ptr [0x373068] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373068u, 0))));
    /* 22BE27: fcom dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 22BE2D: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BE2F: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22BE32: je 0x22be3a */
    if (CC_E(fl)) goto L_22BE3A;
    /* 22BE34: fsub dword ptr [0x3b1a4c] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
L_22BE3A: ;
    /* 22BE3A: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 22BE3F: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BE42: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 22BE46: jge 0x22be50 */
    if (CC_GE(fl)) goto L_22BE50;
    /* 22BE48: mov dword ptr [esp + 0x10], 5 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x5u);
L_22BE50: ;
    /* 22BE50: fild dword ptr [esp + 0x10] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 22BE54: fadd dword ptr [0x3b1ae8] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1AE8u, 0))));
    /* 22BE5A: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 22BE5C: fst dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22BE60: fcomp dword ptr [0x373058] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373058u, 0))));
    /* 22BE66: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BE68: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BE6B: jne 0x22be75 */
    if (CC_NE(fl)) goto L_22BE75;
    /* 22BE6D: mov dword ptr [esp + 0x10], 0x43200000 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x43200000u);
L_22BE75: ;
    /* 22BE75: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BE76: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BE77: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 22BE7B: fistp dword ptr [esp + 0x2c] */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22BE7F: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
    /* 22BE83: mov edx, dword ptr [esp + 0x76c] */
    edx = P_U32((esp + 0x76Cu), 0);
    /* 22BE8A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22BE8C: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22BE8D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22BE8F: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 22BE93: jle 0x22bebe */
    if (CC_LE(fl)) goto L_22BEBE;
    /* 22BE95: jmp 0x22bea0 */
    goto L_22BEA0;
L_22BEA0: ;
    /* 22BEA0: mov eax, dword ptr [esp + 0x768] */
    eax = P_U32((esp + 0x768u), 0);
    /* 22BEA7: fld dword ptr [eax + ecx*4] */
    fp[0] = x87_ld(xb_u2f(U32((eax + ecx * 4), 0)));
    /* 22BEAA: fcomp dword ptr [esp + 0x18] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 22BEAE: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BEB0: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BEB3: je 0x22bebe */
    if (CC_E(fl)) goto L_22BEBE;
    /* 22BEB5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22BEB6: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22BEB8: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 22BEBC: jl 0x22bea0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22BEA0; }
L_22BEBE: ;
    /* 22BEBE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22BEC0: mov ebx, ecx */
    ebx = ecx;
    /* 22BEC2: jle 0x22bff2 */
    if (CC_LE(fl)) goto L_22BFF2;
    /* 22BEC8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BEC9: mov esi, dword ptr [esp + 0x768] */
    esi = P_U32((esp + 0x768u), 0);
    /* 22BED0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BED1: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 22BED5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BED6: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 22BEDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BEDB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BEDC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BEDD: call 0x232194 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00232194)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 22BEE2: mov edi, dword ptr [esp + 0x760] */
    edi = P_U32((esp + 0x760u), 0);
    /* 22BEE9: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 22BEED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BEEE: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 22BEF2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BEF3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BEF4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BEF5: call 0x232194 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00232194)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 22BEFA: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22BEFE: fcomp dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22BF02: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BF04: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BF07: je 0x22bf11 */
    if (CC_E(fl)) goto L_22BF11;
    /* 22BF09: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 22BF0D: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
L_22BF11: ;
    /* 22BF11: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 22BF15: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BF16: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BF17: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BF18: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BF19: call 0x232cd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00232CD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 22BF1E: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 22BF22: lea edx, [esp + 0x368] */
    edx = (esp + 0x368u);
    /* 22BF29: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BF2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BF2B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BF2C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BF2D: call 0x232cd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00232CD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 22BF32: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BF35: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22BF37: jle 0x22bf9a */
    if (CC_LE(fl)) goto L_22BF9A;
    /* 22BF39: mov edi, dword ptr [esp + 0x770] */
    edi = P_U32((esp + 0x770u), 0);
    /* 22BF40: mov ecx, esi */
    ecx = esi;
    /* 22BF42: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22BF44: mov ebp, ebx */
    ebp = ebx;
    /* 22BF46: jmp 0x22bf50 */
    goto L_22BF50;
L_22BF50: ;
    /* 22BF50: fld dword ptr [edi + ecx] */
    fp[0] = x87_ld(xb_u2f(U32((edi + ecx), 0)));
    /* 22BF53: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22BF57: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 22BF5B: fistp dword ptr [esp + 0x34] */
    P_U32((esp + 0x34u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22BF5F: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 22BF63: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 22BF65: fcomp dword ptr [esp + edx*4 + 0x358] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((esp + edx * 4 + 0x358u), 0))));
    /* 22BF6C: lea edx, [esp + edx*4 + 0x358] */
    edx = (esp + edx * 4 + 0x358u);
    /* 22BF73: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BF75: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22BF78: jp 0x22bf94 */
    if (CC_P(fl)) goto L_22BF94;
    /* 22BF7A: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 22BF7C: fdiv dword ptr [edx] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((edx), 0))));
    /* 22BF7E: fld st(0) */
    fp[1] = fp[0];
    /* 22BF80: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 22BF82: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22BF86: fstp st(0) */
    /* 22BF88: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 22BF8C: fmul dword ptr [esp + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22BF90: fmul dword ptr [ecx] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 22BF92: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
L_22BF94: ;
    /* 22BF94: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BF97: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22BF98: jne 0x22bf50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22BF50; }
L_22BF9A: ;
    /* 22BF9A: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 22BF9E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BF9F: mov ecx, dword ptr [esp + 0x774] */
    ecx = P_U32((esp + 0x774u), 0);
    /* 22BFA6: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 22BFAA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BFAB: lea eax, [esp + 0x1d0] */
    eax = (esp + 0x1D0u);
    /* 22BFB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BFB3: push 0x4259999a */
    esp -= 4;
    P_U32(esp, 0) = 0x4259999Au;
    /* 22BFB8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BFB9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BFBA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BFBB: call 0x2327b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002327B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 22BFC0: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 22BFC4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BFC5: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 22BFC9: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 22BFCD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BFCE: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 22BFD2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BFD3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BFD4: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 22BFD8: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 22BFDC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BFDD: lea ecx, [esp + 0x1f8] */
    ecx = (esp + 0x1F8u);
    /* 22BFE4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BFE5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22BFE6: call 0x232550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00232550)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 22BFEB: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BFEE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22BFEF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22BFF0: jmp 0x22c002 */
    goto L_22C002;
L_22BFF2: ;
    /* 22BFF2: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 22BFF6: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 22BFFA: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
L_22C002: ;
    /* 22C002: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 22C006: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C007: mov ecx, dword ptr [esp + 0x758] */
    ecx = P_U32((esp + 0x758u), 0);
    /* 22C00E: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 22C010: push 0x41500000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41500000u;
    /* 22C015: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 22C01B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C01C: fsubr dword ptr [0x3b1e74] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003B1E74u, 0))), fp[0]);
    /* 22C022: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C025: call 0x22bc90 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u)fn_0022BC90)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    /* 22C02A: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 22C02E: fst dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C030: mov eax, dword ptr [esp + 0x768] */
    eax = P_U32((esp + 0x768u), 0);
    /* 22C037: mov ecx, dword ptr [esp + 0x76c] */
    ecx = P_U32((esp + 0x76Cu), 0);
    /* 22C03E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22C041: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22C042: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 22C044: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C046: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22C047: add esp, 0x748 */
    esp = lf_add(&fl, esp, 0x748u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C04D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
