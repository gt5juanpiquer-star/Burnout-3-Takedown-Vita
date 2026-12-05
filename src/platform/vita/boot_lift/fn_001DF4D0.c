/* 0x001DF4D0 — elevado automáticamente de 130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001DF4D0(uint32_t esi)
{
    XB_COV(4536);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1DF4D0: ;
    /* 1DF4D0: mov ecx, dword ptr [0x41af74] */
    ecx = U32(0x0041AF74u, 0);
    /* 1DF4D6: mov eax, dword ptr [ecx + 0x759874] */
    eax = U32((ecx + 0x759874u), 0);
    /* 1DF4DC: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF4DF: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF4E1: jle 0x1df548 */
    if (CC_LE(fl)) goto L_1DF548;
    /* 1DF4E3: mov ecx, dword ptr [ecx + 0x759870] */
    ecx = U32((ecx + 0x759870u), 0);
    /* 1DF4E9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF4EB: push 0x1040018 */
    esp -= 4;
    P_U32(esp, 0) = 0x1040018u;
    /* 1DF4F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF4F1: je 0x1df4ff */
    if (CC_E(fl)) goto L_1DF4FF;
    /* 1DF4F3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF4F4: call dword ptr [0x75979c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0075979Cu, 0))(P_U32(esp, 0));
    /* 1DF4FA: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF4FD: jmp 0x1df508 */
    goto L_1DF508;
L_1DF4FF: ;
    /* 1DF4FF: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x00759794u, 0))();
    /* 1DF505: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1DF508: ;
    /* 1DF508: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF50A: jne 0x1df536 */
    if (CC_NE(fl)) goto L_1DF536;
    /* 1DF50C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF50D: push 0x80000013 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000013u;
    /* 1DF512: mov dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 1DF51A: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DF51F: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1DF523: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 1DF527: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF528: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DF52D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF530: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF532: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF535: ret  */
    goto Lret;
L_1DF536: ;
    /* 1DF536: mov ecx, dword ptr [0x41af74] */
    ecx = U32(0x0041AF74u, 0);
    /* 1DF53C: mov dword ptr [ecx + 0x759870], eax */
    U32((ecx + 0x759870u), 0) = (uint32_t)(eax);
    /* 1DF542: mov dword ptr [ecx + 0x759874], esi */
    U32((ecx + 0x759874u), 0) = (uint32_t)(esi);
L_1DF548: ;
    /* 1DF548: mov eax, dword ptr [ecx + 0x759870] */
    eax = U32((ecx + 0x759870u), 0);
    /* 1DF54E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF551: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
