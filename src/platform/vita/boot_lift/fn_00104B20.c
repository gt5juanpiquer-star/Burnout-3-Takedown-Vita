/* 0x00104B20 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00104A70(void);
extern void fn_00242AF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00104B20(uint32_t eax)
{
    XB_COV(3002);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_104B20: ;
    /* 104B20: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104B21: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104B22: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104B23: mov esi, eax */
    esi = eax;
    /* 104B25: mov edi, dword ptr [esi + 0x82f4] */
    edi = U32((esi + 0x82F4u), 0);
    /* 104B2B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 104B2C: cmp edi, 3 */
    (void)lf_sub(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 104B2F: jl 0x104b35 */
    if (CC_L(fl)) goto L_104B35;
    /* 104B31: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 104B33: jmp 0x104b39 */
    goto L_104B39;
L_104B35: ;
    /* 104B35: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 104B37: jne 0x104b5c */
    if (CC_NE(fl)) goto L_104B5C;
L_104B39: ;
    /* 104B39: mov eax, dword ptr [esi + 0x820c] */
    eax = U32((esi + 0x820Cu), 0);
    /* 104B3F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 104B41: je 0x104b57 */
    if (CC_E(fl)) goto L_104B57;
    /* 104B43: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104B44: call 0x242af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00242AF0)(P_U32(esp, 0));
    /* 104B49: shr eax, 6 */
    eax = lf_shr(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 104B4C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 104B4F: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 104B51: mov byte ptr [esp + 0xb], al */
    P_U8((esp + 0xBu), 0) = (uint8_t)(LO8(eax));
    /* 104B55: jne 0x104b5c */
    if (CC_NE(fl)) goto L_104B5C;
L_104B57: ;
    /* 104B57: mov edi, 1 */
    edi = 0x1u;
L_104B5C: ;
    /* 104B5C: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 104B5E: call 0x104a70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00104A70)(edx, esi, edi);
    /* 104B63: mov eax, dword ptr [esi + 0x82f4] */
    eax = U32((esi + 0x82F4u), 0);
    /* 104B69: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 104B6A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 104B6B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 104B6C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
