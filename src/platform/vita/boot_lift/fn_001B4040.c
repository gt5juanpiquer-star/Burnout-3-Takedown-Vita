/* 0x001B4040 — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: StartAddress [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3EE0(void);
extern void fn_001B4070(void);
extern void fn_001D19C8(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001B4040(uint32_t a_s0)
{
    XB_COV(3822);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B4040: ;
    /* 1B4040: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4041: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
L_1B4045: ;
    /* 1B4045: mov ecx, esi */
    ecx = esi;
    /* 1B4047: call 0x1b4070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B4070)(ecx);
    /* 1B404C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B404E: je 0x1b4057 */
    if (CC_E(fl)) goto L_1B4057;
    /* 1B4050: call 0x1b3ee0 */
    xb_pila_sp = esp - 16;
    { static unsigned n_; if (n_++ < 40) { extern void boot_log(const char *, ...); boot_log("WORKER 1B4040 procesa elem=%X +20=%X +24=%X +28=%X +2C=%X", eax, U32(eax,0x20), U32(eax,0x24), U32(eax,0x28), U32(eax,0x2C)); } }
    { uint32_t el_ = eax;
    ((lfs_void_u)fn_001B3EE0)(eax);
    { static unsigned m_; if (m_++ < 40) { extern void boot_log(const char *, ...); boot_log("WORKER 1B4040 tras 3EE0 elem=%X +20=%X +2C=%X ret=%X", el_, U32(el_,0x20), U32(el_,0x2C), eax); } } }
    /* 1B4055: jmp 0x1b4045 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1B4045; }
L_1B4057: ;
    { static unsigned w_; if (w_++ < 20) { extern void boot_log(const char *, ...); boot_log("WORKER 1B4040 duerme (grupo=%X)", esi); } }
    /* 1B4057: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1B405A: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1B405C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B405D: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1B4062: jmp 0x1b4045 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1B4045; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
