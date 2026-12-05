/* 0x0024FEE6 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024FC09(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024FEE6(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6761);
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
L_24FEE6: ;
    /* 24FEE6: mov eax, ecx */
    eax = ecx;
    /* 24FEE8: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 24FEEC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FEED: mov esi, dword ptr [eax + 0xc] */
    esi = U32((eax + 0xCu), 0);
    /* 24FEF0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24FEF2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24FEF4: jbe 0x24ff08 */
    if (CC_BE(fl)) goto L_24FF08;
    /* 24FEF6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FEF7: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
L_24FEFA: ;
    /* 24FEFA: cmp ecx, dword ptr [edi] */
    (void)lf_sub(&fl, ecx, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24FEFC: je 0x24ff07 */
    if (CC_E(fl)) goto L_24FF07;
    /* 24FEFE: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24FEFF: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FF02: cmp edx, dword ptr [eax + 0xc] */
    (void)lf_sub(&fl, edx, U32((eax + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24FF05: jb 0x24fefa */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24FEFA; }
L_24FF07: ;
    /* 24FF07: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_24FF08: ;
    /* 24FF08: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24FF0A: jne 0x24ff15 */
    if (CC_NE(fl)) goto L_24FF15;
    /* 24FF0C: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 24FF0F: mov dword ptr [esi + edx*4], ecx */
    U32((esi + edx * 4), 0) = (uint32_t)(ecx);
    /* 24FF12: inc dword ptr [eax + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_24FF15: ;
    /* 24FF15: call 0x24fc09 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024FC09)(ecx);
    /* 24FF1A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FF1B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
