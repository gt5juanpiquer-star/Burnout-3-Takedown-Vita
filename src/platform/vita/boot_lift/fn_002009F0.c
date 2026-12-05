/* 0x002009F0 — elevado automáticamente de 59 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002005B0(void);
extern void fn_00202650(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002009F0(uint32_t eax, uint32_t ecx, uint32_t edi)
{
    XB_COV(5295);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2009F0: ;
    /* 2009F0: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2009F3: jne 0x2009fd */
    if (CC_NE(fl)) goto L_2009FD;
    /* 2009F5: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 2009F8: lea ecx, [eax + 0x3c] */
    ecx = (eax + 0x3Cu);
    /* 2009FB: xchg dword ptr [ecx], edx */
    { uint32_t lf_a = U32((ecx), 0), lf_b = edx; U32((ecx), 0) = (uint32_t)(lf_b); edx = lf_a; }
L_2009FD: ;
    /* 2009FD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2009FE: push 0x2009d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x2009D0u;
    /* 200A03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A04: call 0x2005b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002005B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 200A09: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 200A0C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A0D: lea ecx, [ecx] */
    ecx = (ecx);
L_200A10: ;
    /* 200A10: mov edx, dword ptr [eax + 0x28] */
    edx = U32((eax + 0x28u), 0);
    /* 200A13: mov esi, dword ptr [eax + 0x38] */
    esi = U32((eax + 0x38u), 0);
    /* 200A16: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A17: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 200A19: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A1A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200A1B: call 0x202650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_00202650)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 200A20: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 200A23: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 200A25: mov eax, esi */
    eax = esi;
    /* 200A27: jne 0x200a10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_200A10; }
    /* 200A29: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 200A2A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
