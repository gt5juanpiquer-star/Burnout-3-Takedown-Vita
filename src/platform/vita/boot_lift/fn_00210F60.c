/* 0x00210F60 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00210F60(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5628);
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
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_210F60: ;
    /* 210F60: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 210F64: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 210F68: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210F69: mov esi, dword ptr [ecx + 0x17a8] */
    esi = U32((ecx + 0x17A8u), 0);
    /* 210F6F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210F71: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 210F73: je 0x210f77 */
    if (CC_E(fl)) goto L_210F77;
    /* 210F75: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 210F76: ret  */
    goto Lret;
L_210F77: ;
    /* 210F77: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 210F7A: je 0x210f81 */
    if (CC_E(fl)) goto L_210F81;
    /* 210F7C: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 210F7F: jne 0x210f92 */
    if (CC_NE(fl)) goto L_210F92;
L_210F81: ;
    /* 210F81: mov eax, dword ptr [ecx + 0x17b0] */
    eax = U32((ecx + 0x17B0u), 0);
    /* 210F87: mov esi, dword ptr [ecx + 0x17a0] */
    esi = U32((ecx + 0x17A0u), 0);
    /* 210F8D: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 210F90: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
L_210F92: ;
    /* 210F92: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 210F95: je 0x210f9c */
    if (CC_E(fl)) goto L_210F9C;
    /* 210F97: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 210F9A: jne 0x210fd2 */
    if (CC_NE(fl)) goto L_210FD2;
L_210F9C: ;
    /* 210F9C: mov edx, dword ptr [ecx + 0x17b8] */
    edx = U32((ecx + 0x17B8u), 0);
    /* 210FA2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210FA4: cmp edx, 0x2d737663 */
    (void)lf_sub(&fl, edx, 0x2D737663u, 0xFFFFFFFFu, 0x80000000u);
    /* 210FAA: je 0x210fc7 */
    if (CC_E(fl)) goto L_210FC7;
    /* 210FAC: lea esp, [esp] */
    esp = (esp);
L_210FB0: ;
    /* 210FB0: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 210FB3: jae 0x210fc7 */
    if (CC_AE(fl)) goto L_210FC7;
    /* 210FB5: mov edx, dword ptr [ecx + 0x17b8] */
    edx = U32((ecx + 0x17B8u), 0);
    /* 210FBB: mov esi, dword ptr [eax*4 + 0x36fb88] */
    esi = U32((eax * 4 + 0x36FB88u), 0);
    /* 210FC2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 210FC3: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 210FC5: jne 0x210fb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_210FB0; }
L_210FC7: ;
    /* 210FC7: mov edx, dword ptr [ecx + 0x17a0] */
    edx = U32((ecx + 0x17A0u), 0);
    /* 210FCD: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 210FD0: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_210FD2: ;
    /* 210FD2: mov dword ptr [ecx + 0x17ac], 0 */
    U32((ecx + 0x17ACu), 0) = (uint32_t)(0x0u);
    /* 210FDC: mov byte ptr [ecx + 0x17c0], 0 */
    U8((ecx + 0x17C0u), 0) = (uint8_t)(0x0u);
    /* 210FE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 210FE4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
