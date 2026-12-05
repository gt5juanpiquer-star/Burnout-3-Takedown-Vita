/* 0x0003C9A0 — elevado automáticamente de 113 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034F150(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0003C9A0(void)
{
    XB_COV(1533);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_3C9A0: ;
    /* 3C9A0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3C9A2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3C9A4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3C9A6: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3C9AB: mov ecx, dword ptr [0x75e18c] */
    ecx = U32(0x0075E18Cu, 0);
    /* 3C9B1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3C9B3: mov eax, 1 */
    eax = 0x1u;
    /* 3C9B8: jne 0x3c9d7 */
    if (CC_NE(fl)) goto L_3C9D7;
    /* 3C9BA: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 3C9C0: mov dword ptr [ecx*4 + 0x75e1e0], 0x93 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 3C9CB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3C9CC: mov dword ptr [0x75e18c], eax */
    U32(0x0075E18Cu, 0) = (uint32_t)(eax);
    /* 3C9D1: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_3C9D7: ;
    /* 3C9D7: mov ecx, dword ptr [0x75e024] */
    ecx = U32(0x0075E024u, 0);
    /* 3C9DD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3C9DF: mov dword ptr [0x75daac], 0x900 */
    U32(0x0075DAACu, 0) = (uint32_t)(0x900u);
    /* 3C9E9: mov dword ptr [0x75d944], 0x203 */
    U32(0x0075D944u, 0) = (uint32_t)(0x203u);
    /* 3C9F3: jne 0x3ca10 */
    if (CC_NE(fl)) goto L_3CA10;
    /* 3C9F5: mov dword ptr [0x75e024], eax */
    U32(0x0075E024u, 0) = (uint32_t)(eax);
    /* 3C9FA: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3C9FF: mov dword ptr [eax*4 + 0x75e1e0], 0x39 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x39u);
    /* 3CA0A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3CA0B: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3CA10: ;
    /* 3CA10: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
