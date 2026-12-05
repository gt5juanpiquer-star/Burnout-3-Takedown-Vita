/* 0x0024EFE6 — elevado automáticamente de 39 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00251091(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024EFE6(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6706);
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
L_24EFE6: ;
    /* 24EFE6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EFE7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EFE8: mov esi, ecx */
    esi = ecx;
    /* 24EFEA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24EFEC: cmp dword ptr [esi + 0x14], edi */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24EFEF: jbe 0x24f008 */
    if (CC_BE(fl)) goto L_24F008;
L_24EFF1: ;
    /* 24EFF1: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 24EFF5: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EFF7: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 24EFFA: mov ecx, dword ptr [eax + edi*4] */
    ecx = U32((eax + edi * 4), 0);
    /* 24EFFD: call 0x251091 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00251091)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24F002: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24F003: cmp edi, dword ptr [esi + 0x14] */
    (void)lf_sub(&fl, edi, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24F006: jb 0x24eff1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24EFF1; }
L_24F008: ;
    /* 24F008: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24F009: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F00A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
