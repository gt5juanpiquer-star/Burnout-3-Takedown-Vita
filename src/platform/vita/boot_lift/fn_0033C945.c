/* 0x0033C945 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C34F(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0033C945(uint32_t ecx)
{
    XB_COV(8144);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_33C945: ;
    /* 33C945: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C946: mov esi, ecx */
    esi = ecx;
    /* 33C948: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C949: lea edi, [esi + 0x8c4] */
    edi = (esi + 0x8C4u);
    /* 33C94F: jmp 0x33c95e */
    goto L_33C95E;
L_33C951: ;
    /* 33C951: push dword ptr [esi + 0x8bc] */
    { uint32_t lf_v = U32((esi + 0x8BCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C957: mov ecx, esi */
    ecx = esi;
    /* 33C959: call 0x33c34f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C34F)(ecx, P_U32(esp, 0));
    esp += 4;
L_33C95E: ;
    /* 33C95E: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C961: ja 0x33c951 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_33C951; }
    /* 33C963: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33C964: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33C965: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
