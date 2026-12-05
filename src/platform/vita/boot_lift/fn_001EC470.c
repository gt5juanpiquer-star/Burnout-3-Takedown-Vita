/* 0x001EC470 — elevado automáticamente de 934 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_001EADC0(void);
extern void fn_001EAE80(void);
extern void fn_001EC260(void);
extern void fn_001EC2E0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001EC470(uint32_t a_s0)
{
    XB_COV(4749);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1EC470: ;
    /* 1EC470: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC473: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1EC477: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 1EC47A: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1EC47D: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1EC481: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1EC484: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC485: lea eax, [ecx + eax*8 - 0x28] */
    eax = (ecx + eax * 8 + 0xFFFFFFD8u);
    /* 1EC489: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC48A: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 1EC48E: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC491: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC492: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1EC496: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1EC497: ;
    /* 1EC497: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1EC49B: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1EC49D: mov edx, dword ptr [ecx + 0x20] */
    edx = U32((ecx + 0x20u), 0);
    /* 1EC4A0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC4A2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC4A4: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 1EC4A8: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1EC4AC: jbe 0x1ec4f3 */
    if (CC_BE(fl)) goto L_1EC4F3;
    /* 1EC4AE: mov ebx, dword ptr [ecx + 0x24] */
    ebx = U32((ecx + 0x24u), 0);
    /* 1EC4B1: mov ebp, 1 */
    ebp = 0x1u;
L_1EC4B6: ;
    /* 1EC4B6: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* 1EC4B8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC4BA: je 0x1ec74c */
    if (CC_E(fl)) goto L_1EC74C;
    /* 1EC4C0: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC4C2: mov ecx, ebp */
    ecx = ebp;
    /* 1EC4C4: jae 0x1ec4e6 */
    if (CC_AE(fl)) goto L_1EC4E6;
    /* 1EC4C6: lea eax, [ebx + 0xc] */
    eax = (ebx + 0xCu);
    /* 1EC4C9: lea esp, [esp] */
    esp = (esp);
L_1EC4D0: ;
    /* 1EC4D0: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 1EC4D2: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC4D4: je 0x1ec783 */
    if (CC_E(fl)) goto L_1EC783;
    /* 1EC4DA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC4DB: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC4DE: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC4E0: jb 0x1ec4d0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC4D0; }
    /* 1EC4E2: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_1EC4E6: ;
    /* 1EC4E6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC4E7: add ebx, 0xc */
    ebx = lf_add(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC4EA: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC4EB: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC4ED: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1EC4F1: jb 0x1ec4b6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC4B6; }
L_1EC4F3: ;
    /* 1EC4F3: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 1EC4F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC4F8: call 0x1eae80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EAE80)(P_U32(esp, 0));
    /* 1EC4FD: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 1EC4FF: mov edi, eax */
    edi = eax;
    /* 1EC501: call 0x1eadc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EADC0)(P_U32(esp, 0));
    /* 1EC506: mov esi, eax */
    esi = eax;
    /* 1EC508: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC50A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC50D: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC50F: je 0x1ec538 */
    if (CC_E(fl)) goto L_1EC538;
    /* 1EC511: lea ecx, [edi + edi*8] */
    ecx = (edi + edi * 8);
    /* 1EC514: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC517: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC518: call 0x1eadc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EADC0)(P_U32(esp, 0));
    /* 1EC51D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC520: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC522: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 1EC525: je 0x1ec538 */
    if (CC_E(fl)) goto L_1EC538;
    /* 1EC527: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1EC52B: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 1EC52E: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 1EC530: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 1EC533: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1EC536: jmp 0x1ec53a */
    goto L_1EC53A;
