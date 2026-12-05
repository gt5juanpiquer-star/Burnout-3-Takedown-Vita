/* 0x002FD1AC — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FCD2A(void);
extern void fn_002FD002(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FD1AC(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(7352);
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
    esp = lf_base + 176 - 52;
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
    P_U32(esp, 48) = a_s11;
L_2FD1AC: ;
    /* 2FD1AC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD1AD: mov ebp, esp */
    ebp = esp;
    /* 2FD1AF: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2FD1B2: fild dword ptr [ebp + 0xc] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xCu), 0));
    /* 2FD1B5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD1B7: jge 0x2fd1bf */
    if (CC_GE(fl)) goto L_2FD1BF;
    /* 2FD1B9: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_2FD1BF: ;
    /* 2FD1BF: fmul dword ptr [0x36c664] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C664u, 0))));
    /* 2FD1C5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD1C6: fdiv dword ptr [ebp + 0x10] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ebp + 0x10u), 0))));
    /* 2FD1C9: fmul dword ptr [0x36c660] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C660u, 0))));
    /* 2FD1CF: fst dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD1D2: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD1D5: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FD1DA: fld dword ptr [ebp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 2FD1DD: mov edx, eax */
    edx = eax;
    /* 2FD1DF: fcomp dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 2FD1E5: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2FD1E7: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2FD1EA: jp 0x2fd1f5 */
    if (CC_P(fl)) goto L_2FD1F5;
    /* 2FD1EC: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 2FD1EF: fdiv dword ptr [ebp + 0x14] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ebp + 0x14u), 0))));
    /* 2FD1F2: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
L_2FD1F5: ;
    /* 2FD1F5: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 2FD1F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD1F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD1FA: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD1FD: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FD202: fld dword ptr [0x36c648] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036C648u, 0)));
    /* 2FD208: lea esi, [ebp + 0xc] */
    esi = (ebp + 0xCu);
    /* 2FD20B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD20C: lea esi, [ebp + 0x14] */
    esi = (ebp + 0x14u);
    /* 2FD20F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD210: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD211: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD212: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD216: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD218: fld dword ptr [ebp + 0x18] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x18u), 0)));
    /* 2FD21B: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD21E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD21F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD220: call 0x2fd002 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002FD002)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 2FD225: fld dword ptr [ebp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 2FD228: fmul dword ptr [0x300710] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00300710u, 0))));
    /* 2FD22E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD22F: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD232: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FD237: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 2FD23A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2FD23D: fmul dword ptr [0x300710] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00300710u, 0))));
    /* 2FD243: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD244: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 2FD247: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD24A: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FD24F: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 2FD252: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FD253: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2FD254: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
