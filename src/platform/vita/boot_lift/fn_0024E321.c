/* 0x0024E321 — elevado automáticamente de 48 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F648(void);
extern void fn_0024FBA6(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024E321(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6649);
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
L_24E321: ;
    /* 24E321: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 24E325: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E326: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E327: push dword ptr [0x3751f8] */
    { uint32_t lf_v = U32(0x003751F8u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E32D: mov edi, ecx */
    edi = ecx;
    /* 24E32F: lea esi, [edi + eax*4 + 0x28] */
    esi = (edi + eax * 4 + 0x28u);
    /* 24E333: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 24E335: call 0x24f648 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F648)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24E33A: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 24E33C: call 0x24fba6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024FBA6)(ecx);
    /* 24E341: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24E343: or dword ptr [eax], 0xffffffff */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 24E346: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24E349: dec dword ptr [edi + 0x3c] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x3Cu), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24E34C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24E34D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24E34E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
