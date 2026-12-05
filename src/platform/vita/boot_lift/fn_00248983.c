/* 0x00248983 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244455(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00248983(void)
{
    XB_COV(6481);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_248983: ;
    /* 248983: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248984: mov esi, 0x3c68c0 */
    esi = 0x3C68C0u;
L_248989: ;
    /* 248989: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24898B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24898D: je 0x24899f */
    if (CC_E(fl)) goto L_24899F;
    /* 24898F: cmp dword ptr [esi + 4], 1 */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 248993: je 0x24899f */
    if (CC_E(fl)) goto L_24899F;
    /* 248995: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248996: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 24899B: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24899E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_24899F: ;
    /* 24899F: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2489A2: cmp esi, 0x3c69e0 */
    (void)lf_sub(&fl, esi, 0x3C69E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2489A8: jl 0x248989 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_248989; }
    /* 2489AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2489AB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
