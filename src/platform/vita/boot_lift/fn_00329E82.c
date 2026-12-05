/* 0x00329E82 — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1DBD(void);
extern void fn_0032CFC0(void);
extern void fn_0032CFFB(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00329E82(uint32_t ecx)
{
    XB_COV(7784);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_329E82: ;
    /* 329E82: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 329E83: mov esi, ecx */
    esi = ecx;
    /* 329E85: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 329E88: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 329E8B: je 0x329e93 */
    if (CC_E(fl)) goto L_329E93;
    /* 329E8D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 329E8E: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_329E93: ;
    /* 329E93: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 329E96: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 329E98: je 0x329eb9 */
    if (CC_E(fl)) goto L_329EB9;
    /* 329E9A: cmp dword ptr [esi + 0x8c0], 0 */
    (void)lf_sub(&fl, U32((esi + 0x8C0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 329EA1: mov ecx, dword ptr [esi + 0x8bc] */
    ecx = U32((esi + 0x8BCu), 0);
    /* 329EA7: je 0x329eb1 */
    if (CC_E(fl)) goto L_329EB1;
    /* 329EA9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 329EAA: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 329EAF: jmp 0x329eb9 */
    goto L_329EB9;
L_329EB1: ;
    /* 329EB1: push 0x13 */
    esp -= 4;
    P_U32(esp, 0) = 0x13u;
    /* 329EB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 329EB4: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
L_329EB9: ;
    /* 329EB9: mov ecx, dword ptr [esi + 0x8bc] */
    ecx = U32((esi + 0x8BCu), 0);
    /* 329EBF: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 329EC1: and dword ptr [ecx + eax*4 + 0x1870], 0 */
    U32((ecx + eax * 4 + 0x1870u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + eax * 4 + 0x1870u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 329EC9: cmp dword ptr [esi + 0x8c0], 0 */
    (void)lf_sub(&fl, U32((esi + 0x8C0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 329ED0: mov ecx, dword ptr [esi + 0x8bc] */
    ecx = U32((esi + 0x8BCu), 0);
    /* 329ED6: je 0x329ee0 */
    if (CC_E(fl)) goto L_329EE0;
    /* 329ED8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 329ED9: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 329EDE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 329EDF: ret  */
    goto Lret;
L_329EE0: ;
    /* 329EE0: push 0x8012 */
    esp -= 4;
    P_U32(esp, 0) = 0x8012u;
    /* 329EE5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 329EE6: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 329EEB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 329EEC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
