/* 0x000EE890 — elevado automáticamente de 632 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000EE890(uint32_t ecx)
{
    XB_COV(2877);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_EE890: ;
    /* EE890: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* EE893: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE894: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE895: mov ebp, ecx */
    ebp = ecx;
    /* EE897: movsx eax, word ptr [ebp + 8] */
    eax = SX16(U16((ebp + 0x8u), 0));
    /* EE89B: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* EE89E: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* EE8A2: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* EE8A5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE8A7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE8A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE8AA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EE8AB: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* EE8AF: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* EE8B3: mov byte ptr [ebp + 0xa], cl */
    U8((ebp + 0xAu), 0) = (uint8_t)(LO8(ecx));
    /* EE8B6: je 0xee94b */
    if (CC_E(fl)) goto L_EE94B;
    /* EE8BC: mov edi, dword ptr [eax - 8] */
    edi = U32((eax + 0xFFFFFFF8u), 0);
    /* EE8BF: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* EE8C5: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EE8C8: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EE8CB: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE8CD: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* EE8D1: je 0xee8d9 */
    if (CC_E(fl)) goto L_EE8D9;
    /* EE8D3: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* EE8D6: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
L_EE8D9: ;
    /* EE8D9: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* EE8DC: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE8DE: je 0xee8e9 */
    if (CC_E(fl)) goto L_EE8E9;
    /* EE8E0: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* EE8E2: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* EE8E4: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* EE8E7: jmp 0xee8ee */
    goto L_EE8EE;
L_EE8E9: ;
    /* EE8E9: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EE8EB: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
L_EE8EE: ;
    /* EE8EE: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* EE8F0: mov edi, dword ptr [edi + 0x10] */
    edi = U32((edi + 0x10u), 0);
    /* EE8F3: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE8F5: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* EE8F7: je 0xee8fc */
    if (CC_E(fl)) goto L_EE8FC;
    /* EE8F9: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
L_EE8FC: ;
    /* EE8FC: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* EE8FE: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* EE901: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* EE904: mov dword ptr [ebp + 0x18], ecx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ecx);
    /* EE907: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* EE90D: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EE910: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* EE914: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EE916: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE918: je 0xee920 */
    if (CC_E(fl)) goto L_EE920;
    /* EE91A: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* EE91D: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_EE920: ;
    /* EE920: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* EE923: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE925: je 0xee930 */
    if (CC_E(fl)) goto L_EE930;
    /* EE927: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EE929: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* EE92B: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* EE92E: jmp 0xee935 */
    goto L_EE935;
L_EE930: ;
    /* EE930: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EE932: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_EE935: ;
    /* EE935: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* EE937: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* EE93A: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE93C: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EE93E: je 0xee943 */
    if (CC_E(fl)) goto L_EE943;
    /* EE940: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_EE943: ;
    /* EE943: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* EE945: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EE948: mov dword ptr [ebp + 0x1c], ecx */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(ecx);
L_EE94B: ;
    /* EE94B: lea ebx, [ebp + 0x20] */
    ebx = (ebp + 0x20u);
    /* EE94E: mov dword ptr [esp + 0x18], 2 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x2u);
L_EE956: ;
    /* EE956: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* EE958: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE95A: je 0xee9fa */
    if (CC_E(fl)) goto L_EE9FA;
    /* EE960: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* EE964: mov edi, dword ptr [eax - 8] */
    edi = U32((eax + 0xFFFFFFF8u), 0);
    /* EE967: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* EE96D: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* EE970: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EE973: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE975: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* EE979: je 0xee985 */
    if (CC_E(fl)) goto L_EE985;
    /* EE97B: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* EE97E: mov dword ptr [edi + 4], ebp */
    U32((edi + 0x4u), 0) = (uint32_t)(ebp);
    /* EE981: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
L_EE985: ;
    /* EE985: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* EE988: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE98A: je 0xee999 */
    if (CC_E(fl)) goto L_EE999;
    /* EE98C: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* EE98E: mov dword ptr [edi], ebp */
    U32((edi), 0) = (uint32_t)(ebp);
    /* EE990: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* EE994: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* EE997: jmp 0xee99e */
    goto L_EE99E;
L_EE999: ;
    /* EE999: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EE99B: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
L_EE99E: ;
    /* EE99E: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* EE9A0: mov edi, dword ptr [edi + 0x10] */
    edi = U32((edi + 0x10u), 0);
    /* EE9A3: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE9A5: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* EE9A7: je 0xee9ac */
    if (CC_E(fl)) goto L_EE9AC;
    /* EE9A9: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
L_EE9AC: ;
    /* EE9AC: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* EE9AE: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* EE9B1: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* EE9B4: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* EE9B6: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* EE9BC: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EE9BF: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* EE9C3: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EE9C5: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE9C7: je 0xee9cf */
    if (CC_E(fl)) goto L_EE9CF;
    /* EE9C9: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* EE9CC: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_EE9CF: ;
    /* EE9CF: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* EE9D2: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE9D4: je 0xee9df */
    if (CC_E(fl)) goto L_EE9DF;
    /* EE9D6: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EE9D8: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* EE9DA: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* EE9DD: jmp 0xee9e4 */
    goto L_EE9E4;
