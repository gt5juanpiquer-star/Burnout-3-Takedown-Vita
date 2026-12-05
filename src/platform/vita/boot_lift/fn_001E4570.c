/* 0x001E4570 — elevado automáticamente de 680 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwXbMemoryPhysicalAlloc [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D02CA(void);
extern void fn_001E1140(void);
extern void fn_001E4330(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001E4570(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4643);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1E4570: ;
    /* 1E4570: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4571: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4572: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1E4576: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4577: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 1E457B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E457C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E457D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E457F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4580: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E4581: call 0x1e4330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E4330)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E4586: mov esi, dword ptr [0x41b178] */
    esi = U32(0x0041B178u, 0);
    /* 1E458C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E458F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4591: je 0x1e45ba */
    if (CC_E(fl)) goto L_1E45BA;
L_1E4593: ;
    /* 1E4593: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1E4596: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4598: jbe 0x1e45b3 */
    if (CC_BE(fl)) goto L_1E45B3;
    /* 1E459A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E459C: mov edx, ebx */
    edx = ebx;
    /* 1E459E: lea edi, [eax + ebx + 8] */
    edi = (eax + ebx + 0x8u);
    /* 1E45A2: not edx */
    edx = ~edx;
    /* 1E45A4: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E45A6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E45A8: lea ecx, [edi + ebp] */
    ecx = (edi + ebp);
    /* 1E45AB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E45AD: jae 0x1e46c5 */
    if (CC_AE(fl)) goto L_1E46C5;
