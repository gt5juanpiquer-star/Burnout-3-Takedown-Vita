/* 0x0022DD08 — elevado automáticamente de 155 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0022DDA8(void);
extern void fn_00233EC0(void);
extern void fn_002348B0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0022DD08(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6180);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_22DD08: ;
    /* 22DD08: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DD09: mov ebx, esp */
    ebx = esp;
    /* 22DD0B: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DD0E: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DD11: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 22DD14: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 22DD17: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 22DD1A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DD1C: je 0x22dd8d */
    if (CC_E(fl)) goto L_22DD8D;
    /* 22DD1E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22DD20: je 0x22dd8d */
    if (CC_E(fl)) goto L_22DD8D;
    /* 22DD22: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22DD24: jle 0x22dd98 */
    if (CC_LE(fl)) goto L_22DD98;
    /* 22DD26: cmp ecx, 0x800 */
    (void)lf_sub(&fl, ecx, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DD2C: jl 0x22dd70 */
    if (CC_L(fl)) goto L_22DD70;
    /* 22DD2E: cmp ecx, 0x1000 */
    (void)lf_sub(&fl, ecx, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DD34: jge 0x22dd53 */
    if (CC_GE(fl)) goto L_22DD53;
    /* 22DD36: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 22DD39: lea eax, [ecx + ecx] */
    eax = (ecx + ecx);
    /* 22DD3C: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DD3E: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 22DD42: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 22DD46: call 0x2348b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002348B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22DD4B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DD4D: mov esp, ebx */
    esp = ebx;
    /* 22DD4F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22DD50: ret 0xc */
    goto Lret;
L_22DD53: ;
    /* 22DD53: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 22DD56: lea eax, [ecx + ecx] */
    eax = (ecx + ecx);
    /* 22DD59: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DD5B: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 22DD5F: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 22DD63: call 0x22dda8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0022DDA8)();
    /* 22DD68: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DD6A: mov esp, ebx */
    esp = ebx;
    /* 22DD6C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22DD6D: ret 0xc */
    goto Lret;
L_22DD70: ;
    /* 22DD70: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 22DD73: lea eax, [ecx + ecx] */
    eax = (ecx + ecx);
    /* 22DD76: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DD78: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 22DD7C: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 22DD80: call 0x233ec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00233EC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22DD85: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DD87: mov esp, ebx */
    esp = ebx;
    /* 22DD89: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22DD8A: ret 0xc */
    goto Lret;
L_22DD8D: ;
    /* 22DD8D: mov eax, 0xfffffff8 */
    eax = 0xFFFFFFF8u;
    /* 22DD92: mov esp, ebx */
    esp = ebx;
    /* 22DD94: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22DD95: ret 0xc */
    goto Lret;
L_22DD98: ;
    /* 22DD98: mov eax, 0xfffffffa */
    eax = 0xFFFFFFFAu;
    /* 22DD9D: mov esp, ebx */
    esp = ebx;
    /* 22DD9F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22DDA0: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
