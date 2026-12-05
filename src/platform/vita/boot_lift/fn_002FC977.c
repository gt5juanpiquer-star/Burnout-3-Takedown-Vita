/* 0x002FC977 — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FC87C(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FC977(uint32_t ecx)
{
    XB_COV(7328);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2FC977: ;
    /* 2FC977: mov dl, byte ptr [ecx + 0x12] */
    SET_LO8(edx, U8((ecx + 0x12u), 0));
    /* 2FC97A: and dl, 3 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x3u, 0xFFu, 0x80u));
    /* 2FC97D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC97F: cmp dl, 3 */
    (void)lf_sub(&fl, LO8(edx), 0x3u, 0xFFu, 0x80u);
    /* 2FC982: jne 0x2fc994 */
    if (CC_NE(fl)) goto L_2FC994;
    /* 2FC984: mov ax, word ptr [ecx + 0x12] */
    SET_LO16(eax, U16((ecx + 0x12u), 0));
    /* 2FC988: shr eax, 9 */
    eax = lf_shr(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC98B: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC98E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC98F: call 0x2fc87c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC87C)(ecx, P_U32(esp, 0));
    esp += 4;
L_2FC994: ;
    /* 2FC994: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
