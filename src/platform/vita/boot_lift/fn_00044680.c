/* 0x00044680 — elevado automáticamente de 1007 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/
extern void fn_0034EB30(void);
extern void fn_0034FA70(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00044680(void)
{
    XB_COV(1575);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = xb_ho_ecx; /*HIDOUT*/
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
L_44680: ;
    /* 44680: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 44681: mov ebp, esp */
    ebp = esp;
    /* 44683: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 44686: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 44689: mov eax, dword ptr [0x75de2c] */
    eax = U32(0x0075DE2Cu, 0);
    /* 4468E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 44691: movss xmm1, dword ptr [0x35c2bc] */
    xm1.u[0] = U32(0x0035C2BCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 44699: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4469A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4469C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4469D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4469F: mov eax, dword ptr [0x75dd0c] */
    eax = U32(0x0075DD0Cu, 0);
    /* 446A4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 446A5: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 446AB: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 446B1: mov ecx, 1 */
    ecx = 0x1u;
    /* 446B6: jne 0x446d3 */
    if (CC_NE(fl)) goto L_446D3;
    /* 446B8: mov edx, eax */
    edx = eax;
    /* 446BA: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 446BD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 446BE: mov dword ptr [0x75de2c], ecx */
    U32(0x0075DE2Cu, 0) = (uint32_t)(ecx);
    /* 446C4: mov dword ptr [edx + 0x75d66c], 0x10 */
    U32((edx + 0x75D66Cu), 0) = (uint32_t)(0x10u);
    /* 446CE: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_446D3: ;
    /* 446D3: cmp dword ptr [0x75de4c], ebx */
    (void)lf_sub(&fl, U32(0x0075DE4Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 446D9: mov edx, 4 */
    edx = 0x4u;
    /* 446DE: mov dword ptr [0x75dc0c], edx */
    U32(0x0075DC0Cu, 0) = (uint32_t)(edx);
    /* 446E4: jne 0x44701 */
    if (CC_NE(fl)) goto L_44701;
    /* 446E6: mov esi, eax */
    esi = eax;
    /* 446E8: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 446EB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 446EC: mov dword ptr [0x75de4c], ecx */
    U32(0x0075DE4Cu, 0) = (uint32_t)(ecx);
    /* 446F2: mov dword ptr [esi + 0x75d66c], 0x12 */
    U32((esi + 0x75D66Cu), 0) = (uint32_t)(0x12u);
    /* 446FC: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_44701: ;
    /* 44701: cmp dword ptr [0x75de5c], ebx */
    (void)lf_sub(&fl, U32(0x0075DE5Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 44707: mov dword ptr [0x75dc2c], ebx */
    U32(0x0075DC2Cu, 0) = (uint32_t)(ebx);
    /* 4470D: jne 0x4472a */
    if (CC_NE(fl)) goto L_4472A;
    /* 4470F: mov esi, eax */
    esi = eax;
    /* 44711: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 44714: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44715: mov dword ptr [0x75de5c], ecx */
    U32(0x0075DE5Cu, 0) = (uint32_t)(ecx);
    /* 4471B: mov dword ptr [esi + 0x75d66c], 0x13 */
    U32((esi + 0x75D66Cu), 0) = (uint32_t)(0x13u);
    /* 44725: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_4472A: ;
    /* 4472A: cmp dword ptr [0x75dddc], ebx */
    (void)lf_sub(&fl, U32(0x0075DDDCu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 44730: mov esi, 2 */
    esi = 0x2u;
    /* 44735: mov dword ptr [0x75dc3c], esi */
    U32(0x0075DC3Cu, 0) = (uint32_t)(esi);
    /* 4473B: jne 0x44758 */
    if (CC_NE(fl)) goto L_44758;
    /* 4473D: mov edi, eax */
    edi = eax;
    /* 4473F: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 44742: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44743: mov dword ptr [0x75dddc], ecx */
    U32(0x0075DDDCu, 0) = (uint32_t)(ecx);
    /* 44749: mov dword ptr [edi + 0x75d66c], 0xb */
    U32((edi + 0x75D66Cu), 0) = (uint32_t)(0xBu);
    /* 44753: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_44758: ;
    /* 44758: cmp dword ptr [0x75ddec], ebx */
    (void)lf_sub(&fl, U32(0x0075DDECu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4475E: mov dword ptr [0x75dbbc], edx */
    U32(0x0075DBBCu, 0) = (uint32_t)(edx);
    /* 44764: jne 0x44781 */
    if (CC_NE(fl)) goto L_44781;
    /* 44766: mov edi, eax */
    edi = eax;
    /* 44768: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4476B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4476C: mov dword ptr [0x75ddec], ecx */
    U32(0x0075DDECu, 0) = (uint32_t)(ecx);
    /* 44772: mov dword ptr [edi + 0x75d66c], 0xc */
    U32((edi + 0x75D66Cu), 0) = (uint32_t)(0xCu);
    /* 4477C: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_44781: ;
    /* 44781: mov dword ptr [0x75dbcc], edx */
    U32(0x0075DBCCu, 0) = (uint32_t)(edx);
    /* 44787: cmp dword ptr [0x75de0c], ebx */
    (void)lf_sub(&fl, U32(0x0075DE0Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4478D: jne 0x447aa */
    if (CC_NE(fl)) goto L_447AA;
    /* 4478F: mov edx, eax */
    edx = eax;
    /* 44791: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 44794: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44795: mov dword ptr [0x75de0c], ecx */
    U32(0x0075DE0Cu, 0) = (uint32_t)(ecx);
    /* 4479B: mov dword ptr [edx + 0x75d66c], 0xe */
    U32((edx + 0x75D66Cu), 0) = (uint32_t)(0xEu);
    /* 447A5: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_447AA: ;
    /* 447AA: cmp dword ptr [0x75de1c], ebx */
    (void)lf_sub(&fl, U32(0x0075DE1Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 447B0: mov dword ptr [0x75dbec], esi */
    U32(0x0075DBECu, 0) = (uint32_t)(esi);
    /* 447B6: jne 0x447d3 */
    if (CC_NE(fl)) goto L_447D3;
    /* 447B8: mov edx, eax */
    edx = eax;
    /* 447BA: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 447BD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 447BE: mov dword ptr [0x75de1c], ecx */
    U32(0x0075DE1Cu, 0) = (uint32_t)(ecx);
    /* 447C4: mov dword ptr [edx + 0x75d66c], 0xf */
    U32((edx + 0x75D66Cu), 0) = (uint32_t)(0xFu);
    /* 447CE: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_447D3: ;
    /* 447D3: cmp dword ptr [0x75dd2c], ebx */
    (void)lf_sub(&fl, U32(0x0075DD2Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 447D9: mov dword ptr [0x75dbfc], ebx */
    U32(0x0075DBFCu, 0) = (uint32_t)(ebx);
    /* 447DF: jne 0x447f8 */
    if (CC_NE(fl)) goto L_447F8;
    /* 447E1: mov edx, eax */
    edx = eax;
    /* 447E3: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 447E6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 447E7: mov dword ptr [0x75dd2c], ecx */
    U32(0x0075DD2Cu, 0) = (uint32_t)(ecx);
    /* 447ED: mov dword ptr [edx + 0x75d66c], ebx */
    U32((edx + 0x75D66Cu), 0) = (uint32_t)(ebx);
    /* 447F3: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_447F8: ;
    /* 447F8: cmp dword ptr [0x75dd3c], ebx */
    (void)lf_sub(&fl, U32(0x0075DD3Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 447FE: mov dword ptr [0x75db0c], ecx */
    U32(0x0075DB0Cu, 0) = (uint32_t)(ecx);
    /* 44804: jne 0x4481d */
    if (CC_NE(fl)) goto L_4481D;
    /* 44806: mov edx, eax */
    edx = eax;
    /* 44808: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4480B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4480C: mov dword ptr [0x75dd3c], ecx */
    U32(0x0075DD3Cu, 0) = (uint32_t)(ecx);
    /* 44812: mov dword ptr [edx + 0x75d66c], ecx */
    U32((edx + 0x75D66Cu), 0) = (uint32_t)(ecx);
    /* 44818: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_4481D: ;
    /* 4481D: cmp dword ptr [0x75e02c], ebx */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 44823: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 44828: mov dword ptr [0x75db1c], ecx */
    U32(0x0075DB1Cu, 0) = (uint32_t)(ecx);
    /* 4482E: jne 0x44847 */
    if (CC_NE(fl)) goto L_44847;
    /* 44830: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 4483B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4483C: mov dword ptr [0x75e02c], ecx */
    U32(0x0075E02Cu, 0) = (uint32_t)(ecx);
    /* 44842: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44847: ;
    /* 44847: cmp dword ptr [0x75e030], ebx */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4484D: mov dword ptr [0x75d94c], ecx */
    U32(0x0075D94Cu, 0) = (uint32_t)(ecx);
    /* 44853: jne 0x4486c */
    if (CC_NE(fl)) goto L_4486C;
    /* 44855: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 44860: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44861: mov dword ptr [0x75e030], ecx */
    U32(0x0075E030u, 0) = (uint32_t)(ecx);
    /* 44867: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_4486C: ;
    /* 4486C: cmp dword ptr [0x75e040], ebx */
    (void)lf_sub(&fl, U32(0x0075E040u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 44872: mov dword ptr [0x75d950], ebx */
    U32(0x0075D950u, 0) = (uint32_t)(ebx);
    /* 44878: jne 0x44891 */
    if (CC_NE(fl)) goto L_44891;
    /* 4487A: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 44885: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44886: mov dword ptr [0x75e040], ecx */
    U32(0x0075E040u, 0) = (uint32_t)(ecx);
    /* 4488C: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44891: ;
    /* 44891: cmp dword ptr [0x75e17c], ebx */
    (void)lf_sub(&fl, U32(0x0075E17Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 44897: mov dword ptr [0x75d960], ebx */
    U32(0x0075D960u, 0) = (uint32_t)(ebx);
    /* 4489D: jne 0x448b6 */
    if (CC_NE(fl)) goto L_448B6;
    /* 4489F: mov dword ptr [eax*4 + 0x75e1e0], 0x8f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 448AA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 448AB: mov dword ptr [0x75e17c], ecx */
    U32(0x0075E17Cu, 0) = (uint32_t)(ecx);
    /* 448B1: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_448B6: ;
    /* 448B6: cmp dword ptr [0x75e024], ebx */
    (void)lf_sub(&fl, U32(0x0075E024u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 448BC: mov dword ptr [0x75da9c], ecx */
    U32(0x0075DA9Cu, 0) = (uint32_t)(ecx);
    /* 448C2: jne 0x448db */
    if (CC_NE(fl)) goto L_448DB;
    /* 448C4: mov dword ptr [eax*4 + 0x75e1e0], 0x39 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x39u);
    /* 448CF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 448D0: mov dword ptr [0x75e024], ecx */
    U32(0x0075E024u, 0) = (uint32_t)(ecx);
    /* 448D6: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_448DB: ;
    /* 448DB: cmp dword ptr [0x75e118], ebx */
    (void)lf_sub(&fl, U32(0x0075E118u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 448E1: mov dword ptr [0x75d944], 0x201 */
    U32(0x0075D944u, 0) = (uint32_t)(0x201u);
    /* 448EB: jne 0x44904 */
    if (CC_NE(fl)) goto L_44904;
    /* 448ED: mov dword ptr [eax*4 + 0x75e1e0], 0x76 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x76u);
    /* 448F8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 448F9: mov dword ptr [0x75e118], ecx */
    U32(0x0075E118u, 0) = (uint32_t)(ecx);
    /* 448FF: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44904: ;
    /* 44904: cmp dword ptr [0x75e11c], ebx */
    (void)lf_sub(&fl, U32(0x0075E11Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4490A: mov dword ptr [0x75da38], ecx */
    U32(0x0075DA38u, 0) = (uint32_t)(ecx);
    /* 44910: jne 0x44929 */
    if (CC_NE(fl)) goto L_44929;
    /* 44912: mov dword ptr [eax*4 + 0x75e1e0], 0x77 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x77u);
    /* 4491D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4491E: mov dword ptr [0x75e11c], ecx */
    U32(0x0075E11Cu, 0) = (uint32_t)(ecx);
    /* 44924: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44929: ;
    /* 44929: cmp dword ptr [0x75e114], ebx */
    (void)lf_sub(&fl, U32(0x0075E114u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4492F: mov dword ptr [0x75da3c], ecx */
    U32(0x0075DA3Cu, 0) = (uint32_t)(ecx);
    /* 44935: jne 0x4494e */
    if (CC_NE(fl)) goto L_4494E;
    /* 44937: mov dword ptr [eax*4 + 0x75e1e0], 0x75 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x75u);
    /* 44942: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44943: mov dword ptr [0x75e114], ecx */
    U32(0x0075E114u, 0) = (uint32_t)(ecx);
    /* 44949: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_4494E: ;
    /* 4494E: cmp dword ptr [0x75e12c], ebx */
    (void)lf_sub(&fl, U32(0x0075E12Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 44954: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 44958: mov dword ptr [0x75da34], edx */
    U32(0x0075DA34u, 0) = (uint32_t)(edx);
    /* 4495E: jne 0x44977 */
    if (CC_NE(fl)) goto L_44977;
    /* 44960: mov dword ptr [eax*4 + 0x75e1e0], 0x7b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x7Bu);
    /* 4496B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4496C: mov dword ptr [0x75e12c], ecx */
    U32(0x0075E12Cu, 0) = (uint32_t)(ecx);
    /* 44972: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44977: ;
    /* 44977: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 4497B: mov dword ptr [0x75da4c], esi */
    U32(0x0075DA4Cu, 0) = (uint32_t)(esi);
    /* 44981: cmp dword ptr [0x75e120], ebx */
    (void)lf_sub(&fl, U32(0x0075E120u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 44987: jne 0x449a0 */
    if (CC_NE(fl)) goto L_449A0;
    /* 44989: mov dword ptr [eax*4 + 0x75e1e0], 0x78 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x78u);
    /* 44994: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44995: mov dword ptr [0x75e120], ecx */
    U32(0x0075E120u, 0) = (uint32_t)(ecx);
    /* 4499B: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_449A0: ;
    /* 449A0: cmp dword ptr [0x75e128], ebx */
    (void)lf_sub(&fl, U32(0x0075E128u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 449A6: mov dword ptr [0x75da40], edx */
    U32(0x0075DA40u, 0) = (uint32_t)(edx);
    /* 449AC: jne 0x449c5 */
    if (CC_NE(fl)) goto L_449C5;
    /* 449AE: mov dword ptr [eax*4 + 0x75e1e0], 0x7a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x7Au);
    /* 449B9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 449BA: mov dword ptr [0x75e128], ecx */
    U32(0x0075E128u, 0) = (uint32_t)(ecx);
    /* 449C0: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_449C5: ;
    /* 449C5: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 449CA: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 449D0: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 449D6: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 449DC: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 449E2: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 449E8: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 449EE: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 449F4: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 449FA: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 44A00: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 44A06: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 44A0C: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 44A12: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 44A1A: mov dword ptr [0x75da48], edx */
    U32(0x0075DA48u, 0) = (uint32_t)(edx);
    /* 44A20: lea edi, [eax + 0xde0] */
    edi = (eax + 0xDE0u);
    /* 44A26: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 44A2C: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 44A32: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 44A38: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 44A3E: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 44A43: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 44A47: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 44A49: mov edx, dword ptr [0x35fef0] */
    edx = U32(0x0035FEF0u, 0);
    /* 44A4F: or edx, 0x200 */
    edx = lf_logic(&fl, edx | 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 44A55: push 0x42 */
    esp -= 4;
    P_U32(esp, 0) = 0x42u;
    /* 44A57: mov dword ptr [0x35fef0], edx */
    U32(0x0035FEF0u, 0) = (uint32_t)(edx);
    /* 44A5D: call 0x34fa70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034FA70)(P_U32(esp, 0));
    esp += 4;
    /* 44A62: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 44A63: call 0x34eb30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034EB30)(P_U32(esp, 0));
    esp += 4;
    /* 44A68: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 44A69: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 44A6A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 44A6B: mov esp, ebp */
    esp = ebp;
    /* 44A6D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 44A6E: ret  */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
