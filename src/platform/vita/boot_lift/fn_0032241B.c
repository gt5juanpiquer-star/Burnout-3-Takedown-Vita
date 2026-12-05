/* 0x0032241B — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003216B0(void);
extern void fn_00321C14(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0032241B(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7717);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_32241B: ;
    /* 32241B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32241D: jne 0x322426 */
    if (CC_NE(fl)) goto L_322426;
    /* 32241F: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 322424: jmp 0x322460 */
    goto L_322460;
L_322426: ;
    /* 322426: cmp dword ptr [ecx + 0x14d0], 0 */
    (void)lf_sub(&fl, U32((ecx + 0x14D0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32242D: je 0x32245b */
    if (CC_E(fl)) goto L_32245B;
    /* 32242F: push dword ptr [esp + 4] */
    { uint32_t lf_v = P_U32((esp + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322433: call 0x321c14 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321C14)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 322438: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32243A: je 0x32245b */
    if (CC_E(fl)) goto L_32245B;
    /* 32243C: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 322440: mov edx, dword ptr [eax + 0x30] */
    edx = U32((eax + 0x30u), 0);
    /* 322443: cmp edx, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 322446: je 0x322454 */
    if (CC_E(fl)) goto L_322454;
    /* 322448: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322449: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32244D: call 0x3216b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003216B0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 322452: jmp 0x322460 */
    goto L_322460;
L_322454: ;
    /* 322454: mov eax, 0x8015200b */
    eax = 0x8015200Bu;
    /* 322459: jmp 0x322460 */
    goto L_322460;
L_32245B: ;
    /* 32245B: mov eax, 0x8015200c */
    eax = 0x8015200Cu;
L_322460: ;
    /* 322460: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
