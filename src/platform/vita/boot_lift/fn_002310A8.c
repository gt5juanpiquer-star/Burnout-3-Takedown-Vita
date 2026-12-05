/* 0x002310A8 — elevado automáticamente de 59 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00230758(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002310A8(uint32_t a_s0)
{
    XB_COV(6190);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2310A8: ;
    /* 2310A8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2310A9: mov ebx, esp */
    ebx = esp;
    /* 2310AB: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2310AE: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2310B1: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 2310B4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2310B6: je 0x2310d8 */
    if (CC_E(fl)) goto L_2310D8;
    /* 2310B8: cmp dword ptr [eax], 6 */
    (void)lf_sub(&fl, U32((eax), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2310BB: je 0x2310c8 */
    if (CC_E(fl)) goto L_2310C8;
    /* 2310BD: mov eax, 0xffffffef */
    eax = 0xFFFFFFEFu;
    /* 2310C2: mov esp, ebx */
    esp = ebx;
    /* 2310C4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2310C5: ret 4 */
    goto Lret;
L_2310C8: ;
    /* 2310C8: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 2310CB: call 0x230758 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00230758)();
    /* 2310D0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2310D2: mov esp, ebx */
    esp = ebx;
    /* 2310D4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2310D5: ret 4 */
    goto Lret;
L_2310D8: ;
    /* 2310D8: mov eax, 0xfffffff8 */
    eax = 0xFFFFFFF8u;
    /* 2310DD: mov esp, ebx */
    esp = ebx;
    /* 2310DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2310E0: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
