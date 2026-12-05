/* 0x0006B310 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0006ACC0(void);
extern void fn_0006AE10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006B310(uint32_t eax, uint32_t ecx)
{
    XB_COV(1809);
    { extern void boot_log(const char *, ...); static unsigned n; if (++n <= 100) boot_log("RACE6B310 n=%u eax=%X ecx=%X", n, eax, ecx); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_6B310: ;
    /* 6B310: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6B312: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B313: mov edi, ecx */
    edi = ecx;
    /* 6B315: jl 0x6b32e */
    if (CC_L(fl)) goto L_6B32E;
    /* 6B317: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B31A: jg 0x6b32e */
    if (CC_G(fl)) goto L_6B32E;
    /* 6B31C: cmp dword ptr [edi + 0x18], 2 */
    (void)lf_sub(&fl, U32((edi + 0x18u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B320: jne 0x6b329 */
    if (CC_NE(fl)) goto L_6B329;
    /* 6B322: call 0x6acc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0006ACC0)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6B327: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B328: ret  */
    goto Lret;
L_6B329: ;
    /* 6B329: call 0x6ae10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0006AE10)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_6B32E: ;
    /* 6B32E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B32F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
