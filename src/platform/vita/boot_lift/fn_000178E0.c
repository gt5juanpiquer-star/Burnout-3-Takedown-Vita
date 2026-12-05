/* 0x000178E0 — elevado automáticamente de 59 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017CC0(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000178E0(uint32_t esi)
{
    XB_COV(1170);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_178E0: ;
    /* 178E0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 178E3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178E4: lea edi, [esp + 4] */
    edi = (esp + 0x4u);
    /* 178E8: mov edx, esi */
    edx = esi;
    /* 178EA: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 178EF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 178F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_178F2: ;
    /* 178F2: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* 178F5: mov ecx, dword ptr [esp + ecx*4] */
    ecx = U32((esp + ecx * 4), 0);
    /* 178F8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 178FA: je 0x17903 */
    if (CC_E(fl)) goto L_17903;
    /* 178FC: cmp word ptr [ecx + 0x4c], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x4Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 17901: jne 0x1790f */
    if (CC_NE(fl)) goto L_1790F;
L_17903: ;
    /* 17903: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 17905: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 17907: jl 0x178f2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_178F2; }
    /* 17909: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1790B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1790E: ret  */
    goto Lret;
L_1790F: ;
    /* 1790F: mov byte ptr [esi + 0xb38], al */
    U8((esi + 0xB38u), 0) = (uint8_t)(LO8(eax));
    /* 17915: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 17917: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1791A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
