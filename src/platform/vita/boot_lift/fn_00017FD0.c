/* 0x00017FD0 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — Air additionally fires a sound at 0x00196A9F via `FUN_00017EC0`, gated on */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00018010(void);
extern void fn_00018070(void);
typedef void (*lfs_void_u_u_f_f_f_u)(uint32_t, uint32_t, float, float, float, uint32_t);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);

uint32_t fn_00017FD0(uint32_t eax, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, float a_xm0)
{
    XB_COV(1181);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    xm0.f[0] = a_xm0;      /* (5-dic) parámetro oculto en XMM0: el elevador no lo pasaba */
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
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_17FD0: ;
    /* 17FD0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 17FD4: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FD7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FD8: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 17FDC: je 0x17ff7 */
    if (CC_E(fl)) goto L_17FF7;
    /* 17FDE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17FDF: jne 0x18004 */
    if (CC_NE(fl)) goto L_18004;
    /* 17FE1: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 17FE5: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17FEB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FEC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FEE: call 0x18070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_f_u)fn_00018070)(eax, P_U32(esp, 0), xm0.f[0], xm1.f[0], P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 17FF3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17FF4: ret 0x14 */
    goto Lret;
L_17FF7: ;
    /* 17FF7: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17FFD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FFE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FFF: call 0x18010 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00018010)(eax, P_U32(esp, 0), xm0.f[0], P_U32(esp, 4));
    esp += 8;
L_18004: ;
    /* 18004: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18005: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
