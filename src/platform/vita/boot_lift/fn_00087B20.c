/* 0x00087B20 — elevado automáticamente de 44 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00062120(void);
extern void fn_000C8E00(void);
extern void fn_000EA050(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00087B20(void)
{
    XB_COV(2113);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_87B20: ;
    /* 87B20: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87B21: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87B22: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87B23: push 0x556910 */
    esp -= 4;
    P_U32(esp, 0) = 0x556910u;
    /* 87B28: call 0xea050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EA050)(P_U32(esp, 0));
    esp += 4;
    /* 87B2D: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 87B32: call 0x62120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00062120)(ebx);
    /* 87B37: movsx ebx, byte ptr [0x464117] */
    ebx = SX8(U8(0x00464117u, 0));
    /* 87B3E: mov esi, 0x550d88 */
    esi = 0x550D88u;
    /* 87B43: call 0xc8e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C8E00)(ebx, esi);
    /* 87B48: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 87B49: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 87B4A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 87B4B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
