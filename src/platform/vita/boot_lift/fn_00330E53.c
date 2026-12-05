/* 0x00330E53 — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0031B88D(void);
extern void fn_0032CFC0(void);
extern void fn_00330518(void);
extern void fn_0033BEFE(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00330E53(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7935);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_330E53: ;
    /* 330E53: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330E54: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330E55: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 330E59: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 330E5B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330E5C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 330E5E: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 330E60: mov ebx, ecx */
    ebx = ecx;
    /* 330E62: je 0x330e82 */
    if (CC_E(fl)) goto L_330E82;
    /* 330E64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330E65: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 330E6A: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 330E6C: jmp 0x330e82 */
    goto L_330E82;
L_330E6E: ;
    /* 330E6E: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 330E71: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 330E74: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 330E77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330E78: mov ecx, ebx */
    ecx = ebx;
    /* 330E7A: mov dword ptr [eax + 0x18], edi */
    U32((eax + 0x18u), 0) = (uint32_t)(edi);
    /* 330E7D: call 0x330518 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00330518)(ecx, P_U32(esp, 0));
    esp += 4;
L_330E82: ;
    /* 330E82: cmp dword ptr [esi + 4], edi */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 330E85: jne 0x330e6e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_330E6E; }
    /* 330E87: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 330E8A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 330E8C: je 0x330e9d */
    if (CC_E(fl)) goto L_330E9D;
    /* 330E8E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330E8F: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330E93: mov ecx, ebx */
    ecx = ebx;
    /* 330E95: call 0x33befe */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033BEFE)(P_U32(esp, 0), P_U32(esp, 4));
    /* 330E9A: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
L_330E9D: ;
    /* 330E9D: push 0x8092 */
    esp -= 4;
    P_U32(esp, 0) = 0x8092u;
    /* 330EA2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330EA3: mov ecx, ebx */
    ecx = ebx;
    /* 330EA5: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 330EAA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 330EAB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 330EAC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 330EAD: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
