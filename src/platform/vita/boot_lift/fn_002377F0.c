/* 0x002377F0 — elevado automáticamente de 592 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002377F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6251);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2377F0: ;
    /* 2377F0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2377F1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2377F2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2377F3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2377F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2377F5: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 2377F9: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 2377FD: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 237801: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 237805: lea esi, [edi + ecx*8] */
    esi = (edi + ecx * 8);
    /* 237808: lea edx, [ebx + ecx*8] */
    edx = (ebx + ecx * 8);
    /* 23780B: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23780E: jl 0x2379cf */
    if (CC_L(fl)) goto L_2379CF;
    /* 237814: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 237817: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23781A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23781C: je 0x237943 */
    if (CC_E(fl)) goto L_237943;
    /* 237822: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 237825: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 237828: lea esp, [esp] */
    esp = (esp);
    /* 23782F: nop  */
L_237830: ;
    /* 237830: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 237833: mov eax, dword ptr [edi + ecx*8] */
    eax = U32((edi + ecx * 8), 0);
    /* 237836: mov dword ptr [ebx + edx*8], eax */
    U32((ebx + edx * 8), 0) = (uint32_t)(eax);
    /* 237839: mov eax, dword ptr [edi + ecx*8 + 4] */
    eax = U32((edi + ecx * 8 + 0x4u), 0);
    /* 23783D: mov dword ptr [ebx + edx*8 + 4], eax */
    U32((ebx + edx * 8 + 0x4u), 0) = (uint32_t)(eax);
    /* 237841: mov eax, dword ptr [edi + ecx*8 + 8] */
    eax = U32((edi + ecx * 8 + 0x8u), 0);
    /* 237845: mov dword ptr [ebx + edx*8 + 8], eax */
    U32((ebx + edx * 8 + 0x8u), 0) = (uint32_t)(eax);
    /* 237849: mov eax, dword ptr [edi + ecx*8 + 0xc] */
    eax = U32((edi + ecx * 8 + 0xCu), 0);
    /* 23784D: mov dword ptr [ebx + edx*8 + 0xc], eax */
    U32((ebx + edx * 8 + 0xCu), 0) = (uint32_t)(eax);
    /* 237851: mov eax, dword ptr [edi + edx*8] */
    eax = U32((edi + edx * 8), 0);
    /* 237854: mov dword ptr [ebx + ecx*8], eax */
    U32((ebx + ecx * 8), 0) = (uint32_t)(eax);
    /* 237857: mov eax, dword ptr [edi + edx*8 + 4] */
    eax = U32((edi + edx * 8 + 0x4u), 0);
    /* 23785B: mov dword ptr [ebx + ecx*8 + 4], eax */
    U32((ebx + ecx * 8 + 0x4u), 0) = (uint32_t)(eax);
    /* 23785F: mov eax, dword ptr [edi + edx*8 + 8] */
    eax = U32((edi + edx * 8 + 0x8u), 0);
    /* 237863: mov dword ptr [ebx + ecx*8 + 8], eax */
    U32((ebx + ecx * 8 + 0x8u), 0) = (uint32_t)(eax);
    /* 237867: mov eax, dword ptr [edi + edx*8 + 0xc] */
    eax = U32((edi + edx * 8 + 0xCu), 0);
    /* 23786B: mov dword ptr [ebx + ecx*8 + 0xc], eax */
    U32((ebx + ecx * 8 + 0xCu), 0) = (uint32_t)(eax);
    /* 23786F: mov eax, dword ptr [esi + ecx*8] */
    eax = U32((esi + ecx * 8), 0);
    /* 237872: mov dword ptr [ebx + edx*8 + 0x10], eax */
    U32((ebx + edx * 8 + 0x10u), 0) = (uint32_t)(eax);
    /* 237876: mov eax, dword ptr [esi + ecx*8 + 4] */
    eax = U32((esi + ecx * 8 + 0x4u), 0);
    /* 23787A: mov dword ptr [ebx + edx*8 + 0x14], eax */
    U32((ebx + edx * 8 + 0x14u), 0) = (uint32_t)(eax);
    /* 23787E: mov eax, dword ptr [esi + ecx*8 + 8] */
    eax = U32((esi + ecx * 8 + 0x8u), 0);
    /* 237882: mov dword ptr [ebx + edx*8 + 0x18], eax */
    U32((ebx + edx * 8 + 0x18u), 0) = (uint32_t)(eax);
    /* 237886: mov eax, dword ptr [esi + ecx*8 + 0xc] */
    eax = U32((esi + ecx * 8 + 0xCu), 0);
    /* 23788A: mov dword ptr [ebx + edx*8 + 0x1c], eax */
    U32((ebx + edx * 8 + 0x1Cu), 0) = (uint32_t)(eax);
    /* 23788E: mov eax, dword ptr [esi + edx*8] */
    eax = U32((esi + edx * 8), 0);
    /* 237891: mov dword ptr [ebx + ecx*8 + 0x10], eax */
    U32((ebx + ecx * 8 + 0x10u), 0) = (uint32_t)(eax);
    /* 237895: mov eax, dword ptr [esi + edx*8 + 4] */
    eax = U32((esi + edx * 8 + 0x4u), 0);
    /* 237899: mov dword ptr [ebx + ecx*8 + 0x14], eax */
    U32((ebx + ecx * 8 + 0x14u), 0) = (uint32_t)(eax);
    /* 23789D: mov eax, dword ptr [esi + edx*8 + 8] */
    eax = U32((esi + edx * 8 + 0x8u), 0);
    /* 2378A1: mov dword ptr [ebx + ecx*8 + 0x18], eax */
    U32((ebx + ecx * 8 + 0x18u), 0) = (uint32_t)(eax);
    /* 2378A5: mov eax, dword ptr [esi + edx*8 + 0xc] */
    eax = U32((esi + edx * 8 + 0xCu), 0);
    /* 2378A9: mov dword ptr [ebx + ecx*8 + 0x1c], eax */
    U32((ebx + ecx * 8 + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2378AD: mov ebx, dword ptr [esp] */
    ebx = U32((esp), 0);
    /* 2378B0: mov eax, dword ptr [edi + ecx*8 + 0x10] */
    eax = U32((edi + ecx * 8 + 0x10u), 0);
    /* 2378B4: mov dword ptr [ebx + edx*8], eax */
    U32((ebx + edx * 8), 0) = (uint32_t)(eax);
    /* 2378B7: mov eax, dword ptr [edi + ecx*8 + 0x14] */
    eax = U32((edi + ecx * 8 + 0x14u), 0);
    /* 2378BB: mov dword ptr [ebx + edx*8 + 4], eax */
    U32((ebx + edx * 8 + 0x4u), 0) = (uint32_t)(eax);
    /* 2378BF: mov eax, dword ptr [edi + ecx*8 + 0x18] */
    eax = U32((edi + ecx * 8 + 0x18u), 0);
    /* 2378C3: mov dword ptr [ebx + edx*8 + 8], eax */
    U32((ebx + edx * 8 + 0x8u), 0) = (uint32_t)(eax);
    /* 2378C7: mov eax, dword ptr [edi + ecx*8 + 0x1c] */
    eax = U32((edi + ecx * 8 + 0x1Cu), 0);
    /* 2378CB: mov dword ptr [ebx + edx*8 + 0xc], eax */
    U32((ebx + edx * 8 + 0xCu), 0) = (uint32_t)(eax);
    /* 2378CF: mov eax, dword ptr [edi + edx*8 + 0x10] */
    eax = U32((edi + edx * 8 + 0x10u), 0);
    /* 2378D3: mov dword ptr [ebx + ecx*8], eax */
    U32((ebx + ecx * 8), 0) = (uint32_t)(eax);
    /* 2378D6: mov eax, dword ptr [edi + edx*8 + 0x14] */
    eax = U32((edi + edx * 8 + 0x14u), 0);
    /* 2378DA: mov dword ptr [ebx + ecx*8 + 4], eax */
    U32((ebx + ecx * 8 + 0x4u), 0) = (uint32_t)(eax);
    /* 2378DE: mov eax, dword ptr [edi + edx*8 + 0x18] */
    eax = U32((edi + edx * 8 + 0x18u), 0);
    /* 2378E2: mov dword ptr [ebx + ecx*8 + 8], eax */
    U32((ebx + ecx * 8 + 0x8u), 0) = (uint32_t)(eax);
    /* 2378E6: mov eax, dword ptr [edi + edx*8 + 0x1c] */
    eax = U32((edi + edx * 8 + 0x1Cu), 0);
    /* 2378EA: mov dword ptr [ebx + ecx*8 + 0xc], eax */
    U32((ebx + ecx * 8 + 0xCu), 0) = (uint32_t)(eax);
    /* 2378EE: mov eax, dword ptr [esi + ecx*8 + 0x10] */
    eax = U32((esi + ecx * 8 + 0x10u), 0);
    /* 2378F2: mov dword ptr [ebx + edx*8 + 0x10], eax */
    U32((ebx + edx * 8 + 0x10u), 0) = (uint32_t)(eax);
    /* 2378F6: mov eax, dword ptr [esi + ecx*8 + 0x14] */
    eax = U32((esi + ecx * 8 + 0x14u), 0);
    /* 2378FA: mov dword ptr [ebx + edx*8 + 0x14], eax */
    U32((ebx + edx * 8 + 0x14u), 0) = (uint32_t)(eax);
    /* 2378FE: mov eax, dword ptr [esi + ecx*8 + 0x18] */
    eax = U32((esi + ecx * 8 + 0x18u), 0);
    /* 237902: mov dword ptr [ebx + edx*8 + 0x18], eax */
    U32((ebx + edx * 8 + 0x18u), 0) = (uint32_t)(eax);
    /* 237906: mov eax, dword ptr [esi + ecx*8 + 0x1c] */
    eax = U32((esi + ecx * 8 + 0x1Cu), 0);
    /* 23790A: mov dword ptr [ebx + edx*8 + 0x1c], eax */
    U32((ebx + edx * 8 + 0x1Cu), 0) = (uint32_t)(eax);
    /* 23790E: mov eax, dword ptr [esi + edx*8 + 0x10] */
    eax = U32((esi + edx * 8 + 0x10u), 0);
    /* 237912: mov dword ptr [ebx + ecx*8 + 0x10], eax */
    U32((ebx + ecx * 8 + 0x10u), 0) = (uint32_t)(eax);
    /* 237916: mov eax, dword ptr [esi + edx*8 + 0x14] */
    eax = U32((esi + edx * 8 + 0x14u), 0);
    /* 23791A: mov dword ptr [ebx + ecx*8 + 0x14], eax */
    U32((ebx + ecx * 8 + 0x14u), 0) = (uint32_t)(eax);
    /* 23791E: mov eax, dword ptr [esi + edx*8 + 0x18] */
    eax = U32((esi + edx * 8 + 0x18u), 0);
    /* 237922: mov dword ptr [ebx + ecx*8 + 0x18], eax */
    U32((ebx + ecx * 8 + 0x18u), 0) = (uint32_t)(eax);
    /* 237926: mov eax, dword ptr [esi + edx*8 + 0x1c] */
    eax = U32((esi + edx * 8 + 0x1Cu), 0);
    /* 23792A: mov dword ptr [ebx + ecx*8 + 0x1c], eax */
    U32((ebx + ecx * 8 + 0x1Cu), 0) = (uint32_t)(eax);
    /* 23792E: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 237932: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 237935: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 237938: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23793A: jne 0x237830 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_237830; }
    /* 237940: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
L_237943: ;
    /* 237943: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 237946: mov eax, dword ptr [edi + ecx*8] */
    eax = U32((edi + ecx * 8), 0);
    /* 237949: mov dword ptr [ebx + ecx*8], eax */
    U32((ebx + ecx * 8), 0) = (uint32_t)(eax);
    /* 23794C: mov eax, dword ptr [edi + ecx*8 + 4] */
    eax = U32((edi + ecx * 8 + 0x4u), 0);
    /* 237950: mov dword ptr [ebx + ecx*8 + 4], eax */
    U32((ebx + ecx * 8 + 0x4u), 0) = (uint32_t)(eax);
    /* 237954: mov eax, dword ptr [edi + ecx*8 + 8] */
    eax = U32((edi + ecx * 8 + 0x8u), 0);
    /* 237958: mov dword ptr [ebx + ecx*8 + 8], eax */
    U32((ebx + ecx * 8 + 0x8u), 0) = (uint32_t)(eax);
    /* 23795C: mov eax, dword ptr [edi + ecx*8 + 0xc] */
    eax = U32((edi + ecx * 8 + 0xCu), 0);
    /* 237960: mov dword ptr [ebx + ecx*8 + 0xc], eax */
    U32((ebx + ecx * 8 + 0xCu), 0) = (uint32_t)(eax);
    /* 237964: mov eax, dword ptr [edi + ecx*8 + 0x10] */
    eax = U32((edi + ecx * 8 + 0x10u), 0);
    /* 237968: mov dword ptr [edx + ecx*8], eax */
    U32((edx + ecx * 8), 0) = (uint32_t)(eax);
    /* 23796B: mov eax, dword ptr [edi + ecx*8 + 0x14] */
    eax = U32((edi + ecx * 8 + 0x14u), 0);
    /* 23796F: mov dword ptr [edx + ecx*8 + 4], eax */
    U32((edx + ecx * 8 + 0x4u), 0) = (uint32_t)(eax);
    /* 237973: mov eax, dword ptr [edi + ecx*8 + 0x18] */
    eax = U32((edi + ecx * 8 + 0x18u), 0);
    /* 237977: mov dword ptr [edx + ecx*8 + 8], eax */
    U32((edx + ecx * 8 + 0x8u), 0) = (uint32_t)(eax);
    /* 23797B: mov eax, dword ptr [edi + ecx*8 + 0x1c] */
    eax = U32((edi + ecx * 8 + 0x1Cu), 0);
    /* 23797F: mov dword ptr [edx + ecx*8 + 0xc], eax */
    U32((edx + ecx * 8 + 0xCu), 0) = (uint32_t)(eax);
    /* 237983: mov eax, dword ptr [esi + ecx*8] */
    eax = U32((esi + ecx * 8), 0);
    /* 237986: mov dword ptr [ebx + ecx*8 + 0x10], eax */
    U32((ebx + ecx * 8 + 0x10u), 0) = (uint32_t)(eax);
    /* 23798A: mov eax, dword ptr [esi + ecx*8 + 4] */
    eax = U32((esi + ecx * 8 + 0x4u), 0);
    /* 23798E: mov dword ptr [ebx + ecx*8 + 0x14], eax */
    U32((ebx + ecx * 8 + 0x14u), 0) = (uint32_t)(eax);
    /* 237992: mov eax, dword ptr [esi + ecx*8 + 8] */
    eax = U32((esi + ecx * 8 + 0x8u), 0);
    /* 237996: mov dword ptr [ebx + ecx*8 + 0x18], eax */
    U32((ebx + ecx * 8 + 0x18u), 0) = (uint32_t)(eax);
    /* 23799A: mov eax, dword ptr [esi + ecx*8 + 0xc] */
    eax = U32((esi + ecx * 8 + 0xCu), 0);
    /* 23799E: mov dword ptr [ebx + ecx*8 + 0x1c], eax */
    U32((ebx + ecx * 8 + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2379A2: mov eax, dword ptr [esi + ecx*8 + 0x10] */
    eax = U32((esi + ecx * 8 + 0x10u), 0);
    /* 2379A6: mov dword ptr [edx + ecx*8 + 0x10], eax */
    U32((edx + ecx * 8 + 0x10u), 0) = (uint32_t)(eax);
    /* 2379AA: mov eax, dword ptr [esi + ecx*8 + 0x14] */
    eax = U32((esi + ecx * 8 + 0x14u), 0);
    /* 2379AE: mov dword ptr [edx + ecx*8 + 0x14], eax */
    U32((edx + ecx * 8 + 0x14u), 0) = (uint32_t)(eax);
    /* 2379B2: mov eax, dword ptr [esi + ecx*8 + 0x18] */
    eax = U32((esi + ecx * 8 + 0x18u), 0);
    /* 2379B6: mov dword ptr [edx + ecx*8 + 0x18], eax */
    U32((edx + ecx * 8 + 0x18u), 0) = (uint32_t)(eax);
    /* 2379BA: mov eax, dword ptr [esi + ecx*8 + 0x1c] */
    eax = U32((esi + ecx * 8 + 0x1Cu), 0);
    /* 2379BE: mov dword ptr [edx + ecx*8 + 0x1c], eax */
    U32((edx + ecx * 8 + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2379C2: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2379C5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2379C7: jne 0x237943 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_237943; }
    /* 2379CD: jmp 0x237a3a */
    goto L_237A3A;
L_2379CF: ;
    /* 2379CF: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2379D1: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 2379D3: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 2379D6: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 2379D9: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 2379DC: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 2379DF: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 2379E2: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 2379E5: mov eax, dword ptr [esi + ecx*8 - 0x10] */
    eax = U32((esi + ecx * 8 + 0xFFFFFFF0u), 0);
    /* 2379E9: mov dword ptr [edx + ecx*8 - 0x10], eax */
    U32((edx + ecx * 8 + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 2379ED: mov eax, dword ptr [esi + ecx*8 - 0xc] */
    eax = U32((esi + ecx * 8 + 0xFFFFFFF4u), 0);
    /* 2379F1: mov dword ptr [edx + ecx*8 - 0xc], eax */
    U32((edx + ecx * 8 + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2379F5: mov eax, dword ptr [esi + ecx*8 - 8] */
    eax = U32((esi + ecx * 8 + 0xFFFFFFF8u), 0);
    /* 2379F9: mov dword ptr [edx + ecx*8 - 8], eax */
    U32((edx + ecx * 8 + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2379FD: mov eax, dword ptr [esi + ecx*8 - 4] */
    eax = U32((esi + ecx * 8 + 0xFFFFFFFCu), 0);
    /* 237A01: mov dword ptr [edx + ecx*8 - 4], eax */
    U32((edx + ecx * 8 + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 237A05: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 237A08: jl 0x237a3a */
    if (CC_L(fl)) goto L_237A3A;
    /* 237A0A: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 237A0D: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 237A10: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 237A13: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
    /* 237A16: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 237A19: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 237A1C: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* 237A1F: mov dword ptr [ebx + 0x2c], eax */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(eax);
    /* 237A22: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 237A25: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 237A28: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 237A2B: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* 237A2E: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 237A31: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* 237A34: mov eax, dword ptr [edi + 0x2c] */
    eax = U32((edi + 0x2Cu), 0);
    /* 237A37: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
L_237A3A: ;
    /* 237A3A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 237A3B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 237A3C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 237A3D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 237A3E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 237A3F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
