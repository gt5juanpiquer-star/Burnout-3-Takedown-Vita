/* 0x001FF960 — elevado automáticamente de 44 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001FF960(uint32_t a_s0)
{
    XB_COV(5261);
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
L_1FF960: ;
    /* 1FF960: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1FF964: test byte ptr [ecx + 0x8c], 4 */
    (void)lf_logic(&fl, U8((ecx + 0x8Cu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 1FF96B: je 0x1ff989 */
    if (CC_E(fl)) goto L_1FF989;
    /* 1FF96D: mov eax, dword ptr [ecx + 0x94] */
    eax = U32((ecx + 0x94u), 0);
    /* 1FF973: mov ecx, dword ptr [ecx + 0x40] */
    ecx = U32((ecx + 0x40u), 0);
    /* 1FF976: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1FF979: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FF97A: mov esi, dword ptr [ecx + eax*8 + 0x14] */
    esi = U32((ecx + eax * 8 + 0x14u), 0);
    /* 1FF97E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF980: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF982: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 1FF985: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF986: mov eax, edx */
    eax = edx;
    /* 1FF988: ret  */
    goto Lret;
L_1FF989: ;
    /* 1FF989: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF98B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
