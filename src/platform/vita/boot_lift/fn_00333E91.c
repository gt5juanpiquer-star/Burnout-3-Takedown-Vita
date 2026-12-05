/* 0x00333E91 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003303A6(void);
extern void fn_00330EB0(void);
extern void fn_00333CDE(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00333E91(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7971);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_333E91: ;
    /* 333E91: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333E92: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333E93: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 333E97: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333E98: mov esi, ecx */
    esi = ecx;
    /* 333E9A: call 0x3303a6 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_003303A6)(P_U32(esp, 0)); esp += 4;
    /* 333E9F: cmp dword ptr [eax + 8], 0 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 333EA3: je 0x333eaf */
    if (CC_E(fl)) goto L_333EAF;
    /* 333EA5: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333EA7: mov ecx, esi */
    ecx = esi;
    /* 333EA9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333EAA: call 0x333cde */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00333CDE)(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
L_333EAF: ;
    /* 333EAF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333EB0: mov ecx, esi */
    ecx = esi;
    /* 333EB2: call 0x330eb0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00330EB0)(P_U32(esp, 0));
    /* 333EB7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 333EB8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 333EB9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
