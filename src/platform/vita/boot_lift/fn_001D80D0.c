/* 0x001D80D0 — elevado automáticamente de 26 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — stubbed; FUN_0034EDB0 / FUN_001D7D10 captured at entry): || rec+0x0C to the indexed draw FUN_001D7D10(6, count, ptr) (call sites */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern void fn_001D7400(void);
extern void fn_003503A0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_001D80D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4406);
#if defined(XB_EN_VITA) && !defined(XB_HOST) && !defined(XB_PRUEBA)
    { extern uint32_t nat_cov_ll; nat_cov_ll = xb_cov_prev_; }      /* CENSO: quién pidió el dibujo */
#endif
    { /* WORLDROUTE: bounded diagnostics for the first race draws. */ extern void boot_log(const char *, ...); static unsigned wr_; if (U32(0x557E24u,0)==6 && wr_++ < 16) { uint32_t dv_=U32(0x35FEE8u,0), rt_=U32(dv_+0x1A04u,0); boot_log("WORLDROUTE indexed prim=%u count=%u indices=%X rt=%X off=%X", a_s0,a_s1,a_s2,rt_,rt_ ? U32(rt_+4u,0):0); } }
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_001D80D0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
L_1D80D0: ;
    /* 1D80D0: call 0x1d7400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001D7400)();
    /* 1D80D5: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1D80D9: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1D80DD: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1D80E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D80E2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D80E3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D80E4: call 0x3503a0 */
    xb_pila_sp = esp - 16;
    if (xk_diagp) { extern const char *volatile xk_3503_q; extern uint32_t xk_3503_r[4]; xk_3503_q = "1D80D0"; xk_3503_r[0] = ecx; xk_3503_r[1] = esi; xk_3503_r[2] = edi; xk_3503_r[3] = ebx; }   /*DIAG 17-nov*/
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_003503A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 1D80E9: ret  */
    goto Lret;
Lret:
    xk_cr(8, "001D80D0", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
