/* 0x001F8CA0 — elevado automáticamente de 95 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F8C10(void);
extern void fn_001FE8C0(void);
extern void fn_001FEDF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001F8CA0(uint32_t eax)
{
    XB_COV(5017);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_1F8CA0: ;
    /* 1F8CA0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8CA1: mov ebx, eax */
    ebx = eax;
    /* 1F8CA3: call 0x1f8c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F8C10)(ebx);
    /* 1F8CA8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8CA9: call 0x1fe8c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE8C0)(P_U32(esp, 0));
    /* 1F8CAE: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 1F8CB1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8CB4: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 1F8CB6: je 0x1f8ccd */
    if (CC_E(fl)) goto L_1F8CCD;
    /* 1F8CB8: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 1F8CBA: jne 0x1f8ccd */
    if (CC_NE(fl)) goto L_1F8CCD;
    /* 1F8CBC: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* 1F8CBF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8CC0: push 0x41ba2c */
    esp -= 4;
    P_U32(esp, 0) = 0x41BA2Cu;
    /* 1F8CC5: call 0x1fedf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FEDF0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F8CCA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1F8CCD: ;
    /* 1F8CCD: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 1F8CD0: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1F8CD2: je 0x1f8ce9 */
    if (CC_E(fl)) goto L_1F8CE9;
    /* 1F8CD4: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 1F8CD6: jne 0x1f8ce9 */
    if (CC_NE(fl)) goto L_1F8CE9;
    /* 1F8CD8: mov ecx, dword ptr [ebx + 0x4c] */
    ecx = U32((ebx + 0x4Cu), 0);
    /* 1F8CDB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8CDC: push 0x41ba50 */
    esp -= 4;
    P_U32(esp, 0) = 0x41BA50u;
    /* 1F8CE1: call 0x1fedf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FEDF0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F8CE6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1F8CE9: ;
    /* 1F8CE9: test byte ptr [ebx + 0xc], 2 */
    (void)lf_logic(&fl, U8((ebx + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1F8CED: je 0x1f8cfd */
    if (CC_E(fl)) goto L_1F8CFD;
    /* 1F8CEF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8CF0: push 0x41b9a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B9A8u;
    /* 1F8CF5: call 0x1fedf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FEDF0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F8CFA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1F8CFD: ;
    /* 1F8CFD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F8CFE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
