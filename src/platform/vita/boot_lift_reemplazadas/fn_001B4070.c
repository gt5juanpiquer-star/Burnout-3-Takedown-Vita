/* 0x001B4070 — elevado automáticamente de 95 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B4070(uint32_t ecx)
{
    XB_COV(3823);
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
L_1B4070: ;
    /* 1B4070: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 1B4073: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4074: mov esi, dword ptr [ecx + 0x20] */
    esi = U32((ecx + 0x20u), 0);
    /* 1B4077: mov edx, esi */
    edx = esi;
    /* 1B4079: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B407B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B407C: jae 0x1b40a7 */
    if (CC_AE(fl)) goto L_1B40A7;
    /* 1B407E: mov edi, dword ptr [ecx + 0x1c] */
    edi = U32((ecx + 0x1Cu), 0);
    /* 1B4081: mov eax, edx */
    eax = edx;
    /* 1B4083: imul eax, eax, 0x160 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x160u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1B4089: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B408B: jmp 0x1b4090 */
    goto L_1B4090;
L_1B4090: ;
    /* 1B4090: mov edi, dword ptr [eax + 0x140] */
    edi = U32((eax + 0x140u), 0);
    /* 1B4096: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B4097: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4099: jne 0x1b40cc */
    if (CC_NE(fl)) goto L_1B40CC;
    /* 1B409B: mov edi, dword ptr [ecx + 0xc] */
    edi = U32((ecx + 0xCu), 0);
    /* 1B409E: add eax, 0x160 */
    eax = lf_add(&fl, eax, 0x160u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B40A3: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B40A5: jb 0x1b4090 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1B4090; }
L_1B40A7: ;
    /* 1B40A7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B40A9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B40AB: jbe 0x1b40c7 */
    if (CC_BE(fl)) goto L_1B40C7;
    /* 1B40AD: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
L_1B40B0: ;
    /* 1B40B0: mov esi, dword ptr [eax + 0x140] */
    esi = U32((eax + 0x140u), 0);
    /* 1B40B6: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B40B7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B40B9: jne 0x1b40cc */
    if (CC_NE(fl)) goto L_1B40CC;
    /* 1B40BB: mov esi, dword ptr [ecx + 0x20] */
    esi = U32((ecx + 0x20u), 0);
    /* 1B40BE: add eax, 0x160 */
    eax = lf_add(&fl, eax, 0x160u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B40C3: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B40C5: jb 0x1b40b0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1B40B0; }
L_1B40C7: ;
    /* 1B40C7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B40C8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B40CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B40CB: ret  */
    goto Lret;
L_1B40CC: ;
    /* 1B40CC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B40CD: mov dword ptr [ecx + 0x20], edx */
    U32((ecx + 0x20u), 0) = (uint32_t)(edx);
    /* 1B40D0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B40D1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
