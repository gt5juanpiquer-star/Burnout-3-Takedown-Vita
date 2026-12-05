// @difftest args=s0:f32,s1:ptr,s2:ptr ret=void calls=fn_002F7AC4::st0 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x002F7BA8 — elevado automáticamente de 150 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_002F7AC4(void);
typedef float (*lfs_float_v)(void);

void fn_002F7BA8(float a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7167);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_F32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2F7BA8: ;
    /* 2F7BA8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7BA9: mov ebp, esp */
    ebp = esp;
    /* 2F7BAB: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7BAE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7BAF: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2F7BB2: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 2F7BB4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7BB5: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2F7BB8: fsub dword ptr [edi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 2F7BBA: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 2F7BBD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7BBE: fstp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7BC1: fld dword ptr [esi + 4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x4u), 0)));
    /* 2F7BC4: fsub dword ptr [edi + 4] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edi + 0x4u), 0))));
    /* 2F7BC7: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7BCA: fld dword ptr [esi + 8] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x8u), 0)));
    /* 2F7BCD: fsub dword ptr [edi + 8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edi + 0x8u), 0))));
    /* 2F7BD0: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7BD3: call 0x2f7ac4 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((float (*)(uint32_t))fn_002F7AC4)(P_U32(esp, 0)));
    /* 2F7BD8: fstp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7BDB: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 2F7BDE: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 2F7BE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7BE1: fadd dword ptr [edi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edi), 0))));
    /* 2F7BE3: fstp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7BE6: fld dword ptr [edi + 4] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x4u), 0)));
    /* 2F7BE9: fadd dword ptr [esi + 4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi + 0x4u), 0))));
    /* 2F7BEC: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7BEF: fld dword ptr [edi + 8] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x8u), 0)));
    /* 2F7BF2: fadd dword ptr [esi + 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi + 0x8u), 0))));
    /* 2F7BF5: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7BF8: call 0x2f7ac4 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((float (*)(uint32_t))fn_002F7AC4)(P_U32(esp, 0)));
    /* 2F7BFD: fcom dword ptr [ebp + 8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((ebp + 0x8u), 0))));
    /* 2F7C00: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F7C01: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F7C02: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F7C04: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2F7C07: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2F7C0A: jp 0x2f7c1f */
    if (CC_P(fl)) goto L_2F7C1F;
    /* 2F7C0C: fdiv dword ptr [ebp + 8] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ebp + 0x8u), 0))));
    /* 2F7C0F: fmul dword ptr [0x3b1b30] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1B30u, 0))));
    /* 2F7C15: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 2F7C1B: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7C1D: jmp 0x2f7c3a */
    goto L_2F7C3A;
L_2F7C1F: ;
    /* 2F7C1F: fld dword ptr [ebp + 8] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2F7C22: fdiv st(1) */
    fp[1] = x87_div(fp[1], fp[0]);
    /* 2F7C24: fmul dword ptr [0x3b1b30] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1B30u, 0))));
    /* 2F7C2A: fsubr dword ptr [0x3b1c10] */
    fp[1] = x87_sub(x87_ld(xb_u2f(U32(0x003B1C10u, 0))), fp[1]);
    /* 2F7C30: fmul dword ptr [0x3b1a50] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 2F7C36: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2F7C38: fstp st(0) */
L_2F7C3A: ;
    /* 2F7C3A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F7C3B: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
