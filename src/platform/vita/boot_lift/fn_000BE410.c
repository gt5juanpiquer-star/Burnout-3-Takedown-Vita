/* 0x000BE410 — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_LoadForward [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000BCF40(void);
extern void fn_000BDD60(void);
extern void fn_000BE2B0(void);
extern void fn_000BE5F0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000BE410(uint32_t eax)
{
    XB_COV(2538);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_BE410: ;
    /* BE410: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE411: mov ebx, eax */
    ebx = eax;
    /* BE413: call 0xbe2b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE2B0)(eax);
    /* BE418: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BE41A: je 0xbe46b */
    if (CC_E(fl)) goto L_BE46B;
    /* BE41C: mov eax, dword ptr [ebx + 0x258] */
    eax = U32((ebx + 0x258u), 0);
    /* BE422: mov dword ptr [ebx + 0x254], eax */
    U32((ebx + 0x254u), 0) = (uint32_t)(eax);
    /* BE428: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE429: mov dword ptr [ebx + 0x258], eax */
    U32((ebx + 0x258u), 0) = (uint32_t)(eax);
    /* BE42F: mov eax, dword ptr [ebx + 0x244] */
    eax = U32((ebx + 0x244u), 0);
    /* BE435: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE436: mov dword ptr [ebx + 0x240], eax */
    U32((ebx + 0x240u), 0) = (uint32_t)(eax);
    /* BE43C: mov dword ptr [ebx + 0x244], 0 */
    U32((ebx + 0x244u), 0) = (uint32_t)(0x0u);
    /* BE446: call 0xbe5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE5F0)(P_U32(esp, 0));
    esp += 4;
    /* BE44B: call 0xbdd60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BDD60)(ebx);
    /* BE450: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE451: call 0xbcf40 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_000BCF40)(P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* BE456: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* BE459: mov dword ptr [ebx + 0x238], 3 */
    U32((ebx + 0x238u), 0) = (uint32_t)(0x3u);
    /* BE463: movss dword ptr [ebx + 0x23c], xmm0 */
    U32((ebx + 0x23Cu), 0) = xm0.u[0];
L_BE46B: ;
    /* BE46B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BE46C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
