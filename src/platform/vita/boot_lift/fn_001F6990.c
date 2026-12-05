/* 0x001F6990 — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FE5E0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001F6990(uint32_t a_s0)
{
    XB_COV(4941);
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
L_1F6990: ;
    /* 1F6990: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6991: mov esi, dword ptr [0x764528] */
    esi = U32(0x00764528u, 0);
    /* 1F6997: cmp esi, 0x764528 */
    (void)lf_sub(&fl, esi, 0x764528u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F699D: je 0x1f69bc */
    if (CC_E(fl)) goto L_1F69BC;
    /* 1F699F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F69A0: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
L_1F69A4: ;
    /* 1F69A4: lea eax, [esi - 0x10] */
    eax = (esi + 0xFFFFFFF0u);
    /* 1F69A7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F69A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F69A9: call 0x1fe5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE5E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F69AE: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1F69B0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F69B3: cmp esi, 0x764528 */
    (void)lf_sub(&fl, esi, 0x764528u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F69B9: jne 0x1f69a4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F69A4; }
    /* 1F69BB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1F69BC: ;
    /* 1F69BC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F69BD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
