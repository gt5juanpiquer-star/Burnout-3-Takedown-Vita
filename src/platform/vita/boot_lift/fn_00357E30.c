/* 0x00357E30 — elevado automáticamente de 893 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/lift.h"
extern void fn_00351C80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00357E30(uint32_t edi)
{
    XB_COV(8620);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_357E30: ;
    /* 357E30: mov eax, dword ptr [edi + 0x784] */
    eax = U32((edi + 0x784u), 0);
    /* 357E36: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 357E38: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357E39: jne 0x357f91 */
    if (CC_NE(fl)) goto L_357F91;
    /* 357E3F: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 357E42: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 357E44: mov ecx, 1 */
    ecx = 0x1u;
    /* 357E49: jns 0x357e4f */
    if (CC_NS(fl)) goto L_357E4F;
    /* 357E4B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357E4D: jmp 0x357e8d */
    goto L_357E8D;
L_357E4F: ;
    /* 357E4F: mov edx, dword ptr [0x35d968] */
    edx = U32(0x0035D968u, 0);
    /* 357E55: cmp edx, 0x19 */
    (void)lf_sub(&fl, edx, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 357E58: jne 0x357e61 */
    if (CC_NE(fl)) goto L_357E61;
    /* 357E5A: mov ecx, 6 */
    ecx = 0x6u;
    /* 357E5F: jmp 0x357e8d */
    goto L_357E8D;
L_357E61: ;
    /* 357E61: cmp edx, 0x1a */
    (void)lf_sub(&fl, edx, 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* 357E64: jne 0x357e6d */
    if (CC_NE(fl)) goto L_357E6D;
    /* 357E66: mov ecx, 7 */
    ecx = 0x7u;
    /* 357E6B: jmp 0x357e8d */
    goto L_357E8D;
L_357E6D: ;
    /* 357E6D: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 357E6F: je 0x357e78 */
    if (CC_E(fl)) goto L_357E78;
    /* 357E71: mov ecx, 3 */
    ecx = 0x3u;
    /* 357E76: jmp 0x357e8d */
    goto L_357E8D;
L_357E78: ;
    /* 357E78: test eax, 0x40000000 */
    (void)lf_logic(&fl, eax & 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357E7D: jne 0x357e88 */
    if (CC_NE(fl)) goto L_357E88;
    /* 357E7F: and eax, 0xf0 */
    eax = lf_logic(&fl, eax & 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 357E84: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 357E86: jne 0x357e8d */
    if (CC_NE(fl)) goto L_357E8D;
L_357E88: ;
    /* 357E88: mov ecx, 2 */
    ecx = 0x2u;
L_357E8D: ;
    /* 357E8D: mov eax, ecx */
    eax = ecx;
    /* 357E8F: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* 357E92: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357E94: mov edx, 1 */
    edx = 0x1u;
    /* 357E99: jns 0x357e9f */
    if (CC_NS(fl)) goto L_357E9F;
    /* 357E9B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357E9D: jmp 0x357ee1 */
    goto L_357EE1;
L_357E9F: ;
    /* 357E9F: mov esi, dword ptr [0x35d8e8] */
    esi = U32(0x0035D8E8u, 0);
    /* 357EA5: cmp esi, 0x19 */
    (void)lf_sub(&fl, esi, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 357EA8: jne 0x357eb1 */
    if (CC_NE(fl)) goto L_357EB1;
    /* 357EAA: mov edx, 6 */
    edx = 0x6u;
    /* 357EAF: jmp 0x357ee1 */
    goto L_357EE1;
L_357EB1: ;
    /* 357EB1: cmp esi, 0x1a */
    (void)lf_sub(&fl, esi, 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* 357EB4: jne 0x357ebd */
    if (CC_NE(fl)) goto L_357EBD;
    /* 357EB6: mov edx, 7 */
    edx = 0x7u;
    /* 357EBB: jmp 0x357ee1 */
    goto L_357EE1;
L_357EBD: ;
    /* 357EBD: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 357EC0: je 0x357ec9 */
    if (CC_E(fl)) goto L_357EC9;
    /* 357EC2: mov edx, 3 */
    edx = 0x3u;
    /* 357EC7: jmp 0x357ee1 */
    goto L_357EE1;
L_357EC9: ;
    /* 357EC9: test ecx, 0x40000000 */
    (void)lf_logic(&fl, ecx & 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357ECF: jne 0x357edc */
    if (CC_NE(fl)) goto L_357EDC;
    /* 357ED1: and ecx, 0xf0 */
    ecx = lf_logic(&fl, ecx & 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 357ED7: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 357EDA: jne 0x357ee1 */
    if (CC_NE(fl)) goto L_357EE1;
L_357EDC: ;
    /* 357EDC: mov edx, 2 */
    edx = 0x2u;
L_357EE1: ;
    /* 357EE1: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 357EE4: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 357EE7: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357EE9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357EEB: mov edx, 1 */
    edx = 0x1u;
    /* 357EF0: jns 0x357ef6 */
    if (CC_NS(fl)) goto L_357EF6;
    /* 357EF2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357EF4: jmp 0x357f38 */
    goto L_357F38;
L_357EF6: ;
    /* 357EF6: mov esi, dword ptr [0x35d868] */
    esi = U32(0x0035D868u, 0);
    /* 357EFC: cmp esi, 0x19 */
    (void)lf_sub(&fl, esi, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 357EFF: jne 0x357f08 */
    if (CC_NE(fl)) goto L_357F08;
    /* 357F01: mov edx, 6 */
    edx = 0x6u;
    /* 357F06: jmp 0x357f38 */
    goto L_357F38;
L_357F08: ;
    /* 357F08: cmp esi, 0x1a */
    (void)lf_sub(&fl, esi, 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* 357F0B: jne 0x357f14 */
    if (CC_NE(fl)) goto L_357F14;
    /* 357F0D: mov edx, 7 */
    edx = 0x7u;
    /* 357F12: jmp 0x357f38 */
    goto L_357F38;
L_357F14: ;
    /* 357F14: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 357F17: je 0x357f20 */
    if (CC_E(fl)) goto L_357F20;
    /* 357F19: mov edx, 3 */
    edx = 0x3u;
    /* 357F1E: jmp 0x357f38 */
    goto L_357F38;
L_357F20: ;
    /* 357F20: test ecx, 0x40000000 */
    (void)lf_logic(&fl, ecx & 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357F26: jne 0x357f33 */
    if (CC_NE(fl)) goto L_357F33;
    /* 357F28: and ecx, 0xf0 */
    ecx = lf_logic(&fl, ecx & 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 357F2E: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 357F31: jne 0x357f38 */
    if (CC_NE(fl)) goto L_357F38;
L_357F33: ;
    /* 357F33: mov edx, 2 */
    edx = 0x2u;
L_357F38: ;
    /* 357F38: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 357F3B: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 357F3E: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357F40: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357F42: mov edx, 1 */
    edx = 0x1u;
    /* 357F47: jns 0x357f57 */
    if (CC_NS(fl)) goto L_357F57;
    /* 357F49: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357F4B: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 357F4E: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357F50: mov esi, eax */
    esi = eax;
    /* 357F52: jmp 0x358188 */
    goto L_358188;
L_357F57: ;
    /* 357F57: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 357F5A: je 0x357f6d */
    if (CC_E(fl)) goto L_357F6D;
    /* 357F5C: mov edx, 3 */
    edx = 0x3u;
    /* 357F61: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 357F64: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357F66: mov esi, eax */
    esi = eax;
    /* 357F68: jmp 0x358188 */
    goto L_358188;
L_357F6D: ;
    /* 357F6D: test ecx, 0x40000000 */
    (void)lf_logic(&fl, ecx & 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357F73: jne 0x357f80 */
    if (CC_NE(fl)) goto L_357F80;
    /* 357F75: and ecx, 0xf0 */
    ecx = lf_logic(&fl, ecx & 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 357F7B: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 357F7E: jne 0x357f85 */
    if (CC_NE(fl)) goto L_357F85;
L_357F80: ;
    /* 357F80: mov edx, 2 */
    edx = 0x2u;
L_357F85: ;
    /* 357F85: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 357F88: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357F8A: mov esi, eax */
    esi = eax;
    /* 357F8C: jmp 0x358188 */
    goto L_358188;
L_357F91: ;
    /* 357F91: mov eax, dword ptr [edi + 0x78c] */
    eax = U32((edi + 0x78Cu), 0);
    /* 357F97: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 357F99: mov esi, dword ptr [edi + 0x790] */
    esi = U32((edi + 0x790u), 0);
    /* 357F9F: je 0x358188 */
    if (CC_E(fl)) goto L_358188;
    /* 357FA5: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 357FA8: mov eax, esi */
    eax = esi;
    /* 357FAA: shr eax, 0xf */
    eax = lf_shr(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 357FAD: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 357FB0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357FB2: jns 0x357fcc */
    if (CC_NS(fl)) goto L_357FCC;
    /* 357FB4: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 357FB7: je 0x357fcc */
    if (CC_E(fl)) goto L_357FCC;
    /* 357FB9: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 357FBC: je 0x357fcc */
    if (CC_E(fl)) goto L_357FCC;
    /* 357FBE: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 357FC1: je 0x357fcc */
    if (CC_E(fl)) goto L_357FCC;
    /* 357FC3: cmp eax, 0x11 */
    (void)lf_sub(&fl, eax, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 357FC6: je 0x357fcc */
    if (CC_E(fl)) goto L_357FCC;
    /* 357FC8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 357FCA: jmp 0x35801b */
    goto L_35801B;
L_357FCC: ;
    /* 357FCC: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 357FCF: jb 0x358003 */
    if (CC_B(fl)) goto L_358003;
    /* 357FD1: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 357FD4: ja 0x358003 */
    if (CC_A(fl)) goto L_358003;
    /* 357FD6: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 357FD9: je 0x357fe2 */
    if (CC_E(fl)) goto L_357FE2;
    /* 357FDB: mov eax, 3 */
    eax = 0x3u;
    /* 357FE0: jmp 0x35801b */
    goto L_35801B;
L_357FE2: ;
    /* 357FE2: test ecx, 0x40000000 */
    (void)lf_logic(&fl, ecx & 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357FE8: jne 0x357ffc */
    if (CC_NE(fl)) goto L_357FFC;
    /* 357FEA: and ecx, 0xf0 */
    ecx = lf_logic(&fl, ecx & 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 357FF0: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 357FF3: je 0x357ffc */
    if (CC_E(fl)) goto L_357FFC;
    /* 357FF5: mov eax, 1 */
    eax = 0x1u;
    /* 357FFA: jmp 0x35801b */
    goto L_35801B;
L_357FFC: ;
    /* 357FFC: mov eax, 2 */
    eax = 0x2u;
    /* 358001: jmp 0x35801b */
    goto L_35801B;
L_358003: ;
    /* 358003: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 358006: je 0x35800d */
    if (CC_E(fl)) goto L_35800D;
    /* 358008: cmp eax, 0xe */
    (void)lf_sub(&fl, eax, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 35800B: jne 0x35801b */
    if (CC_NE(fl)) goto L_35801B;
L_35800D: ;
    /* 35800D: and cl, 4 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u));
    /* 358010: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 358012: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358014: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358016: add ecx, 0xd */
    ecx = lf_add(&fl, ecx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 358019: mov eax, ecx */
    eax = ecx;
L_35801B: ;
    /* 35801B: mov edx, dword ptr [edi + 0x14] */
    edx = U32((edi + 0x14u), 0);
    /* 35801E: mov ecx, esi */
    ecx = esi;
    /* 358020: shr ecx, 0xa */
    ecx = lf_shr(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 358023: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 358026: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 358028: jns 0x358042 */
    if (CC_NS(fl)) goto L_358042;
    /* 35802A: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35802D: je 0x358042 */
    if (CC_E(fl)) goto L_358042;
    /* 35802F: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 358032: je 0x358042 */
    if (CC_E(fl)) goto L_358042;
    /* 358034: cmp ecx, 0xa */
    (void)lf_sub(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 358037: je 0x358042 */
    if (CC_E(fl)) goto L_358042;
    /* 358039: cmp ecx, 0x11 */
    (void)lf_sub(&fl, ecx, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 35803C: je 0x358042 */
    if (CC_E(fl)) goto L_358042;
    /* 35803E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358040: jmp 0x358091 */
    goto L_358091;
L_358042: ;
    /* 358042: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 358045: jb 0x358079 */
    if (CC_B(fl)) goto L_358079;
    /* 358047: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 35804A: ja 0x358079 */
    if (CC_A(fl)) goto L_358079;
    /* 35804C: test dl, 4 */
    (void)lf_logic(&fl, LO8(edx) & 0x4u, 0xFFu, 0x80u);
    /* 35804F: je 0x358058 */
    if (CC_E(fl)) goto L_358058;
    /* 358051: mov ecx, 3 */
    ecx = 0x3u;
    /* 358056: jmp 0x358091 */
    goto L_358091;
L_358058: ;
    /* 358058: test edx, 0x40000000 */
    (void)lf_logic(&fl, edx & 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35805E: jne 0x358072 */
    if (CC_NE(fl)) goto L_358072;
    /* 358060: and edx, 0xf0 */
    edx = lf_logic(&fl, edx & 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 358066: cmp dl, 0x30 */
    (void)lf_sub(&fl, LO8(edx), 0x30u, 0xFFu, 0x80u);
    /* 358069: je 0x358072 */
    if (CC_E(fl)) goto L_358072;
    /* 35806B: mov ecx, 1 */
    ecx = 0x1u;
    /* 358070: jmp 0x358091 */
    goto L_358091;
L_358072: ;
    /* 358072: mov ecx, 2 */
    ecx = 0x2u;
    /* 358077: jmp 0x358091 */
    goto L_358091;
L_358079: ;
    /* 358079: cmp ecx, 0xd */
    (void)lf_sub(&fl, ecx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 35807C: je 0x358083 */
    if (CC_E(fl)) goto L_358083;
    /* 35807E: cmp ecx, 0xe */
    (void)lf_sub(&fl, ecx, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 358081: jne 0x358091 */
    if (CC_NE(fl)) goto L_358091;
L_358083: ;
    /* 358083: and dl, 4 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x4u, 0xFFu, 0x80u));
    /* 358086: neg dl */
    SET_LO8(edx, lf_neg(&fl, LO8(edx), 0xFFu, 0x80u));
    /* 358088: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35808A: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35808C: add edx, 0xd */
    edx = lf_add(&fl, edx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 35808F: mov ecx, edx */
    ecx = edx;
L_358091: ;
    /* 358091: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 358094: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358096: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 358099: mov edx, eax */
    edx = eax;
    /* 35809B: mov eax, esi */
    eax = esi;
    /* 35809D: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 3580A0: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3580A3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3580A5: jns 0x3580bf */
    if (CC_NS(fl)) goto L_3580BF;
    /* 3580A7: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3580AA: je 0x3580bf */
    if (CC_E(fl)) goto L_3580BF;
    /* 3580AC: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 3580AF: je 0x3580bf */
    if (CC_E(fl)) goto L_3580BF;
    /* 3580B1: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 3580B4: je 0x3580bf */
    if (CC_E(fl)) goto L_3580BF;
    /* 3580B6: cmp eax, 0x11 */
    (void)lf_sub(&fl, eax, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 3580B9: je 0x3580bf */
    if (CC_E(fl)) goto L_3580BF;
    /* 3580BB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3580BD: jmp 0x35810e */
    goto L_35810E;
L_3580BF: ;
    /* 3580BF: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3580C2: jb 0x3580f6 */
    if (CC_B(fl)) goto L_3580F6;
    /* 3580C4: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3580C7: ja 0x3580f6 */
    if (CC_A(fl)) goto L_3580F6;
    /* 3580C9: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 3580CC: je 0x3580d5 */
    if (CC_E(fl)) goto L_3580D5;
    /* 3580CE: mov eax, 3 */
    eax = 0x3u;
    /* 3580D3: jmp 0x35810e */
    goto L_35810E;
L_3580D5: ;
    /* 3580D5: test ecx, 0x40000000 */
    (void)lf_logic(&fl, ecx & 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3580DB: jne 0x3580ef */
    if (CC_NE(fl)) goto L_3580EF;
    /* 3580DD: and ecx, 0xf0 */
    ecx = lf_logic(&fl, ecx & 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3580E3: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 3580E6: je 0x3580ef */
    if (CC_E(fl)) goto L_3580EF;
    /* 3580E8: mov eax, 1 */
    eax = 0x1u;
    /* 3580ED: jmp 0x35810e */
    goto L_35810E;
L_3580EF: ;
    /* 3580EF: mov eax, 2 */
    eax = 0x2u;
    /* 3580F4: jmp 0x35810e */
    goto L_35810E;
L_3580F6: ;
    /* 3580F6: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 3580F9: je 0x358100 */
    if (CC_E(fl)) goto L_358100;
    /* 3580FB: cmp eax, 0xe */
    (void)lf_sub(&fl, eax, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 3580FE: jne 0x35810e */
    if (CC_NE(fl)) goto L_35810E;
L_358100: ;
    /* 358100: and cl, 4 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u));
    /* 358103: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 358105: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358107: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358109: add ecx, 0xd */
    ecx = lf_add(&fl, ecx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 35810C: mov eax, ecx */
    eax = ecx;
L_35810E: ;
    /* 35810E: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 358111: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 358113: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 358116: and esi, 0x1f */
    esi = lf_logic(&fl, esi & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 358119: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35811B: mov ecx, esi */
    ecx = esi;
    /* 35811D: jns 0x358137 */
    if (CC_NS(fl)) goto L_358137;
    /* 35811F: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 358122: je 0x358137 */
    if (CC_E(fl)) goto L_358137;
    /* 358124: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 358127: je 0x358137 */
    if (CC_E(fl)) goto L_358137;
    /* 358129: cmp ecx, 0xa */
    (void)lf_sub(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 35812C: je 0x358137 */
    if (CC_E(fl)) goto L_358137;
    /* 35812E: cmp ecx, 0x11 */
    (void)lf_sub(&fl, ecx, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 358131: je 0x358137 */
    if (CC_E(fl)) goto L_358137;
    /* 358133: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358135: jmp 0x358181 */
    goto L_358181;
L_358137: ;
    /* 358137: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35813A: jb 0x35816a */
    if (CC_B(fl)) goto L_35816A;
    /* 35813C: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 35813F: ja 0x35816a */
    if (CC_A(fl)) goto L_35816A;
    /* 358141: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 358143: je 0x35814c */
    if (CC_E(fl)) goto L_35814C;
    /* 358145: mov ecx, 3 */
    ecx = 0x3u;
    /* 35814A: jmp 0x358181 */
    goto L_358181;
L_35814C: ;
    /* 35814C: test eax, 0x40000000 */
    (void)lf_logic(&fl, eax & 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 358151: jne 0x358163 */
    if (CC_NE(fl)) goto L_358163;
    /* 358153: and eax, 0xf0 */
    eax = lf_logic(&fl, eax & 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 358158: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 35815A: je 0x358163 */
    if (CC_E(fl)) goto L_358163;
    /* 35815C: mov ecx, 1 */
    ecx = 0x1u;
    /* 358161: jmp 0x358181 */
    goto L_358181;
L_358163: ;
    /* 358163: mov ecx, 2 */
    ecx = 0x2u;
    /* 358168: jmp 0x358181 */
    goto L_358181;
L_35816A: ;
    /* 35816A: cmp ecx, 0xd */
    (void)lf_sub(&fl, ecx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 35816D: je 0x358174 */
    if (CC_E(fl)) goto L_358174;
    /* 35816F: cmp ecx, 0xe */
    (void)lf_sub(&fl, ecx, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 358172: jne 0x358181 */
    if (CC_NE(fl)) goto L_358181;
L_358174: ;
    /* 358174: and al, 4 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u));
    /* 358176: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 358178: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35817A: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35817C: add eax, 0xd */
    eax = lf_add(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 35817F: mov ecx, eax */
    ecx = eax;
L_358181: ;
    /* 358181: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 358184: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358186: mov esi, edx */
    esi = edx;
L_358188: ;
    /* 358188: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 35818A: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35818D: jb 0x35819d */
    if (CC_B(fl)) goto L_35819D;
    /* 35818F: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 358194: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358195: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 358197: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358198: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_35819D: ;
    /* 35819D: mov dword ptr [eax], 0x41e70 */
    U32((eax), 0) = (uint32_t)(0x41E70u);
    /* 3581A3: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    d3d_r[0x79Cu] = (uint32_t)(esi); D3R_SUCIO(0x79Cu); /* d3d_r: estado propio */
    /* 3581A6: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3581A9: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 3581AB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3581AC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
