/* 0x0020B900 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FE630(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0020B900(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5486);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_20B900: ;
    /* 20B900: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B901: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 20B905: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 20B907: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 20B909: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B90A: push 0x36edec */
    esp -= 4;
    P_U32(esp, 0) = 0x36EDECu;
    /* 20B90F: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20B914: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B917: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B919: jne 0x20b933 */
    if (CC_NE(fl)) goto L_20B933;
    /* 20B91B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 20B91F: mov edx, dword ptr [esi + 0x1b4] */
    edx = U32((esi + 0x1B4u), 0);
    /* 20B925: cmp edx, dword ptr [eax] */
    (void)lf_sub(&fl, edx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20B927: jne 0x20b933 */
    if (CC_NE(fl)) goto L_20B933;
    /* 20B929: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 20B92C: mov eax, 1 */
    eax = 0x1u;
    /* 20B931: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20B932: ret  */
    goto Lret;
L_20B933: ;
    /* 20B933: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B935: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20B936: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
