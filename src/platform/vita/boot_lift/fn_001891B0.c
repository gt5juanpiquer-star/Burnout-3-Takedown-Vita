/* 0x001891B0 — elevado automáticamente de 194 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 0x001AE46A FUN_00188E10 SKY PASS -> FUN_00032580 with modes 0, 1 <-- after opaque || `FUN_00188E10` (`0x00188E10`) issues `EBX = 0` then `EBX = 1`. Inside */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000325E0(void);
extern void fn_000326B0(void);
extern void fn_00032790(void);
extern void fn_0034FBE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001891B0(uint32_t eax)
{
    XB_COV(3620);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_1891B0: ;
    /* 1891B0: mov cl, byte ptr [eax + 0x14c] */
    SET_LO8(ecx, U8((eax + 0x14Cu), 0));
    /* 1891B6: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1891B9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1891BB: je 0x18926e */
    if (CC_E(fl)) goto L_18926E;
    /* 1891C1: movss xmm0, dword ptr [eax + 0x134] */
    xm0.u[0] = U32((eax + 0x134u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1891C9: mov eax, dword ptr [eax + 0x130] */
    eax = U32((eax + 0x130u), 0);
    /* 1891CF: imul eax, eax, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1891D5: mov ecx, dword ptr [eax + 0x4d0b00] */
    ecx = U32((eax + 0x4D0B00u), 0);
    /* 1891DB: mov edx, dword ptr [eax + 0x4d0b04] */
    edx = U32((eax + 0x4D0B04u), 0);
    /* 1891E1: mov eax, ecx */
    eax = ecx;
    /* 1891E3: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 1891E7: and eax, 0x10 */
    eax = lf_logic(&fl, eax & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1891EA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1891EC: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1891EE: jne 0x1891f9 */
    if (CC_NE(fl)) goto L_1891F9;
    /* 1891F0: and ecx, 8 */
    ecx = lf_logic(&fl, ecx & 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1891F3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1891F5: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1891F7: je 0x189214 */
    if (CC_E(fl)) goto L_189214;
L_1891F9: ;
    /* 1891F9: movss xmm1, dword ptr [0x3a59b8] */
    xm1.u[0] = U32(0x003A59B8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 189201: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 189204: jb 0x18920c */
    if (CC_B(fl)) goto L_18920C;
    /* 189206: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 18920A: jmp 0x189214 */
    goto L_189214;
L_18920C: ;
    /* 18920C: addss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1AF0u, 0);
L_189214: ;
    /* 189214: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18921C: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 189224: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 189229: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 189231: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 189232: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 189236: mov ecx, 0x60 */
    ecx = 0x60u;
    /* 18923B: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 189241: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 189247: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 18924D: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0034FBE0)(ecx, edx);
    /* 189252: call 0x325e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000325E0)();
    /* 189257: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 189259: call 0x32790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00032790)(ebx);
    /* 18925E: mov ebx, 1 */
    ebx = 0x1u;
    /* 189263: call 0x32790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00032790)(ebx);
    /* 189268: call 0x326b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000326B0)();
    /* 18926D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_18926E: ;
    /* 18926E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 189271: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
