// @difftest args=eax:u32,s0:f32,s1:f32,s2:u32,s3:f32,s4:ptr ret=u32 calls=fn_002FCD2A:s0:pop zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x002F7D9A — elevado automáticamente de 144 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002F7D9A(uint32_t eax, float a_s0, float a_s1, uint32_t a_s2, float a_s3, uint32_t a_s4)
{
    XB_COV(7170);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 24;
    P_U32(esp, 0) = 0;
    P_F32(esp, 4) = a_s0;
    P_F32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_F32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_2F7D9A: ;
    /* 2F7D9A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7D9B: mov ebp, esp */
    ebp = esp;
    /* 2F7D9D: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2F7DA0: fild dword ptr [ebp + 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 2F7DA3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7DA5: jge 0x2f7dad */
    if (CC_GE(fl)) goto L_2F7DAD;
    /* 2F7DA7: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_2F7DAD: ;
    /* 2F7DAD: fld dword ptr [ebp + 0x14] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 2F7DB0: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 2F7DB2: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F7DB4: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2F7DB7: jp 0x2f7dc3 */
    if (CC_P(fl)) goto L_2F7DC3;
    /* 2F7DB9: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2F7DBC: fstp st(0) */
    /* 2F7DBE: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F7DC1: jmp 0x2f7e26 */
    goto L_2F7E26;
L_2F7DC3: ;
    /* 2F7DC3: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2F7DC6: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7DC8: jae 0x2f7df0 */
    if (CC_AE(fl)) goto L_2F7DF0;
    /* 2F7DCA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7DCC: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 2F7DCF: fild dword ptr [ebp + 8] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 2F7DD2: jge 0x2f7dda */
    if (CC_GE(fl)) goto L_2F7DDA;
    /* 2F7DD4: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_2F7DDA: ;
    /* 2F7DDA: fcomp dword ptr [ebp + 0x14] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32((ebp + 0x14u), 0))));
    /* 2F7DDD: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F7DDF: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2F7DE2: jp 0x2f7df0 */
    if (CC_P(fl)) goto L_2F7DF0;
    /* 2F7DE4: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2F7DE7: fstp st(0) */
    /* 2F7DE9: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 2F7DEC: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2F7DEE: jmp 0x2f7e26 */
    goto L_2F7E26;
L_2F7DF0: ;
    /* 2F7DF0: mov eax, ecx */
    eax = ecx;
    /* 2F7DF2: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7DF4: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7DF7: jae 0x2f7dfc */
    if (CC_AE(fl)) goto L_2F7DFC;
    /* 2F7DF9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7DFB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2F7DFC: ;
    /* 2F7DFC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7DFE: fld dword ptr [ebp + 0x14] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 2F7E01: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 2F7E03: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 2F7E06: fimul dword ptr [ebp + 0x10] */
    fp[1] = x87_mul(fp[1], x87_ild((int32_t)U32((ebp + 0x10u), 0)));
    /* 2F7E09: fild dword ptr [ebp + 0x14] */
    fp[2] = x87_ild((int32_t)U32((ebp + 0x14u), 0));
    /* 2F7E0C: jge 0x2f7e14 */
    if (CC_GE(fl)) goto L_2F7E14;
    /* 2F7E0E: fadd dword ptr [0x3b1a68] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_2F7E14: ;
    /* 2F7E14: fdivp st(1) */
    fp[1] = x87_div(fp[1], fp[2]);
    /* 2F7E16: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7E17: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2F7E1A: fstp st(0) */
    /* 2F7E1C: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2F7E21: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 2F7E24: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_2F7E26: ;
    /* 2F7E26: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F7E27: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
