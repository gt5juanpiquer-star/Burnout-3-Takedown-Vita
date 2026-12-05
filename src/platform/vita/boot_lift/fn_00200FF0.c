/* 0x00200FF0 — elevado automáticamente de 48 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00200FF0(uint32_t esi)
{
    XB_COV(5302);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_200FF0: ;
    /* 200FF0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 200FF2: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 200FF4: je 0x20101f */
    if (CC_E(fl)) goto L_20101F;
L_200FF6: ;
    /* 200FF6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 200FF8: add eax, -0x4c */
    eax = lf_add(&fl, eax, 0xFFFFFFB4u, 0xFFFFFFFFu, 0x80000000u);
    /* 200FFB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 200FFD: je 0x201010 */
    if (CC_E(fl)) goto L_201010;
    /* 200FFF: mov ecx, dword ptr [eax + 0x50] */
    ecx = U32((eax + 0x50u), 0);
    /* 201002: mov edx, dword ptr [eax + 0x4c] */
    edx = U32((eax + 0x4Cu), 0);
    /* 201005: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 201007: mov ecx, dword ptr [eax + 0x4c] */
    ecx = U32((eax + 0x4Cu), 0);
    /* 20100A: mov edx, dword ptr [eax + 0x50] */
    edx = U32((eax + 0x50u), 0);
    /* 20100D: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_201010: ;
    /* 201010: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201011: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 201016: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 201018: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20101B: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20101D: jne 0x200ff6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_200FF6; }
L_20101F: ;
    /* 20101F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
