/* 0x00018920 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B4600(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00018920(void)
{
    XB_COV(1190);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_18920: ;
    /* 18920: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18921: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18922: push 0x93cb4d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x93CB4D00u;
    /* 18927: push 0x8244256f */
    esp -= 4;
    P_U32(esp, 0) = 0x8244256Fu;
    /* 1892C: mov ebx, 0x3f9f70 */
    ebx = 0x3F9F70u;
    /* 18931: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18936: mov esi, eax */
    esi = eax;
    /* 18938: cmp dword ptr [0x3f9f74], esi */
    (void)lf_sub(&fl, U32(0x003F9F74u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1893E: je 0x18989 */
    if (CC_E(fl)) goto L_18989;
    /* 18940: mov eax, dword ptr [0x3f9f70] */
    eax = U32(0x003F9F70u, 0);
    /* 18945: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18947: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18948: mov ecx, ebx */
    ecx = ebx;
    /* 1894A: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1894D: mov eax, dword ptr [0x3f9f80] */
    eax = U32(0x003F9F80u, 0);
    /* 18952: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18954: mov ecx, dword ptr [0x3f9f74] */
    ecx = U32(0x003F9F74u, 0);
    /* 1895A: mov dword ptr [0x3f9f74], esi */
    U32(0x003F9F74u, 0) = (uint32_t)(esi);
    /* 18960: je 0x18979 */
    if (CC_E(fl)) goto L_18979;
    /* 18962: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18964: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18969: movss dword ptr [0x3f9f84], xmm0 */
    U32(0x003F9F84u, 0) = xm0.u[0];
    /* 18971: je 0x18979 */
    if (CC_E(fl)) goto L_18979;
    /* 18973: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 18976: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
L_18979: ;
    /* 18979: mov eax, dword ptr [0x3f9f70] */
    eax = U32(0x003F9F70u, 0);
    /* 1897E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18980: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18981: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 18986: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_18989: ;
    /* 18989: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1898A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1898B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
