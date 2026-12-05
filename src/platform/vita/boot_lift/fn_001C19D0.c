/* 0x001C19D0 — elevado automáticamente de 84 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1B00(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001C19D0(uint32_t eax)
{
    XB_COV(4036);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1C19D0: ;
    /* 1C19D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C19D1: mov esi, eax */
    esi = eax;
    /* 1C19D3: mov ecx, esi */
    ecx = esi;
    /* 1C19D5: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* 1C19DA: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 1C19DD: mov edx, dword ptr [esi - 8] */
    edx = U32((esi + 0xFFFFFFF8u), 0);
    /* 1C19E0: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* 1C19E3: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C19E6: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C19E8: je 0x1c19f0 */
    if (CC_E(fl)) goto L_1C19F0;
    /* 1C19EA: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 1C19ED: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_1C19F0: ;
    /* 1C19F0: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1C19F3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C19F5: je 0x1c1a04 */
    if (CC_E(fl)) goto L_1C1A04;
    /* 1C19F7: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 1C19F9: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 1C19FB: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 1C1A02: jmp 0x1c1a09 */
    goto L_1C1A09;
L_1C1A04: ;
    /* 1C1A04: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1C1A06: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_1C1A09: ;
    /* 1C1A09: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1C1A0B: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* 1C1A0E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1A10: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1C1A12: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C1A13: je 0x1c1a1e */
    if (CC_E(fl)) goto L_1C1A1E;
    /* 1C1A15: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1C1A18: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1C1A1A: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 1C1A1D: ret  */
    goto Lret;
L_1C1A1E: ;
    /* 1C1A1E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1C1A20: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 1C1A23: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
