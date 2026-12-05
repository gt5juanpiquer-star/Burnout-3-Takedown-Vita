/* 0x00247B64 — elevado automáticamente de 22 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __inc [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024A8F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00247B64(uint32_t edx)
{
    XB_COV(6469);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(608), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 608 - 4;
    P_U32(esp, 0) = 0;
L_247B64: ;
    /* 247B64: dec dword ptr [edx + 4] */
    { uint32_t lf_c = fl.cf;
      U32((edx + 0x4u), 0) = (uint32_t)(lf_dec(&fl, U32((edx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247B67: js 0x247b72 */
    if (CC_S(fl)) goto L_247B72;
    /* 247B69: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 247B6B: movzx eax, byte ptr [ecx] */
    eax = U8((ecx), 0);
    /* 247B6E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 247B6F: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 247B71: ret  */
    goto Lret;
L_247B72: ;
    /* 247B72: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247B73: call 0x24a8f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024A8F0)(P_U32(esp, 0));
    /* 247B78: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247B79: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
