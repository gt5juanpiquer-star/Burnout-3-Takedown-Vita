/* 0x00097DF0 — elevado automáticamente de 65 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00097E40(void);
extern void fn_00098130(void);
extern void fn_000981E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00097DF0(uint32_t ecx)
{
    XB_COV(2236);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_97DF0: ;
    /* 97DF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97DF1: mov ebp, esp */
    ebp = esp;
    /* 97DF3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 97DF6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97DF7: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 97DFE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97DFF: jne 0x97e2c */
    if (CC_NE(fl)) goto L_97E2C;
    /* 97E01: mov eax, dword ptr [ecx + 0x50] */
    eax = U32((ecx + 0x50u), 0);
    /* 97E04: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 97E07: je 0x97e26 */
    if (CC_E(fl)) goto L_97E26;
    /* 97E09: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 97E0A: je 0x97e1a */
    if (CC_E(fl)) goto L_97E1A;
    /* 97E0C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 97E0D: jne 0x97e2c */
    if (CC_NE(fl)) goto L_97E2C;
    /* 97E0F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97E10: call 0x98130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00098130)(P_U32(esp, 0));
    esp += 4;
    /* 97E15: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 97E16: mov esp, ebp */
    esp = ebp;
    /* 97E18: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 97E19: ret  */
    goto Lret;
L_97E1A: ;
    /* 97E1A: mov esi, ecx */
    esi = ecx;
    /* 97E1C: call 0x981e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000981E0)(esi);
    /* 97E21: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 97E22: mov esp, ebp */
    esp = ebp;
    /* 97E24: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 97E25: ret  */
    goto Lret;
L_97E26: ;
    /* 97E26: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97E27: call 0x97e40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00097E40)(P_U32(esp, 0));
    esp += 4;
L_97E2C: ;
    /* 97E2C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 97E2D: mov esp, ebp */
    esp = ebp;
    /* 97E2F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 97E30: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
