/* 0x002348B0 — elevado automáticamente de 317 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002348B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6228);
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2348B0: ;
    /* 2348B0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2348B1: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2348B5: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2348B9: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 2348BD: test ecx, 0xffffffc0 */
    (void)lf_logic(&fl, ecx & 0xFFFFFFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2348C3: je 0x234970 */
    if (CC_E(fl)) goto L_234970;
    /* 2348C9: test edx, 0xf */
    (void)lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2348CF: je 0x2348f1 */
    if (CC_E(fl)) goto L_2348F1;
    /* 2348D1: movups xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 2348D4: mov ebx, edx */
    ebx = edx;
    /* 2348D6: and ebx, 0xf */
    ebx = lf_logic(&fl, ebx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2348D9: movups xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 2348DC: sub ebx, 0x10 */
    ebx = lf_sub(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2348DF: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2348E1: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2348E3: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2348E5: test ecx, 0xffffffc0 */
    (void)lf_logic(&fl, ecx & 0xFFFFFFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2348EB: je 0x234970 */
    if (CC_E(fl)) goto L_234970;
L_2348F1: ;
    /* 2348F1: test eax, 7 */
    (void)lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2348F6: je 0x23491f */
    if (CC_E(fl)) goto L_23491F;
    /* 2348F8: lea esp, [esp] */
    esp = (esp);
    /* 2348FF: nop  */
    /* 234900: nop  */
    /* 234901: nop  */
    /* 234902: nop  */
    /* 234903: movups xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 234906: mov ebx, eax */
    ebx = eax;
    /* 234908: and ebx, 0xf */
    ebx = lf_logic(&fl, ebx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23490B: movups xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 23490E: sub ebx, 0x10 */
    ebx = lf_sub(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 234911: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 234913: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 234915: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 234917: test ecx, 0xffffffc0 */
    (void)lf_logic(&fl, ecx & 0xFFFFFFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23491D: je 0x234970 */
    if (CC_E(fl)) goto L_234970;
L_23491F: ;
    /* 23491F: sub ecx, 0x40 */
    ecx = lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
L_234922: ;
    /* 234922: movq mm0, qword ptr [eax] */
    mmx[0] = ((uint64_t)U32((eax), 0) | ((uint64_t)U32((eax), 4) << 32));
    /* 234925: movntq qword ptr [edx], mm0 */
    U32((edx), 0) = (uint32_t)mmx[0]; U32((edx), 4) = (uint32_t)(mmx[0] >> 32);
    /* 234928: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23492B: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23492E: movq mm0, qword ptr [eax - 0x38] */
    mmx[0] = ((uint64_t)U32((eax + 0xFFFFFFC8u), 0) | ((uint64_t)U32((eax + 0xFFFFFFC8u), 4) << 32));
    /* 234932: movntq qword ptr [edx - 0x38], mm0 */
    U32((edx + 0xFFFFFFC8u), 0) = (uint32_t)mmx[0]; U32((edx + 0xFFFFFFC8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 234936: movq mm0, qword ptr [eax - 0x30] */
    mmx[0] = ((uint64_t)U32((eax + 0xFFFFFFD0u), 0) | ((uint64_t)U32((eax + 0xFFFFFFD0u), 4) << 32));
    /* 23493A: movntq qword ptr [edx - 0x30], mm0 */
    U32((edx + 0xFFFFFFD0u), 0) = (uint32_t)mmx[0]; U32((edx + 0xFFFFFFD0u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 23493E: movq mm0, qword ptr [eax - 0x28] */
    mmx[0] = ((uint64_t)U32((eax + 0xFFFFFFD8u), 0) | ((uint64_t)U32((eax + 0xFFFFFFD8u), 4) << 32));
    /* 234942: movntq qword ptr [edx - 0x28], mm0 */
    U32((edx + 0xFFFFFFD8u), 0) = (uint32_t)mmx[0]; U32((edx + 0xFFFFFFD8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 234946: movq mm0, qword ptr [eax - 0x20] */
    mmx[0] = ((uint64_t)U32((eax + 0xFFFFFFE0u), 0) | ((uint64_t)U32((eax + 0xFFFFFFE0u), 4) << 32));
    /* 23494A: movntq qword ptr [edx - 0x20], mm0 */
    U32((edx + 0xFFFFFFE0u), 0) = (uint32_t)mmx[0]; U32((edx + 0xFFFFFFE0u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 23494E: movq mm0, qword ptr [eax - 0x18] */
    mmx[0] = ((uint64_t)U32((eax + 0xFFFFFFE8u), 0) | ((uint64_t)U32((eax + 0xFFFFFFE8u), 4) << 32));
    /* 234952: movntq qword ptr [edx - 0x18], mm0 */
    U32((edx + 0xFFFFFFE8u), 0) = (uint32_t)mmx[0]; U32((edx + 0xFFFFFFE8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 234956: movq mm0, qword ptr [eax - 0x10] */
    mmx[0] = ((uint64_t)U32((eax + 0xFFFFFFF0u), 0) | ((uint64_t)U32((eax + 0xFFFFFFF0u), 4) << 32));
    /* 23495A: movntq qword ptr [edx - 0x10], mm0 */
    U32((edx + 0xFFFFFFF0u), 0) = (uint32_t)mmx[0]; U32((edx + 0xFFFFFFF0u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 23495E: movq mm0, qword ptr [eax - 8] */
    mmx[0] = ((uint64_t)U32((eax + 0xFFFFFFF8u), 0) | ((uint64_t)U32((eax + 0xFFFFFFF8u), 4) << 32));
    /* 234962: movntq qword ptr [edx - 8], mm0 */
    U32((edx + 0xFFFFFFF8u), 0) = (uint32_t)mmx[0]; U32((edx + 0xFFFFFFF8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 234966: sub ecx, 0x40 */
    ecx = lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 234969: jge 0x234922 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_234922; }
    /* 23496B: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23496E: je 0x2349e2 */
    if (CC_E(fl)) goto L_2349E2;
L_234970: ;
    /* 234970: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 234972: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 234975: jl 0x23498f */
    if (CC_L(fl)) goto L_23498F;
L_234977: ;
    /* 234977: movq mm0, qword ptr [eax] */
    mmx[0] = ((uint64_t)U32((eax), 0) | ((uint64_t)U32((eax), 4) << 32));
    /* 23497A: movq qword ptr [edx + eax], mm0 */
    U32((edx + eax), 0) = (uint32_t)mmx[0]; U32((edx + eax), 4) = (uint32_t)(mmx[0] >> 32);
    /* 23497E: movq mm1, qword ptr [eax + 8] */
    mmx[1] = ((uint64_t)U32((eax + 0x8u), 0) | ((uint64_t)U32((eax + 0x8u), 4) << 32));
    /* 234982: movq qword ptr [edx + eax + 8], mm1 */
    U32((edx + eax + 0x8u), 0) = (uint32_t)mmx[1]; U32((edx + eax + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 234987: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23498A: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23498D: jge 0x234977 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_234977; }
L_23498F: ;
    /* 23498F: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 234992: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 234994: je 0x2349e2 */
    if (CC_E(fl)) goto L_2349E2;
    /* 234996: test ecx, 8 */
    (void)lf_logic(&fl, ecx & 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23499C: je 0x2349ab */
    if (CC_E(fl)) goto L_2349AB;
    /* 23499E: movq mm0, qword ptr [eax] */
    mmx[0] = ((uint64_t)U32((eax), 0) | ((uint64_t)U32((eax), 4) << 32));
    /* 2349A1: sub ecx, 8 */
    ecx = lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2349A4: movq qword ptr [edx + eax], mm0 */
    U32((edx + eax), 0) = (uint32_t)mmx[0]; U32((edx + eax), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2349A8: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_2349AB: ;
    /* 2349AB: test ecx, 4 */
    (void)lf_logic(&fl, ecx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2349B1: je 0x2349c0 */
    if (CC_E(fl)) goto L_2349C0;
    /* 2349B3: movd mm0, dword ptr [eax] */
    mmx[0] = (uint64_t)(uint32_t)(U32((eax), 0));
    /* 2349B6: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2349B9: movd dword ptr [edx + eax], mm0 */
    U32((edx + eax), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 2349BD: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_2349C0: ;
    /* 2349C0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2349C2: je 0x2349e2 */
    if (CC_E(fl)) goto L_2349E2;
    /* 2349C4: test ecx, 2 */
    (void)lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2349CA: je 0x2349d9 */
    if (CC_E(fl)) goto L_2349D9;
    /* 2349CC: mov bx, word ptr [eax] */
    SET_LO16(ebx, U16((eax), 0));
    /* 2349CF: sub ecx, 2 */
    ecx = lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2349D2: mov word ptr [edx + eax], bx */
    U16((edx + eax), 0) = (uint16_t)(LO16(ebx));
    /* 2349D6: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_2349D9: ;
    /* 2349D9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2349DB: je 0x2349e2 */
    if (CC_E(fl)) goto L_2349E2;
    /* 2349DD: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 2349DF: mov byte ptr [edx + eax], bl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ebx));
L_2349E2: ;
    /* 2349E2: sfence  */
    /* 2349E5: emms  */
    /* 2349E7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2349E8: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 2349EC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
