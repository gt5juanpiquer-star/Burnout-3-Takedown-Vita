/* 0x0024FFDD — elevado automáticamente de 31 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F621(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024FFDD(uint32_t ecx)
{
    XB_COV(6766);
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
L_24FFDD: ;
    /* 24FFDD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FFDE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FFDF: mov esi, ecx */
    esi = ecx;
    /* 24FFE1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24FFE3: cmp dword ptr [esi + 0xc], edi */
    (void)lf_sub(&fl, U32((esi + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24FFE6: jbe 0x24fff9 */
    if (CC_BE(fl)) goto L_24FFF9;
L_24FFE8: ;
    /* 24FFE8: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 24FFEB: mov ecx, dword ptr [eax + edi*4] */
    ecx = U32((eax + edi * 4), 0);
    /* 24FFEE: call 0x24f621 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F621)(ecx);
    /* 24FFF3: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24FFF4: cmp edi, dword ptr [esi + 0xc] */
    (void)lf_sub(&fl, edi, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24FFF7: jb 0x24ffe8 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24FFE8; }
L_24FFF9: ;
    /* 24FFF9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24FFFA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FFFB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
