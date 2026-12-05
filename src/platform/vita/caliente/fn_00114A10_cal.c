/* 0x00114A10 — elevado automáticamente de 281 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_00114A10_elev(uint32_t a_s0, uint32_t a_s1)
{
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
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_114A10: ;
    /* 114A10: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 114A12: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 114A15: jne 0x114a1b */
    if (CC_NE(fl)) goto L_114A1B;
    /* 114A17: cmp byte ptr [esi], cl */
    (void)lf_sub(&fl, U8((esi), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 114A19: je 0x114a24 */
    if (CC_E(fl)) goto L_114A24;
L_114A1B: ;
    /* 114A1B: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 114A1E: jne 0x114a27 */
    if (CC_NE(fl)) goto L_114A27;
    /* 114A20: cmp byte ptr [esi], cl */
    (void)lf_sub(&fl, U8((esi), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 114A22: jne 0x114a27 */
    if (CC_NE(fl)) goto L_114A27;
L_114A24: ;
    /* 114A24: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 114A26: ret  */
    goto Lret;
L_114A27: ;
    /* 114A27: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 114A2A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114A2B: mov al, 4 */
    SET_LO8(eax, 0x4u);
    /* 114A2D: je 0x114a46 */
    if (CC_E(fl)) goto L_114A46;
    /* 114A2F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 114A31: je 0x114a46 */
    if (CC_E(fl)) goto L_114A46;
    /* 114A33: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 114A36: je 0x114a46 */
    if (CC_E(fl)) goto L_114A46;
    /* 114A38: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* 114A3A: je 0x114a46 */
    if (CC_E(fl)) goto L_114A46;
    /* 114A3C: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* 114A3F: je 0x114a46 */
    if (CC_E(fl)) goto L_114A46;
    /* 114A41: cmp cl, 7 */
    (void)lf_sub(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u);
    /* 114A44: jne 0x114a80 */
    if (CC_NE(fl)) goto L_114A80;
L_114A46: ;
    /* 114A46: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 114A49: cmp byte ptr [edx + 0x20e], 1 */
    (void)lf_sub(&fl, U8((edx + 0x20Eu), 0), 0x1u, 0xFFu, 0x80u);
    /* 114A50: jne 0x114a80 */
    if (CC_NE(fl)) goto L_114A80;
    /* 114A52: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 114A54: cmp dl, 2 */
    (void)lf_sub(&fl, LO8(edx), 0x2u, 0xFFu, 0x80u);
    /* 114A57: je 0x114a70 */
    if (CC_E(fl)) goto L_114A70;
    /* 114A59: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 114A5B: je 0x114a70 */
    if (CC_E(fl)) goto L_114A70;
    /* 114A5D: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 114A60: je 0x114a70 */
    if (CC_E(fl)) goto L_114A70;
    /* 114A62: cmp dl, al */
    (void)lf_sub(&fl, LO8(edx), LO8(eax), 0xFFu, 0x80u);
    /* 114A64: je 0x114a70 */
    if (CC_E(fl)) goto L_114A70;
    /* 114A66: cmp dl, 6 */
    (void)lf_sub(&fl, LO8(edx), 0x6u, 0xFFu, 0x80u);
    /* 114A69: je 0x114a70 */
    if (CC_E(fl)) goto L_114A70;
    /* 114A6B: cmp dl, 7 */
    (void)lf_sub(&fl, LO8(edx), 0x7u, 0xFFu, 0x80u);
    /* 114A6E: jne 0x114a80 */
    if (CC_NE(fl)) goto L_114A80;
L_114A70: ;
    /* 114A70: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 114A73: cmp byte ptr [edx + 0x20e], 1 */
    (void)lf_sub(&fl, U8((edx + 0x20Eu), 0), 0x1u, 0xFFu, 0x80u);
    /* 114A7A: jne 0x114a80 */
    if (CC_NE(fl)) goto L_114A80;
L_114A7C: ;
    /* 114A7C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 114A7E: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 114A7F: ret  */
    goto Lret;
L_114A80: ;
    /* 114A80: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 114A83: je 0x114a92 */
    if (CC_E(fl)) goto L_114A92;
    /* 114A85: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 114A87: je 0x114a92 */
    if (CC_E(fl)) goto L_114A92;
    /* 114A89: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 114A8C: je 0x114a92 */
    if (CC_E(fl)) goto L_114A92;
    /* 114A8E: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* 114A90: jne 0x114a9d */
    if (CC_NE(fl)) goto L_114A9D;
L_114A92: ;
    /* 114A92: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 114A95: test byte ptr [edx + 0x1353], al */
    (void)lf_logic(&fl, U8((edx + 0x1353u), 0) & LO8(eax), 0xFFu, 0x80u);
    /* 114A9B: jne 0x114a7c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_114A7C; }
L_114A9D: ;
    /* 114A9D: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 114A9F: cmp dl, 2 */
    (void)lf_sub(&fl, LO8(edx), 0x2u, 0xFFu, 0x80u);
    /* 114AA2: je 0x114ab1 */
    if (CC_E(fl)) goto L_114AB1;
    /* 114AA4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 114AA6: je 0x114ab1 */
    if (CC_E(fl)) goto L_114AB1;
    /* 114AA8: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 114AAB: je 0x114ab1 */
    if (CC_E(fl)) goto L_114AB1;
    /* 114AAD: cmp dl, al */
    (void)lf_sub(&fl, LO8(edx), LO8(eax), 0xFFu, 0x80u);
    /* 114AAF: jne 0x114abc */
    if (CC_NE(fl)) goto L_114ABC;
L_114AB1: ;
    /* 114AB1: mov ebx, dword ptr [esi + 0xc] */
    ebx = U32((esi + 0xCu), 0);
    /* 114AB4: test byte ptr [ebx + 0x1353], al */
    (void)lf_logic(&fl, U8((ebx + 0x1353u), 0) & LO8(eax), 0xFFu, 0x80u);
    /* 114ABA: jne 0x114a7c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_114A7C; }
L_114ABC: ;
    /* 114ABC: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 114ABF: jne 0x114ac6 */
    if (CC_NE(fl)) goto L_114AC6;
    /* 114AC1: cmp dl, 3 */
    (void)lf_sub(&fl, LO8(edx), 0x3u, 0xFFu, 0x80u);
    /* 114AC4: je 0x114a7c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_114A7C; }
L_114AC6: ;
    /* 114AC6: cmp dl, 5 */
    (void)lf_sub(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u);
    /* 114AC9: jne 0x114ad0 */
    if (CC_NE(fl)) goto L_114AD0;
    /* 114ACB: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 114ACE: je 0x114a7c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_114A7C; }
L_114AD0: ;
    /* 114AD0: or bl, 0xff */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | 0xFFu, 0xFFu, 0x80u));
    /* 114AD3: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 114AD6: je 0x114aef */
    if (CC_E(fl)) goto L_114AEF;
    /* 114AD8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 114ADA: je 0x114aef */
    if (CC_E(fl)) goto L_114AEF;
    /* 114ADC: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 114ADF: je 0x114aef */
    if (CC_E(fl)) goto L_114AEF;
    /* 114AE1: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* 114AE3: je 0x114aef */
    if (CC_E(fl)) goto L_114AEF;
    /* 114AE5: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* 114AE8: je 0x114aef */
    if (CC_E(fl)) goto L_114AEF;
    /* 114AEA: cmp cl, 7 */
    (void)lf_sub(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u);
    /* 114AED: jne 0x114afa */
    if (CC_NE(fl)) goto L_114AFA;
L_114AEF: ;
    /* 114AEF: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 114AF2: cmp byte ptr [ecx + 0x216], bl */
    (void)lf_sub(&fl, U8((ecx + 0x216u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 114AF8: je 0x114a7c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_114A7C; }
L_114AFA: ;
    /* 114AFA: cmp dl, 2 */
    (void)lf_sub(&fl, LO8(edx), 0x2u, 0xFFu, 0x80u);
    /* 114AFD: je 0x114b16 */
    if (CC_E(fl)) goto L_114B16;
    /* 114AFF: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 114B01: je 0x114b16 */
    if (CC_E(fl)) goto L_114B16;
    /* 114B03: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 114B06: je 0x114b16 */
    if (CC_E(fl)) goto L_114B16;
    /* 114B08: cmp dl, al */
    (void)lf_sub(&fl, LO8(edx), LO8(eax), 0xFFu, 0x80u);
    /* 114B0A: je 0x114b16 */
    if (CC_E(fl)) goto L_114B16;
    /* 114B0C: cmp dl, 6 */
    (void)lf_sub(&fl, LO8(edx), 0x6u, 0xFFu, 0x80u);
    /* 114B0F: je 0x114b16 */
    if (CC_E(fl)) goto L_114B16;
    /* 114B11: cmp dl, 7 */
    (void)lf_sub(&fl, LO8(edx), 0x7u, 0xFFu, 0x80u);
    /* 114B14: jne 0x114b25 */
    if (CC_NE(fl)) goto L_114B25;
L_114B16: ;
    /* 114B16: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 114B19: cmp byte ptr [edx + 0x216], bl */
    (void)lf_sub(&fl, U8((edx + 0x216u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 114B1F: je 0x114a7c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_114A7C; }
L_114B25: ;
    /* 114B25: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 114B27: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 114B28: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint8_t fn_00114A10_nat(uint32_t a, uint32_t b);
uint8_t fn_00114A10(uint32_t a, uint32_t b) { if (xk_elev_cal(0x00114A10U)) return (uint8_t)fn_00114A10_elev((uint32_t)a, (uint32_t)b); return fn_00114A10_nat(a, b); }
