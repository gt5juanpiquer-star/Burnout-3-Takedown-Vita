/* 0x001BD4A0 — elevado automáticamente de 106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021AA90(void);
extern void fn_0021B1A0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001BD4A0(uint32_t esi)
{
    XB_COV(3967);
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
L_1BD4A0: ;
    /* 1BD4A0: mov eax, dword ptr [esi + 0x4a0] */
    eax = U32((esi + 0x4A0u), 0);
    /* 1BD4A6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD4A8: je 0x1bd507 */
    if (CC_E(fl)) goto L_1BD507;
    /* 1BD4AA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1BD4AC: mov ecx, esi */
    ecx = esi;
    /* 1BD4AE: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* 1BD4B1: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD4B4: je 0x1bd4ea */
    if (CC_E(fl)) goto L_1BD4EA;
    /* 1BD4B6: mov ecx, dword ptr [esi + 0x4a0] */
    ecx = U32((esi + 0x4A0u), 0);
    /* 1BD4BC: push 0x63617465 */
    esp -= 4;
    P_U32(esp, 0) = 0x63617465u;
    /* 1BD4C1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD4C2: call 0x21aa90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021AA90)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BD4C7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD4CA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD4CC: je 0x1bd4e6 */
    if (CC_E(fl)) goto L_1BD4E6;
    /* 1BD4CE: mov edx, dword ptr [esi + 0x4a0] */
    edx = U32((esi + 0x4A0u), 0);
    /* 1BD4D4: push 0x6c697374 */
    esp -= 4;
    P_U32(esp, 0) = 0x6C697374u;
    /* 1BD4D9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD4DA: call 0x21aa90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021AA90)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BD4DF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD4E2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD4E4: jne 0x1bd4ea */
    if (CC_NE(fl)) goto L_1BD4EA;
L_1BD4E6: ;
    /* 1BD4E6: mov byte ptr [esi + 0x15], 1 */
    U8((esi + 0x15u), 0) = (uint8_t)(0x1u);
L_1BD4EA: ;
    /* 1BD4EA: mov eax, dword ptr [esi + 0x4a0] */
    eax = U32((esi + 0x4A0u), 0);
    /* 1BD4F0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD4F2: je 0x1bd507 */
    if (CC_E(fl)) goto L_1BD507;
    /* 1BD4F4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BD4F5: call 0x21b1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B1A0)(P_U32(esp, 0));
    /* 1BD4FA: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BD4FD: mov dword ptr [esi + 0x4a0], 0 */
    U32((esi + 0x4A0u), 0) = (uint32_t)(0x0u);
L_1BD507: ;
    /* 1BD507: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1BD509: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
