/* 0x0024EC60 — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F906(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024EC60(uint32_t ecx)
{
    XB_COV(6694);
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
L_24EC60: ;
    /* 24EC60: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EC61: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EC62: mov esi, ecx */
    esi = ecx;
    /* 24EC64: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24EC66: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24EC68: cmp dword ptr [esi + 0xc], edi */
    (void)lf_sub(&fl, U32((esi + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24EC6B: jbe 0x24ec82 */
    if (CC_BE(fl)) goto L_24EC82;
L_24EC6D: ;
    /* 24EC6D: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 24EC70: mov ecx, dword ptr [eax + edi*4] */
    ecx = U32((eax + edi * 4), 0);
    /* 24EC73: call 0x24f906 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F906)(ecx);
    /* 24EC78: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24EC7A: jl 0x24ec82 */
    if (CC_L(fl)) goto L_24EC82;
    /* 24EC7C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EC7D: cmp edi, dword ptr [esi + 0xc] */
    (void)lf_sub(&fl, edi, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24EC80: jb 0x24ec6d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24EC6D; }
L_24EC82: ;
    /* 24EC82: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24EC83: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24EC84: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
