/* 0x0034FFB0 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00351B10(void);
extern void fn_00351C80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

int xk_d3d_nat_fn(uint32_t a);
uint32_t fn_0034FFB0_nat(uint32_t a, uint32_t b);
uint32_t fn_0034FFB0(uint32_t a_s0, uint32_t a_s1)
{
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034FFB0U), 0)) return fn_0034FFB0_nat(a_s0, a_s1);
    XB_COV(8477);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_34FFB0: ;
    /* 34FFB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FFB1: mov bl, byte ptr [esp + 0xc] */
    SET_LO8(ebx, P_U8((esp + 0xCu), 0));
    /* 34FFB5: test bl, 0x10 */
    (void)lf_logic(&fl, LO8(ebx) & 0x10u, 0xFFu, 0x80u);
    /* 34FFB8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FFB9: jne 0x34ffe8 */
    if (CC_NE(fl)) goto L_34FFE8;
    /* 34FFBB: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 34FFC1: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 34FFC3: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34FFC6: jb 0x34ffd6 */
    if (CC_B(fl)) goto L_34FFD6;
    /* 34FFC8: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34FFCD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FFCE: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FFD0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FFD1: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34FFD6: ;
    /* 34FFD6: mov dword ptr [eax], 0x41710 */
    U32((eax), 0) = (uint32_t)(0x41710u);
    /* 34FFDC: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 34FFE3: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FFE6: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_34FFE8: ;
    /* 34FFE8: test bl, 0xa0 */
    (void)lf_logic(&fl, LO8(ebx) & 0xA0u, 0xFFu, 0x80u);
    /* 34FFEB: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 34FFEF: jne 0x350028 */
    if (CC_NE(fl)) goto L_350028;
    /* 34FFF1: mov ecx, dword ptr [0x35fee8] */
    ecx = U32(0x0035FEE8u, 0);
    /* 34FFF7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34FFF9: je 0x350028 */
    if (CC_E(fl)) goto L_350028;
    /* 34FFFB: test dword ptr [esi], 0x780000 */
    (void)lf_logic(&fl, U32((esi), 0) & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 350001: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 350004: je 0x35001d */
    if (CC_E(fl)) goto L_35001D;
    /* 350006: mov eax, dword ptr [ecx + 0x2c] */
    eax = U32((ecx + 0x2Cu), 0);
    /* 350009: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 35000B: call 0x351b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351B10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 350010: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 350013: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 350014: or eax, 0x80000000 */
    eax = lf_logic(&fl, eax | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 350019: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35001A: ret 8 */
    goto Lret;
L_35001D: ;
    /* 35001D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35001F: je 0x350028 */
    if (CC_E(fl)) goto L_350028;
    /* 350021: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 350023: call 0x351b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351B10)(eax, P_U32(esp, 0));
    esp += 4;
L_350028: ;
    /* 350028: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 35002B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35002C: or eax, 0x80000000 */
    eax = lf_logic(&fl, eax | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 350031: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 350032: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
