/* 0x001CE4C0 — elevado automáticamente de 62 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_001CE4C0(uint32_t ebx)
{
    XB_COV(4177);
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
L_1CE4C0: ;
    /* 1CE4C0: mov eax, dword ptr [ebx + 0x4d8] */
    eax = U32((ebx + 0x4D8u), 0);
    /* 1CE4C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE4C7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE4C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE4CB: jle 0x1ce4f2 */
    if (CC_LE(fl)) goto L_1CE4F2;
    /* 1CE4CD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE4CE: lea esi, [ebx + 0x248] */
    esi = (ebx + 0x248u);
L_1CE4D4: ;
    /* 1CE4D4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1CE4D6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE4D8: je 0x1ce4e0 */
    if (CC_E(fl)) goto L_1CE4E0;
    /* 1CE4DA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1CE4DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE4DD: call dword ptr [ecx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x4u), 0))(P_U32(esp, 0));
    esp += 4;
L_1CE4E0: ;
    /* 1CE4E0: mov eax, dword ptr [ebx + 0x4d8] */
    eax = U32((ebx + 0x4D8u), 0);
    /* 1CE4E6: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CE4E7: add esi, 0x26c */
    esi = lf_add(&fl, esi, 0x26Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE4ED: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE4EF: jl 0x1ce4d4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1CE4D4; }
    /* 1CE4F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1CE4F2: ;
    /* 1CE4F2: mov dword ptr [ebx + 0x4d8], 0 */
    U32((ebx + 0x4D8u), 0) = (uint32_t)(0x0u);
    /* 1CE4FC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CE4FD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
