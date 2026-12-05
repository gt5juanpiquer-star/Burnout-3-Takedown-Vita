/* 0x00365219 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00365219(uint32_t a_s0)
{
    XB_COV(8712);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_365219: ;
    /* 365219: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 36521D: mov ecx, 0xc000000f */
    ecx = 0xC000000Fu;
    /* 365222: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 365224: jg 0x365261 */
    if (CC_G(fl)) goto L_365261;
    /* 365226: je 0x36525a */
    if (CC_E(fl)) goto L_36525A;
    /* 365228: cmp eax, 0x80000000 */
    (void)lf_sub(&fl, eax, 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 36522D: je 0x36524b */
    if (CC_E(fl)) goto L_36524B;
    /* 36522F: cmp eax, 0x80000100 */
    (void)lf_sub(&fl, eax, 0x80000100u, 0xFFFFFFFFu, 0x80000000u);
    /* 365234: je 0x365253 */
    if (CC_E(fl)) goto L_365253;
    /* 365236: cmp eax, 0x80000800 */
    (void)lf_sub(&fl, eax, 0x80000800u, 0xFFFFFFFFu, 0x80000000u);
    /* 36523B: je 0x365253 */
    if (CC_E(fl)) goto L_365253;
    /* 36523D: cmp eax, 0xbfffffff */
    (void)lf_sub(&fl, eax, 0xBFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 365242: jle 0x365273 */
    if (CC_LE(fl)) goto L_365273;
    /* 365244: cmp eax, 0xc000000e */
    (void)lf_sub(&fl, eax, 0xC000000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 365249: jg 0x365273 */
    if (CC_G(fl)) goto L_365273;
L_36524B: ;
    /* 36524B: mov eax, 0xc0000185 */
    eax = 0xC0000185u;
L_365250: ;
    /* 365250: ret 4 */
    goto Lret;
L_365253: ;
    /* 365253: mov eax, 0xc000009a */
    eax = 0xC000009Au;
    /* 365258: jmp 0x365250 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_365250; }
L_36525A: ;
    /* 36525A: mov eax, 0xc0000120 */
    eax = 0xC0000120u;
    /* 36525F: jmp 0x365250 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_365250; }
L_365261: ;
    /* 365261: cmp eax, 0xc0000010 */
    (void)lf_sub(&fl, eax, 0xC0000010u, 0xFFFFFFFFu, 0x80000000u);
    /* 365266: je 0x36524b */
    if (CC_E(fl)) { XB_PUNTO(); goto L_36524B; }
    /* 365268: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36526A: je 0x365281 */
    if (CC_E(fl)) goto L_365281;
    /* 36526C: cmp eax, 0x40000000 */
    (void)lf_sub(&fl, eax, 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 365271: je 0x36527a */
    if (CC_E(fl)) goto L_36527A;
L_365273: ;
    /* 365273: mov eax, 0xc0000001 */
    eax = 0xC0000001u;
    /* 365278: jmp 0x365250 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_365250; }
L_36527A: ;
    /* 36527A: mov eax, 0x103 */
    eax = 0x103u;
    /* 36527F: jmp 0x365250 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_365250; }
L_365281: ;
    /* 365281: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 365283: jmp 0x365250 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_365250; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
