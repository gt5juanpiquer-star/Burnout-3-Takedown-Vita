/* 0x001FF3A0 — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_001FF3A0(uint32_t a_s0, uint32_t a_s1)
{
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
    esp = lf_base + 80 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_1FF3A0: ;
    /* 1FF3A0: mov eax, dword ptr [esp + 4] */
    eax = U32((esp + 0x4u), 0);
    /* 1FF3A4: mov edx, dword ptr [esp + 8] */
    edx = U32((esp + 0x8u), 0);
    /* 1FF3A8: mov ecx, dword ptr [eax + 0x74] */
    ecx = U32((eax + 0x74u), 0);
    /* 1FF3AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FF3AC: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 1FF3AE: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF3B0: je 0x1ff3c2 */
    if (CC_E(fl)) goto L_1FF3C2;
    /* 1FF3B2: mov dword ptr [edx + 8], 0 */
    U32((edx + 0x8u), 0) = (uint32_t)(0x0u);
    /* 1FF3B9: mov ecx, dword ptr [eax + 0x74] */
    ecx = U32((eax + 0x74u), 0);
    /* 1FF3BC: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF3BE: jae 0x1ff3c2 */
    if (CC_AE(fl)) goto L_1FF3C2;
    /* 1FF3C0: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
L_1FF3C2: ;
    /* 1FF3C2: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF3C3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
