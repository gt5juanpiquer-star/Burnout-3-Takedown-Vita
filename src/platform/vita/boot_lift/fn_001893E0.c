/* 0x001893E0 — elevado automáticamente de 271 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 0x001AE3EA FUN_00189040 SKY PASS -> FUN_00032580 with mode 6 <-- before the world || `FUN_00189040` (`0x00189040`) issues `EBX = 6` then `EBX = 5`; */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000325E0(void);
extern void fn_000326B0(void);
extern void fn_00032790(void);
extern void fn_00032FD0(void);
extern void fn_00034130(void);
extern void fn_0034FBE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001893E0(uint32_t esi)
{
    XB_COV(3623);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_1893E0: ;
    /* 1893E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1893E1: mov ebp, esp */
    ebp = esp;
    /* 1893E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1893E6: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1893E9: mov al, byte ptr [esi + 0x14c] */
    SET_LO8(eax, U8((esi + 0x14Cu), 0));
    /* 1893EF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1893F1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1893F2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1893F3: je 0x1894e9 */
    if (CC_E(fl)) goto L_1894E9;
    /* 1893F9: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189401: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 189407: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18940F: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 189415: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 18941B: movss xmm0, dword ptr [esi + 0x134] */
    xm0.u[0] = U32((esi + 0x134u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189423: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 18942B: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 18942F: mov ecx, 0x60 */
    ecx = 0x60u;
    /* 189434: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 18943A: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0034FBE0)(ecx, edx);
    /* 18943F: call 0x325e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000325E0)();
    /* 189444: mov ebx, 6 */
    ebx = 0x6u;
    /* 189449: call 0x32790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00032790)(ebx);
    /* 18944E: call 0x326b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000326B0)();
    /* 189453: mov al, byte ptr [esi + 0x13c] */
    SET_LO8(eax, U8((esi + 0x13Cu), 0));
    /* 189459: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18945B: je 0x1894d5 */
    if (CC_E(fl)) goto L_1894D5;
    /* 18945D: movss xmm0, dword ptr [esi + 0x70] */
    xm0.u[0] = U32((esi + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189462: mov eax, dword ptr [esi + 0x130] */
    eax = U32((esi + 0x130u), 0);
    /* 189468: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 18946B: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18946D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 189473: movss xmm0, dword ptr [esi + 0x74] */
    xm0.u[0] = U32((esi + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189478: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 18947E: movss xmm0, dword ptr [esi + 0x78] */
    xm0.u[0] = U32((esi + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189483: add eax, 0xb0 */
    eax = lf_add(&fl, eax, 0xB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 189488: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 18948E: movss xmm0, dword ptr [eax + 0x30] */
    xm0.u[0] = U32((eax + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 189493: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 189495: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 189499: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 18949C: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1894A0: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1894A3: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 1894A7: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1894AA: mov eax, dword ptr [esi + 0x90] */
    eax = U32((esi + 0x90u), 0);
    /* 1894B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1894B1: push 0x41400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41400000u;
    /* 1894B6: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1894BA: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* 1894BE: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1894C4: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 1894C8: call 0x32fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00032FD0)(eax, edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 1894CD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1894D0: call 0x34130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00034130)();
L_1894D5: ;
    /* 1894D5: call 0x325e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000325E0)();
    /* 1894DA: mov ebx, 5 */
    ebx = 0x5u;
    /* 1894DF: call 0x32790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00032790)(ebx);
    /* 1894E4: call 0x326b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000326B0)();
L_1894E9: ;
    /* 1894E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1894EA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1894EB: mov esp, ebp */
    esp = ebp;
    /* 1894ED: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1894EE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
