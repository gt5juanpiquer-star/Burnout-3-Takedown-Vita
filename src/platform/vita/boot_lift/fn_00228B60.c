/* 0x00228B60 — elevado automáticamente de 130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0022A780(void);
extern void fn_0022B100(void);
extern void fn_0022B6E0(void);
extern void fn_0022B770(void);
extern void fn_0022B810(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00228B60(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6082);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(3248), esp;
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
    esp = lf_base + 3248 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_228B60: ;
    /* 228B60: sub esp, 0x808 */
    esp = lf_sub(&fl, esp, 0x808u, 0xFFFFFFFFu, 0x80000000u);
    /* 228B66: lea eax, [esp] */
    eax = (esp);
    /* 228B69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228B6A: push 0x123 */
    esp -= 4;
    P_U32(esp, 0) = 0x123u;
    /* 228B6F: push 0x91 */
    esp -= 4;
    P_U32(esp, 0) = 0x91u;
    /* 228B74: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228B75: call 0x22b6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022B6E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 228B7A: push 0x123 */
    esp -= 4;
    P_U32(esp, 0) = 0x123u;
    /* 228B7F: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 228B83: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228B84: mov eax, edx */
    eax = edx;
    /* 228B86: push 0x3714f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3714F0u;
    /* 228B8B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228B8C: call 0x22b810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022B810)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 228B91: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 228B95: push 0x123 */
    esp -= 4;
    P_U32(esp, 0) = 0x123u;
    /* 228B9A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228B9B: mov edx, ecx */
    edx = ecx;
    /* 228B9D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228B9E: call 0x22a780 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u)fn_0022A780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    /* 228BA3: fmul dword ptr [0x371738] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00371738u, 0))));
    /* 228BA9: mov eax, dword ptr [esp + 0x83c] */
    eax = P_U32((esp + 0x83Cu), 0);
    /* 228BB0: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 228BB2: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 228BB6: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 228BB8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228BB9: mov edx, ecx */
    edx = ecx;
    /* 228BBB: push 0x123 */
    esp -= 4;
    P_U32(esp, 0) = 0x123u;
    /* 228BC0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228BC1: call 0x22b770 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022B770)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 228BC6: mov eax, dword ptr [esp + 0x848] */
    eax = P_U32((esp + 0x848u), 0);
    /* 228BCD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228BCE: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 228BD2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228BD3: call 0x22b100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0022B100)(P_U32(esp, 0), P_U32(esp, 4));
    /* 228BD8: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 228BDB: add esp, 0x808 */
    esp = lf_add(&fl, esp, 0x808u, 0xFFFFFFFFu, 0x80000000u);
    /* 228BE1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
