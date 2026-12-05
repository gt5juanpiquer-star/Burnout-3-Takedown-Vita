/* 0x00157C80 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AF060(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00157C80(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3283);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_157C80: ;
    /* 157C80: mov ecx, dword ptr [eax*8 + 0x39dc34] */
    ecx = U32((eax * 8 + 0x39DC34u), 0);
    /* 157C87: mov edx, dword ptr [eax*8 + 0x39dc30] */
    edx = U32((eax * 8 + 0x39DC30u), 0);
    /* 157C8E: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 157C91: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157C92: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157C93: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157C94: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* 157C98: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 157C9D: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 157CA1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 157CA4: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 157CA7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 157CA8: je 0x157cce */
    if (CC_E(fl)) goto L_157CCE;
    /* 157CAA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157CAB: je 0x157cc2 */
    if (CC_E(fl)) goto L_157CC2;
    /* 157CAD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 157CAE: je 0x157cb6 */
    if (CC_E(fl)) goto L_157CB6;
    /* 157CB0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 157CB2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 157CB5: ret  */
    goto Lret;
L_157CB6: ;
    /* 157CB6: cmp byte ptr [esp + 6], 0x41 */
    (void)lf_sub(&fl, P_U8((esp + 0x6u), 0), 0x41u, 0xFFu, 0x80u);
    /* 157CBB: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 157CBE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 157CC1: ret  */
    goto Lret;
L_157CC2: ;
    /* 157CC2: cmp byte ptr [esp + 6], 0x45 */
    (void)lf_sub(&fl, P_U8((esp + 0x6u), 0), 0x45u, 0xFFu, 0x80u);
    /* 157CC7: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 157CCA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 157CCD: ret  */
    goto Lret;
L_157CCE: ;
    /* 157CCE: cmp byte ptr [esp + 6], 0x55 */
    (void)lf_sub(&fl, P_U8((esp + 0x6u), 0), 0x55u, 0xFFu, 0x80u);
    /* 157CD3: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 157CD6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 157CD9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
