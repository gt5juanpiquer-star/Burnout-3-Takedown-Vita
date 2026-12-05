/* 0x002FE818 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_002FE818(void)
{
    XB_COV(7388);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2FE818: ;
    /* 2FE818: mov eax, dword ptr [0xfec0012c] */
    eax = U32(0xFEC0012Cu, 0);
    /* 2FE81D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE81E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE820: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE821: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE822: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 2FE824: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE825: mov edi, 0x3e8 */
    edi = 0x3E8u;
    /* 2FE82A: jne 0x2fe834 */
    if (CC_NE(fl)) goto L_2FE834;
    /* 2FE82C: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE82F: mov dword ptr [0xfec0012c], eax */
    U32(0xFEC0012Cu, 0) = (uint32_t)(eax);
L_2FE834: ;
    /* 2FE834: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 2FE836: je 0x2fe840 */
    if (CC_E(fl)) goto L_2FE840;
    /* 2FE838: and eax, 0xfffffff3 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE83B: mov dword ptr [0xfec0012c], eax */
    U32(0xFEC0012Cu, 0) = (uint32_t)(eax);
L_2FE840: ;
    /* 2FE840: mov esi, 0x100 */
    esi = 0x100u;
    /* 2FE845: jmp 0x2fe856 */
    goto L_2FE856;
L_2FE847: ;
    /* 2FE847: mov eax, edi */
    eax = edi;
    /* 2FE849: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE84A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE84C: je 0x2fe860 */
    if (CC_E(fl)) goto L_2FE860;
    /* 2FE84E: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 2FE850: call dword ptr [0x36bcdc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCDCu, 0))(P_U32(esp, 0));
    esp += 4;
L_2FE856: ;
    /* 2FE856: test dword ptr [0xfec00130], esi */
    (void)lf_logic(&fl, U32(0xFEC00130u, 0) & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE85C: je 0x2fe847 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2FE847; }
    /* 2FE85E: jmp 0x2fe862 */
    goto L_2FE862;
L_2FE860: ;
    /* 2FE860: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_2FE862: ;
    /* 2FE862: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FE863: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FE864: mov eax, ebx */
    eax = ebx;
    /* 2FE866: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FE867: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
