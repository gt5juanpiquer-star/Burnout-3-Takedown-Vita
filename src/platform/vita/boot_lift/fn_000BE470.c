/* 0x000BE470 — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_LoadBackward [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000BCF40(void);
extern void fn_000BDD60(void);
extern void fn_000BE5F0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000BE470(uint32_t eax)
{
    XB_COV(2539);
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
L_BE470: ;
    /* BE470: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE471: mov ebx, eax */
    ebx = eax;
    /* BE473: cmp dword ptr [ebx + 0x25c], 9 */
    (void)lf_sub(&fl, U32((ebx + 0x25Cu), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BE47A: jne 0xbe4d9 */
    if (CC_NE(fl)) goto L_BE4D9;
    /* BE47C: mov eax, dword ptr [ebx + 0x238] */
    eax = U32((ebx + 0x238u), 0);
    /* BE482: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BE484: jne 0xbe4d9 */
    if (CC_NE(fl)) goto L_BE4D9;
    /* BE486: mov eax, dword ptr [ebx + 0x258] */
    eax = U32((ebx + 0x258u), 0);
    /* BE48C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BE48E: jle 0xbe4d9 */
    if (CC_LE(fl)) goto L_BE4D9;
    /* BE490: mov dword ptr [ebx + 0x254], eax */
    U32((ebx + 0x254u), 0) = (uint32_t)(eax);
    /* BE496: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE497: mov dword ptr [ebx + 0x258], eax */
    U32((ebx + 0x258u), 0) = (uint32_t)(eax);
    /* BE49D: mov eax, dword ptr [ebx + 0x244] */
    eax = U32((ebx + 0x244u), 0);
    /* BE4A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE4A4: mov dword ptr [ebx + 0x240], eax */
    U32((ebx + 0x240u), 0) = (uint32_t)(eax);
    /* BE4AA: mov dword ptr [ebx + 0x244], 0 */
    U32((ebx + 0x244u), 0) = (uint32_t)(0x0u);
    /* BE4B4: call 0xbe5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE5F0)(P_U32(esp, 0));
    esp += 4;
    /* BE4B9: call 0xbdd60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BDD60)(ebx);
    /* BE4BE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE4BF: call 0xbcf40 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_000BCF40)(P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* BE4C4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* BE4C7: mov dword ptr [ebx + 0x238], 4 */
    U32((ebx + 0x238u), 0) = (uint32_t)(0x4u);
    /* BE4D1: movss dword ptr [ebx + 0x23c], xmm0 */
    U32((ebx + 0x23Cu), 0) = xm0.u[0];
L_BE4D9: ;
    /* BE4D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BE4DA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
