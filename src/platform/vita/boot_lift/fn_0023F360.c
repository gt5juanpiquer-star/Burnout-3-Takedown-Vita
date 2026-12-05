/* 0x0023F360 — elevado automáticamente de 343 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0023F360(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6273);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 40;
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
L_23F360: ;
    /* 23F360: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 23F364: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F367: fcomp dword ptr [esp + 0x14] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 23F36B: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 23F36D: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 23F370: jp 0x23f4bb */
    if (CC_P(fl)) goto L_23F4BB;
    /* 23F376: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F377: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F378: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F379: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F37A: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 23F37E: mov edi, edi */
    edi = edi;
L_23F380: ;
    /* 23F380: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 23F384: fmul dword ptr [0x373f44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00373F44u, 0))));
    /* 23F38A: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23F38E: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 23F392: fistp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 23F396: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
    /* 23F39A: fld dword ptr [esp + 0x34] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* 23F39E: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 23F3A2: mov esi, dword ptr [0x3c638c] */
    esi = U32(0x003C638Cu, 0);
    /* 23F3A8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F3AA: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F3AD: jl 0x23f443 */
    if (CC_L(fl)) goto L_23F443;
    /* 23F3B3: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* 23F3B7: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
    /* 23F3BA: lea ecx, [ebx + 0xc] */
    ecx = (ebx + 0xCu);
    /* 23F3BD: sub ebx, edi */
    ebx = lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23F3BF: lea edi, [ebp - 4] */
    edi = (ebp + 0xFFFFFFFCu);
    /* 23F3C2: shr edi, 2 */
    edi = lf_shr(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F3C5: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F3C6: lea ebp, [edi*4] */
    ebp = (edi * 4);
    /* 23F3CD: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
L_23F3D1: ;
    /* 23F3D1: mov ebp, dword ptr [ecx - 0xc] */
    ebp = U32((ecx + 0xFFFFFFF4u), 0);
    /* 23F3D4: imul ebp, edx */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23F3D7: add ebp, 0x800000 */
    ebp = lf_add(&fl, ebp, 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F3DD: shr ebp, 0x18 */
    ebp = lf_shr(&fl, ebp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F3E0: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F3E3: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F3E6: fld dword ptr [esi + ebp*4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + ebp * 4), 0)));
    /* 23F3E9: mov ebp, dword ptr [ebx + eax - 0x10] */
    ebp = U32((ebx + eax + 0xFFFFFFF0u), 0);
    /* 23F3ED: fmul dword ptr [eax - 0x14] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0))));
    /* 23F3F0: imul ebp, edx */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23F3F3: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 23F3F5: add ebp, 0x800000 */
    ebp = lf_add(&fl, ebp, 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F3FB: shr ebp, 0x18 */
    ebp = lf_shr(&fl, ebp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F3FE: fld dword ptr [esi + ebp*4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + ebp * 4), 0)));
    /* 23F401: mov ebp, dword ptr [ecx - 0x14] */
    ebp = U32((ecx + 0xFFFFFFECu), 0);
    /* 23F404: fmul dword ptr [eax - 0x10] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 23F407: imul ebp, edx */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23F40A: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 23F40C: add ebp, 0x800000 */
    ebp = lf_add(&fl, ebp, 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F412: shr ebp, 0x18 */
    ebp = lf_shr(&fl, ebp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F415: fld dword ptr [esi + ebp*4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + ebp * 4), 0)));
    /* 23F418: mov ebp, dword ptr [ecx - 0x10] */
    ebp = U32((ecx + 0xFFFFFFF0u), 0);
    /* 23F41B: fmul dword ptr [eax - 0xc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 23F41E: imul ebp, edx */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23F421: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 23F423: add ebp, 0x800000 */
    ebp = lf_add(&fl, ebp, 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F429: shr ebp, 0x18 */
    ebp = lf_shr(&fl, ebp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F42C: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F42D: fld dword ptr [esi + ebp*4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + ebp * 4), 0)));
    /* 23F430: fmul dword ptr [eax - 8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 23F433: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 23F435: jne 0x23f3d1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23F3D1; }
    /* 23F437: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 23F43B: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 23F43F: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
L_23F443: ;
    /* 23F443: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23F445: jge 0x23f47d */
    if (CC_GE(fl)) goto L_23F47D;
    /* 23F447: mov ebp, dword ptr [esp + 0x38] */
    ebp = P_U32((esp + 0x38u), 0);
    /* 23F44B: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 23F44F: sub ebp, edi */
    ebp = lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23F451: lea eax, [edi + ebx*4] */
    eax = (edi + ebx * 4);
    /* 23F454: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F456: jmp 0x23f460 */
    goto L_23F460;
L_23F460: ;
    /* 23F460: mov ebx, dword ptr [eax + ebp] */
    ebx = U32((eax + ebp), 0);
    /* 23F463: imul ebx, edx */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23F466: add ebx, 0x800000 */
    ebx = lf_add(&fl, ebx, 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F46C: shr ebx, 0x18 */
    ebx = lf_shr(&fl, ebx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F46F: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F472: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F473: fld dword ptr [esi + ebx*4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + ebx * 4), 0)));
    /* 23F476: fmul dword ptr [eax - 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 23F479: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 23F47B: jne 0x23f460 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23F460; }
L_23F47D: ;
    /* 23F47D: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 23F481: fld st(0) */
    fp[1] = fp[0];
    /* 23F483: fcomp dword ptr [ecx] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 23F485: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 23F487: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 23F48A: jne 0x23f49a */
    if (CC_NE(fl)) goto L_23F49A;
    /* 23F48C: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 23F490: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23F492: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 23F496: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 23F498: jmp 0x23f49c */
    goto L_23F49C;
L_23F49A: ;
    /* 23F49A: fstp st(0) */
L_23F49C: ;
    /* 23F49C: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 23F4A0: fadd dword ptr [esp + 0x20] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 23F4A4: fst dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23F4A8: fcomp dword ptr [esp + 0x24] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x24u), 0))));
    /* 23F4AC: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 23F4AE: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 23F4B1: jnp 0x23f380 */
    if (CC_NP(fl)) { XB_PUNTO(); goto L_23F380; }
    /* 23F4B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23F4B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23F4B9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23F4BA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_23F4BB: ;
    /* 23F4BB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F4BE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
