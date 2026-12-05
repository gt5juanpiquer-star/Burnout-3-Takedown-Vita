/* 0x0021B450 — elevado automáticamente de 40 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_002166A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0021B450(uint32_t a_s0)
{
    XB_COV(5817);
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
L_21B450: ;
    /* 21B450: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B451: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 21B455: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 21B458: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 21B45A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B45B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B45C: call 0x2166a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002166A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21B461: mov edx, dword ptr [esi + 0x6c] */
    edx = U32((esi + 0x6Cu), 0);
    /* 21B464: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 21B466: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B467: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B468: call 0x2166a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002166A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21B46D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B46E: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 21B473: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B476: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21B477: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
