/* 0x002F4BC4 — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FB842(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002F4BC4(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7080);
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
L_2F4BC4: ;
    /* 2F4BC4: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 2F4BC8: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 2F4BCB: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 2F4BCE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4BCF: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 2F4BD3: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4BD5: add dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x1Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2F4BD8: mov dword ptr [eax + 0x20], esi */
    U32((eax + 0x20u), 0) = (uint32_t)(esi);
    /* 2F4BDB: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 2F4BDE: call 0x2fb842 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB842)(ecx);
    /* 2F4BE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F4BE4: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
