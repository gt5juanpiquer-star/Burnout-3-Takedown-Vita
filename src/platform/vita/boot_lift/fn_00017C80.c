/* 0x00017C80 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017CC0(void);
extern void fn_00021310(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00017C80(uint32_t eax, uint32_t edx)
{
    XB_COV(1180);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_17C80: ;
    /* 17C80: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17C83: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17C84: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17C85: or al, 0xff */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0xFFu, 0xFFu, 0x80u));
    /* 17C87: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 17C8B: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 17C90: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_17C92: ;
    /* 17C92: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 17C95: mov ecx, dword ptr [esp + eax*4 + 8] */
    ecx = U32((esp + eax * 4 + 0x8u), 0);
    /* 17C99: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17C9B: je 0x17ca6 */
    if (CC_E(fl)) goto L_17CA6;
    /* 17C9D: call 0x21310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00021310)(ecx);
    /* 17CA2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17CA4: jne 0x17cb5 */
    if (CC_NE(fl)) goto L_17CB5;
L_17CA6: ;
    /* 17CA6: inc bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_inc(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 17CA8: cmp bl, 4 */
    (void)lf_sub(&fl, LO8(ebx), 0x4u, 0xFFu, 0x80u);
    /* 17CAB: jl 0x17c92 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17C92; }
    /* 17CAD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17CAE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 17CB0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17CB1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17CB4: ret  */
    goto Lret;
L_17CB5: ;
    /* 17CB5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17CB6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 17CB8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17CB9: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17CBC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