L_1EC538: ;
    /* 1EC538: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1EC53A: ;
    /* 1EC53A: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1EC53E: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1EC540: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* 1EC543: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1EC545: cmp dword ptr [ecx + 8], ebx */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC548: je 0x1ec7bc */
    if (CC_E(fl)) goto L_1EC7BC;
    /* 1EC54E: mov eax, dword ptr [edx - 0x18] */
    eax = U32((edx + 0xFFFFFFE8u), 0);
    /* 1EC551: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC553: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC555: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 1EC559: jbe 0x1ec6d5 */
    if (CC_BE(fl)) goto L_1EC6D5;
    /* 1EC55F: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
L_1EC563: ;
    /* 1EC563: mov eax, dword ptr [edx - 0x14] */
    eax = U32((edx + 0xFFFFFFECu), 0);
    /* 1EC566: mov eax, dword ptr [eax + edi*4] */
    eax = U32((eax + edi * 4), 0);
    /* 1EC569: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC56C: je 0x1ec6ba */
    if (CC_E(fl)) goto L_1EC6BA;
    /* 1EC572: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 1EC575: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 1EC579: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1EC57C: lea ebp, [eax + ecx*8] */
    ebp = (eax + ecx * 8);
    /* 1EC57F: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1EC583: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1EC585: mov ebx, dword ptr [eax + 0x30] */
    ebx = U32((eax + 0x30u), 0);
    /* 1EC588: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1EC58C: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 1EC58F: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC591: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1EC594: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1EC596: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC598: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC59A: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* 1EC59E: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 1EC5A2: jbe 0x1ec6ba */
    if (CC_BE(fl)) goto L_1EC6BA;
    /* 1EC5A8: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC5AA: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 1EC5AE: jae 0x1ec5b9 */
    if (CC_AE(fl)) goto L_1EC5B9;
