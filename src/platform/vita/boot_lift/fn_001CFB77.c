/* 0x001CFB77 — elevado automáticamente de 42 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2CD9(void);
extern void fn_001D73DE(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001CFB77(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4218);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1CFB77: ;
    /* 1CFB77: cmp dword ptr [esp + 8], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFB7C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFB7D: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1CFB81: je 0x1cfb90 */
    if (CC_E(fl)) goto L_1CFB90;
    /* 1CFB83: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFB87: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 1CFB8A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFB8B: call 0x1d73de */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001D73DE)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* (20-nov) stdcall de 2 argumentos (antes kernel_argc daba otro número: Xc* desplazados en la tabla) */
L_1CFB90: ;
    /* 1CFB90: push 0x24830000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24830000u;
    /* 1CFB95: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFB96: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CFB9B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFB9D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CFB9E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
