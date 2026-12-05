/* 0x00018990 — elevado automáticamente de 140 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00018410(void);
extern void fn_001B4600(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00018990(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t edi)   /* (20-nov) + ecx: lo empuja como argumento de 18410 (el nombre del
                                                                              * perfil); el elevador lo tomó por registro guardado y el nombre escrito se perdía */
{
    XB_COV(1191);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_18990: ;
    /* 18990: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18991: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18992: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18993: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 18995: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18996: push 0x421048 */
    esp -= 4;
    P_U32(esp, 0) = 0x421048u;
    /* 1899B: mov eax, edi */
    eax = edi;
    /* 1899D: mov esi, edx */
    esi = edx;
    /* 1899F: call 0x18410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00018410)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 189A4: push 0x93cb4d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x93CB4D00u;
    /* 189A9: lea eax, [esi + 0x5c] */
    eax = (esi + 0x5Cu);
    /* 189AC: lea edx, [esi + 0x48] */
    edx = (esi + 0x48u);
    /* 189AF: push 0xe7330b63 */
    esp -= 4;
    P_U32(esp, 0) = 0xE7330B63u;
    /* 189B4: mov ebx, 0x3f9f70 */
    ebx = 0x3F9F70u;
    /* 189B9: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 189BB: mov dword ptr [esi + 0x60], edx */
    U32((esi + 0x60u), 0) = (uint32_t)(edx);
    /* 189BE: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 189C1: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 189C6: mov esi, eax */
    esi = eax;
    /* 189C8: cmp dword ptr [0x3f9f74], esi */
    (void)lf_sub(&fl, U32(0x003F9F74u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 189CE: je 0x18a19 */
    if (CC_E(fl)) goto L_18A19;
    /* 189D0: mov eax, dword ptr [0x3f9f70] */
    eax = U32(0x003F9F70u, 0);
    /* 189D5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 189D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 189D8: mov ecx, ebx */
    ecx = ebx;
    /* 189DA: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 189DD: mov eax, dword ptr [0x3f9f80] */
    eax = U32(0x003F9F80u, 0);
    /* 189E2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 189E4: mov ecx, dword ptr [0x3f9f74] */
    ecx = U32(0x003F9F74u, 0);
    /* 189EA: mov dword ptr [0x3f9f74], esi */
    U32(0x003F9F74u, 0) = (uint32_t)(esi);
    /* 189F0: je 0x18a09 */
    if (CC_E(fl)) goto L_18A09;
    /* 189F2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 189F4: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189F9: movss dword ptr [0x3f9f84], xmm0 */
    U32(0x003F9F84u, 0) = xm0.u[0];
    /* 18A01: je 0x18a09 */
    if (CC_E(fl)) goto L_18A09;
    /* 18A03: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 18A06: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
L_18A09: ;
    /* 18A09: mov eax, dword ptr [0x3f9f70] */
    eax = U32(0x003F9F70u, 0);
    /* 18A0E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 18A10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18A11: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 18A16: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_18A19: ;
    /* 18A19: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18A1A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18A1B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
