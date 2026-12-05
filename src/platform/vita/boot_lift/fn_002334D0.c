/* 0x002334D0 — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00233400(void);
extern void fn_0023FC90(void);
extern void fn_0023FED0(void);
typedef float (*lfs_float_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002334D0(uint32_t ecx, uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6221);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2224), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 2224 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2334D0: ;
    /* 2334D0: sub esp, 0x5a4 */
    esp = lf_sub(&fl, esp, 0x5A4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2334D6: mov edx, edi */
    edx = edi;
    /* 2334D8: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 2334DC: call 0x233400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00233400)(eax, ecx, edx);
    /* 2334E1: mov eax, dword ptr [0x3c638c] */
    eax = U32(0x003C638Cu, 0);
    /* 2334E6: mov ecx, dword ptr [0x3c6388] */
    ecx = U32(0x003C6388u, 0);
    /* 2334EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2334ED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2334EE: mov ecx, dword ptr [esp + 0x5b4] */
    ecx = P_U32((esp + 0x5B4u), 0);
    /* 2334F5: push 0x373ad0 */
    esp -= 4;
    P_U32(esp, 0) = 0x373AD0u;
    /* 2334FA: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2334FC: lea edx, [esp + 0x1a8] */
    edx = (esp + 0x1A8u);
    /* 233503: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233504: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233505: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 233509: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23350A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23350B: call 0x23fed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0023FED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 233510: fld dword ptr [esp + 0x5c8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x5C8u), 0)));
    /* 233517: fmul dword ptr [0x3b2254] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B2254u, 0))));
    /* 23351D: mov ecx, dword ptr [esp + 0x5d0] */
    ecx = P_U32((esp + 0x5D0u), 0);
    /* 233524: mov edx, esi */
    edx = esi;
    /* 233526: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 233528: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23352A: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 23352E: fild dword ptr [esp + 0x20] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x20u), 0));
    /* 233532: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 233535: lea eax, [esp + 0x1a0] */
    eax = (esp + 0x1A0u);
    /* 23353C: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 23353E: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 233542: fmul dword ptr [0x3b1cc4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1CC4u, 0))));
    /* 233548: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23354B: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 23354D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23354E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23354F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233550: call 0x23fc90 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u_u_u)fn_0023FC90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)));
    /* 233555: fstp st(0) */
    /* 233557: add esp, 0x5bc */
    esp = lf_add(&fl, esp, 0x5BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 23355D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
