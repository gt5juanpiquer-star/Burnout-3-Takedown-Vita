/* 0x00025F20 — elevado automáticamente de 126 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — Takedown credit spend: OnTakedown `FUN_00025A30 @0x00025A7E/@0x00025AA3` || | `0x00025A7E` / `0x00025AA3` | `FUN_00025A30` "OnTakedown" (`vtbl+0x0B4`) | after `FUN_000273F0` (the cinematic chain, §2.1) | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000261B0(void);
extern void fn_000274D0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00025F20(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1326);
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
L_25F20: ;
    /* 25F20: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25F21: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 25F25: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25F26: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 25F2A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25F2B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25F2C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25F2D: mov edi, ecx */
    edi = ecx;
    /* 25F2F: call 0x274d0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_000274D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 25F34: mov cl, byte ptr [esi + 0x11f1] */
    SET_LO8(ecx, U8((esi + 0x11F1u), 0));
    /* 25F3A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 25F3C: mov eax, 1 */
    eax = 0x1u;
    /* 25F41: je 0x25f57 */
    if (CC_E(fl)) goto L_25F57;
    /* 25F43: mov ecx, dword ptr [esi + 0x1920] */
    ecx = U32((esi + 0x1920u), 0);
    /* 25F49: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25F4B: jne 0x25f57 */
    if (CC_NE(fl)) goto L_25F57;
    /* 25F4D: mov ecx, dword ptr [esi + 0x27d0] */
    ecx = U32((esi + 0x27D0u), 0);
    /* 25F53: mov byte ptr [ecx + edi + 0x68], al */
    U8((ecx + edi + 0x68u), 0) = (uint8_t)(LO8(eax));
L_25F57: ;
    /* 25F57: cmp dword ptr [ebx + 0x1920], eax */
    (void)lf_sub(&fl, U32((ebx + 0x1920u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25F5D: jne 0x25f73 */
    if (CC_NE(fl)) goto L_25F73;
    /* 25F5F: mov eax, dword ptr [esi + 0x1920] */
    eax = U32((esi + 0x1920u), 0);
    /* 25F65: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25F67: jne 0x25f73 */
    if (CC_NE(fl)) goto L_25F73;
    /* 25F69: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25F6A: mov eax, ebx */
    eax = ebx;
    /* 25F6C: mov ecx, edi */
    ecx = edi;
    /* 25F6E: call 0x261b0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u_u_u)fn_000261B0)(eax, ecx, P_U32(esp, 0));
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    esp += 4;
L_25F73: ;
    /* 25F73: mov eax, dword ptr [ebx + 0x1920] */
    eax = U32((ebx + 0x1920u), 0);
    /* 25F79: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25F7B: jne 0x25f98 */
    if (CC_NE(fl)) goto L_25F98;
    /* 25F7D: movss xmm0, dword ptr [0x3b1b10] */
    xm0.u[0] = U32(0x003B1B10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 25F85: comiss xmm0, dword ptr [ebx + 0x16c4] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x16C4u), 0));
    /* 25F8C: jbe 0x25f98 */
    if (CC_BE(fl)) goto L_25F98;
    /* 25F8E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25F8F: mov eax, ebx */
    eax = ebx;
    /* 25F91: mov ecx, edi */
    ecx = edi;
    /* 25F93: call 0x261b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000261B0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_25F98: ;
    /* 25F98: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25F99: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25F9A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25F9B: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
