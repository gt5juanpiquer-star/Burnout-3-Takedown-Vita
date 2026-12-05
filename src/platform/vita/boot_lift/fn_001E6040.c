/* 0x001E6040 — elevado automáticamente de 76 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034F930(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E6040(void)
{
    XB_COV(4671);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1E6040: ;
    /* 1E6040: mov eax, dword ptr [0x41b190] */
    eax = U32(0x0041B190u, 0);
    /* 1E6045: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6047: je 0x1e6059 */
    if (CC_E(fl)) goto L_1E6059;
    /* 1E6049: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E604A: call 0x34f930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034F930)(P_U32(esp, 0));
    esp += 4;
    /* 1E604F: mov dword ptr [0x41b190], 0 */
    U32(0x0041B190u, 0) = (uint32_t)(0x0u);
L_1E6059: ;
    /* 1E6059: mov eax, dword ptr [0x41b18c] */
    eax = U32(0x0041B18Cu, 0);
    /* 1E605E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6060: je 0x1e6072 */
    if (CC_E(fl)) goto L_1E6072;
    /* 1E6062: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6063: call 0x34f930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034F930)(P_U32(esp, 0));
    esp += 4;
    /* 1E6068: mov dword ptr [0x41b18c], 0 */
    U32(0x0041B18Cu, 0) = (uint32_t)(0x0u);
L_1E6072: ;
    /* 1E6072: mov eax, dword ptr [0x41b188] */
    eax = U32(0x0041B188u, 0);
    /* 1E6077: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6079: je 0x1e608b */
    if (CC_E(fl)) goto L_1E608B;
    /* 1E607B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E607C: call 0x34f930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034F930)(P_U32(esp, 0));
    esp += 4;
    /* 1E6081: mov dword ptr [0x41b188], 0 */
    U32(0x0041B188u, 0) = (uint32_t)(0x0u);
L_1E608B: ;
    /* 1E608B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
