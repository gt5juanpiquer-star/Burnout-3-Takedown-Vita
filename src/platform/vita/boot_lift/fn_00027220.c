/* 0x00027220 — elevado automáticamente de 98 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00027220(void)
{
    XB_COV(1349);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_27220: ;
    /* 27220: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 27225: mov eax, dword ptr [eax + 0x1bc] */
    eax = U32((eax + 0x1BCu), 0);
    /* 2722B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2722D: je 0x2727c */
    if (CC_E(fl)) goto L_2727C;
    /* 2722F: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 27232: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 27235: je 0x27266 */
    if (CC_E(fl)) goto L_27266;
    /* 27237: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 27238: jne 0x2727c */
    if (CC_NE(fl)) goto L_2727C;
    /* 2723A: mov ecx, dword ptr [0x4d55d8] */
    ecx = U32(0x004D55D8u, 0);
    /* 27240: mov edx, dword ptr [ecx + 0x38] */
    edx = U32((ecx + 0x38u), 0);
    /* 27243: mov eax, 1 */
    eax = 0x1u;
    /* 27248: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2724A: jle 0x27252 */
    if (CC_LE(fl)) goto L_27252;
    /* 2724C: mov eax, 5 */
    eax = 0x5u;
    /* 27251: ret  */
    goto Lret;
L_27252: ;
    /* 27252: mov ecx, dword ptr [0x73a574] */
    ecx = U32(0x0073A574u, 0);
    /* 27258: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2725A: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2725C: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 2725F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 27260: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 27263: mov eax, edx */
    eax = edx;
    /* 27265: ret  */
    goto Lret;
L_27266: ;
    /* 27266: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 2726C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2726E: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 27271: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* 27274: lea eax, [eax*4 + 7] */
    eax = (eax * 4 + 0x7u);
    /* 2727B: ret  */
    goto Lret;
L_2727C: ;
    /* 2727C: mov eax, 7 */
    eax = 0x7u;
    /* 27281: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
