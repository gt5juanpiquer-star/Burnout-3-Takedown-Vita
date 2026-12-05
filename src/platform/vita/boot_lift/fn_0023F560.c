/* 0x0023F560 — elevado automáticamente de 346 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002330C0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

uint32_t fn_0023F560(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(6276);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 48;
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
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_23F560: ;
    /* 23F560: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F563: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 23F567: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F568: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 23F56C: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23F56E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F56F: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 23F573: mov ecx, dword ptr [esi + 0xfc] */
    ecx = U32((esi + 0xFCu), 0);
    /* 23F579: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F57A: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 23F57E: mov dword ptr [esi + 0x100], ecx */
    U32((esi + 0x100u), 0) = (uint32_t)(ecx);
    /* 23F584: mov edx, dword ptr [edi + 0xfc] */
    edx = U32((edi + 0xFCu), 0);
    /* 23F58A: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 23F58E: mov dword ptr [edi + 0x100], edx */
    U32((edi + 0x100u), 0) = (uint32_t)(edx);
    /* 23F594: jle 0x23f64d */
    if (CC_LE(fl)) goto L_23F64D;
    /* 23F59A: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 23F59E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F59F: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 23F5A3: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F5A5: mov dword ptr [esp + 0x34], ebp */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ebp);
    /* 23F5A9: mov ebp, dword ptr [esp + 0x40] */
    ebp = P_U32((esp + 0x40u), 0);
    /* 23F5AD: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
L_23F5B1: ;
    /* 23F5B1: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 23F5B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23F5B6: call 0x2330c0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_002330C0)(eax, P_U32(esp, 0)));
    /* 23F5BB: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 23F5C1: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 23F5C5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F5C8: fadd dword ptr [esp + 0x20] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 23F5CC: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23F5D0: fld st(0) */
    fp[1] = fp[0];
    /* 23F5D2: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 23F5D7: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 23F5DB: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 23F5DF: fisub dword ptr [esp + 0x3c] */
    fp[0] = x87_sub(fp[0], x87_ild((int32_t)P_U32((esp + 0x3Cu), 0)));
    /* 23F5E3: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F5E6: fld dword ptr [ecx + eax*4 + 4] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + eax * 4 + 0x4u), 0)));
    /* 23F5EA: fsub dword ptr [ecx + eax*4] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((ecx + eax * 4), 0))));
    /* 23F5ED: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 23F5EF: fadd dword ptr [ecx + eax*4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((ecx + eax * 4), 0))));
    /* 23F5F2: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 23F5F6: fld dword ptr [esi + eax*4 + 4] */
    fp[2] = x87_ld(xb_u2f(U32((esi + eax * 4 + 0x4u), 0)));
    /* 23F5FA: fsub dword ptr [esi + eax*4] */
    fp[2] = x87_sub(fp[2], x87_ld(xb_u2f(U32((esi + eax * 4), 0))));
    /* 23F5FD: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 23F5FF: fadd dword ptr [esi + eax*4] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((esi + eax * 4), 0))));
    /* 23F602: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 23F604: fmul dword ptr [esp + 0x44] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 23F608: fadd st(1) */
    fp[2] = x87_add(fp[2], fp[1]);
    /* 23F60A: fstp dword ptr [ecx + ebx - 4] */
    U32((ecx + ebx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 23F60E: fstp st(0) */
    /* 23F610: fld dword ptr [ebp + eax*4 + 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + eax * 4 + 0x4u), 0)));
    /* 23F614: fsub dword ptr [ebp + eax*4] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((ebp + eax * 4), 0))));
    /* 23F618: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 23F61A: fadd dword ptr [ebp + eax*4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((ebp + eax * 4), 0))));
    /* 23F61E: fld dword ptr [edi + eax*4 + 4] */
    fp[2] = x87_ld(xb_u2f(U32((edi + eax * 4 + 0x4u), 0)));
    /* 23F622: fsub dword ptr [edi + eax*4] */
    fp[2] = x87_sub(fp[2], x87_ld(xb_u2f(U32((edi + eax * 4), 0))));
    /* 23F625: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 23F627: fadd dword ptr [edi + eax*4] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((edi + eax * 4), 0))));
    /* 23F62A: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 23F62E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F62F: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 23F633: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 23F635: fmul dword ptr [esp + 0x44] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 23F639: fadd st(1) */
    fp[2] = x87_add(fp[2], fp[1]);
    /* 23F63B: fstp dword ptr [ebx - 4] */
    U32((ebx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 23F63E: fstp st(0) */
    /* 23F640: fstp st(0) */
    /* 23F642: jne 0x23f5b1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23F5B1; }
    /* 23F648: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
    /* 23F64C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_23F64D: ;
    /* 23F64D: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 23F651: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 23F655: mov eax, ebp */
    eax = ebp;
    /* 23F657: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F659: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F65C: jl 0x23f69e */
    if (CC_L(fl)) goto L_23F69E;
    /* 23F65E: mov ecx, ebp */
    ecx = ebp;
    /* 23F660: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F662: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F665: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F668: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F669: lea eax, [esi + edx*4 + 8] */
    eax = (esi + edx * 4 + 0x8u);
    /* 23F66D: lea edx, [edx + ecx*4] */
    edx = (edx + ecx * 4);
L_23F670: ;
    /* 23F670: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 23F674: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F677: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F678: fadd dword ptr [eax - 0x18] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFE8u), 0))));
    /* 23F67B: fstp dword ptr [eax - 0x18] */
    U32((eax + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23F67E: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 23F682: fadd dword ptr [eax - 0x14] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFECu), 0))));
    /* 23F685: fstp dword ptr [eax - 0x14] */
    U32((eax + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23F688: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 23F68C: fadd dword ptr [eax - 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 23F68F: fstp dword ptr [eax - 0x10] */
    U32((eax + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23F692: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 23F696: fadd dword ptr [eax - 0xc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 23F699: fstp dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23F69C: jne 0x23f670 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23F670; }
L_23F69E: ;
    /* 23F69E: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23F6A0: jge 0x23f6b3 */
    if (CC_GE(fl)) goto L_23F6B3;
L_23F6A2: ;
    /* 23F6A2: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 23F6A6: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23F6A7: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23F6A9: fadd dword ptr [esi + edx*4 - 4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi + edx * 4 + 0xFFFFFFFCu), 0))));
    /* 23F6AD: fstp dword ptr [esi + edx*4 - 4] */
    U32((esi + edx * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23F6B1: jl 0x23f6a2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_23F6A2; }
L_23F6B3: ;
    /* 23F6B3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23F6B4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23F6B5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23F6B6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F6B9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
