/* 0x00348A94 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341CB6(void);
extern void fn_00342860(void);
extern void fn_003488F4(void);
extern void fn_00348963(void);
extern void fn_003492A5(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00348A94(uint32_t ecx)
{
    XB_COV(8346);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_348A94: ;
    /* 348A94: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348A95: mov esi, ecx */
    esi = ecx;
    /* 348A97: call 0x348963 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00348963)(ecx);
    /* 348A9C: test byte ptr [esi + 1], 0x80 */
    (void)lf_logic(&fl, U8((esi + 0x1u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 348AA0: je 0x348abc */
    if (CC_E(fl)) goto L_348ABC;
    /* 348AA2: lea ecx, [esi + 0x270] */
    ecx = (esi + 0x270u);
    /* 348AA8: cmp dword ptr [ecx], 0 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 348AAB: je 0x348ab3 */
    if (CC_E(fl)) goto L_348AB3;
    /* 348AAD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348AAE: call 0x341cb6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00341CB6)(ecx, P_U32(esp, 0));
    esp += 4;
L_348AB3: ;
    /* 348AB3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 348AB5: mov ecx, esi */
    ecx = esi;
    /* 348AB7: call 0x3488f4 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_003488F4)(ecx, P_U32(esp, 0));
    esp += 4;
L_348ABC: ;
    /* 348ABC: push 0x80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000u;
    /* 348AC1: mov ecx, esi */
    ecx = esi;
    /* 348AC3: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 348AC8: mov ecx, esi */
    ecx = esi;
    /* 348ACA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 348ACB: jmp 0x342860 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00342860)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
