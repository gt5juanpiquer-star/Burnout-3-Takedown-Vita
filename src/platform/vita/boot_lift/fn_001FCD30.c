/* 0x001FCD30 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DF270(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001FCD30(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5173);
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1FCD30: ;
    /* 1FCD30: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1FCD34: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1FCD38: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCD39: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1FCD3D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCD3E: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 1FCD42: mov dword ptr [esi + 0x48], eax */
    U32((esi + 0x48u), 0) = (uint32_t)(eax);
    /* 1FCD45: mov dword ptr [esi + 0x4c], ecx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 1FCD48: mov dword ptr [esi + 0x44], 3 */
    U32((esi + 0x44u), 0) = (uint32_t)(0x3u);
    /* 1FCD4F: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
    /* 1FCD52: mov dword ptr [esi + 0x5c], 4 */
    U32((esi + 0x5Cu), 0) = (uint32_t)(0x4u);
    /* 1FCD59: call 0x1df270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001DF270)();
    /* 1FCD5E: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1FCD60: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 1FCD63: shr edi, 0xb */
    edi = lf_shr(&fl, edi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCD66: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FCD68: shl edi, 0xb */
    edi = lf_shl(&fl, edi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCD6B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCD6C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCD6D: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax + 0x20u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FCD70: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCD73: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FCD74: mov dword ptr [esi + 0x60], eax */
    U32((esi + 0x60u), 0) = (uint32_t)(eax);
    /* 1FCD77: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FCD78: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
