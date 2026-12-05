/* 0x000FD100 — elevado automáticamente de 84 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_000FD100(uint32_t esi)
{
    XB_COV(2954);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_FD100: ;
    /* FD100: mov al, byte ptr [esi + 0x30dd9] */
    SET_LO8(eax, U8((esi + 0x30DD9u), 0));
    /* FD106: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD108: je 0xfd112 */
    if (CC_E(fl)) goto L_FD112;
    /* FD10A: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* FD110: jmp 0xfd121 */
    goto L_FD121;
L_FD112: ;
    /* FD112: mov eax, dword ptr [esi + 0x937c] */
    eax = U32((esi + 0x937Cu), 0);
    /* FD118: lea ecx, [esi + 0x937c] */
    ecx = (esi + 0x937Cu);
    /* FD11E: call dword ptr [eax + 0x78] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x78u), 0))(ecx);
L_FD121: ;
    /* FD121: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD123: lea edx, [esi + 0x30da0] */
    edx = (esi + 0x30DA0u);
    /* FD129: lea esp, [esp] */
    esp = (esp);
L_FD130: ;
    /* FD130: cmp dword ptr [edx], eax */
    (void)lf_sub(&fl, U32((edx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* FD132: je 0xfd13d */
    if (CC_E(fl)) goto L_FD13D;
    /* FD134: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD135: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FD138: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FD13B: jl 0xfd130 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD130; }
L_FD13D: ;
    /* FD13D: lea edx, [ecx + 1] */
    edx = (ecx + 0x1u);
    /* FD140: cmp edx, 8 */
    (void)lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FD143: jne 0xfd148 */
    if (CC_NE(fl)) goto L_FD148;
    /* FD145: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* FD147: ret  */
    goto Lret;
L_FD148: ;
    /* FD148: cmp dword ptr [esi + ecx*4 + 0x30da4], -1 */
    (void)lf_sub(&fl, U32((esi + ecx * 4 + 0x30DA4u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FD150: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* FD153: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
