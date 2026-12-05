/* 0x0021B4F0 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021B4F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5821);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_21B4F0: ;
    /* 21B4F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B4F1: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 21B4F5: mov ecx, dword ptr [esi + 0x78] */
    ecx = U32((esi + 0x78u), 0);
    /* 21B4F8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21B4FA: je 0x21b541 */
    if (CC_E(fl)) goto L_21B541;
    /* 21B4FC: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* 21B4FF: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21B502: je 0x21b541 */
    if (CC_E(fl)) goto L_21B541;
    /* 21B504: mov edx, dword ptr [esi + 0x5c] */
    edx = U32((esi + 0x5Cu), 0);
    /* 21B507: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B508: cmp dword ptr [esi + edx*4 + 0x1c], eax */
    (void)lf_sub(&fl, U32((esi + edx * 4 + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B50C: jne 0x21b543 */
    if (CC_NE(fl)) goto L_21B543;
    /* 21B50E: mov edi, dword ptr [esi + 0x60] */
    edi = U32((esi + 0x60u), 0);
    /* 21B511: cmp edi, 3 */
    (void)lf_sub(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B514: je 0x21b51b */
    if (CC_E(fl)) goto L_21B51B;
    /* 21B516: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B519: jne 0x21b540 */
    if (CC_NE(fl)) goto L_21B540;
L_21B51B: ;
    /* 21B51B: mov edx, dword ptr [esi + 0x7c] */
    edx = U32((esi + 0x7Cu), 0);
    /* 21B51E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B51F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B520: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B521: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B522: call ecx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, ecx)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21B524: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B527: cmp edi, 3 */
    (void)lf_sub(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B52A: je 0x21b532 */
    if (CC_E(fl)) goto L_21B532;
    /* 21B52C: cmp dword ptr [esi + 0x64], -1 */
    (void)lf_sub(&fl, U32((esi + 0x64u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21B530: jne 0x21b540 */
    if (CC_NE(fl)) goto L_21B540;
L_21B532: ;
    /* 21B532: mov dword ptr [esi + 0x78], 0 */
    U32((esi + 0x78u), 0) = (uint32_t)(0x0u);
    /* 21B539: mov dword ptr [esi + 0x74], 0xffffffff */
    U32((esi + 0x74u), 0) = (uint32_t)(0xFFFFFFFFu);
L_21B540: ;
    /* 21B540: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_21B541: ;
    /* 21B541: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21B542: ret  */
    goto Lret;
L_21B543: ;
    /* 21B543: mov edi, 3 */
    edi = 0x3u;
    /* 21B548: jmp 0x21b51b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_21B51B; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
