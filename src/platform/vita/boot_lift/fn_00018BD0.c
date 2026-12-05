/* 0x00018BD0 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B4600(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00018BD0(void)
{
    XB_COV(1194);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_18BD0: ;
    /* 18BD0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18BD1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18BD2: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 18BD7: push 0x78721623 */
    esp -= 4;
    P_U32(esp, 0) = 0x78721623u;
    /* 18BDC: mov ebx, 0x3f9e00 */
    ebx = 0x3F9E00u;
    /* 18BE1: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18BE6: mov esi, eax */
    esi = eax;
    /* 18BE8: cmp dword ptr [0x3f9e04], esi */
    (void)lf_sub(&fl, U32(0x003F9E04u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18BEE: je 0x18c39 */
    if (CC_E(fl)) goto L_18C39;
    /* 18BF0: mov eax, dword ptr [0x3f9e00] */
    eax = U32(0x003F9E00u, 0);
    /* 18BF5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18BF7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18BF8: mov ecx, ebx */
    ecx = ebx;
    /* 18BFA: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18BFD: mov eax, dword ptr [0x3f9e10] */
    eax = U32(0x003F9E10u, 0);
    /* 18C02: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C04: mov ecx, dword ptr [0x3f9e04] */
    ecx = U32(0x003F9E04u, 0);
    /* 18C0A: mov dword ptr [0x3f9e04], esi */
    U32(0x003F9E04u, 0) = (uint32_t)(esi);
    /* 18C10: je 0x18c29 */
    if (CC_E(fl)) goto L_18C29;
    /* 18C12: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18C14: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18C19: movss dword ptr [0x3f9e14], xmm0 */
    U32(0x003F9E14u, 0) = xm0.u[0];
    /* 18C21: je 0x18c29 */
    if (CC_E(fl)) goto L_18C29;
    /* 18C23: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 18C26: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
L_18C29: ;
    /* 18C29: mov eax, dword ptr [0x3f9e00] */
    eax = U32(0x003F9E00u, 0);
    /* 18C2E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18C30: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C31: mov ecx, 0x3f9e00 */
    ecx = 0x3F9E00u;
    /* 18C36: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_18C39: ;
    /* 18C39: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18C3A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18C3B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
