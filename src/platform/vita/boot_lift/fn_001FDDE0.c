/* 0x001FDDE0 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FDDA0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001FDDE0(uint32_t esi)
{
    XB_COV(5201);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_1FDDE0: ;
    /* 1FDDE0: test byte ptr [esi + 0x1c], 2 */
    (void)lf_logic(&fl, U8((esi + 0x1Cu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1FDDE4: jne 0x1fde0e */
    if (CC_NE(fl)) goto L_1FDE0E;
    /* 1FDDE6: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1FDDE9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDDEB: je 0x1fddfa */
    if (CC_E(fl)) goto L_1FDDFA;
    /* 1FDDED: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 1FDDF0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDDF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDDF2: call 0x1fdda0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FDDA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FDDF7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1FDDFA: ;
    /* 1FDDFA: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1FDDFD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDDFF: je 0x1fde0e */
    if (CC_E(fl)) goto L_1FDE0E;
    /* 1FDE01: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1FDE04: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDE05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDE06: call 0x1fdda0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FDDA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FDE0B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1FDE0E: ;
    /* 1FDE0E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
