/* 0x000B4770 — elevado automáticamente de 76 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B35E0(void);
extern void fn_000FC9D0(void);
extern void fn_001B9830(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B4770(uint32_t esi)
{
    XB_COV(2460);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_B4770: ;
    /* B4770: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4771: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B4773: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* B4778: call 0xfc9d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FC9D0)(eax, P_U32(esp, 0));
    esp += 4;
    /* B477D: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* B477F: jne 0xb47ba */
    if (CC_NE(fl)) goto L_B47BA;
    /* B4781: mov eax, dword ptr [0x45bd7c] */
    eax = U32(0x0045BD7Cu, 0);
    /* B4786: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4787: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* B478C: push 0xfdb20 */
    esp -= 4;
    P_U32(esp, 0) = 0xFDB20u;
    /* B4791: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* B4796: push 0xfdb10 */
    esp -= 4;
    P_U32(esp, 0) = 0xFDB10u;
    /* B479B: push 0x4d2 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D2u;
    /* B47A0: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* B47A5: mov dword ptr [esi + 0x110], 1 */
    U32((esi + 0x110u), 0) = (uint32_t)(0x1u);
    /* B47AF: call 0x1b9830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B9830)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;   /* ret 24 del llamado: stdcall limpia sus argumentos */
    /* B47B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B47B5: call 0xb35e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B35E0)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
L_B47BA: ;
    /* B47BA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B47BB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
