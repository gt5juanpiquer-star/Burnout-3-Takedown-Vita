/* 0x001948F0 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — checkpoint, then `FUN_00194550` for finish. Exactly one stage runs per tick. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001949A0(void);
extern void fn_0019AD80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001948F0(uint32_t esi)
{
    XB_COV(3685);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1948F0: ;
    /* 1948F0: mov eax, dword ptr [esi + 0x294] */
    eax = U32((esi + 0x294u), 0);
    /* 1948F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1948F8: je 0x19493d */
    if (CC_E(fl)) goto L_19493D;
    /* 1948FA: lea ecx, [esi + 0x2a0] */
    ecx = (esi + 0x2A0u);
    /* 194900: call 0x19ad80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0019AD80)(eax, ecx);
    /* 194905: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194907: je 0x19493d */
    if (CC_E(fl)) goto L_19493D;
    /* 194909: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 19490C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19490E: jl 0x194937 */
    if (CC_L(fl)) goto L_194937;
    /* 194910: mov ecx, dword ptr [esi + 0x2e0] */
    ecx = U32((esi + 0x2E0u), 0);
    /* 194916: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 194917: imul ecx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 19491A: add ecx, dword ptr [esi + 0x2dc] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x2DCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 194920: and ecx, 0x80000007 */
    ecx = lf_logic(&fl, ecx & 0x80000007u, 0xFFFFFFFFu, 0x80000000u);
    /* 194926: jns 0x19492d */
    if (CC_NS(fl)) goto L_19492D;
    /* 194928: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 194929: or ecx, 0xfffffff8 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 19492C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_19492D: ;
    /* 19492D: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 194930: mov dword ptr [esi + ecx*4 + 0x2e8], edx */
    U32((esi + ecx * 4 + 0x2E8u), 0) = (uint32_t)(edx);
L_194937: ;
    /* 194937: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194938: call 0x1949a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001949A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_19493D: ;
    /* 19493D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
