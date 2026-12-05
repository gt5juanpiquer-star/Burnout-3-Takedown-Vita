/* 0x001FEED0 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001FEDF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001FEED0(uint32_t edi)
{
    XB_COV(5240);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_1FEED0: ;
    /* 1FEED0: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 1FEED3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEED4: lea esi, [edi + 0x10] */
    esi = (edi + 0x10u);
    /* 1FEED7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEED9: je 0x1feefe */
    if (CC_E(fl)) goto L_1FEEFE;
    /* 1FEEDB: jmp 0x1feee0 */
    goto L_1FEEE0;
L_1FEEE0: ;
    /* 1FEEE0: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1FEEE3: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1FEEE5: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1FEEE7: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1FEEE9: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1FEEEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEEED: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1FEEF0: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 1FEEF5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1FEEF7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEEFA: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEEFC: jne 0x1feee0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FEEE0; }
L_1FEEFE: ;
    /* 1FEEFE: test byte ptr [edi + 0x18], 1 */
    (void)lf_logic(&fl, U8((edi + 0x18u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1FEF02: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FEF03: jne 0x1fef24 */
    if (CC_NE(fl)) goto L_1FEF24;
    /* 1FEF05: mov eax, dword ptr [0x41c978] */
    eax = U32(0x0041C978u, 0);
    /* 1FEF0A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEF0C: je 0x1fef1d */
    if (CC_E(fl)) goto L_1FEF1D;
    /* 1FEF0E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEF10: je 0x1fef1d */
    if (CC_E(fl)) goto L_1FEF1D;
    /* 1FEF12: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEF13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEF14: call 0x1fedf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FEDF0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FEF19: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEF1C: ret  */
    goto Lret;
L_1FEF1D: ;
    /* 1FEF1D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEF1E: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 1FEF23: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_1FEF24: ;
    /* 1FEF24: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