L_1EC5B0: ;
    /* 1EC5B0: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1EC5B3: add eax, dword ptr [esp + 0x1c] */
    eax = lf_add(&fl, eax, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EC5B7: jmp 0x1ec5bb */
    goto L_1EC5BB;
L_1EC5B9: ;
    /* 1EC5B9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1EC5BB: ;
    /* 1EC5BB: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1EC5BF: mov esi, dword ptr [edx + 0x20] */
    esi = U32((edx + 0x20u), 0);
    /* 1EC5C2: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC5C4: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC5C6: jbe 0x1ec5e6 */
    if (CC_BE(fl)) goto L_1EC5E6;
    /* 1EC5C8: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1EC5CA: mov edx, dword ptr [edx + 0x24] */
    edx = U32((edx + 0x24u), 0);
    /* 1EC5CD: lea ecx, [ecx] */
    ecx = (ecx);
L_1EC5D0: ;
    /* 1EC5D0: cmp dword ptr [edx], edi */
    (void)lf_sub(&fl, U32((edx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC5D2: je 0x1ec5e1 */
    if (CC_E(fl)) goto L_1EC5E1;
    /* 1EC5D4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC5D5: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC5D8: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC5DA: jb 0x1ec5d0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC5D0; }
    /* 1EC5DC: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1EC5DF: jmp 0x1ec5f1 */
    goto L_1EC5F1;
L_1EC5E1: ;
    /* 1EC5E1: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC5E4: jne 0x1ec5eb */
    if (CC_NE(fl)) goto L_1EC5EB;
L_1EC5E6: ;
    /* 1EC5E6: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1EC5E9: jmp 0x1ec5f1 */
    goto L_1EC5F1;
L_1EC5EB: ;
    /* 1EC5EB: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 1EC5EE: mov ecx, dword ptr [edx + ecx*4] */
    ecx = U32((edx + ecx * 4), 0);
L_1EC5F1: ;
    /* 1EC5F1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC5F3: jne 0x1ec621 */
    if (CC_NE(fl)) goto L_1EC621;
    /* 1EC5F5: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 1EC5F8: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1EC5FC: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1EC5FE: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 1EC600: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC601: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1EC603: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1EC606: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC607: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1EC60A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC60B: call 0x1ec260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001EC260)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EC610: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC613: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC615: je 0x1ec7e9 */
    if (CC_E(fl)) goto L_1EC7E9;
    /* 1EC61B: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* 1EC61F: jmp 0x1ec68e */
    goto L_1EC68E;
L_1EC621: ;
    /* 1EC621: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 1EC624: mov edx, 1 */
    edx = 0x1u;
    /* 1EC629: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC62B: jne 0x1ec678 */
    if (CC_NE(fl)) goto L_1EC678;
    /* 1EC62D: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC62F: je 0x1ec68e */
    if (CC_E(fl)) goto L_1EC68E;
    /* 1EC631: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1EC633: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC634: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1EC638: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 1EC63C: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1EC640: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC641: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1EC643: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1EC645: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 1EC648: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1EC64A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC64B: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1EC64D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1EC64F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1EC651: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC652: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC653: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 1EC655: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1EC65A: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* 1EC65E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC65F: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 1EC663: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1EC668: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC66B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EC66C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EC66D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EC66E: mov eax, 0x1d */
    eax = 0x1Du;
    /* 1EC673: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EC674: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC677: ret  */
    goto Lret;
L_1EC678: ;
    /* 1EC678: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC67B: jne 0x1ec68e */
    if (CC_NE(fl)) goto L_1EC68E;
    /* 1EC67D: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1EC67F: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 1EC683: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC684: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC685: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC686: call 0x1ec2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EC2E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EC68B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1EC68E: ;
    /* 1EC68E: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 1EC691: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 1EC695: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1EC699: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 1EC69C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1EC69E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC69F: add edi, 0x24 */
    edi = lf_add(&fl, edi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC6A2: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC6A4: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 1EC6A8: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 1EC6AC: jb 0x1ec5b0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC5B0; }
    /* 1EC6B2: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1EC6B6: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
L_1EC6BA: ;
    /* 1EC6BA: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1EC6BE: mov eax, dword ptr [edx - 0x18] */
    eax = U32((edx + 0xFFFFFFE8u), 0);
    /* 1EC6C1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC6C2: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC6C5: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC6C7: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 1EC6CB: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1EC6CF: jb 0x1ec563 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC563; }
L_1EC6D5: ;
    /* 1EC6D5: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 1EC6D9: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1EC6DC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC6DE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC6E0: jbe 0x1ec721 */
    if (CC_BE(fl)) goto L_1EC721;
    /* 1EC6E2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1EC6E4: ;
    /* 1EC6E4: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 1EC6E7: mov ecx, dword ptr [eax + esi*4] */
    ecx = U32((eax + esi * 4), 0);
    /* 1EC6EA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC6EC: je 0x1ec716 */
    if (CC_E(fl)) goto L_1EC716;
    /* 1EC6EE: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1EC6F0: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1EC6F4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC6F5: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1EC6F7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC6F8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC6F9: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 1EC6FC: mov ebx, dword ptr [ecx + edi] */
    ebx = U32((ecx + edi), 0);
    /* 1EC6FF: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1EC702: call 0x1ec260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001EC260)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EC707: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC70A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC70C: je 0x1ec7e9 */
    if (CC_E(fl)) goto L_1EC7E9;
    /* 1EC712: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
L_1EC716: ;
    /* 1EC716: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1EC719: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC71A: add edi, 0xc */
    edi = lf_add(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC71D: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC71F: jb 0x1ec6e4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC6E4; }
L_1EC721: ;
    /* 1EC721: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1EC725: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1EC729: sub esi, 0x28 */
    esi = lf_sub(&fl, esi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC72C: sub edx, 0x28 */
    edx = lf_sub(&fl, edx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC72F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC730: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 1EC734: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1EC738: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 1EC73C: jne 0x1ec497 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EC497; }
    /* 1EC742: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EC743: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EC744: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EC745: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC747: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EC748: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC74B: ret  */
    goto Lret;
L_1EC74C: ;
    /* 1EC74C: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1EC750: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC751: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1EC753: mov dword ptr [esp + 0x34], 1 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x1u);
    /* 1EC75B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1EC75D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC75E: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 1EC760: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1EC765: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 1EC769: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC76A: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 1EC76E: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1EC773: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC776: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EC777: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EC778: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EC779: mov eax, 0x1f */
    eax = 0x1Fu;
    /* 1EC77E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EC77F: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC782: ret  */
    goto Lret;
L_1EC783: ;
    /* 1EC783: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1EC785: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1EC789: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1EC78B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC78C: mov dword ptr [esp + 0x34], 1 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x1u);
    /* 1EC794: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1EC796: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC797: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* 1EC799: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1EC79E: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 1EC7A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC7A3: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 1EC7A7: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1EC7AC: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC7AF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EC7B0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EC7B1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EC7B2: mov eax, 0x1e */
    eax = 0x1Eu;
    /* 1EC7B7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EC7B8: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC7BB: ret  */
    goto Lret;
L_1EC7BC: ;
    /* 1EC7BC: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1EC7BE: mov dword ptr [esp + 0x34], 1 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x1u);
    /* 1EC7C6: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1EC7CB: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 1EC7CF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC7D0: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 1EC7D4: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1EC7D9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC7DC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EC7DD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EC7DE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EC7DF: mov eax, 0x20 */
    eax = 0x20u;
    /* 1EC7E4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EC7E5: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC7E8: ret  */
    goto Lret;
L_1EC7E9: ;
    /* 1EC7E9: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1EC7EB: mov dword ptr [esp + 0x34], 1 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x1u);
    /* 1EC7F3: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1EC7F8: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 1EC7FC: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1EC800: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC801: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1EC806: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC809: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EC80A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EC80B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EC80C: mov eax, 0x20 */
    eax = 0x20u;
    /* 1EC811: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EC812: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC815: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
