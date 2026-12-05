/* 0x0032B82D — elevado automáticamente de 53 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032B1A6(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0032B82D(uint32_t ecx)
{
    XB_COV(7831);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_32B82D: ;
    /* 32B82D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B82E: mov esi, ecx */
    esi = ecx;
    /* 32B830: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32B833: lea eax, [ecx + 0x84c] */
    eax = (ecx + 0x84Cu);
    /* 32B839: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B83A: push dword ptr [esi + 0x20] */
    { uint32_t lf_v = U32((esi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B83D: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 32B840: call 0x32b1a6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B1A6)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32B845: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B847: jge 0x32b859 */
    if (CC_GE(fl)) goto L_32B859;
    /* 32B849: and dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32B84D: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 32B850: mov dword ptr [esi + 0x14], 1 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x1u);
    /* 32B857: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32B858: ret  */
    goto Lret;
L_32B859: ;
    /* 32B859: mov dword ptr [esi + 0x14], 3 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x3u);
    /* 32B860: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32B861: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
