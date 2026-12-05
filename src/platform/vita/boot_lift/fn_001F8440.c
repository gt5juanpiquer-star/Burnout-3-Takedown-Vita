// @difftest args=s0:ptr,s1:u32,s2:ptr ret=void zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x001F8440 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_001F8440(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4993);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1F8440: ;
    /* 1F8440: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1F8444: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1F8448: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8449: lea ecx, [eax + 0x40] */
    ecx = (eax + 0x40u);
    /* 1F844C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F844D: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1F844F: mov esi, ecx */
    esi = ecx;
    /* 1F8451: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 1F8453: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 1F8456: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 1F8459: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1F845C: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 1F845F: fld dword ptr [eax + 0x44] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x44u), 0)));
    /* 1F8462: fmul dword ptr [eax + 0x54] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0x54u), 0))));
    /* 1F8465: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F8466: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F8467: fld dword ptr [eax + 0x48] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0x48u), 0)));
    /* 1F846A: fmul dword ptr [eax + 0x50] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x50u), 0))));
    /* 1F846D: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 1F846F: fstp dword ptr [eax + 0x58] */
    U32((eax + 0x58u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F8472: fld dword ptr [eax + 0x4c] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x4Cu), 0)));
    /* 1F8475: fmul dword ptr [eax + 0x48] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0x48u), 0))));
    /* 1F8478: fld dword ptr [ecx] */
    fp[1] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 1F847A: fmul dword ptr [eax + 0x54] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x54u), 0))));
    /* 1F847D: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 1F847F: fstp dword ptr [eax + 0x5c] */
    U32((eax + 0x5Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F8482: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 1F8484: mov ecx, dword ptr [eax + 0x70] */
    ecx = U32((eax + 0x70u), 0);
    /* 1F8487: fmul dword ptr [eax + 0x50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0x50u), 0))));
    /* 1F848A: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F848D: mov dword ptr [eax + 0x70], ecx */
    U32((eax + 0x70u), 0) = (uint32_t)(ecx);
    /* 1F8490: fld dword ptr [eax + 0x4c] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0x4Cu), 0)));
    /* 1F8493: fmul dword ptr [eax + 0x44] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x44u), 0))));
    /* 1F8496: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 1F8498: fstp dword ptr [eax + 0x60] */
    U32((eax + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F849B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
