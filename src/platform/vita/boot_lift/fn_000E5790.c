/* 0x000E5790 — elevado automáticamente de 65 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E4E30(void);
extern void fn_000E4FD0(void);
extern void fn_000E5670(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_f_u_u)(uint32_t, uint32_t, float, float, uint32_t, uint32_t);

uint32_t fn_000E5790(uint32_t eax)
{
    XB_COV(2812);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
L_E5790: ;
    /* E5790: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5791: mov esi, eax */
    esi = eax;
    /* E5793: call 0xe4e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E4E30)(esi);
    /* E5798: mov eax, esi */
    eax = esi;
    /* E579A: mov dword ptr [esi + 0x134], 0 */
    U32((esi + 0x134u), 0) = (uint32_t)(0x0u);
    /* E57A4: call 0xe5670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E5670)(eax);
    /* E57A9: mov eax, dword ptr [0x571d3c] */
    eax = U32(0x00571D3Cu, 0);
    /* E57AE: movss xmm1, dword ptr [0x3b1ba8] */
    xm1.u[0] = U32(0x003B1BA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E57B6: movss xmm0, dword ptr [0x39877c] */
    xm0.u[0] = U32(0x0039877Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E57BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E57BF: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* E57C5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E57C6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* E57C8: call 0xe4fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_f_u_u)fn_000E4FD0)(eax, edx, xm0.f[0], xm1.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* E57CD: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E57CF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E57D0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
