/* 0x001D11A6 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XFindClose [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001D1DBD(void);
extern void fn_001D2CD9(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001D11A6(uint32_t a_s0)
{
    XB_COV(4258);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1D11A6: ;
    /* 1D11A6: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1D11AA: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1D11AC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D11AE: cmp edx, 0x434f4e54 */
    (void)lf_sub(&fl, edx, 0x434F4E54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D11B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D11B5: je 0x1d11e4 */
    if (CC_E(fl)) goto L_1D11E4;
    /* 1D11B7: cmp edx, 0x4e49434b */
    (void)lf_sub(&fl, edx, 0x4E49434Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D11BD: je 0x1d11d4 */
    if (CC_E(fl)) goto L_1D11D4;
    /* 1D11BF: cmp edx, 0x53425645 */
    (void)lf_sub(&fl, edx, 0x53425645u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D11C5: je 0x1d11e4 */
    if (CC_E(fl)) goto L_1D11E4;
    /* 1D11C7: cmp edx, 0xbe4bea00 */
    (void)lf_sub(&fl, edx, 0xBE4BEA00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D11CD: jne 0x1d11f8 */
    if (CC_NE(fl)) goto L_1D11F8;
    /* 1D11CF: mov esi, dword ptr [ecx + 0xc] */
    esi = U32((ecx + 0xCu), 0);
    /* 1D11D2: jmp 0x1d11e7 */
    goto L_1D11E7;
L_1D11D4: ;
    /* 1D11D4: push 0x24830000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24830000u;
    /* 1D11D9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D11DA: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D11DF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D11E1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D11E2: jmp 0x1d11f8 */
    goto L_1D11F8;
L_1D11E4: ;
    /* 1D11E4: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
L_1D11E7: ;
    /* 1D11E7: push 0x24830000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24830000u;
    /* 1D11EC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D11ED: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D11F2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D11F3: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_1D11F8: ;
    /* 1D11F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D11F9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
