/* 0x000FF2E0 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000FF2E0(void)
{
    XB_COV(2975);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_FF2E0: ;
    /* FF2E0: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* FF2E6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FF2E8: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* FF2EA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FF2EB: jle 0xff31a */
    if (CC_LE(fl)) goto L_FF31A;
    /* FF2ED: lea ecx, [ecx] */
    ecx = (ecx);
L_FF2F0: ;
    /* FF2F0: mov eax, dword ptr [ecx*4 + 0x572d38] */
    eax = U32((ecx * 4 + 0x572D38u), 0);
    /* FF2F7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FF2F9: je 0xff315 */
    if (CC_E(fl)) goto L_FF315;
    /* FF2FB: mov bl, byte ptr [eax + 0x4d8c] */
    SET_LO8(ebx, U8((eax + 0x4D8Cu), 0));
    /* FF301: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* FF303: jne 0xff315 */
    if (CC_NE(fl)) goto L_FF315;
    /* FF305: mov eax, dword ptr [eax + 0x6f0] */
    eax = U32((eax + 0x6F0u), 0);
    /* FF30B: mov ebx, dword ptr [eax + 0x16d8] */
    ebx = U32((eax + 0x16D8u), 0);
    /* FF311: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* FF313: je 0xff31e */
    if (CC_E(fl)) goto L_FF31E;
L_FF315: ;
    /* FF315: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FF316: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* FF318: jl 0xff2f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FF2F0; }
L_FF31A: ;
    /* FF31A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* FF31C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FF31D: ret  */
    goto Lret;
L_FF31E: ;
    /* FF31E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* FF320: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FF321: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
