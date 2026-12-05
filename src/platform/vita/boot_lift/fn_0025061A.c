/* 0x0025061A — elevado automáticamente de 59 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F3AB(void);
extern void fn_0025003D(void);
extern void fn_00250172(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0025061A(uint32_t ecx)
{
    XB_COV(6786);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_25061A: ;
    /* 25061A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25061B: mov esi, ecx */
    esi = ecx;
    /* 25061D: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 25061F: push dword ptr [esi + 0x5c] */
    { uint32_t lf_v = U32((esi + 0x5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250622: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 250627: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 250629: and dword ptr [esi + 0x5c], 0 */
    U32((esi + 0x5Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x5Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 25062D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25062F: je 0x25063b */
    if (CC_E(fl)) goto L_25063B;
    /* 250631: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 250633: call 0x250172 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00250172)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 250638: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_25063B: ;
    /* 25063B: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 25063D: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250640: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 250645: and dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 250649: lea ecx, [esi + 0x9c] */
    ecx = (esi + 0x9Cu);
    /* 25064F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 250650: jmp 0x25003d */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0025003D)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
