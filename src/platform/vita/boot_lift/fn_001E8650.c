/* 0x001E8650 — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: rxPipelineClose [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E0DA0(void);
extern void fn_001E8DD0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E8650(void)
{
    XB_COV(4689);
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
L_1E8650: ;
    /* 1E8650: mov eax, dword ptr [0x41b1bc] */
    eax = U32(0x0041B1BCu, 0);
    /* 1E8655: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8657: je 0x1e869c */
    if (CC_E(fl)) goto L_1E869C;
    /* 1E8659: mov eax, dword ptr [0x759598] */
    eax = U32(0x00759598u, 0);
    /* 1E865E: mov ecx, dword ptr [eax + 0x759660] */
    ecx = U32((eax + 0x759660u), 0);
    /* 1E8664: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8665: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1E866A: mov eax, dword ptr [0x41b1c0] */
    eax = U32(0x0041B1C0u, 0);
    /* 1E866F: mov edx, dword ptr [0x759598] */
    edx = U32(0x00759598u, 0);
    /* 1E8675: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8676: mov dword ptr [edx + 0x759660], 0 */
    U32((edx + 0x759660u), 0) = (uint32_t)(0x0u);
    /* 1E8680: call 0x1e8dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E8DD0)(P_U32(esp, 0));
    /* 1E8685: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8688: mov dword ptr [0x41b1c0], 0 */
    U32(0x0041B1C0u, 0) = (uint32_t)(0x0u);
    /* 1E8692: mov dword ptr [0x41b1bc], 0 */
    U32(0x0041B1BCu, 0) = (uint32_t)(0x0u);
L_1E869C: ;
    /* 1E869C: mov eax, 1 */
    eax = 0x1u;
    /* 1E86A1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
