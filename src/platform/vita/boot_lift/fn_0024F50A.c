/* 0x0024F50A — elevado automáticamente de 50 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F4C5(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024F50A(uint32_t ecx)
{
    XB_COV(6728);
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
L_24F50A: ;
    /* 24F50A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F50B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F50C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F50D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F50E: mov edi, ecx */
    edi = ecx;
    /* 24F510: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24F512: mov ebx, edi */
    ebx = edi;
    /* 24F514: mov esi, 0x280 */
    esi = 0x280u;
L_24F519: ;
    /* 24F519: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F51A: mov ecx, ebx */
    ecx = ebx;
    /* 24F51C: call 0x24f4c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F4C5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24F521: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F523: jl 0x24f537 */
    if (CC_L(fl)) goto L_24F537;
    /* 24F525: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24F526: add ebx, 0xc */
    ebx = lf_add(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24F529: cmp ebp, 2 */
    (void)lf_sub(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F52C: jb 0x24f519 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24F519; }
    /* 24F52E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F52F: lea ecx, [edi + 0x24] */
    ecx = (edi + 0x24u);
    /* 24F532: call 0x24f4c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F4C5)(ecx, P_U32(esp, 0));
    esp += 4;
L_24F537: ;
    /* 24F537: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24F538: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F539: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24F53A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24F53B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
