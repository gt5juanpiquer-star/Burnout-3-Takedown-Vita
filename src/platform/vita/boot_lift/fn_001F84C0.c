// @difftest args=s0:ptr,s1:u32,s2:ptr ret=void zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x001F84C0 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_001F84C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4995);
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
L_1F84C0: ;
    /* 1F84C0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1F84C4: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1F84C8: fld dword ptr [eax + 0x44] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x44u), 0)));
    /* 1F84CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F84CC: lea ecx, [eax + 0x4c] */
    ecx = (eax + 0x4Cu);
    /* 1F84CF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F84D0: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1F84D2: mov esi, ecx */
    esi = ecx;
    /* 1F84D4: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 1F84D6: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 1F84D9: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 1F84DC: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1F84DF: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 1F84E2: fmul dword ptr [eax + 0x54] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0x54u), 0))));
    /* 1F84E5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F84E6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F84E7: fld dword ptr [eax + 0x48] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0x48u), 0)));
    /* 1F84EA: fmul dword ptr [eax + 0x50] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x50u), 0))));
    /* 1F84ED: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 1F84EF: fstp dword ptr [eax + 0x58] */
    U32((eax + 0x58u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F84F2: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 1F84F4: fmul dword ptr [eax + 0x48] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0x48u), 0))));
    /* 1F84F7: fld dword ptr [eax + 0x40] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0x40u), 0)));
    /* 1F84FA: fmul dword ptr [eax + 0x54] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x54u), 0))));
    /* 1F84FD: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 1F84FF: fstp dword ptr [eax + 0x5c] */
    U32((eax + 0x5Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F8502: fld dword ptr [eax + 0x40] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x40u), 0)));
    /* 1F8505: fmul dword ptr [eax + 0x50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0x50u), 0))));
    /* 1F8508: fld dword ptr [ecx] */
    fp[1] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 1F850A: fmul dword ptr [eax + 0x44] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x44u), 0))));
    /* 1F850D: mov ecx, dword ptr [eax + 0x70] */
    ecx = U32((eax + 0x70u), 0);
    /* 1F8510: or ecx, 4 */
    ecx = lf_logic(&fl, ecx | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8513: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 1F8515: mov dword ptr [eax + 0x70], ecx */
    U32((eax + 0x70u), 0) = (uint32_t)(ecx);
    /* 1F8518: fstp dword ptr [eax + 0x60] */
    U32((eax + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F851B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