L_1E45B3: ;
    /* 1E45B3: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 1E45B6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E45B8: jne 0x1e4593 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E4593; }
L_1E45BA: ;
    /* 1E45BA: push 0x30411 */
    esp -= 4;
    P_U32(esp, 0) = 0x30411u;
    /* 1E45BF: push 0x41b154 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B154u;
    /* 1E45C4: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* 1E45CC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E45CE: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E45D4: mov edx, dword ptr [0x3c0f74] */
    edx = U32(0x003C0F74u, 0);
    /* 1E45DA: mov esi, eax */
    esi = eax;
    /* 1E45DC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E45DF: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_1E45E2: ;
    /* 1E45E2: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1E45E5: lea eax, [ebx + ebp + 8] */
    eax = (ebx + ebp + 0x8u);
    /* 1E45E9: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E45EB: jae 0x1e4601 */
    if (CC_AE(fl)) goto L_1E4601;
    /* 1E45ED: lea eax, [ebx + ebp + 0x1007] */
    eax = (ebx + ebp + 0x1007u);
    /* 1E45F4: and eax, 0xfffff000 */
    eax = lf_logic(&fl, eax & 0xFFFFF000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E45F9: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1E45FC: mov edi, 1 */
    edi = 0x1u;
L_1E4601: ;
    /* 1E4601: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1E4604: push 0x404 */
    esp -= 4;
    P_U32(esp, 0) = 0x404u;
    /* 1E4609: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E460B: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1E460D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E460E: call 0x1d02ca */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D02CA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1E4613: and eax, 0x7fffffff */
    eax = lf_logic(&fl, eax & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4618: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1E461A: jne 0x1e4661 */
    if (CC_NE(fl)) goto L_1E4661;
    /* 1E461C: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1E4620: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4622: jne 0x1e4641 */
    if (CC_NE(fl)) goto L_1E4641;
    /* 1E4624: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1E4627: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E4629: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E462A: call 0x1e4330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E4330)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E462F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4632: call 0x1e1140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001E1140)();
    /* 1E4637: mov dword ptr [esp + 0x1c], 1 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 1E463F: jmp 0x1e45e2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1E45E2; }
L_1E4641: ;
    /* 1E4641: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4643: jne 0x1e464a */
    if (CC_NE(fl)) goto L_1E464A;
    /* 1E4645: shr dword ptr [esi + 4], 1 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_shr(&fl, U32((esi + 0x4u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 1E4648: jmp 0x1e45e2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1E45E2; }
L_1E464A: ;
    /* 1E464A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E464B: push 0x41b154 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B154u;
    /* 1E4650: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E4656: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4659: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E465A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E465B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E465C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E465E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E465F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1E4660: ret  */
    goto Lret;
L_1E4661: ;
    /* 1E4661: mov eax, dword ptr [0x41b178] */
    eax = U32(0x0041B178u, 0);
    /* 1E4666: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4668: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 1E466B: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 1E466E: mov eax, dword ptr [0x41b178] */
    eax = U32(0x0041B178u, 0);
    /* 1E4673: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4675: je 0x1e467a */
    if (CC_E(fl)) goto L_1E467A;
    /* 1E4677: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
L_1E467A: ;
    /* 1E467A: push 0x30411 */
    esp -= 4;
    P_U32(esp, 0) = 0x30411u;
    /* 1E467F: push 0x41b130 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B130u;
    /* 1E4684: mov dword ptr [0x41b178], esi */
    U32(0x0041B178u, 0) = (uint32_t)(esi);
    /* 1E468A: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E4690: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1E4692: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1E4694: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1E4697: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1E469A: mov ecx, dword ptr [0x41b17c] */
    ecx = U32(0x0041B17Cu, 0);
    /* 1E46A0: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1E46A3: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* 1E46A6: mov ecx, dword ptr [0x41b17c] */
    ecx = U32(0x0041B17Cu, 0);
    /* 1E46AC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E46AF: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E46B1: je 0x1e46b6 */
    if (CC_E(fl)) goto L_1E46B6;
    /* 1E46B3: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
L_1E46B6: ;
    /* 1E46B6: mov dword ptr [0x41b17c], eax */
    U32(0x0041B17Cu, 0) = (uint32_t)(eax);
    /* 1E46BB: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1E46BD: lea edi, [edx + ebx + 8] */
    edi = (edx + ebx + 0x8u);
    /* 1E46C1: not ebx */
    ebx = ~ebx;
    /* 1E46C3: and edi, ebx */
    edi = lf_logic(&fl, edi & ebx, 0xFFFFFFFFu, 0x80000000u);
L_1E46C5: ;
    /* 1E46C5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E46C7: mov ecx, edi */
    ecx = edi;
    /* 1E46C9: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E46CB: lea ebx, [edi - 8] */
    ebx = (edi + 0xFFFFFFF8u);
    /* 1E46CE: or ebx, 0x80000000 */
    ebx = lf_logic(&fl, ebx | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E46D4: sub ecx, 8 */
    ecx = lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E46D7: cmp ecx, 0x100 */
    (void)lf_sub(&fl, ecx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E46DD: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1E46E1: jbe 0x1e474f */
    if (CC_BE(fl)) goto L_1E474F;
    /* 1E46E3: push 0x30411 */
    esp -= 4;
    P_U32(esp, 0) = 0x30411u;
    /* 1E46E8: push 0x41b154 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B154u;
    /* 1E46ED: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E46F3: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1E46F5: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1E46F7: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1E46F9: mov ecx, edi */
    ecx = edi;
    /* 1E46FB: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E46FD: add ecx, -8 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4700: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1E4703: lea edx, [esi + 8] */
    edx = (esi + 0x8u);
    /* 1E4706: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4709: cmp dword ptr [edx], 0 */
    (void)lf_sub(&fl, U32((edx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E470C: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1E4710: mov ecx, esi */
    ecx = esi;
    /* 1E4712: je 0x1e472f */
    if (CC_E(fl)) goto L_1E472F;
L_1E4714: ;
    /* 1E4714: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 1E4716: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 1E471A: cmp dword ptr [edx + 4], ebx */
    (void)lf_sub(&fl, U32((edx + 0x4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E471D: jbe 0x1e472b */
    if (CC_BE(fl)) goto L_1E472B;
    /* 1E471F: mov ecx, edx */
    ecx = edx;
    /* 1E4721: mov ebx, dword ptr [ecx + 8] */
    ebx = U32((ecx + 0x8u), 0);
    /* 1E4724: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4726: lea edx, [ecx + 8] */
    edx = (ecx + 0x8u);
    /* 1E4729: jne 0x1e4714 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E4714; }
L_1E472B: ;
    /* 1E472B: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
L_1E472F: ;
    /* 1E472F: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1E4732: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4734: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 1E4737: je 0x1e473c */
    if (CC_E(fl)) goto L_1E473C;
    /* 1E4739: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
L_1E473C: ;
    /* 1E473C: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 1E473F: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 1E4742: lea edx, [edi - 8] */
    edx = (edi + 0xFFFFFFF8u);
    /* 1E4745: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1E4748: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 1E474A: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 1E474D: jmp 0x1e475c */
    goto L_1E475C;
L_1E474F: ;
    /* 1E474F: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 1E4751: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1E4753: mov ecx, edi */
    ecx = edi;
    /* 1E4755: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4757: add ecx, ebp */
    ecx = lf_add(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4759: mov dword ptr [ebx + 4], ecx */
    U32((ebx + 0x4u), 0) = (uint32_t)(ecx);
L_1E475C: ;
    /* 1E475C: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1E475F: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1E4761: lea edx, [edi + ebp] */
    edx = (edi + ebp);
    /* 1E4764: lea ebx, [eax + ecx] */
    ebx = (eax + ecx);
    /* 1E4767: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4769: jbe 0x1e47cf */
    if (CC_BE(fl)) goto L_1E47CF;
    /* 1E476B: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E476D: sub eax, ebp */
    eax = lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E476F: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4771: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1E4774: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 1E4776: mov eax, dword ptr [0x41b178] */
    eax = U32(0x0041B178u, 0);
    /* 1E477B: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E477D: je 0x1e4810 */
    if (CC_E(fl)) goto L_1E4810;
    /* 1E4783: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1E4786: cmp edx, dword ptr [esi + 4] */
    (void)lf_sub(&fl, edx, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E4789: jae 0x1e4810 */
    if (CC_AE(fl)) goto L_1E4810;
    /* 1E478F: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1E4792: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4794: je 0x1e479c */
    if (CC_E(fl)) goto L_1E479C;
    /* 1E4796: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1E4799: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
L_1E479C: ;
    /* 1E479C: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1E479F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E47A1: je 0x1e47a9 */
    if (CC_E(fl)) goto L_1E47A9;
    /* 1E47A3: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1E47A6: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
L_1E47A9: ;
    /* 1E47A9: mov eax, dword ptr [0x41b178] */
    eax = U32(0x0041B178u, 0);
    /* 1E47AE: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 1E47B1: mov dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x0u);
    /* 1E47B8: mov ecx, dword ptr [0x41b178] */
    ecx = U32(0x0041B178u, 0);
    /* 1E47BE: mov dword ptr [ecx + 0xc], esi */
    U32((ecx + 0xCu), 0) = (uint32_t)(esi);
    /* 1E47C1: mov eax, edi */
    eax = edi;
    /* 1E47C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E47C4: mov dword ptr [0x41b178], esi */
    U32(0x0041B178u, 0) = (uint32_t)(esi);
    /* 1E47CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E47CB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E47CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E47CD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1E47CE: ret  */
    goto Lret;
L_1E47CF: ;
    /* 1E47CF: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1E47D2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E47D4: mov dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x0u);
    /* 1E47DB: je 0x1e47e3 */
    if (CC_E(fl)) goto L_1E47E3;
    /* 1E47DD: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1E47E0: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
L_1E47E3: ;
    /* 1E47E3: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1E47E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E47E8: je 0x1e47f0 */
    if (CC_E(fl)) goto L_1E47F0;
    /* 1E47EA: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1E47ED: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
L_1E47F0: ;
    /* 1E47F0: cmp dword ptr [0x41b178], esi */
    (void)lf_sub(&fl, U32(0x0041B178u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E47F6: jne 0x1e4801 */
    if (CC_NE(fl)) goto L_1E4801;
    /* 1E47F8: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1E47FB: mov dword ptr [0x41b178], edx */
    U32(0x0041B178u, 0) = (uint32_t)(edx);
L_1E4801: ;
    /* 1E4801: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4802: push 0x41b154 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B154u;
    /* 1E4807: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E480D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1E4810: ;
    /* 1E4810: mov eax, edi */
    eax = edi;
    /* 1E4812: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E4813: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E4814: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E4815: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E4816: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1E4817: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
