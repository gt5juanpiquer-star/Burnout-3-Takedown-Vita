/* 0x0030C261 — elevado automáticamente de 559 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_0030C261(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7575);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_30C261: ;
    /* 30C261: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C262: mov ebp, esp */
    ebp = esp;
    /* 30C264: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 30C267: fld dword ptr [ebp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0)));
    /* 30C26A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 30C26D: fsub dword ptr [ebp + 0x18] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + 0x18u), 0))));
    /* 30C270: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C271: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C272: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C273: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C276: fld dword ptr [ebp + 0x18] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x18u), 0)));
    /* 30C279: fadd dword ptr [ebp + 0x1c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0))));
    /* 30C27C: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C27F: fld dword ptr [ebp - 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 30C282: fmul dword ptr [eax + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0x8u), 0))));
    /* 30C285: fld dword ptr [ebp - 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 30C288: fmul dword ptr [eax + 0xc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xCu), 0))));
    /* 30C28B: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 30C28D: fld dword ptr [ebp - 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 30C290: fmul dword ptr [eax + 8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x8u), 0))));
    /* 30C293: fld dword ptr [ebp - 8] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 30C296: fmul dword ptr [eax + 0xc] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0xCu), 0))));
    /* 30C299: fsubp st(1) */
    fp[1] = x87_sub(fp[1], fp[2]);
    /* 30C29B: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30C29E: fld dword ptr [ebp + 0x18] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x18u), 0)));
    /* 30C2A1: fld dword ptr [ebp + 0x1c] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0)));
    /* 30C2A4: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 30C2A6: fadd st(0), st(0) */
    fp[2] = x87_add(fp[2], fp[2]);
    /* 30C2A8: fld st(1) */
    fp[3] = fp[1];
    /* 30C2AA: fmul st(2) */
    fp[3] = x87_mul(fp[3], fp[1]);
    /* 30C2AC: fadd st(0), st(0) */
    fp[3] = x87_add(fp[3], fp[3]);
    /* 30C2AE: fsubr dword ptr [0x3b1a4c] */
    fp[3] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[3]);
    /* 30C2B4: fld st(0) */
    fp[4] = fp[3];
    /* 30C2B6: fsub st(2) */
    fp[4] = x87_sub(fp[4], fp[2]);
    /* 30C2B8: fld st(1) */
    fp[5] = fp[3];
    /* 30C2BA: fadd st(3) */
    fp[5] = x87_add(fp[5], fp[2]);
    /* 30C2BC: fld st(0) */
    fp[6] = fp[5];
    /* 30C2BE: fmul dword ptr [eax + 4] */
    fp[6] = x87_mul(fp[6], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 30C2C1: fld st(2) */
    fp[7] = fp[4];
    /* 30C2C3: fmul dword ptr [eax] */
    fp[7] = x87_mul(fp[7], x87_ld(xb_u2f(U32((eax), 0))));
    /* 30C2C5: faddp st(1) */
    fp[6] = x87_add(fp[6], fp[7]);
    /* 30C2C7: fstp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C2CA: fmul dword ptr [eax] */
    fp[5] = x87_mul(fp[5], x87_ld(xb_u2f(U32((eax), 0))));
    /* 30C2CC: fld st(1) */
    fp[6] = fp[4];
    /* 30C2CE: fmul dword ptr [eax + 4] */
    fp[6] = x87_mul(fp[6], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 30C2D1: fsubp st(1) */
    fp[5] = x87_sub(fp[5], fp[6]);
    /* 30C2D3: fstp dword ptr [ebp + 0x18] */
    U32((ebp + 0x18u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 30C2D6: fstp st(0) */
    /* 30C2D8: fld st(0) */
    fp[4] = fp[3];
    /* 30C2DA: fmul st(3) */
    fp[4] = x87_mul(fp[4], fp[1]);
    /* 30C2DC: fld st(2) */
    fp[5] = fp[2];
    /* 30C2DE: fmul dword ptr [ebp + 0x1c] */
    fp[5] = x87_mul(fp[5], x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0))));
    /* 30C2E1: faddp st(1) */
    fp[4] = x87_add(fp[4], fp[5]);
    /* 30C2E3: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C2E6: fmul dword ptr [ebp + 0x1c] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0))));
    /* 30C2E9: fld st(1) */
    fp[4] = fp[2];
    /* 30C2EB: fmul st(3) */
    fp[4] = x87_mul(fp[4], fp[1]);
    /* 30C2ED: fsubp st(1) */
    fp[3] = x87_sub(fp[3], fp[4]);
    /* 30C2EF: fstp st(2) */
    fp[1] = fp[3];
    /* 30C2F1: fstp st(0) */
    /* 30C2F3: fld dword ptr [ebp - 4] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 30C2F6: fsubr st(1) */
    fp[2] = x87_sub(fp[1], fp[2]);
    /* 30C2F8: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C2FB: fadd dword ptr [ebp - 4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 30C2FE: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30C301: fld dword ptr [ebp - 8] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 30C304: fmul dword ptr [eax + 0x10] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x10u), 0))));
    /* 30C307: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 30C30A: fld dword ptr [ebp - 4] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 30C30D: mov ecx, 0xfff */
    ecx = 0xFFFu;
    /* 30C312: fmul dword ptr [eax + 0x14] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0x14u), 0))));
    /* 30C315: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 30C317: fld dword ptr [ebp - 4] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 30C31A: fmul dword ptr [eax + 0x10] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0x10u), 0))));
    /* 30C31D: fld dword ptr [ebp - 8] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 30C320: fmul dword ptr [eax + 0x14] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((eax + 0x14u), 0))));
    /* 30C323: fsubp st(1) */
    fp[2] = x87_sub(fp[2], fp[3]);
    /* 30C325: fstp dword ptr [ebp + 0x1c] */
    U32((ebp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30C328: fld dword ptr [eax + 0x18] */
    fp[2] = x87_ld(xb_u2f(U32((eax + 0x18u), 0)));
    /* 30C32B: fadd dword ptr [eax + 0x1c] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((eax + 0x1Cu), 0))));
    /* 30C32E: fld dword ptr [eax + 0x18] */
    fp[3] = x87_ld(xb_u2f(U32((eax + 0x18u), 0)));
    /* 30C331: fsub dword ptr [eax + 0x1c] */
    fp[3] = x87_sub(fp[3], x87_ld(xb_u2f(U32((eax + 0x1Cu), 0))));
    /* 30C334: mov eax, 0xff */
    eax = 0xFFu;
    /* 30C339: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30C33C: fld dword ptr [0x3b1a44] */
    fp[3] = x87_ld(xb_u2f(U32(0x003B1A44u, 0)));
    /* 30C342: fld st(1) */
    fp[4] = fp[2];
    /* 30C344: fadd st(3) */
    fp[4] = x87_add(fp[4], fp[1]);
    /* 30C346: fadd dword ptr [ebp - 0xc] */
    fp[4] = x87_add(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0))));
    /* 30C349: fadd st(4) */
    fp[4] = x87_add(fp[4], fp[0]);
    /* 30C34B: fmul st(1) */
    fp[4] = x87_mul(fp[4], fp[3]);
    /* 30C34D: fld dword ptr [ebp - 8] */
    fp[5] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 30C350: fadd dword ptr [ebp + 0x1c] */
    fp[5] = x87_add(fp[5], x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0))));
    /* 30C353: fadd dword ptr [ebp + 0x18] */
    fp[5] = x87_add(fp[5], x87_ld(xb_u2f(U32((ebp + 0x18u), 0))));
    /* 30C356: fadd dword ptr [ebp + 0xc] */
    fp[5] = x87_add(fp[5], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30C359: fmul st(2) */
    fp[5] = x87_mul(fp[5], fp[3]);
    /* 30C35B: fld st(0) */
    fp[6] = fp[5];
    /* 30C35D: fmul st(1) */
    fp[6] = x87_mul(fp[6], fp[5]);
    /* 30C35F: fld st(2) */
    fp[7] = fp[4];
    /* 30C361: fmul st(3) */
    fp[7] = x87_mul(fp[7], fp[4]);
    /* 30C363: faddp st(1) */
    fp[6] = x87_add(fp[6], fp[7]);
    /* 30C365: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C368: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30C36B: fstp st(0) */
    /* 30C36D: mov esi, edx */
    esi = edx;
    /* 30C36F: fstp st(0) */
    /* 30C371: sar esi, 0xb */
    esi = lf_sar(&fl, esi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 30C374: and esi, ecx */
    esi = lf_logic(&fl, esi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C376: fld dword ptr [esi*4 + 0x755580] */
    fp[4] = x87_ld(xb_u2f(U32((esi * 4 + 0x755580u), 0)));
    /* 30C37D: sar edx, 0x17 */
    edx = lf_sar(&fl, edx, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C380: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30C382: fmul dword ptr [edx*4 + 0x755180] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((edx * 4 + 0x755180u), 0))));
    /* 30C389: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 30C38C: fstp dword ptr [edx + edi*4] */
    U32((edx + edi * 4), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C38F: fld dword ptr [ebp + 0xc] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 30C392: fsub dword ptr [ebp - 0xc] */
    fp[4] = x87_sub(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0))));
    /* 30C395: fsub dword ptr [ebp + 0x1c] */
    fp[4] = x87_sub(fp[4], x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0))));
    /* 30C398: fadd st(2) */
    fp[4] = x87_add(fp[4], fp[2]);
    /* 30C39A: fmul st(1) */
    fp[4] = x87_mul(fp[4], fp[3]);
    /* 30C39C: fld dword ptr [ebp + 0x18] */
    fp[5] = x87_ld(xb_u2f(U32((ebp + 0x18u), 0)));
    /* 30C39F: fadd st(5) */
    fp[5] = x87_add(fp[5], fp[0]);
    /* 30C3A1: fsub st(4) */
    fp[5] = x87_sub(fp[5], fp[1]);
    /* 30C3A3: fsub dword ptr [ebp - 8] */
    fp[5] = x87_sub(fp[5], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 30C3A6: fmul st(2) */
    fp[5] = x87_mul(fp[5], fp[3]);
    /* 30C3A8: fld st(0) */
    fp[6] = fp[5];
    /* 30C3AA: fmul st(1) */
    fp[6] = x87_mul(fp[6], fp[5]);
    /* 30C3AC: fld st(2) */
    fp[7] = fp[4];
    /* 30C3AE: fmul st(3) */
    fp[7] = x87_mul(fp[7], fp[4]);
    /* 30C3B0: faddp st(1) */
    fp[6] = x87_add(fp[6], fp[7]);
    /* 30C3B2: fstp dword ptr [ebp + 0x10] */
    U32((ebp + 0x10u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C3B5: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 30C3B8: fstp st(0) */
    /* 30C3BA: fstp st(0) */
    /* 30C3BC: mov ebx, esi */
    ebx = esi;
    /* 30C3BE: sar esi, 0x17 */
    esi = lf_sar(&fl, esi, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C3C1: sar ebx, 0xb */
    ebx = lf_sar(&fl, ebx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 30C3C4: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30C3C6: and ebx, ecx */
    ebx = lf_logic(&fl, ebx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C3C8: fld dword ptr [ebx*4 + 0x755580] */
    fp[4] = x87_ld(xb_u2f(U32((ebx * 4 + 0x755580u), 0)));
    /* 30C3CF: fmul dword ptr [esi*4 + 0x755180] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((esi * 4 + 0x755180u), 0))));
    /* 30C3D6: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 30C3D9: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C3DB: fstp dword ptr [edx + esi*4] */
    U32((edx + esi * 4), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C3DE: fld dword ptr [ebp - 0xc] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0)));
    /* 30C3E1: fadd dword ptr [ebp + 0xc] */
    fp[4] = x87_add(fp[4], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30C3E4: fsubr st(2) */
    fp[4] = x87_sub(fp[2], fp[4]);
    /* 30C3E6: fadd dword ptr [ebp + 0x1c] */
    fp[4] = x87_add(fp[4], x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0))));
    /* 30C3E9: fmul st(1) */
    fp[4] = x87_mul(fp[4], fp[3]);
    /* 30C3EB: fld st(4) */
    fp[5] = fp[0];
    /* 30C3ED: fsub dword ptr [ebp + 0x18] */
    fp[5] = x87_sub(fp[5], x87_ld(xb_u2f(U32((ebp + 0x18u), 0))));
    /* 30C3F0: fsub st(4) */
    fp[5] = x87_sub(fp[5], fp[1]);
    /* 30C3F2: fadd dword ptr [ebp - 8] */
    fp[5] = x87_add(fp[5], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 30C3F5: fmul st(2) */
    fp[5] = x87_mul(fp[5], fp[3]);
    /* 30C3F7: fld st(0) */
    fp[6] = fp[5];
    /* 30C3F9: fmul st(1) */
    fp[6] = x87_mul(fp[6], fp[5]);
    /* 30C3FB: fld st(2) */
    fp[7] = fp[4];
    /* 30C3FD: fmul st(3) */
    fp[7] = x87_mul(fp[7], fp[4]);
    /* 30C3FF: faddp st(1) */
    fp[6] = x87_add(fp[6], fp[7]);
    /* 30C401: fstp dword ptr [ebp + 0x10] */
    U32((ebp + 0x10u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30C404: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 30C407: fstp st(0) */
    /* 30C409: mov ebx, esi */
    ebx = esi;
    /* 30C40B: fstp st(0) */
    /* 30C40D: sar ebx, 0xb */
    ebx = lf_sar(&fl, ebx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 30C410: sar esi, 0x17 */
    esi = lf_sar(&fl, esi, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C413: and ebx, ecx */
    ebx = lf_logic(&fl, ebx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C415: fld dword ptr [ebx*4 + 0x755580] */
    fp[4] = x87_ld(xb_u2f(U32((ebx * 4 + 0x755580u), 0)));
    /* 30C41C: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30C41E: fmul dword ptr [esi*4 + 0x755180] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((esi * 4 + 0x755180u), 0))));
    /* 30C425: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 30C428: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C42A: fstp dword ptr [edx + esi*4] */
    U32((edx + esi * 4), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C42D: fld dword ptr [ebp + 0x1c] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0)));
    /* 30C430: fsub dword ptr [ebp + 0x18] */
    fp[4] = x87_sub(fp[4], x87_ld(xb_u2f(U32((ebp + 0x18u), 0))));
    /* 30C433: fadd dword ptr [ebp + 0xc] */
    fp[4] = x87_add(fp[4], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30C436: fsub dword ptr [ebp - 8] */
    fp[4] = x87_sub(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 30C439: fmul st(1) */
    fp[4] = x87_mul(fp[4], fp[3]);
    /* 30C43B: fstp dword ptr [ebp + 0x1c] */
    U32((ebp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30C43E: fld dword ptr [ebp - 0xc] */
    fp[4] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0)));
    /* 30C441: fsub st(4) */
    fp[4] = x87_sub(fp[4], fp[0]);
    /* 30C443: fsub st(3) */
    fp[4] = x87_sub(fp[4], fp[1]);
    /* 30C445: fadd st(2) */
    fp[4] = x87_add(fp[4], fp[2]);
    /* 30C447: fmul st(1) */
    fp[4] = x87_mul(fp[4], fp[3]);
    /* 30C449: fstp st(4) */
    fp[0] = fp[4];
    /* 30C44B: fstp st(0) */
    /* 30C44D: fstp st(0) */
    /* 30C44F: fstp st(0) */
    /* 30C451: fld st(0) */
    fp[1] = fp[0];
    /* 30C453: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 30C455: fld dword ptr [ebp + 0x1c] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0)));
    /* 30C458: fmul dword ptr [ebp + 0x1c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0))));
    /* 30C45B: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 30C45D: fstp dword ptr [ebp + 0x1c] */
    U32((ebp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30C460: mov esi, dword ptr [ebp + 0x1c] */
    esi = U32((ebp + 0x1Cu), 0);
    /* 30C463: mov ebx, esi */
    ebx = esi;
    /* 30C465: fstp st(0) */
    /* 30C467: sar ebx, 0xb */
    ebx = lf_sar(&fl, ebx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 30C46A: and ebx, ecx */
    ebx = lf_logic(&fl, ebx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C46C: fld dword ptr [ebx*4 + 0x755580] */
    fp[0] = x87_ld(xb_u2f(U32((ebx * 4 + 0x755580u), 0)));
    /* 30C473: sar esi, 0x17 */
    esi = lf_sar(&fl, esi, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C476: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30C478: fmul dword ptr [esi*4 + 0x755180] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi * 4 + 0x755180u), 0))));
    /* 30C47F: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 30C482: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30C484: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C486: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30C487: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30C488: fstp dword ptr [edx + eax*4] */
    U32((edx + eax * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C48B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30C48C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30C48D: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
