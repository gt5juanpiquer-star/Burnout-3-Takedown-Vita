/* 0x002FEB48 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FE8B1(void);
extern void fn_002FE8E0(void);
extern void fn_002FEAD6(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FEB48(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7400);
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FEB48: ;
    /* 2FEB48: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEB49: mov ebp, esp */
    ebp = esp;
    /* 2FEB4B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEB4C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEB4D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEB4E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEB4F: mov esi, ecx */
    esi = ecx;
    /* 2FEB51: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEB53: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FEB56: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2FEB59: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FEB5E: mov ecx, esi */
    ecx = esi;
    /* 2FEB60: call 0x2fe8b1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE8B1)(ecx);
    /* 2FEB65: mov ecx, esi */
    ecx = esi;
    /* 2FEB67: call 0x2fead6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FEAD6)(ecx);
    /* 2FEB6C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FEB6E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FEB70: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEB71: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEB72: mov ecx, esi */
    ecx = esi;
    /* 2FEB74: call 0x2fe8e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002FE8E0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2FEB79: and dword ptr [esi + 0xc], 0xfffffffd */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u));
    /* 2FEB7D: cmp dword ptr [ebp + 8], edi */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEB80: je 0x2feb88 */
    if (CC_E(fl)) goto L_2FEB88;
    /* 2FEB82: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 2FEB85: mov dword ptr [esi + 0x2c], edi */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edi);
L_2FEB88: ;
    /* 2FEB88: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FEB8B: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FEB90: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FEB91: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FEB92: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FEB93: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
