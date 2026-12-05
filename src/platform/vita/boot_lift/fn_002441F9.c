/* 0x002441F9 — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __hw_cw [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002441F9(uint32_t ebx)
{
    XB_COV(6358);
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
L_2441F9: ;
    /* 2441F9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2441FB: test bl, 0x10 */
    (void)lf_logic(&fl, LO8(ebx) & 0x10u, 0xFFu, 0x80u);
    /* 2441FE: je 0x244201 */
    if (CC_E(fl)) goto L_244201;
    /* 244200: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_244201: ;
    /* 244201: test bl, 8 */
    (void)lf_logic(&fl, LO8(ebx) & 0x8u, 0xFFu, 0x80u);
    /* 244204: je 0x244209 */
    if (CC_E(fl)) goto L_244209;
    /* 244206: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_244209: ;
    /* 244209: test bl, 4 */
    (void)lf_logic(&fl, LO8(ebx) & 0x4u, 0xFFu, 0x80u);
    /* 24420C: je 0x244211 */
    if (CC_E(fl)) goto L_244211;
    /* 24420E: or eax, 8 */
    eax = lf_logic(&fl, eax | 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_244211: ;
    /* 244211: test bl, 2 */
    (void)lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u);
    /* 244214: je 0x244219 */
    if (CC_E(fl)) goto L_244219;
    /* 244216: or eax, 0x10 */
    eax = lf_logic(&fl, eax | 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_244219: ;
    /* 244219: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 24421C: je 0x244221 */
    if (CC_E(fl)) goto L_244221;
    /* 24421E: or eax, 0x20 */
    eax = lf_logic(&fl, eax | 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_244221: ;
    /* 244221: test ebx, 0x80000 */
    (void)lf_logic(&fl, ebx & 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 244227: je 0x24422c */
    if (CC_E(fl)) goto L_24422C;
    /* 244229: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_24422C: ;
    /* 24422C: mov ecx, ebx */
    ecx = ebx;
    /* 24422E: mov edx, 0x300 */
    edx = 0x300u;
    /* 244233: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 244235: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244236: mov esi, 0x200 */
    esi = 0x200u;
    /* 24423B: je 0x244260 */
    if (CC_E(fl)) goto L_244260;
    /* 24423D: cmp ecx, 0x100 */
    (void)lf_sub(&fl, ecx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 244243: je 0x24425b */
    if (CC_E(fl)) goto L_24425B;
    /* 244245: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 244247: je 0x244254 */
    if (CC_E(fl)) goto L_244254;
    /* 244249: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24424B: jne 0x244260 */
    if (CC_NE(fl)) goto L_244260;
    /* 24424D: or eax, 0xc00 */
    eax = lf_logic(&fl, eax | 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 244252: jmp 0x244260 */
    goto L_244260;
L_244254: ;
    /* 244254: or eax, 0x800 */
    eax = lf_logic(&fl, eax | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 244259: jmp 0x244260 */
    goto L_244260;
L_24425B: ;
    /* 24425B: or eax, 0x400 */
    eax = lf_logic(&fl, eax | 0x400u, 0xFFFFFFFFu, 0x80000000u);
L_244260: ;
    /* 244260: mov ecx, ebx */
    ecx = ebx;
    /* 244262: and ecx, 0x30000 */
    ecx = lf_logic(&fl, ecx & 0x30000u, 0xFFFFFFFFu, 0x80000000u);
    /* 244268: je 0x244276 */
    if (CC_E(fl)) goto L_244276;
    /* 24426A: cmp ecx, 0x10000 */
    (void)lf_sub(&fl, ecx, 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 244270: jne 0x244278 */
    if (CC_NE(fl)) goto L_244278;
    /* 244272: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 244274: jmp 0x244278 */
    goto L_244278;
L_244276: ;
    /* 244276: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
L_244278: ;
    /* 244278: test ebx, 0x40000 */
    (void)lf_logic(&fl, ebx & 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24427E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24427F: je 0x244286 */
    if (CC_E(fl)) goto L_244286;
    /* 244281: or eax, 0x1000 */
    eax = lf_logic(&fl, eax | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
L_244286: ;
    /* 244286: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
