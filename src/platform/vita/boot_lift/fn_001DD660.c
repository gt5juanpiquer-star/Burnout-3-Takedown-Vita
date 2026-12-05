/* 0x001DD660 — elevado automáticamente de 105 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DD3E0(void);
extern void fn_001DD5E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001DD660(uint32_t a_s0)
{
    XB_COV(4494);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1DD660: ;
    /* 1DD660: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DD661: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1DD665: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1DD668: mov eax, dword ptr [ecx + 0x98] */
    eax = U32((ecx + 0x98u), 0);
    /* 1DD66E: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD670: jne 0x1dd680 */
    if (CC_NE(fl)) goto L_1DD680;
    /* 1DD672: mov eax, dword ptr [esi + 0x9c] */
    eax = U32((esi + 0x9Cu), 0);
    /* 1DD678: mov dword ptr [ecx + 0x98], eax */
    U32((ecx + 0x98u), 0) = (uint32_t)(eax);
    /* 1DD67E: jmp 0x1dd6aa */
    goto L_1DD6AA;
L_1DD680: ;
    /* 1DD680: cmp dword ptr [eax + 0x9c], esi */
    (void)lf_sub(&fl, U32((eax + 0x9Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD686: je 0x1dd69e */
    if (CC_E(fl)) goto L_1DD69E;
    /* 1DD688: jmp 0x1dd690 */
    goto L_1DD690;
L_1DD690: ;
    /* 1DD690: mov eax, dword ptr [eax + 0x9c] */
    eax = U32((eax + 0x9Cu), 0);
    /* 1DD696: cmp dword ptr [eax + 0x9c], esi */
    (void)lf_sub(&fl, U32((eax + 0x9Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD69C: jne 0x1dd690 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1DD690; }
L_1DD69E: ;
    /* 1DD69E: mov ecx, dword ptr [esi + 0x9c] */
    ecx = U32((esi + 0x9Cu), 0);
    /* 1DD6A4: mov dword ptr [eax + 0x9c], ecx */
    U32((eax + 0x9Cu), 0) = (uint32_t)(ecx);
L_1DD6AA: ;
    /* 1DD6AA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD6AC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DD6AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DD6AE: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1DD6B1: mov dword ptr [esi + 0x9c], eax */
    U32((esi + 0x9Cu), 0) = (uint32_t)(eax);
    /* 1DD6B7: call 0x1dd3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001DD3E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DD6BC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DD6BD: call 0x1dd5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD5E0)(P_U32(esp, 0));
    /* 1DD6C2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DD6C5: mov eax, esi */
    eax = esi;
    /* 1DD6C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DD6C8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
