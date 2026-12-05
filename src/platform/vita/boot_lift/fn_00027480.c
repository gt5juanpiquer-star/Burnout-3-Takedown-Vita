/* 0x00027480 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00197BE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00027480(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1353);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_27480: ;
    /* 27480: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 27484: mov eax, dword ptr [edx + 0x13f4] */
    eax = U32((edx + 0x13F4u), 0);
    /* 2748A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2748B: mov esi, dword ptr [eax + 0x1920] */
    esi = U32((eax + 0x1920u), 0);
    /* 27491: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 27493: jne 0x274af */
    if (CC_NE(fl)) goto L_274AF;
    /* 27495: mov eax, dword ptr [eax + 0x27d0] */
    eax = U32((eax + 0x27D0u), 0);
    /* 2749B: movss xmm0, dword ptr [0x3b1a50] */
    xm0.u[0] = U32(0x003B1A50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 274A3: movss dword ptr [ecx + eax*4 + 0x10], xmm0 */
    U32((ecx + eax * 4 + 0x10u), 0) = xm0.u[0];
    /* 274A9: movss dword ptr [ecx + eax*4 + 0x18], xmm0 */
    U32((ecx + eax * 4 + 0x18u), 0) = xm0.u[0];
L_274AF: ;
    /* 274AF: mov esi, dword ptr [edx + 0x13f4] */
    esi = U32((edx + 0x13F4u), 0);
    /* 274B5: add esi, 0x10d0 */
    esi = lf_add(&fl, esi, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 274BB: call 0x197be0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00197BE0)(esi);
    /* 274C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 274C1: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
