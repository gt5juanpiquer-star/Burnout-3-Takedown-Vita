/* 0x000757E0 — elevado automáticamente de 106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_0008AA20(void);
extern void fn_000CB0A0(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000757E0(uint32_t ecx)
{
    XB_COV(1929);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_757E0: ;
    /* 757E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 757E1: mov ebp, esp */
    ebp = esp;
    /* 757E3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 757E6: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 757ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 757EE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 757EF: mov esi, ecx */
    esi = ecx;
    /* 757F1: jne 0x75844 */
    if (CC_NE(fl)) goto L_75844;
    /* 757F3: movsx edi, byte ptr [0x4af105] */
    edi = SX8(U8(0x004AF105u, 0));
    /* 757FA: imul edi, edi, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 75800: add edi, 0x4aeae4 */
    edi = lf_add(&fl, edi, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 75806: mov eax, esi */
    eax = esi;
    /* 75808: call 0x8aa20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0008AA20)(eax, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7580D: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 75812: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 75814: je 0x75844 */
    if (CC_E(fl)) goto L_75844;
    /* 75816: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 7581C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7581E: je 0x75844 */
    if (CC_E(fl)) goto L_75844;
    /* 75820: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 75822: call dword ptr [eax + 0x44] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x44u), 0))(ecx);
    /* 75825: cmp dword ptr [esi + 0x40], eax */
    (void)lf_sub(&fl, U32((esi + 0x40u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 75828: je 0x75844 */
    if (CC_E(fl)) goto L_75844;
    /* 7582A: movss xmm0, dword ptr [0x396114] */
    xm0.u[0] = U32(0x00396114u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 75832: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 75834: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 75836: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 75837: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* 7583C: mov dword ptr [esi + 0x40], eax */
    U32((esi + 0x40u), 0) = (uint32_t)(eax);
    /* 7583F: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_75844: ;
    /* 75844: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 75845: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 75846: mov esp, ebp */
    esp = ebp;
    /* 75848: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 75849: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
