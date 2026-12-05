/* 0x002237F0 — elevado automáticamente de 97 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/

uint32_t fn_002237F0(uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t edi)
{
    XB_COV(5987);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_2237F0: ;
    /* 2237F0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2237F2: je 0x2237fa */
    if (CC_E(fl)) goto L_2237FA;
    /* 2237F4: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
L_2237FA: ;
    /* 2237FA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2237FC: je 0x223804 */
    if (CC_E(fl)) goto L_223804;
    /* 2237FE: mov dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(0x0u);
L_223804: ;
    /* 223804: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223806: je 0x22381a */
    if (CC_E(fl)) goto L_22381A;
    /* 223808: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22380A: je 0x22381a */
    if (CC_E(fl)) goto L_22381A;
    /* 22380C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22380E: je 0x223815 */
    if (CC_E(fl)) goto L_223815;
    /* 223810: movzx edx, byte ptr [eax] */
    edx = U8((eax), 0);
    /* 223813: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
L_223815: ;
    /* 223815: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223816: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 223818: jne 0x22381d */
    if (CC_NE(fl)) goto L_22381D;
L_22381A: ;
    /* 22381A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22381C: ret  */
    goto Lret;
L_22381D: ;
    /* 22381D: movzx ecx, byte ptr [eax] */
    ecx = U8((eax), 0);
    /* 223820: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223821: cmp ecx, 0x7f */
    (void)lf_sub(&fl, ecx, 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 223824: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223825: jbe 0x223845 */
    if (CC_BE(fl)) goto L_223845;
    /* 223827: mov edx, ecx */
    edx = ecx;
    /* 223829: and edx, 0x7f */
    edx = lf_logic(&fl, edx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 22382C: mov ecx, 0 */
    ecx = 0x0u;
    /* 223831: jle 0x223845 */
    if (CC_LE(fl)) goto L_223845;
L_223833: ;
    /* 223833: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 223835: je 0x22384d */
    if (CC_E(fl)) goto L_22384D;
    /* 223837: movzx ebx, byte ptr [eax] */
    ebx = U8((eax), 0);
    /* 22383A: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22383D: or ecx, ebx */
    ecx = lf_logic(&fl, ecx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22383F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223840: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223841: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223843: jg 0x223833 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223833; }
L_223845: ;
    /* 223845: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223847: je 0x22384b */
    if (CC_E(fl)) goto L_22384B;
    /* 223849: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
L_22384B: ;
    /* 22384B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22384C: ret  */
    goto Lret;
L_22384D: ;
    /* 22384D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22384F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 223850: ret  */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
