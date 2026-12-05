/* 0x0033D160 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033D160(uint32_t ecx)
{
    XB_COV(8158);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
L_33D160: ;
    /* 33D160: cmp dword ptr [ecx + 0xaf0], 7 */
    (void)lf_sub(&fl, U32((ecx + 0xAF0u), 0), 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D167: jne 0x33d1b2 */
    if (CC_NE(fl)) goto L_33D1B2;
    /* 33D169: mov eax, dword ptr [ecx + 0xacc] */
    eax = U32((ecx + 0xACCu), 0);
    /* 33D16F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D170: movzx esi, byte ptr [ecx + 0xe] */
    esi = U8((ecx + 0xEu), 0);
    /* 33D174: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D176: jbe 0x33d197 */
    if (CC_BE(fl)) goto L_33D197;
L_33D178: ;
    /* 33D178: test byte ptr [eax], 4 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33D17B: je 0x33d18f */
    if (CC_E(fl)) goto L_33D18F;
    /* 33D17D: mov dl, byte ptr [eax + 2] */
    SET_LO8(edx, U8((eax + 0x2u), 0));
    /* 33D180: cmp dl, 8 */
    (void)lf_sub(&fl, LO8(edx), 0x8u, 0xFFu, 0x80u);
    /* 33D183: je 0x33d1b1 */
    if (CC_E(fl)) goto L_33D1B1;
    /* 33D185: cmp dl, 3 */
    (void)lf_sub(&fl, LO8(edx), 0x3u, 0xFFu, 0x80u);
    /* 33D188: jb 0x33d18f */
    if (CC_B(fl)) goto L_33D18F;
    /* 33D18A: cmp dl, 5 */
    (void)lf_sub(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u);
    /* 33D18D: jbe 0x33d1b1 */
    if (CC_BE(fl)) goto L_33D1B1;
L_33D18F: ;
    /* 33D18F: add eax, 0x130 */
    eax = lf_add(&fl, eax, 0x130u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D194: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33D195: jne 0x33d178 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33D178; }
L_33D197: ;
    /* 33D197: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33D199: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33D19B: push dword ptr [ecx + 0xaf8] */
    { uint32_t lf_v = U32((ecx + 0xAF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D1A1: mov dword ptr [ecx + 0xaf0], 6 */
    U32((ecx + 0xAF0u), 0) = (uint32_t)(0x6u);
    /* 33D1AB: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_33D1B1: ;
    /* 33D1B1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_33D1B2: ;
    /* 33D1B2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
