/* 0x0024E91B — elevado automáticamente de 53 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024E91B(uint32_t ecx)
{
    XB_COV(6686);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_24E91B: ;
    /* 24E91B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E91C: mov esi, dword ptr [ecx + 0x18] */
    esi = U32((ecx + 0x18u), 0);
    /* 24E91F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E921: cmp dword ptr [ecx + 0x14], esi */
    (void)lf_sub(&fl, U32((ecx + 0x14u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E924: je 0x24e94e */
    if (CC_E(fl)) goto L_24E94E;
    /* 24E926: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24E928: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E92A: jbe 0x24e94e */
    if (CC_BE(fl)) goto L_24E94E;
    /* 24E92C: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 24E92F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E930: lea edi, [ecx + 0x50] */
    edi = (ecx + 0x50u);
L_24E933: ;
    /* 24E933: cmp dword ptr [edi], -1 */
    (void)lf_sub(&fl, U32((edi), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24E936: je 0x24e942 */
    if (CC_E(fl)) goto L_24E942;
    /* 24E938: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24E939: add edi, 0x60 */
    edi = lf_add(&fl, edi, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 24E93C: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E93E: jb 0x24e933 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24E933; }
    /* 24E940: jmp 0x24e94d */
    goto L_24E94D;
L_24E942: ;
    /* 24E942: lea eax, [edx + edx*2] */
    eax = (edx + edx * 2);
    /* 24E945: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24E948: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24E94A: mov dword ptr [eax + 0x50], edx */
    U32((eax + 0x50u), 0) = (uint32_t)(edx);
L_24E94D: ;
    /* 24E94D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_24E94E: ;
    /* 24E94E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24E94F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
