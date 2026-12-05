/* 0x002FF030 — elevado automáticamente de 158 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002FF030(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7414);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2FF030: ;
    /* 2FF030: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF031: mov ebp, esp */
    ebp = esp;
    /* 2FF033: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FF036: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF038: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF03A: je 0x2ff0b8 */
    if (CC_E(fl)) goto L_2FF0B8;
    /* 2FF03C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FF03D: je 0x2ff0a4 */
    if (CC_E(fl)) goto L_2FF0A4;
    /* 2FF03F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FF040: je 0x2ff090 */
    if (CC_E(fl)) goto L_2FF090;
    /* 2FF042: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FF043: je 0x2ff07c */
    if (CC_E(fl)) goto L_2FF07C;
    /* 2FF045: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FF046: je 0x2ff068 */
    if (CC_E(fl)) goto L_2FF068;
    /* 2FF048: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FF049: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2FF04C: je 0x2ff057 */
    if (CC_E(fl)) goto L_2FF057;
    /* 2FF04E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2FF050: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2FF053: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2FF055: jmp 0x2ff0ca */
    goto L_2FF0CA;
L_2FF057: ;
    /* 2FF057: mov dword ptr [eax], 0x772af8 */
    U32((eax), 0) = (uint32_t)(0x772AF8u);
    /* 2FF05D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2FF060: mov dword ptr [eax], 0xc9 */
    U32((eax), 0) = (uint32_t)(0xC9u);
    /* 2FF066: jmp 0x2ff0ca */
    goto L_2FF0CA;
L_2FF068: ;
    /* 2FF068: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2FF06B: mov dword ptr [eax], 0x772808 */
    U32((eax), 0) = (uint32_t)(0x772808u);
    /* 2FF071: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2FF074: mov dword ptr [eax], 0xbc */
    U32((eax), 0) = (uint32_t)(0xBCu);
    /* 2FF07A: jmp 0x2ff0ca */
    goto L_2FF0CA;
L_2FF07C: ;
    /* 2FF07C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2FF07F: mov dword ptr [eax], 0x770cb8 */
    U32((eax), 0) = (uint32_t)(0x770CB8u);
    /* 2FF085: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2FF088: mov dword ptr [eax], 0x6d3 */
    U32((eax), 0) = (uint32_t)(0x6D3u);
    /* 2FF08E: jmp 0x2ff0ca */
    goto L_2FF0CA;
L_2FF090: ;
    /* 2FF090: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2FF093: mov dword ptr [eax], 0x76f370 */
    U32((eax), 0) = (uint32_t)(0x76F370u);
    /* 2FF099: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2FF09C: mov dword ptr [eax], 0x652 */
    U32((eax), 0) = (uint32_t)(0x652u);
    /* 2FF0A2: jmp 0x2ff0ca */
    goto L_2FF0CA;
L_2FF0A4: ;
    /* 2FF0A4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2FF0A7: mov dword ptr [eax], 0x76d1e8 */
    U32((eax), 0) = (uint32_t)(0x76D1E8u);
    /* 2FF0AD: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2FF0B0: mov dword ptr [eax], 0x862 */
    U32((eax), 0) = (uint32_t)(0x862u);
    /* 2FF0B6: jmp 0x2ff0ca */
    goto L_2FF0CA;
L_2FF0B8: ;
    /* 2FF0B8: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2FF0BB: mov dword ptr [eax], 0x76c620 */
    U32((eax), 0) = (uint32_t)(0x76C620u);
    /* 2FF0C1: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2FF0C4: mov dword ptr [eax], 0x2f2 */
    U32((eax), 0) = (uint32_t)(0x2F2u);
L_2FF0CA: ;
    /* 2FF0CA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2FF0CB: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
