/* 0x00244167 — elevado automáticamente de 146 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __abstract_cw [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00244167(uint32_t ebx)
{
    XB_COV(6357);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_244167: ;
    /* 244167: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244169: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 24416C: je 0x244171 */
    if (CC_E(fl)) goto L_244171;
    /* 24416E: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 244170: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_244171: ;
    /* 244171: test bl, 4 */
    (void)lf_logic(&fl, LO8(ebx) & 0x4u, 0xFFu, 0x80u);
    /* 244174: je 0x244179 */
    if (CC_E(fl)) goto L_244179;
    /* 244176: or eax, 8 */
    eax = lf_logic(&fl, eax | 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_244179: ;
    /* 244179: test bl, 8 */
    (void)lf_logic(&fl, LO8(ebx) & 0x8u, 0xFFu, 0x80u);
    /* 24417C: je 0x244181 */
    if (CC_E(fl)) goto L_244181;
    /* 24417E: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_244181: ;
    /* 244181: test bl, 0x10 */
    (void)lf_logic(&fl, LO8(ebx) & 0x10u, 0xFFu, 0x80u);
    /* 244184: je 0x244189 */
    if (CC_E(fl)) goto L_244189;
    /* 244186: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_244189: ;
    /* 244189: test bl, 0x20 */
    (void)lf_logic(&fl, LO8(ebx) & 0x20u, 0xFFu, 0x80u);
    /* 24418C: je 0x244191 */
    if (CC_E(fl)) goto L_244191;
    /* 24418E: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_244191: ;
    /* 244191: test bl, 2 */
    (void)lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u);
    /* 244194: je 0x24419b */
    if (CC_E(fl)) goto L_24419B;
    /* 244196: or eax, 0x80000 */
    eax = lf_logic(&fl, eax | 0x80000u, 0xFFFFFFFFu, 0x80000000u);
L_24419B: ;
    /* 24419B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24419C: movzx edx, bx */
    edx = LO16(ebx);
    /* 24419F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2441A0: mov ecx, edx */
    ecx = edx;
    /* 2441A2: mov esi, 0xc00 */
    esi = 0xC00u;
    /* 2441A7: and ecx, esi */
    ecx = lf_logic(&fl, ecx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2441A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2441AA: mov edi, 0x300 */
    edi = 0x300u;
    /* 2441AF: mov ebp, 0x200 */
    ebp = 0x200u;
    /* 2441B4: je 0x2441d7 */
    if (CC_E(fl)) goto L_2441D7;
    /* 2441B6: cmp ecx, 0x400 */
    (void)lf_sub(&fl, ecx, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 2441BC: je 0x2441d2 */
    if (CC_E(fl)) goto L_2441D2;
    /* 2441BE: cmp ecx, 0x800 */
    (void)lf_sub(&fl, ecx, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 2441C4: je 0x2441ce */
    if (CC_E(fl)) goto L_2441CE;
    /* 2441C6: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2441C8: jne 0x2441d7 */
    if (CC_NE(fl)) goto L_2441D7;
    /* 2441CA: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2441CC: jmp 0x2441d7 */
    goto L_2441D7;
L_2441CE: ;
    /* 2441CE: or eax, ebp */
    eax = lf_logic(&fl, eax | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2441D0: jmp 0x2441d7 */
    goto L_2441D7;
L_2441D2: ;
    /* 2441D2: or eax, 0x100 */
    eax = lf_logic(&fl, eax | 0x100u, 0xFFFFFFFFu, 0x80000000u);
L_2441D7: ;
    /* 2441D7: and edx, edi */
    edx = lf_logic(&fl, edx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2441D9: je 0x2441e6 */
    if (CC_E(fl)) goto L_2441E6;
    /* 2441DB: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2441DD: jne 0x2441eb */
    if (CC_NE(fl)) goto L_2441EB;
    /* 2441DF: or eax, 0x10000 */
    eax = lf_logic(&fl, eax | 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2441E4: jmp 0x2441eb */
    goto L_2441EB;
L_2441E6: ;
    /* 2441E6: or eax, 0x20000 */
    eax = lf_logic(&fl, eax | 0x20000u, 0xFFFFFFFFu, 0x80000000u);
L_2441EB: ;
    /* 2441EB: test bh, 0x10 */
    (void)lf_logic(&fl, HI8(ebx) & 0x10u, 0xFFu, 0x80u);
    /* 2441EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2441EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2441F0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2441F1: je 0x2441f8 */
    if (CC_E(fl)) goto L_2441F8;
    /* 2441F3: or eax, 0x40000 */
    eax = lf_logic(&fl, eax | 0x40000u, 0xFFFFFFFFu, 0x80000000u);
L_2441F8: ;
    /* 2441F8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
