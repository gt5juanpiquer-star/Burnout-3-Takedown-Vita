/* 0x002FD470 — elevado automáticamente de 904 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FCD2A(void);
extern void fn_002FCD33(void);
extern void fn_002FCD81(void);
extern void fn_002FCE0F(void);
extern void fn_002FCE48(void);
extern void fn_002FCE66(void);
extern void fn_002FCE9E(void);
extern void fn_002FCF38(void);
extern void fn_002FCFB5(void);
extern void fn_002FD14B(void);
extern void fn_002FD386(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_v)(void);

void fn_002FD470(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7355);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FD470: ;
    /* 2FD470: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD471: mov ebp, esp */
    ebp = esp;
    /* 2FD473: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD474: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD475: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2FD478: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD479: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD47A: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 2FD47D: mov esi, ecx */
    esi = ecx;
    /* 2FD47F: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 2FD481: fld dword ptr [edi + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x28u), 0)));
    /* 2FD484: fmul dword ptr [0x36c668] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C668u, 0))));
    /* 2FD48A: fstp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD48D: fld dword ptr [edi + 0x2c] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x2Cu), 0)));
    /* 2FD490: fmul dword ptr [0x36c668] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C668u, 0))));
    /* 2FD496: fsubr dword ptr [0x3b1a48] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A48u, 0))), fp[0]);
    /* 2FD49C: fld dword ptr [edi + 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((edi + 0x10u), 0)));
    /* 2FD49F: fsub dword ptr [0x3b1a4c] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 2FD4A5: fmul dword ptr [0x3b1a54] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A54u, 0))));
    /* 2FD4AB: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 2FD4AD: fcom dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 2FD4B3: fst dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD4B6: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2FD4B8: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2FD4BB: jp 0x2fd4c4 */
    if (CC_P(fl)) goto L_2FD4C4;
    /* 2FD4BD: fstp st(0) */
    /* 2FD4BF: fld1  */
    fp[0] = x87_r24(1.0);
    /* 2FD4C1: fst dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
L_2FD4C4: ;
    /* 2FD4C4: fcomp dword ptr [0x3b1ba8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1BA8u, 0))));
    /* 2FD4CA: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2FD4CC: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2FD4CF: jne 0x2fd4d8 */
    if (CC_NE(fl)) goto L_2FD4D8;
    /* 2FD4D1: mov dword ptr [ebp + 0xc], 0x42700000 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x42700000u);
L_2FD4D8: ;
    /* 2FD4D8: mov ecx, esi */
    ecx = esi;
    /* 2FD4DA: call 0x2fcfb5 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_002FCFB5)(ecx);
    /* 2FD4DF: fld dword ptr [edi + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x30u), 0)));
    /* 2FD4E2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD4E3: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD4E6: push dword ptr [edi + 8] */
    { uint32_t lf_v = U32((edi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD4E9: call 0x2fd14b */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_002FD14B)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36)); esp += 8;
    /* 2FD4EE: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 2FD4F1: add eax, dword ptr [edi + 4] */
    eax = lf_add(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FD4F4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD4F5: call 0x2fcd33 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_002FCD33)(P_U32(esp, 0)));
    esp += 4;
    /* 2FD4FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD4FB: mov ecx, esi */
    ecx = esi;
    /* 2FD4FD: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD500: call 0x2fce0f */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t))fn_002FCE0F)(P_U32(esp, 0)); esp += 4;
    /* 2FD505: fld dword ptr [edi + 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x1Cu), 0)));
    /* 2FD508: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD509: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD50C: call 0x2fce48 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t))fn_002FCE48)(P_U32(esp, 0)); esp += 4;
    /* 2FD511: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 2FD514: add eax, dword ptr [edi + 4] */
    eax = lf_add(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FD517: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD518: call 0x2fcd33 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_002FCD33)(P_U32(esp, 0)));
    esp += 4;
    /* 2FD51D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD51E: mov ecx, esi */
    ecx = esi;
    /* 2FD520: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD523: call 0x2fce66 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t))fn_002FCE66)(P_U32(esp, 0)); esp += 4;
    /* 2FD528: fld dword ptr [edi + 0x24] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x24u), 0)));
    /* 2FD52B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD52C: mov ecx, esi */
    ecx = esi;
    /* 2FD52E: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD531: call 0x2fce9e */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t))fn_002FCE9E)(P_U32(esp, 0)); esp += 4;
    /* 2FD536: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 2FD539: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD53A: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD53D: call 0x2fcd81 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_002FCD81)(eax, ecx, P_U32(esp, 0)); esp += 4;
    /* 2FD542: fld dword ptr [edi + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x30u), 0)));
    /* 2FD545: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD548: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD54C: mov ecx, esi */
    ecx = esi;
    /* 2FD54E: fld dword ptr [edi + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x14u), 0)));
    /* 2FD551: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD555: fld dword ptr [edi + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x10u), 0)));
    /* 2FD558: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD55B: call 0x2fd386 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_002FD386)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 2FD560: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2FD563: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD564: mov ecx, esi */
    ecx = esi;
    /* 2FD566: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD569: call 0x2fcf38 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t))fn_002FCF38)(ecx, P_U32(esp, 0)); esp += 4;
    /* 2FD56E: push -4 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFCu;
    /* 2FD570: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD572: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2FD573: ;
    /* 2FD573: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD575: lea eax, [ecx + eax + 0xac] */
    eax = (ecx + eax + 0xACu);
    /* 2FD57C: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2FD57E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FD57F: and edx, edi */
    edx = lf_logic(&fl, edx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD581: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD584: cmp ecx, 0x70 */
    (void)lf_sub(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD587: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2FD589: jb 0x2fd573 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FD573; }
    /* 2FD58B: mov ecx, 0x118 */
    ecx = 0x118u;
L_2FD590: ;
    /* 2FD590: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD592: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD594: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2FD596: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FD597: and edx, edi */
    edx = lf_logic(&fl, edx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD599: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD59C: cmp ecx, 0x12c */
    (void)lf_sub(&fl, ecx, 0x12Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD5A2: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2FD5A4: jl 0x2fd590 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FD590; }
    /* 2FD5A6: mov edx, 0x130 */
    edx = 0x130u;
    /* 2FD5AB: mov ecx, 0x150 */
    ecx = 0x150u;
    /* 2FD5B0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2FD5B1: ;
    /* 2FD5B1: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD5B3: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD5B5: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 2FD5B7: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FD5B8: and ebx, edi */
    ebx = lf_logic(&fl, ebx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD5BA: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD5BD: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD5BF: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 2FD5C1: jl 0x2fd5b1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FD5B1; }
    /* 2FD5C3: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD5C5: add eax, 0x12c */
    eax = lf_add(&fl, eax, 0x12Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD5CA: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2FD5CC: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FD5CD: and edx, edi */
    edx = lf_logic(&fl, edx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD5CF: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
L_2FD5D1: ;
    /* 2FD5D1: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD5D3: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD5D5: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2FD5D7: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FD5D8: and edx, edi */
    edx = lf_logic(&fl, edx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD5DA: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD5DD: cmp ecx, 0x160 */
    (void)lf_sub(&fl, ecx, 0x160u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD5E3: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2FD5E5: jl 0x2fd5d1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FD5D1; }
    /* 2FD5E7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD5E9: add eax, 0x160 */
    eax = lf_add(&fl, eax, 0x160u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD5EE: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FD5F0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FD5F1: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD5F3: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2FD5F5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_2FD5F7: ;
    /* 2FD5F7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD5F9: lea eax, [ecx + eax + 0xac] */
    eax = (ecx + eax + 0xACu);
    /* 2FD600: dec dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_dec(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2FD602: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD605: cmp ecx, 0x70 */
    (void)lf_sub(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD608: jb 0x2fd5f7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FD5F7; }
    /* 2FD60A: mov edx, 0x11c */
    edx = 0x11Cu;
L_2FD60F: ;
    /* 2FD60F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD611: lea ecx, [edx + eax] */
    ecx = (edx + eax);
    /* 2FD614: mov eax, dword ptr [eax + 0x118] */
    eax = U32((eax + 0x118u), 0);
    /* 2FD61A: add dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(lf_add(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2FD61C: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD61F: cmp edx, 0x12c */
    (void)lf_sub(&fl, edx, 0x12Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD625: jl 0x2fd60f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FD60F; }
    /* 2FD627: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD629: mov ecx, dword ptr [eax + 0x118] */
    ecx = U32((eax + 0x118u), 0);
    /* 2FD62F: add dword ptr [eax + 0x12c], ecx */
    U32((eax + 0x12Cu), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x12Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2FD635: and dword ptr [ebp + 0xc], 0 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FD639: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_2FD63B: ;
    /* 2FD63B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD63D: lea edx, [ecx + eax] */
    edx = (ecx + eax);
    /* 2FD640: lea edi, [edx + 0x134] */
    edi = (edx + 0x134u);
    /* 2FD646: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 2FD648: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 2FD64B: lea edx, [ecx + 0x130] */
    edx = (ecx + 0x130u);
    /* 2FD651: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD653: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2FD656: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2FD658: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD65A: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 2FD65D: jbe 0x2fd663 */
    if (CC_BE(fl)) goto L_2FD663;
    /* 2FD65F: mov edi, eax */
    edi = eax;
    /* 2FD661: jmp 0x2fd665 */
    goto L_2FD665;
L_2FD663: ;
    /* 2FD663: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
L_2FD665: ;
    /* 2FD665: mov ebx, edi */
    ebx = edi;
    /* 2FD667: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 2FD66A: sub ebx, dword ptr [ebp + 0xc] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FD66D: mov edi, dword ptr [edi + 0xac] */
    edi = U32((edi + 0xACu), 0);
    /* 2FD673: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD675: jbe 0x2fd70c */
    if (CC_BE(fl)) goto L_2FD70C;
    /* 2FD67B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD67D: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 2FD680: fild dword ptr [ebp + 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 2FD683: jge 0x2fd68b */
    if (CC_GE(fl)) goto L_2FD68B;
    /* 2FD685: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_2FD68B: ;
    /* 2FD68B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD68D: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 2FD690: fild dword ptr [ebp + 8] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 2FD693: jge 0x2fd69b */
    if (CC_GE(fl)) goto L_2FD69B;
    /* 2FD695: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_2FD69B: ;
    /* 2FD69B: fdivp st(1) */
    fp[0] = x87_div(fp[0], fp[1]);
    /* 2FD69D: sub eax, dword ptr [ebp + 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FD6A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD6A2: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2FD6A5: fstp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD6A8: fild dword ptr [ebp - 4] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFFCu), 0));
    /* 2FD6AB: jge 0x2fd6b3 */
    if (CC_GE(fl)) goto L_2FD6B3;
    /* 2FD6AD: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_2FD6B3: ;
    /* 2FD6B3: fmul dword ptr [ebp + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x8u), 0))));
    /* 2FD6B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD6B7: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD6BA: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FD6BF: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 2FD6C1: mov dword ptr [edx + edi], eax */
    U32((edx + edi), 0) = (uint32_t)(eax);
    /* 2FD6C4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD6C6: mov eax, dword ptr [ecx + eax + 0x134] */
    eax = U32((ecx + eax + 0x134u), 0);
    /* 2FD6CD: sub eax, dword ptr [ebp + 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FD6D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD6D2: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 2FD6D5: fild dword ptr [ebp + 0xc] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xCu), 0));
    /* 2FD6D8: jge 0x2fd6e0 */
    if (CC_GE(fl)) goto L_2FD6E0;
    /* 2FD6DA: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_2FD6E0: ;
    /* 2FD6E0: fmul dword ptr [ebp + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x8u), 0))));
    /* 2FD6E3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD6E4: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD6E7: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FD6EC: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 2FD6EE: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2FD6F0: mov dword ptr [ecx + edi + 0x134], eax */
    U32((ecx + edi + 0x134u), 0) = (uint32_t)(eax);
    /* 2FD6F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2FD6F8: ;
    /* 2FD6F8: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD6FA: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD6FC: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 2FD6FE: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FD6FF: and ebx, 0xfffffffc */
    ebx = lf_logic(&fl, ebx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD702: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD705: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FD706: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 2FD708: jne 0x2fd6f8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FD6F8; }
    /* 2FD70A: jmp 0x2fd71f */
    goto L_2FD71F;
L_2FD70C: ;
    /* 2FD70C: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2FD70F: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FD712: sub dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(lf_sub(&fl, U32((eax), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 2FD714: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD716: lea eax, [ecx + eax + 0x134] */
    eax = (ecx + eax + 0x134u);
    /* 2FD71D: sub dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(lf_sub(&fl, U32((eax), 0), edx, 0xFFFFFFFFu, 0x80000000u));
L_2FD71F: ;
    /* 2FD71F: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2FD722: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD725: cmp ecx, 0x20 */
    (void)lf_sub(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD728: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 2FD72B: jl 0x2fd63b */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FD63B; }
    /* 2FD731: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD733: mov edx, 0x150 */
    edx = 0x150u;
L_2FD738: ;
    /* 2FD738: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD73A: lea ecx, [eax + edx] */
    ecx = (eax + edx);
    /* 2FD73D: mov eax, dword ptr [eax + edi + 0xcc] */
    eax = U32((eax + edi + 0xCCu), 0);
    /* 2FD744: cmp dword ptr [ecx], eax */
    (void)lf_sub(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD746: jbe 0x2fd74a */
    if (CC_BE(fl)) goto L_2FD74A;
    /* 2FD748: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_2FD74A: ;
    /* 2FD74A: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD74D: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD750: cmp edx, 0x160 */
    (void)lf_sub(&fl, edx, 0x160u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD756: jl 0x2fd738 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FD738; }
    /* 2FD758: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD75A: lea ecx, [eax + 0x160] */
    ecx = (eax + 0x160u);
    /* 2FD760: mov eax, dword ptr [eax + 0x10c] */
    eax = U32((eax + 0x10Cu), 0);
    /* 2FD766: cmp dword ptr [ecx], eax */
    (void)lf_sub(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD768: jbe 0x2fd76c */
    if (CC_BE(fl)) goto L_2FD76C;
    /* 2FD76A: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_2FD76C: ;
    /* 2FD76C: mov edi, 0x164 */
    edi = 0x164u;
    /* 2FD771: mov edx, 0x7fffff */
    edx = 0x7FFFFFu;
    /* 2FD776: mov ebx, 0xff800001 */
    ebx = 0xFF800001u;
L_2FD77B: ;
    /* 2FD77B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD77D: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD77F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FD781: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD783: jle 0x2fd789 */
    if (CC_LE(fl)) goto L_2FD789;
    /* 2FD785: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2FD787: jmp 0x2fd78f */
    goto L_2FD78F;
L_2FD789: ;
    /* 2FD789: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD78B: jge 0x2fd78f */
    if (CC_GE(fl)) goto L_2FD78F;
    /* 2FD78D: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
L_2FD78F: ;
    /* 2FD78F: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD792: cmp edi, 0x184 */
    (void)lf_sub(&fl, edi, 0x184u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD798: jl 0x2fd77b */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FD77B; }
    /* 2FD79A: mov ecx, 0x118 */
    ecx = 0x118u;
    /* 2FD79F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2FD7A0: ;
    /* 2FD7A0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD7A2: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD7A4: shl dword ptr [eax], 2 */
    U32((eax), 0) = (uint32_t)(lf_shl(&fl, U32((eax), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FD7A7: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD7AA: cmp ecx, 0x12c */
    (void)lf_sub(&fl, ecx, 0x12Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD7B0: jb 0x2fd7a0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FD7A0; }
    /* 2FD7B2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD7B4: shl dword ptr [eax + 0x12c], 2 */
    U32((eax + 0x12Cu), 0) = (uint32_t)(lf_shl(&fl, U32((eax + 0x12Cu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FD7BB: mov ecx, 0x130 */
    ecx = 0x130u;
L_2FD7C0: ;
    /* 2FD7C0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD7C2: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD7C4: shl dword ptr [eax], 2 */
    U32((eax), 0) = (uint32_t)(lf_shl(&fl, U32((eax), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FD7C7: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD7CA: cmp ecx, 0x150 */
    (void)lf_sub(&fl, ecx, 0x150u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD7D0: jb 0x2fd7c0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FD7C0; }
    /* 2FD7D2: mov ecx, 0x150 */
    ecx = 0x150u;
L_2FD7D7: ;
    /* 2FD7D7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD7D9: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD7DB: shl dword ptr [eax], 2 */
    U32((eax), 0) = (uint32_t)(lf_shl(&fl, U32((eax), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FD7DE: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD7E1: cmp ecx, 0x160 */
    (void)lf_sub(&fl, ecx, 0x160u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD7E7: jb 0x2fd7d7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FD7D7; }
    /* 2FD7E9: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 2FD7EB: shl dword ptr [esi + 0x160], 2 */
    U32((esi + 0x160u), 0) = (uint32_t)(lf_shl(&fl, U32((esi + 0x160u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FD7F2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FD7F3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FD7F4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FD7F5: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
