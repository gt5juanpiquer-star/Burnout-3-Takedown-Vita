/* 0x003653F7 — elevado automáticamente de 49 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0036514B(void);
extern void fn_00365162(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_003653F7(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8716);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3653F7: ;
    /* 3653F7: call 0x36514b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0036514B)(ecx);
    /* 3653FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3653FE: je 0x365425 */
    if (CC_E(fl)) goto L_365425;
    /* 365400: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365401: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365402: movzx edi, byte ptr [esp + 0xc] */
    edi = P_U8((esp + 0xCu), 0);
    /* 365407: mov esi, 0xffffff7f */
    esi = 0xFFFFFF7Fu;
    /* 36540C: and edi, esi */
    edi = lf_logic(&fl, edi & esi, 0xFFFFFFFFu, 0x80000000u);
L_36540E: ;
    /* 36540E: movzx ecx, byte ptr [eax + 4] */
    ecx = U8((eax + 0x4u), 0);
    /* 365412: and ecx, esi */
    ecx = lf_logic(&fl, ecx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 365414: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 365416: je 0x365423 */
    if (CC_E(fl)) goto L_365423;
    /* 365418: mov ecx, eax */
    ecx = eax;
    /* 36541A: call 0x365162 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365162)(ecx);
    /* 36541F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 365421: jne 0x36540e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_36540E; }
L_365423: ;
    /* 365423: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 365424: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_365425: ;
    /* 365425: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
