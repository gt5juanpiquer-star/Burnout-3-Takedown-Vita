/* 0x003445FA — elevado automáticamente de 448 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033C3BF(void);
extern void fn_003434AD(void);
extern void fn_003444BC(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003445FA(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8301);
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
    esp = lf_base + 176 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_3445FA: ;
    /* 3445FA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3445FB: mov ebp, esp */
    ebp = esp;
    /* 3445FD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3445FE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3445FF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344600: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344601: mov ebx, ecx */
    ebx = ecx;
    /* 344603: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 344609: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34460C: mov ecx, ebx */
    ecx = ebx;
    /* 34460E: mov byte ptr [ebp - 8], al */
    U8((ebp + 0xFFFFFFF8u), 0) = (uint8_t)(LO8(eax));
    /* 344611: call 0x33c3bf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C3BF)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 344616: mov esi, eax */
    esi = eax;
    /* 344618: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34461A: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 34461D: jne 0x344629 */
    if (CC_NE(fl)) goto L_344629;
    /* 34461F: mov esi, 0x2726 */
    esi = 0x2726u;
    /* 344624: jmp 0x3447a9 */
    goto L_3447A9;
L_344629: ;
    /* 344629: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 34462C: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 34462E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34462F: mov edi, dword ptr [esi + 0xf0] */
    edi = U32((esi + 0xF0u), 0);
    /* 344635: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 344638: je 0x34464e */
    if (CC_E(fl)) goto L_34464E;
    /* 34463A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34463B: mov ecx, ebx */
    ecx = ebx;
    /* 34463D: call 0x3444bc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003444BC)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 344642: and dword ptr [esi + 0xf0], 0 */
    U32((esi + 0xF0u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 344649: jmp 0x3447a6 */
    goto L_3447A6;
L_34464E: ;
    /* 34464E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 344650: jne 0x344732 */
    if (CC_NE(fl)) goto L_344732;
    /* 344656: movzx edi, byte ptr [ebx + 0x45] */
    edi = U8((ebx + 0x45u), 0);
    /* 34465A: movzx eax, byte ptr [ebx + 0xf] */
    eax = U8((ebx + 0xFu), 0);
    /* 34465E: imul edi, edi, 0xe */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0xEu; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 344661: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344663: push 0x4754454e */
    esp -= 4;
    P_U32(esp, 0) = 0x4754454Eu;
    /* 344668: lea edi, [edi*4 + 0x40] */
    edi = (edi * 4 + 0x40u);
    /* 34466F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344670: call dword ptr [0x36bcc4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCC4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 344676: mov esi, eax */
    esi = eax;
    /* 344678: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34467A: je 0x344690 */
    if (CC_E(fl)) goto L_344690;
    /* 34467C: mov ecx, edi */
    ecx = edi;
    /* 34467E: mov edx, ecx */
    edx = ecx;
    /* 344680: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 344683: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344685: mov edi, esi */
    edi = esi;
    /* 344687: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 344689: mov ecx, edx */
    ecx = edx;
    /* 34468B: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34468E: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_344690: ;
    /* 344690: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 344692: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 344695: jne 0x3446a1 */
    if (CC_NE(fl)) goto L_3446A1;
L_344697: ;
    /* 344697: mov esi, 0x2747 */
    esi = 0x2747u;
    /* 34469C: jmp 0x3447a8 */
    goto L_3447A8;
L_3446A1: ;
    /* 3446A1: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 3446A4: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 3446A7: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 3446A9: and dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3446AD: or dword ptr [esi + 0x20], 0xffffffff */
    U32((esi + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x20u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 3446B1: mov dword ptr [esi + 0x24], 0x344499 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x344499u);
    /* 3446B8: movzx eax, byte ptr [ebx + 0x47] */
    eax = U8((ebx + 0x47u), 0);
    /* 3446BC: imul eax, eax, 0x3e8 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3E8u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3446C2: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 3446C5: mov eax, dword ptr [0x36bc60] */
    eax = U32(0x0036BC60u, 0);
    /* 3446CA: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3446CC: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 3446CF: movzx eax, byte ptr [ebx + 0x45] */
    eax = U8((ebx + 0x45u), 0);
    /* 3446D3: imul eax, eax, 0x38 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x38u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3446D6: lea eax, [eax + esi + 0x40] */
    eax = (eax + esi + 0x40u);
    /* 3446DA: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* 3446DD: movzx eax, byte ptr [ebx + 0x45] */
    eax = U8((ebx + 0x45u), 0);
    /* 3446E1: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* 3446E4: movzx edi, byte ptr [ebx + 0xf] */
    edi = U8((ebx + 0xFu), 0);
    /* 3446E8: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 3446EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3446EC: lea edi, [edi*4 + 7] */
    edi = (edi * 4 + 0x7u);
    /* 3446F3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3446F4: and edi, 0xfffffff8 */
    edi = lf_logic(&fl, edi & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3446F7: push 0x3444a9 */
    esp -= 4;
    P_U32(esp, 0) = 0x3444A9u;
    /* 3446FC: add edi, 0x2b */
    edi = lf_add(&fl, edi, 0x2Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 3446FF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344700: mov ecx, ebx */
    ecx = ebx;
    /* 344702: call 0x3434ad */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003434AD)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 344707: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344709: je 0x344757 */
    if (CC_E(fl)) goto L_344757;
    /* 34470B: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 34470E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34470F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344710: push 0x3444a9 */
    esp -= 4;
    P_U32(esp, 0) = 0x3444A9u;
    /* 344715: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344716: mov ecx, ebx */
    ecx = ebx;
    /* 344718: call 0x3434ad */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003434AD)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 34471D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34471F: je 0x344757 */
    if (CC_E(fl)) goto L_344757;
    /* 344721: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 344724: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 344727: mov dword ptr [eax + 0xf0], esi */
    U32((eax + 0xF0u), 0) = (uint32_t)(esi);
    /* 34472D: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 34472F: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
L_344732: ;
    /* 344732: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 344734: je 0x34476c */
    if (CC_E(fl)) goto L_34476C;
    /* 344736: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 344739: mov eax, 0xfa0 */
    eax = 0xFA0u;
    /* 34473E: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344740: mov esi, edx */
    esi = edx;
    /* 344742: ja 0x344746 */
    if (CC_A(fl)) goto L_344746;
    /* 344744: mov esi, eax */
    esi = eax;
L_344746: ;
    /* 344746: mov ecx, 0x5f5e100 */
    ecx = 0x5F5E100u;
    /* 34474B: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34474D: jae 0x344764 */
    if (CC_AE(fl)) goto L_344764;
    /* 34474F: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344751: jbe 0x344766 */
    if (CC_BE(fl)) goto L_344766;
    /* 344753: mov eax, edx */
    eax = edx;
    /* 344755: jmp 0x344766 */
    goto L_344766;
L_344757: ;
    /* 344757: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344758: mov ecx, ebx */
    ecx = ebx;
    /* 34475A: call 0x3444bc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003444BC)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34475F: jmp 0x344697 */
    XB_PUNTO();
    goto L_344697;
L_344764: ;
    /* 344764: mov eax, ecx */
    eax = ecx;
L_344766: ;
    /* 344766: mov dword ptr [edi + 0x28], eax */
    U32((edi + 0x28u), 0) = (uint32_t)(eax);
    /* 344769: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
L_34476C: ;
    /* 34476C: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 34476E: je 0x34479c */
    if (CC_E(fl)) goto L_34479C;
    /* 344770: movzx eax, byte ptr [ebx + 0xf] */
    eax = U8((ebx + 0xFu), 0);
    /* 344774: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 344777: cmp dword ptr [ebp + 0x10], eax */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34477A: jae 0x34477f */
    if (CC_AE(fl)) goto L_34477F;
    /* 34477C: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_34477F: ;
    /* 34477F: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 344782: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
    /* 344785: mov edi, dword ptr [edi + 0x34] */
    edi = U32((edi + 0x34u), 0);
    /* 344788: mov ecx, eax */
    ecx = eax;
    /* 34478A: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34478D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34478F: mov ecx, eax */
    ecx = eax;
    /* 344791: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 344794: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 344797: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 344799: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_34479C: ;
    /* 34479C: test al, 3 */
    (void)lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u);
    /* 34479E: je 0x3447a6 */
    if (CC_E(fl)) goto L_3447A6;
    /* 3447A0: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3447A3: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
L_3447A6: ;
    /* 3447A6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_3447A8: ;
    /* 3447A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_3447A9: ;
    /* 3447A9: mov cl, byte ptr [ebp - 8] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFF8u), 0));
    /* 3447AC: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 3447B2: mov eax, esi */
    eax = esi;
    /* 3447B4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3447B5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3447B6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3447B7: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
