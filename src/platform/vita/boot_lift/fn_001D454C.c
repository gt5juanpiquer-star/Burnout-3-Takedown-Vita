/* 0x001D454C — elevado automáticamente de 288 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RtlpCreateUnCommittedRange [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D454C(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(4369);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_1D454C: ;
    /* 1D454C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D454D: mov ebp, esp */
    ebp = esp;
    /* 1D454F: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4552: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4553: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4554: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1D4557: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1D455A: lea ecx, [eax + 0x4c] */
    ecx = (eax + 0x4Cu);
    /* 1D455D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D455F: cmp dword ptr [ecx], ebx */
    (void)lf_sub(&fl, U32((ecx), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4561: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4562: jne 0x1d465f */
    if (CC_NE(fl)) goto L_1D465F;
    /* 1D4568: mov ecx, dword ptr [eax + 0x48] */
    ecx = U32((eax + 0x48u), 0);
    /* 1D456B: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D456D: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 1D4570: je 0x1d45b8 */
    if (CC_E(fl)) goto L_1D45B8;
    /* 1D4572: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1D4575: cmp eax, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D4578: je 0x1d45b8 */
    if (CC_E(fl)) goto L_1D45B8;
    /* 1D457A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D457C: mov eax, 0x1000 */
    eax = 0x1000u;
    /* 1D4581: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4582: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1D4585: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1D4588: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D458B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D458C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D458D: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 1D4590: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4592: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4593: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 1D4596: call dword ptr [0x36bca8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BCA8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D459C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D459E: jge 0x1d45a7 */
    if (CC_GE(fl)) goto L_1D45A7;
L_1D45A0: ;
    /* 1D45A0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D45A2: jmp 0x1d4665 */
    goto L_1D4665;
L_1D45A7: ;
    /* 1D45A7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D45AA: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D45AD: add dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D45B0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D45B3: jmp 0x1d463c */
    goto L_1D463C;
L_1D45B8: ;
    /* 1D45B8: mov edi, dword ptr [0x36bca8] */
    edi = U32(0x0036BCA8u, 0);
    /* 1D45BE: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D45C0: push 0x2000 */
    esp -= 4;
    P_U32(esp, 0) = 0x2000u;
    /* 1D45C5: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D45C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D45C9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D45CA: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1D45CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D45CE: mov dword ptr [ebp - 8], 0x10000 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x10000u);
    /* 1D45D5: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 1D45D8: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, edi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D45DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D45DC: jl 0x1d45a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1D45A0; }
    /* 1D45DE: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D45E0: mov eax, 0x1000 */
    eax = 0x1000u;
    /* 1D45E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D45E6: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1D45E9: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D45EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D45ED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D45EE: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1D45F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D45F2: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, edi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D45F4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D45F6: jge 0x1d460d */
    if (CC_GE(fl)) goto L_1D460D;
    /* 1D45F8: push 0x8000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8000u;
    /* 1D45FD: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D4600: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4601: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1D4604: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4605: call dword ptr [0x36bca4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCA4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D460B: jmp 0x1d45a0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D45A0; }
L_1D460D: ;
    /* 1D460D: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1D4610: mov eax, dword ptr [eax + 0x48] */
    eax = U32((eax + 0x48u), 0);
    /* 1D4613: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1D4616: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D4618: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1D461B: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1D461E: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* 1D4621: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D4624: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D4627: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1D462A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D462D: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D4630: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1D4633: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D4636: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* 1D4639: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
L_1D463C: ;
    /* 1D463C: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1D463F: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1D4642: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4644: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1D4647: add eax, 0x4c */
    eax = lf_add(&fl, eax, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D464A: jmp 0x1d4653 */
    goto L_1D4653;
L_1D464C: ;
    /* 1D464C: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1D464E: mov eax, edx */
    eax = edx;
    /* 1D4650: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1D4653: ;
    /* 1D4653: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4655: jb 0x1d464c */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1D464C; }
    /* 1D4657: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1D4659: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 1D465C: add ecx, 0x4c */
    ecx = lf_add(&fl, ecx, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
L_1D465F: ;
    /* 1D465F: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1D4661: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1D4663: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
L_1D4665: ;
    /* 1D4665: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D4666: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D4667: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D4668: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D4669: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
