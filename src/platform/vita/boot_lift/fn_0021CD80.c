/* 0x0021CD80 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C3A0(void);
extern void fn_00222660(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0021CD80(uint32_t a_s0)
{
    XB_COV(5870);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_21CD80: ;
    /* 21CD80: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CD81: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 21CD85: mov eax, dword ptr [esi + 0x8c4] */
    eax = U32((esi + 0x8C4u), 0);
    /* 21CD8B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21CD8D: jne 0x21cda7 */
    if (CC_NE(fl)) goto L_21CDA7;
    /* 21CD8F: push 0x7d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x7D0u;
    /* 21CD94: push 0x3e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E8u;
    /* 21CD99: call 0x222660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222660)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21CD9E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21CDA1: mov dword ptr [esi + 0x8c4], eax */
    U32((esi + 0x8C4u), 0) = (uint32_t)(eax);
L_21CDA7: ;
    /* 21CDA7: mov eax, dword ptr [esi + 0x8c8] */
    eax = U32((esi + 0x8C8u), 0);
    /* 21CDAD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21CDAF: jne 0x21cdc5 */
    if (CC_NE(fl)) goto L_21CDC5;
    /* 21CDB1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21CDB3: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 21CDB5: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 21CDB7: call 0x21c3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C3A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21CDBC: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21CDBF: mov dword ptr [esi + 0x8c8], eax */
    U32((esi + 0x8C8u), 0) = (uint32_t)(eax);
L_21CDC5: ;
    /* 21CDC5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21CDC6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
