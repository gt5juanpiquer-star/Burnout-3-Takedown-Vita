/* 0x001CDF30 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CB610(void);
extern void fn_001CD210(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001CDF30(uint32_t ebx, uint32_t a_s0)
{
    XB_COV(4172);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
L_1CDF30: ;
    /* 1CDF30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDF31: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1CDF35: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDF36: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDF37: lea esi, [ebp + 4] */
    esi = (ebp + 0x4u);
    /* 1CDF3A: mov edi, 0x8c */
    edi = 0x8Cu;
    /* 1CDF3F: nop  */
L_1CDF40: ;
    /* 1CDF40: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 1CDF42: mov eax, esi */
    eax = esi;
    /* 1CDF44: call 0x1cd210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001CD210)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1CDF49: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDF4C: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CDF4D: jne 0x1cdf40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CDF40; }
    /* 1CDF4F: lea esi, [ebp + 0x2304] */
    esi = (ebp + 0x2304u);
    /* 1CDF55: mov edi, 0x10 */
    edi = 0x10u;
    /* 1CDF5A: lea ebx, [ebx] */
    ebx = (ebx);
L_1CDF60: ;
    /* 1CDF60: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 1CDF62: mov eax, esi */
    eax = esi;
    /* 1CDF64: call 0x1cb610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001CB610)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1CDF69: add esi, 0x34 */
    esi = lf_add(&fl, esi, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDF6C: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CDF6D: jne 0x1cdf60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CDF60; }
    /* 1CDF6F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CDF70: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CDF71: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CDF72: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
