/* 0x001EDE80 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DD5C0(void);
extern void fn_001E1F10(void);
extern void fn_001EDBC0(void);
extern void fn_001EDC00(void);
extern void fn_001EDC50(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001EDE80(uint32_t a_s0)
{
    XB_COV(4782);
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
L_1EDE80: ;
    /* 1EDE80: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDE81: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1EDE85: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDE86: push 0x3c11b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C11B0u;
    /* 1EDE8B: call 0x1e1f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E1F10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EDE90: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1EDE92: push 0x1ede60 */
    esp -= 4;
    P_U32(esp, 0) = 0x1EDE60u;
    /* 1EDE97: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDE98: call 0x1edbc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EDBC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EDE9D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1EDE9F: push 0x1eddc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1EDDC0u;
    /* 1EDEA4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDEA5: call 0x1edc50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EDC50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EDEAA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1EDEAC: push 0x1ede10 */
    esp -= 4;
    P_U32(esp, 0) = 0x1EDE10u;
    /* 1EDEB1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDEB2: call 0x1edc00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EDC00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EDEB7: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EDEBA: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDEBD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDEBF: je 0x1edeca */
    if (CC_E(fl)) goto L_1EDECA;
    /* 1EDEC1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDEC2: call 0x1dd5c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD5C0)(P_U32(esp, 0));
    /* 1EDEC7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1EDECA: ;
    /* 1EDECA: mov eax, dword ptr [0x41b64c] */
    eax = U32(0x0041B64Cu, 0);
    /* 1EDECF: mov ecx, dword ptr [eax + 0x759664] */
    ecx = U32((eax + 0x759664u), 0);
    /* 1EDED5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDED6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDED7: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EDEDD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDEE0: mov eax, 1 */
    eax = 0x1u;
    /* 1EDEE5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EDEE6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