L_EE9DF: ;
    /* EE9DF: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EE9E1: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_EE9E4: ;
    /* EE9E4: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* EE9E6: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* EE9E9: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EE9EB: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EE9ED: je 0xee9f2 */
    if (CC_E(fl)) goto L_EE9F2;
    /* EE9EF: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_EE9F2: ;
    /* EE9F2: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* EE9F4: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EE9F7: mov dword ptr [ebx + 4], ecx */
    U32((ebx + 0x4u), 0) = (uint32_t)(ecx);
L_EE9FA: ;
    /* EE9FA: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* EE9FE: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EEA01: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EEA02: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* EEA06: jne 0xee956 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EE956; }
    /* EEA0C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* EEA0F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EEA11: je 0xeea5e */
    if (CC_E(fl)) goto L_EEA5E;
    /* EEA13: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* EEA17: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* EEA1D: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EEA20: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* EEA23: lea esi, [esi + edx + 4] */
    esi = (esi + edx + 0x4u);
    /* EEA27: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EEA29: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EEA2B: je 0xeea33 */
    if (CC_E(fl)) goto L_EEA33;
    /* EEA2D: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* EEA30: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_EEA33: ;
    /* EEA33: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* EEA36: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EEA38: je 0xeea43 */
    if (CC_E(fl)) goto L_EEA43;
    /* EEA3A: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EEA3C: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* EEA3E: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* EEA41: jmp 0xeea48 */
    goto L_EEA48;
L_EEA43: ;
    /* EEA43: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EEA45: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_EEA48: ;
    /* EEA48: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* EEA4A: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* EEA4D: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EEA4F: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EEA51: je 0xeea56 */
    if (CC_E(fl)) goto L_EEA56;
    /* EEA53: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_EEA56: ;
    /* EEA56: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* EEA58: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EEA5B: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
L_EEA5E: ;
    /* EEA5E: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* EEA61: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EEA63: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* EEA67: je 0xeeab2 */
    if (CC_E(fl)) goto L_EEAB2;
    /* EEA69: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* EEA6F: mov edx, edi */
    edx = edi;
    /* EEA71: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EEA74: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* EEA77: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* EEA7B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EEA7D: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EEA7F: je 0xeea87 */
    if (CC_E(fl)) goto L_EEA87;
    /* EEA81: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* EEA84: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
L_EEA87: ;
    /* EEA87: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* EEA8A: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EEA8C: je 0xeea97 */
    if (CC_E(fl)) goto L_EEA97;
    /* EEA8E: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* EEA90: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* EEA92: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* EEA95: jmp 0xeea9c */
    goto L_EEA9C;
L_EEA97: ;
    /* EEA97: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EEA99: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_EEA9C: ;
    /* EEA9C: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* EEA9E: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* EEAA1: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EEAA3: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EEAA5: je 0xeeaaa */
    if (CC_E(fl)) goto L_EEAAA;
    /* EEAA7: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_EEAAA: ;
    /* EEAAA: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* EEAAC: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EEAAF: mov dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ecx);
L_EEAB2: ;
    /* EEAB2: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* EEAB5: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EEAB7: je 0xeeb00 */
    if (CC_E(fl)) goto L_EEB00;
    /* EEAB9: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* EEABF: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EEAC2: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* EEAC5: lea esi, [edi + edx + 4] */
    esi = (edi + edx + 0x4u);
    /* EEAC9: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EEACB: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EEACD: je 0xeead5 */
    if (CC_E(fl)) goto L_EEAD5;
    /* EEACF: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* EEAD2: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_EEAD5: ;
    /* EEAD5: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* EEAD8: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EEADA: je 0xeeae5 */
    if (CC_E(fl)) goto L_EEAE5;
    /* EEADC: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EEADE: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* EEAE0: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* EEAE3: jmp 0xeeaea */
    goto L_EEAEA;
L_EEAE5: ;
    /* EEAE5: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EEAE7: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_EEAEA: ;
    /* EEAEA: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* EEAEC: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* EEAEF: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EEAF1: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EEAF3: je 0xeeaf8 */
    if (CC_E(fl)) goto L_EEAF8;
    /* EEAF5: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_EEAF8: ;
    /* EEAF8: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* EEAFA: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EEAFD: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
L_EEB00: ;
    /* EEB00: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EEB01: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EEB02: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EEB03: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EEB04: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* EEB07: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
