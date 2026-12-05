/* 0x002FC5F9 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_002FC5F9(uint32_t ecx)
{
    XB_COV(7318);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2FC5F9: ;
    /* 2FC5F9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC5FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC5FB: mov edi, ecx */
    edi = ecx;
    /* 2FC5FD: mov eax, dword ptr [edi + 0x80] */
    eax = U32((edi + 0x80u), 0);
    /* 2FC603: mov esi, dword ptr [eax + 0xdc] */
    esi = U32((eax + 0xDCu), 0);
    /* 2FC609: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC60B: jbe 0x2fc630 */
    if (CC_BE(fl)) goto L_2FC630;
L_2FC60D: ;
    /* 2FC60D: mov eax, dword ptr [edi + 0x80] */
    eax = U32((edi + 0x80u), 0);
    /* 2FC613: mov eax, dword ptr [eax + 0xd8] */
    eax = U32((eax + 0xD8u), 0);
    /* 2FC619: lea eax, [eax + esi*8] */
    eax = (eax + esi * 8);
    /* 2FC61C: cmp dword ptr [eax - 8], -1 */
    (void)lf_sub(&fl, U32((eax + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC620: jne 0x2fc630 */
    if (CC_NE(fl)) goto L_2FC630;
    /* 2FC622: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FC624: push dword ptr [eax - 4] */
    { uint32_t lf_v = U32((eax + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC627: call dword ptr [0x36bc08] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC08u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FC62D: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC62E: jne 0x2fc60d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FC60D; }
L_2FC630: ;
    /* 2FC630: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FC631: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC632: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
