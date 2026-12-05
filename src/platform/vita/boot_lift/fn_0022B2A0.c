/* 0x0022B2A0 — elevado automáticamente de 665 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0022B2A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6136);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_22B2A0: ;
    /* 22B2A0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B2A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B2A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B2A5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B2A6: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 22B2AA: fld dword ptr [edi + 4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x4u), 0)));
    /* 22B2AD: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 22B2B0: fcom dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 22B2B6: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 22B2B8: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 22B2BC: fld st(0) */
    fp[1] = fp[0];
    /* 22B2BE: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 22B2C2: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22B2C4: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22B2C7: je 0x22b2cb */
    if (CC_E(fl)) goto L_22B2CB;
    /* 22B2C9: fchs  */
    fp[1] = -fp[1];
L_22B2CB: ;
    /* 22B2CB: fcomp dword ptr [0x37303c] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x0037303Cu, 0))));
    /* 22B2D1: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22B2D3: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22B2D6: jp 0x22b2e0 */
    if (CC_P(fl)) goto L_22B2E0;
    /* 22B2D8: fstp st(0) */
    /* 22B2DA: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
L_22B2E0: ;
    /* 22B2E0: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 22B2E4: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22B2E8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22B2EA: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 22B2EE: je 0x22b420 */
    if (CC_E(fl)) goto L_22B420;
    /* 22B2F4: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B2F7: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 22B2FB: jl 0x22b3d5 */
    if (CC_L(fl)) goto L_22B3D5;
    /* 22B301: lea edx, [esi - 4] */
    edx = (esi + 0xFFFFFFFCu);
    /* 22B304: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B307: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B308: mov eax, edx */
    eax = edx;
    /* 22B30A: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22B30C: lea esi, [esi + eax*4] */
    esi = (esi + eax * 4);
    /* 22B30F: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_22B313: ;
    /* 22B313: movsx ebx, word ptr [eax] */
    ebx = SX16(U16((eax), 0));
    /* 22B316: shl ebx, 1 */
    ebx = lf_shl(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B318: sar ebx, 1 */
    ebx = lf_sar(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B31A: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 22B31E: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B321: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B324: fild dword ptr [esp + 0x24] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x24u), 0));
    /* 22B328: fst dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22B32C: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 22B32E: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 22B332: fxch st(2) */
    { x87_t t = fp[2]; fp[2] = fp[0]; fp[0] = t; }
    /* 22B334: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* 22B338: fmul dword ptr [esp + 0x10] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22B33C: faddp st(2) */
    fp[0] = x87_add(fp[0], fp[2]);
    /* 22B33E: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 22B340: fst dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22B344: fstp st(1) */
    fp[0] = fp[1];
    /* 22B346: fstp dword ptr [ecx - 0x10] */
    U32((ecx + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B349: movsx ebx, word ptr [eax - 0xc] */
    ebx = SX16(U16((eax + 0xFFFFFFF4u), 0));
    /* 22B34D: shl ebx, 1 */
    ebx = lf_shl(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B34F: sar ebx, 1 */
    ebx = lf_sar(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B351: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 22B355: fild dword ptr [esp + 0x24] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x24u), 0));
    /* 22B359: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22B35D: fsubr st(1) */
    fp[1] = x87_sub(fp[0], fp[1]);
    /* 22B35F: fld dword ptr [esp + 0x28] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 22B363: fmul dword ptr [esp + 0x10] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22B367: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 22B369: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22B36D: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 22B371: mov dword ptr [ecx - 0xc], ebx */
    U32((ecx + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 22B374: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B378: movsx ebx, word ptr [eax - 8] */
    ebx = SX16(U16((eax + 0xFFFFFFF8u), 0));
    /* 22B37C: shl ebx, 1 */
    ebx = lf_shl(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B37E: sar ebx, 1 */
    ebx = lf_sar(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B380: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 22B384: fild dword ptr [esp + 0x24] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x24u), 0));
    /* 22B388: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22B38C: fsubr st(1) */
    fp[1] = x87_sub(fp[0], fp[1]);
    /* 22B38E: fld dword ptr [esp + 0x28] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 22B392: fmul dword ptr [esp + 0x10] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22B396: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 22B398: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22B39C: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 22B3A0: mov dword ptr [ecx - 8], ebx */
    U32((ecx + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 22B3A3: movsx ebx, word ptr [eax - 4] */
    ebx = SX16(U16((eax + 0xFFFFFFFCu), 0));
    /* 22B3A7: shl ebx, 1 */
    ebx = lf_shl(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B3A9: sar ebx, 1 */
    ebx = lf_sar(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B3AB: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B3AC: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 22B3B0: fild dword ptr [esp + 0x24] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x24u), 0));
    /* 22B3B4: fst dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22B3B8: fsubrp st(1) */
    fp[0] = x87_sub(fp[1], fp[0]);
    /* 22B3BA: fld dword ptr [esp + 0x28] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 22B3BE: fmul dword ptr [esp + 0x10] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22B3C2: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 22B3C4: fld dword ptr [esp + 0x24] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 22B3C8: fld st(1) */
    fp[2] = fp[0];
    /* 22B3CA: fstp dword ptr [ecx - 4] */
    U32((ecx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22B3CD: jne 0x22b313 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22B313; }
    /* 22B3D3: jmp 0x22b3d9 */
    goto L_22B3D9;
L_22B3D5: ;
    /* 22B3D5: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_22B3D9: ;
    /* 22B3D9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22B3DB: jle 0x22b52d */
    if (CC_LE(fl)) goto L_22B52D;
    /* 22B3E1: mov edx, esi */
    edx = esi;
L_22B3E3: ;
    /* 22B3E3: movsx esi, word ptr [eax] */
    esi = SX16(U16((eax), 0));
    /* 22B3E6: shl esi, 1 */
    esi = lf_shl(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B3E8: sar esi, 1 */
    esi = lf_sar(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B3EA: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 22B3EE: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B3F1: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B3F4: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B3F5: fild dword ptr [esp + 0x24] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x24u), 0));
    /* 22B3F9: fst dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22B3FD: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 22B3FF: fxch st(2) */
    { x87_t t = fp[2]; fp[2] = fp[0]; fp[0] = t; }
    /* 22B401: fmul dword ptr [esp + 0x10] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22B405: faddp st(2) */
    fp[0] = x87_add(fp[0], fp[2]);
    /* 22B407: fstp st(0) */
    /* 22B409: fld dword ptr [esp + 0x24] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 22B40D: fld st(1) */
    fp[2] = fp[0];
    /* 22B40F: fstp dword ptr [ecx - 4] */
    U32((ecx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22B412: jne 0x22b3e3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22B3E3; }
    /* 22B414: fstp dword ptr [edi] */
    U32((edi), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22B416: fstp dword ptr [edi + 4] */
    U32((edi + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B419: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22B41A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22B41B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22B41C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B41F: ret  */
    goto Lret;
L_22B420: ;
    /* 22B420: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B423: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 22B427: jl 0x22b4f2 */
    if (CC_L(fl)) goto L_22B4F2;
    /* 22B42D: lea edx, [esi - 4] */
    edx = (esi + 0xFFFFFFFCu);
    /* 22B430: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B433: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B434: mov ecx, edx */
    ecx = edx;
    /* 22B436: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B438: lea esi, [esi + ecx*4] */
    esi = (esi + ecx * 4);
    /* 22B43B: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 22B43F: nop  */
L_22B440: ;
    /* 22B440: movsx ebx, word ptr [eax] */
    ebx = SX16(U16((eax), 0));
    /* 22B443: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 22B447: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B44A: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B44D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B44E: fild dword ptr [esp + 0x24] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x24u), 0));
    /* 22B452: fst dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22B456: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 22B458: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 22B45C: fxch st(2) */
    { x87_t t = fp[2]; fp[2] = fp[0]; fp[0] = t; }
    /* 22B45E: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* 22B462: fmul dword ptr [esp + 0x10] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22B466: faddp st(2) */
    fp[0] = x87_add(fp[0], fp[2]);
    /* 22B468: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 22B46A: fst dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22B46E: fstp st(1) */
    fp[0] = fp[1];
    /* 22B470: fstp dword ptr [ecx - 0x10] */
    U32((ecx + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B473: movsx ebx, word ptr [eax - 6] */
    ebx = SX16(U16((eax + 0xFFFFFFFAu), 0));
    /* 22B477: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 22B47B: fild dword ptr [esp + 0x24] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x24u), 0));
    /* 22B47F: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22B483: fsubr st(1) */
    fp[1] = x87_sub(fp[0], fp[1]);
    /* 22B485: fld dword ptr [esp + 0x28] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 22B489: fmul dword ptr [esp + 0x10] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22B48D: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 22B48F: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22B493: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 22B497: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B49B: mov dword ptr [ecx - 0xc], ebx */
    U32((ecx + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 22B49E: movsx ebx, word ptr [eax - 4] */
    ebx = SX16(U16((eax + 0xFFFFFFFCu), 0));
    /* 22B4A2: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 22B4A6: fild dword ptr [esp + 0x24] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x24u), 0));
    /* 22B4AA: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22B4AE: fsubr st(1) */
    fp[1] = x87_sub(fp[0], fp[1]);
    /* 22B4B0: fld dword ptr [esp + 0x28] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 22B4B4: fmul dword ptr [esp + 0x10] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22B4B8: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 22B4BA: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22B4BE: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 22B4C2: mov dword ptr [ecx - 8], ebx */
    U32((ecx + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 22B4C5: movsx ebx, word ptr [eax - 2] */
    ebx = SX16(U16((eax + 0xFFFFFFFEu), 0));
    /* 22B4C9: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 22B4CD: fild dword ptr [esp + 0x24] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x24u), 0));
    /* 22B4D1: fst dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22B4D5: fsubrp st(1) */
    fp[0] = x87_sub(fp[1], fp[0]);
    /* 22B4D7: fld dword ptr [esp + 0x28] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 22B4DB: fmul dword ptr [esp + 0x10] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22B4DF: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 22B4E1: fld dword ptr [esp + 0x24] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 22B4E5: fld st(1) */
    fp[2] = fp[0];
    /* 22B4E7: fstp dword ptr [ecx - 4] */
    U32((ecx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22B4EA: jne 0x22b440 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22B440; }
    /* 22B4F0: jmp 0x22b4f6 */
    goto L_22B4F6;
L_22B4F2: ;
    /* 22B4F2: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
L_22B4F6: ;
    /* 22B4F6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22B4F8: jle 0x22b52d */
    if (CC_LE(fl)) goto L_22B52D;
    /* 22B4FA: mov edx, esi */
    edx = esi;
    /* 22B4FC: lea esp, [esp] */
    esp = (esp);
L_22B500: ;
    /* 22B500: movsx esi, word ptr [eax] */
    esi = SX16(U16((eax), 0));
    /* 22B503: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 22B507: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B50A: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B50D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B50E: fild dword ptr [esp + 0x24] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x24u), 0));
    /* 22B512: fst dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22B516: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 22B518: fxch st(2) */
    { x87_t t = fp[2]; fp[2] = fp[0]; fp[0] = t; }
    /* 22B51A: fmul dword ptr [esp + 0x10] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22B51E: faddp st(2) */
    fp[0] = x87_add(fp[0], fp[2]);
    /* 22B520: fstp st(0) */
    /* 22B522: fld dword ptr [esp + 0x24] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 22B526: fld st(1) */
    fp[2] = fp[0];
    /* 22B528: fstp dword ptr [ecx - 4] */
    U32((ecx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22B52B: jne 0x22b500 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22B500; }
L_22B52D: ;
    /* 22B52D: fstp dword ptr [edi] */
    U32((edi), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22B52F: fstp dword ptr [edi + 4] */
    U32((edi + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22B532: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22B533: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22B534: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22B535: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B538: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
