/* 0x00220DF0 — elevado automáticamente de 130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00220B10(void);
extern void fn_00339735(void);
extern void fn_00339C64(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00220DF0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5933);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_220DF0: ;
    /* 220DF0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 220DF4: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 220DF7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220DF8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220DF9: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 220DFD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220DFE: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 220E02: lea esi, [esp + 0xc] */
    esi = (esp + 0xCu);
    /* 220E06: mov byte ptr [edi + 0x14], 0 */
    U8((edi + 0x14u), 0) = (uint8_t)(0x0u);
    /* 220E0A: call 0x220b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00220B10)(eax, esi);
    /* 220E0F: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 220E12: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220E13: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220E14: call 0x339735 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339735)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 220E19: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 220E1B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 220E1C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 220E1D: jge 0x220e6e */
    if (CC_GE(fl)) goto L_220E6E;
    /* 220E1F: call 0x339c64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339C64)();
    /* 220E24: cmp eax, 0x2733 */
    (void)lf_sub(&fl, eax, 0x2733u, 0xFFFFFFFFu, 0x80000000u);
    /* 220E29: je 0x220e6c */
    if (CC_E(fl)) goto L_220E6C;
    /* 220E2B: cmp eax, 0x2746 */
    (void)lf_sub(&fl, eax, 0x2746u, 0xFFFFFFFFu, 0x80000000u);
    /* 220E30: je 0x220e6c */
    if (CC_E(fl)) goto L_220E6C;
    /* 220E32: cmp eax, 0x2743 */
    (void)lf_sub(&fl, eax, 0x2743u, 0xFFFFFFFFu, 0x80000000u);
    /* 220E37: je 0x220e63 */
    if (CC_E(fl)) goto L_220E63;
    /* 220E39: cmp eax, 0x2751 */
    (void)lf_sub(&fl, eax, 0x2751u, 0xFFFFFFFFu, 0x80000000u);
    /* 220E3E: je 0x220e63 */
    if (CC_E(fl)) goto L_220E63;
    /* 220E40: cmp eax, 0x2749 */
    (void)lf_sub(&fl, eax, 0x2749u, 0xFFFFFFFFu, 0x80000000u);
    /* 220E45: jne 0x220e50 */
    if (CC_NE(fl)) goto L_220E50;
    /* 220E47: mov eax, 0xfffffffe */
    eax = 0xFFFFFFFEu;
    /* 220E4C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 220E4F: ret  */
    goto Lret;
L_220E50: ;
    /* 220E50: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 220E52: cmp eax, 0x274d */
    (void)lf_sub(&fl, eax, 0x274Du, 0xFFFFFFFFu, 0x80000000u);
    /* 220E57: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 220E5A: add edx, -7 */
    edx = lf_add(&fl, edx, 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* 220E5D: mov eax, edx */
    eax = edx;
    /* 220E5F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 220E62: ret  */
    goto Lret;
L_220E63: ;
    /* 220E63: mov eax, 0xfffffffb */
    eax = 0xFFFFFFFBu;
    /* 220E68: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 220E6B: ret  */
    goto Lret;
L_220E6C: ;
    /* 220E6C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_220E6E: ;
    /* 220E6E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 220E71: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
