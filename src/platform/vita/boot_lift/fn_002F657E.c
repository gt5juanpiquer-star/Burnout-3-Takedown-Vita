/* 0x002F657E — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F5C27(void);
extern void fn_002F799E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002F657E(uint32_t ecx)
{
    XB_COV(7125);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_2F657E: ;
    /* 2F657E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F657F: mov esi, ecx */
    esi = ecx;
    /* 2F6581: cmp dword ptr [esi + 0xb0], 0 */
    (void)lf_sub(&fl, U32((esi + 0xB0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6588: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6589: mov dword ptr [esi], 0x36c4a0 */
    U32((esi), 0) = (uint32_t)(0x36C4A0u);
    /* 2F658F: je 0x2f6598 */
    if (CC_E(fl)) goto L_2F6598;
    /* 2F6591: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F6593: call 0x2f5c27 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5C27)(ecx, P_U32(esp, 0));
    esp += 4;
L_2F6598: ;
    /* 2F6598: lea edi, [esi + 0xb4] */
    edi = (esi + 0xB4u);
    /* 2F659E: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2F65A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F65A2: je 0x2f65ad */
    if (CC_E(fl)) goto L_2F65AD;
    /* 2F65A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F65A5: call 0x2f799e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F799E)(P_U32(esp, 0));
    esp += 4;
    /* 2F65AA: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F65AD: ;
    /* 2F65AD: lea edi, [esi + 0xb8] */
    edi = (esi + 0xB8u);
    /* 2F65B3: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2F65B5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F65B7: je 0x2f65c2 */
    if (CC_E(fl)) goto L_2F65C2;
    /* 2F65B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F65BA: call 0x2f799e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F799E)(P_U32(esp, 0));
    esp += 4;
    /* 2F65BF: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F65C2: ;
    /* 2F65C2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F65C3: mov dword ptr [esi], 0x36c51c */
    U32((esi), 0) = (uint32_t)(0x36C51Cu);
    /* 2F65C9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F65CA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
