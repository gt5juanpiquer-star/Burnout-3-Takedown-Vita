/* 0x00099810 — elevado automáticamente de 209 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00099810(uint32_t eax)
{
    XB_COV(2256);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_99810: ;
    /* 99810: mov dword ptr [eax + 0xe8], 0 */
    U32((eax + 0xE8u), 0) = (uint32_t)(0x0u);
    /* 9981A: mov dword ptr [eax + 0xa0], 0x3bf */
    U32((eax + 0xA0u), 0) = (uint32_t)(0x3BFu);
    /* 99824: mov ecx, dword ptr [eax + 0xe8] */
    ecx = U32((eax + 0xE8u), 0);
    /* 9982A: mov dword ptr [eax + ecx*4 + 0xc4], 0 */
    U32((eax + ecx * 4 + 0xC4u), 0) = (uint32_t)(0x0u);
    /* 99835: mov edx, dword ptr [eax + 0xe8] */
    edx = U32((eax + 0xE8u), 0);
    /* 9983B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9983C: mov dword ptr [eax + 0xe8], edx */
    U32((eax + 0xE8u), 0) = (uint32_t)(edx);
    /* 99842: mov ecx, edx */
    ecx = edx;
    /* 99844: mov dword ptr [eax + ecx*4 + 0xa0], 0x3be */
    U32((eax + ecx * 4 + 0xA0u), 0) = (uint32_t)(0x3BEu);
    /* 9984F: mov edx, dword ptr [eax + 0xe8] */
    edx = U32((eax + 0xE8u), 0);
    /* 99855: mov dword ptr [eax + edx*4 + 0xc4], 1 */
    U32((eax + edx * 4 + 0xC4u), 0) = (uint32_t)(0x1u);
    /* 99860: mov ecx, dword ptr [eax + 0xe8] */
    ecx = U32((eax + 0xE8u), 0);
    /* 99866: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 99867: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99868: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99869: mov dword ptr [eax + 0xe8], ecx */
    U32((eax + 0xE8u), 0) = (uint32_t)(ecx);
    /* 9986F: mov edi, ecx */
    edi = ecx;
    /* 99871: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_99873: ;
    /* 99873: cmp edx, 7 */
    (void)lf_sub(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 99876: lea esi, [edx + 2] */
    esi = (edx + 0x2u);
    /* 99879: je 0x9989a */
    if (CC_E(fl)) goto L_9989A;
    /* 9987B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9987D: lea ecx, [ecx] */
    ecx = (ecx);
L_99880: ;
    /* 99880: cmp dword ptr [ecx*4 + 0x3a0268], edx */
    (void)lf_sub(&fl, U32((ecx * 4 + 0x3A0268u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 99887: jne 0x99892 */
    if (CC_NE(fl)) goto L_99892;
    /* 99889: cmp byte ptr [ecx + 0x44d388], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x44D388u), 0), 0x0u, 0xFFu, 0x80u);
    /* 99890: jne 0x9989a */
    if (CC_NE(fl)) goto L_9989A;
L_99892: ;
    /* 99892: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 99893: cmp ecx, 0x43 */
    (void)lf_sub(&fl, ecx, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 99896: jl 0x99880 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_99880; }
    /* 99898: jmp 0x998d8 */
    goto L_998D8;
L_9989A: ;
    /* 9989A: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9989D: mov ecx, dword ptr [eax + 0x6e4] */
    ecx = U32((eax + 0x6E4u), 0);
    /* 998A3: jne 0x998ae */
    if (CC_NE(fl)) goto L_998AE;
    /* 998A5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 998A7: je 0x998d8 */
    if (CC_E(fl)) goto L_998D8;
    /* 998A9: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 998AC: je 0x998d8 */
    if (CC_E(fl)) goto L_998D8;
L_998AE: ;
    /* 998AE: mov ecx, dword ptr [esi*4 + 0x393b2c] */
    ecx = U32((esi * 4 + 0x393B2Cu), 0);
    /* 998B5: mov dword ptr [eax + edi*4 + 0xa0], ecx */
    U32((eax + edi * 4 + 0xA0u), 0) = (uint32_t)(ecx);
    /* 998BC: mov ecx, dword ptr [eax + 0xe8] */
    ecx = U32((eax + 0xE8u), 0);
    /* 998C2: mov dword ptr [eax + ecx*4 + 0xc4], esi */
    U32((eax + ecx * 4 + 0xC4u), 0) = (uint32_t)(esi);
    /* 998C9: mov ecx, dword ptr [eax + 0xe8] */
    ecx = U32((eax + 0xE8u), 0);
    /* 998CF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 998D0: mov dword ptr [eax + 0xe8], ecx */
    U32((eax + 0xE8u), 0) = (uint32_t)(ecx);
    /* 998D6: mov edi, ecx */
    edi = ecx;
L_998D8: ;
    /* 998D8: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 998D9: cmp edx, 7 */
    (void)lf_sub(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 998DC: jl 0x99873 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_99873; }
    /* 998DE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 998DF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 998E0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;      /* (21-dic) el x86 deja un valor en EAX que los llamadores leen */
}
