// @difftest args=s0:u32,s1:f32,s2:ptr,s3:ptr,s4:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x002F7C3E — elevado automáticamente de 75 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_002F7C3E(uint32_t a_s0, float a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7168);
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
    esp = lf_base + 112 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_F32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_2F7C3E: ;
    /* 2F7C3E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7C3F: mov ebp, esp */
    ebp = esp;
    /* 2F7C41: cmp dword ptr [ebp + 8], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7C45: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2F7C48: fld dword ptr [eax + 8] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x8u), 0)));
    /* 2F7C4B: jne 0x2f7c61 */
    if (CC_NE(fl)) goto L_2F7C61;
    /* 2F7C4D: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2F7C50: fmul dword ptr [ecx + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + 0x8u), 0))));
    /* 2F7C53: fld dword ptr [eax + 4] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 2F7C56: fmul dword ptr [ecx + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0x4u), 0))));
    /* 2F7C59: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 2F7C5B: fld dword ptr [eax] */
    fp[1] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 2F7C5D: fmul dword ptr [ecx] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 2F7C5F: jmp 0x2f7c7e */
    goto L_2F7C7E;
L_2F7C61: ;
    /* 2F7C61: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2F7C64: fsub dword ptr [ecx + 8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ecx + 0x8u), 0))));
    /* 2F7C67: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 2F7C6A: fmul dword ptr [edx + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + 0x8u), 0))));
    /* 2F7C6D: fld dword ptr [eax + 4] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 2F7C70: fsub dword ptr [ecx + 4] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((ecx + 0x4u), 0))));
    /* 2F7C73: fmul dword ptr [edx + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + 0x4u), 0))));
    /* 2F7C76: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 2F7C78: fld dword ptr [eax] */
    fp[1] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 2F7C7A: fsub dword ptr [ecx] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 2F7C7C: fmul dword ptr [edx] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx), 0))));
L_2F7C7E: ;
    /* 2F7C7E: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2F7C81: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 2F7C83: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7C85: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F7C86: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
