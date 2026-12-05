/* 0x00321904 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0032C012(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00321904(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7692);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_321904: ;
    /* 321904: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321905: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 321909: cmp dword ptr [esi + 0x5c], 0 */
    (void)lf_sub(&fl, U32((esi + 0x5Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32190D: jne 0x32193b */
    if (CC_NE(fl)) goto L_32193B;
    /* 32190F: lea eax, [ecx + 0x14dc] */
    eax = (ecx + 0x14DCu);
    /* 321915: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 321918: jne 0x32193f */
    if (CC_NE(fl)) goto L_32193F;
    /* 32191A: lea edx, [ecx + 0x14e0] */
    edx = (ecx + 0x14E0u);
    /* 321920: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321921: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321922: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 321924: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321927: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 321929: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32192B: call 0x32c012 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032C012)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 321930: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321932: jl 0x321942 */
    if (CC_L(fl)) goto L_321942;
    /* 321934: mov dword ptr [esi + 0x5c], 1 */
    U32((esi + 0x5Cu), 0) = (uint32_t)(0x1u);
L_32193B: ;
    /* 32193B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32193D: jmp 0x321942 */
    goto L_321942;
L_32193F: ;
    /* 32193F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321941: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_321942: ;
    /* 321942: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321943: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
