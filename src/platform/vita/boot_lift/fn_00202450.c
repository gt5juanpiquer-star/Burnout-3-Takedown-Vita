/* 0x00202450 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00202450(uint32_t a_s0)
{
    XB_COV(5328);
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
L_202450: ;
    /* 202450: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 202454: mov ecx, dword ptr [eax + 0x48] */
    ecx = U32((eax + 0x48u), 0);
    /* 202457: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202458: je 0x202470 */
    if (CC_E(fl)) goto L_202470;
    /* 20245A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20245B: je 0x202468 */
    if (CC_E(fl)) goto L_202468;
    /* 20245D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20245E: jne 0x202496 */
    if (CC_NE(fl)) goto L_202496;
    /* 202460: mov dword ptr [eax + 0x50], 5 */
    U32((eax + 0x50u), 0) = (uint32_t)(0x5u);
    /* 202467: ret  */
    goto Lret;
L_202468: ;
    /* 202468: mov dword ptr [eax + 0x50], 6 */
    U32((eax + 0x50u), 0) = (uint32_t)(0x6u);
    /* 20246F: ret  */
    goto Lret;
L_202470: ;
    /* 202470: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 202473: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202475: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202477: je 0x20248f */
    if (CC_E(fl)) goto L_20248F;
    /* 202479: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20247A: mov esi, dword ptr [eax + 0x18] */
    esi = U32((eax + 0x18u), 0);
    /* 20247D: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 20247F: mov esi, dword ptr [eax + 0x18] */
    esi = U32((eax + 0x18u), 0);
    /* 202482: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 202485: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 202488: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 20248B: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 20248E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_20248F: ;
    /* 20248F: mov dword ptr [eax + 0x50], 3 */
    U32((eax + 0x50u), 0) = (uint32_t)(0x3u);
L_202496: ;
    /* 202496: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
