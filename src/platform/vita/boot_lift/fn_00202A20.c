/* 0x00202A20 — elevado automáticamente de 135 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FCD30(void);
extern void fn_001FD340(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00202A20(uint32_t eax)
{
    XB_COV(5352);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_202A20: ;
    /* 202A20: test dword ptr [eax + 0x1a0], 0x5ff0 */
    (void)lf_logic(&fl, U32((eax + 0x1A0u), 0) & 0x5FF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 202A2A: jne 0x202aa6 */
    if (CC_NE(fl)) goto L_202AA6;
    /* 202A2C: mov ecx, dword ptr [eax + 0xfc] */
    ecx = U32((eax + 0xFCu), 0);
    /* 202A32: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 202A35: je 0x202a70 */
    if (CC_E(fl)) goto L_202A70;
    /* 202A37: and ecx, 0xfffffffb */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 202A3A: mov dword ptr [eax + 0xfc], ecx */
    U32((eax + 0xFCu), 0) = (uint32_t)(ecx);
    /* 202A40: mov ecx, dword ptr [eax + 0x1a0] */
    ecx = U32((eax + 0x1A0u), 0);
    /* 202A46: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202A47: or ecx, 0x10 */
    ecx = lf_logic(&fl, ecx | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 202A4A: mov dword ptr [eax + 0x1a0], ecx */
    U32((eax + 0x1A0u), 0) = (uint32_t)(ecx);
    /* 202A50: mov edx, dword ptr [eax + 0xf4] */
    edx = U32((eax + 0xF4u), 0);
    /* 202A56: mov ecx, dword ptr [eax + 0xf0] */
    ecx = U32((eax + 0xF0u), 0);
    /* 202A5C: push 0x203cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x203CC0u;
    /* 202A61: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202A62: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202A63: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 202A66: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202A67: call 0x1fd340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001FD340)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 202A6C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 202A6F: ret  */
    goto Lret;
L_202A70: ;
    /* 202A70: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 202A73: je 0x202aa6 */
    if (CC_E(fl)) goto L_202AA6;
    /* 202A75: and ecx, 0xfffffffe */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 202A78: mov dword ptr [eax + 0xfc], ecx */
    U32((eax + 0xFCu), 0) = (uint32_t)(ecx);
    /* 202A7E: mov edx, dword ptr [eax + 0x1a0] */
    edx = U32((eax + 0x1A0u), 0);
    /* 202A84: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202A85: or edx, 0x40 */
    edx = lf_logic(&fl, edx | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 202A88: mov dword ptr [eax + 0x1a0], edx */
    U32((eax + 0x1A0u), 0) = (uint32_t)(edx);
    /* 202A8E: mov ecx, dword ptr [eax + 0xf8] */
    ecx = U32((eax + 0xF8u), 0);
    /* 202A94: push 0x203cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x203CC0u;
    /* 202A99: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202A9A: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 202A9D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202A9E: call 0x1fcd30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FCD30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 202AA3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_202AA6: ;
    /* 202AA6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
