/* 0x0002D660 — elevado automáticamente de 75 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0002D7C0(void);
extern void fn_0018E3F0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0002D660(uint32_t ecx)
{
    XB_COV(1465);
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
L_2D660: ;
    /* 2D660: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D661: mov edi, ecx */
    edi = ecx;
    /* 2D663: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 2D666: mov eax, dword ptr [eax + 0x30] */
    eax = U32((eax + 0x30u), 0);
    /* 2D669: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D66C: jne 0x2d6a9 */
    if (CC_NE(fl)) goto L_2D6A9;
    /* 2D66E: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 2D673: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D674: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D676: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D678: jle 0x2d6a2 */
    if (CC_LE(fl)) goto L_2D6A2;
    /* 2D67A: lea ebx, [ebx] */
    ebx = (ebx);
L_2D680: ;
    /* 2D680: mov eax, dword ptr [esi*4 + 0x73a558] */
    eax = U32((esi * 4 + 0x73A558u), 0);
    /* 2D687: mov ecx, dword ptr [eax + 0x10d8] */
    ecx = U32((eax + 0x10D8u), 0);
    /* 2D68D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D68F: jne 0x2d698 */
    if (CC_NE(fl)) goto L_2D698;
    /* 2D691: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2D693: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, P_U32(esp, 0));
    esp += 4;
L_2D698: ;
    /* 2D698: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 2D69D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D69E: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D6A0: jl 0x2d680 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D680; }
L_2D6A2: ;
    /* 2D6A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D6A3: call 0x2d7c0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0002D7C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2D6A8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2D6A9: ;
    /* 2D6A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D6AA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
