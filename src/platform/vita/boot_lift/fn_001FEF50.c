// @difftest ret=u32 calls=fn_001FEED0:edi campos=D_0041C978+0x1C:ptr,D_0041C978+0x20:ptr globales=D_0041C978:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x001FEF50 — elevado automáticamente de 94 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001FEF50(void)
{
    XB_COV(5242);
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
L_1FEF50: ;
    /* 1FEF50: mov eax, dword ptr [0x41c948] */
    eax = U32(0x0041C948u, 0);
    /* 1FEF55: cmp eax, 0x41c948 */
    (void)lf_sub(&fl, eax, 0x41C948u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEF5A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEF5B: je 0x1fef84 */
    if (CC_E(fl)) goto L_1FEF84;
    /* 1FEF5D: lea ecx, [ecx] */
    ecx = (ecx);
L_1FEF60: ;
    /* 1FEF60: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1FEF62: lea edi, [eax - 0x1c] */
    edi = (eax + 0xFFFFFFE4u);
    /* 1FEF65: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 1FEF68: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1FEF6A: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
    /* 1FEF6D: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 1FEF70: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1FEF73: call 0x1feed0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FEED0)(edi);
    /* 1FEF78: mov eax, dword ptr [0x41c948] */
    eax = U32(0x0041C948u, 0);
    /* 1FEF7D: cmp eax, 0x41c948 */
    (void)lf_sub(&fl, eax, 0x41C948u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEF82: jne 0x1fef60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FEF60; }
L_1FEF84: ;
    /* 1FEF84: mov edi, dword ptr [0x41c978] */
    edi = U32(0x0041C978u, 0);
    /* 1FEF8A: mov ecx, dword ptr [edi + 0x20] */
    ecx = U32((edi + 0x20u), 0);
    /* 1FEF8D: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
    /* 1FEF90: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1FEF92: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* 1FEF95: mov ecx, dword ptr [edi + 0x20] */
    ecx = U32((edi + 0x20u), 0);
    /* 1FEF98: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1FEF9B: call 0x1feed0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FEED0)(edi);
    /* 1FEFA0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEFA2: mov dword ptr [0x41c978], eax */
    U32(0x0041C978u, 0) = (uint32_t)(eax);
    /* 1FEFA7: mov dword ptr [0x41c974], eax */
    U32(0x0041C974u, 0) = (uint32_t)(eax);
    /* 1FEFAC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FEFAD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
