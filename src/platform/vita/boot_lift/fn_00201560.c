/* 0x00201560 — elevado automáticamente de 743 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001F8DD0(void);
extern void fn_001FA3A0(void);
extern void fn_001FE530(void);
extern void fn_001FF140(void);
extern void fn_00201240(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00201560(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5310);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_201560: ;
    /* 201560: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201561: mov ebp, esp */
    ebp = esp;
    /* 201563: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 201566: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 201569: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20156A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20156B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 20156E: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 201571: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 201574: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 201576: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 201578: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20157A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20157B: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 20157F: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 201583: jbe 0x2017dd */
    if (CC_BE(fl)) goto L_2017DD;
    /* 201589: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 20158D: lea ecx, [ecx] */
    ecx = (ecx);
L_201590: ;
    /* 201590: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 201593: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 201595: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 201597: je 0x2015af */
    if (CC_E(fl)) goto L_2015AF;
    /* 201599: lea esp, [esp] */
    esp = (esp);
L_2015A0: ;
    /* 2015A0: cmp dword ptr [eax - 4], ecx */
    (void)lf_sub(&fl, U32((eax + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2015A3: je 0x2017bc */
    if (CC_E(fl)) goto L_2017BC;
    /* 2015A9: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2015AB: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2015AD: jne 0x2015a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2015A0; }
L_2015AF: ;
    /* 2015AF: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2015B2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2015B4: je 0x201847 */
    if (CC_E(fl)) goto L_201847;
    /* 2015BA: cmp dword ptr [esp + 0x20], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0x20u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2015BE: jne 0x2015ed */
    if (CC_NE(fl)) goto L_2015ED;
    /* 2015C0: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 2015C4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2015C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2015C6: mov edx, ecx */
    edx = ecx;
    /* 2015C8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2015C9: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 2015CD: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 2015D1: mov dword ptr [esp + 0x44], ebx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ebx);
    /* 2015D5: call 0x1f8dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F8DD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2015DA: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2015DD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2015DF: je 0x201847 */
    if (CC_E(fl)) goto L_201847;
    /* 2015E5: mov dword ptr [esp + 0x20], 1 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x1u);
L_2015ED: ;
    /* 2015ED: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 2015F0: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 2015F4: mov eax, edx */
    eax = edx;
    /* 2015F6: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 2015FA: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2015FE: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 201602: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 201605: mov ecx, dword ptr [edx + eax + 0x14] */
    ecx = U32((edx + eax + 0x14u), 0);
    /* 201609: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 20160D: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
L_201611: ;
    /* 201611: mov edi, dword ptr [ebp + 0x1c] */
    edi = U32((ebp + 0x1Cu), 0);
    /* 201614: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 201617: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20161A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20161C: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 201620: je 0x2016f2 */
    if (CC_E(fl)) goto L_2016F2;
L_201626: ;
    /* 201626: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 201629: mov edx, dword ptr [ecx + 0x54] */
    edx = U32((ecx + 0x54u), 0);
    /* 20162C: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* 20162F: cmp edx, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 201633: jb 0x201641 */
    if (CC_B(fl)) goto L_201641;
    /* 201635: cmp dword ptr [esp + 0x14], esi */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 201639: ja 0x201641 */
    if (CC_A(fl)) goto L_201641;
    /* 20163B: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 20163F: mov esi, edx */
    esi = edx;
L_201641: ;
    /* 201641: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 201644: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 201646: jne 0x201626 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_201626; }
    /* 201648: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 20164C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20164E: je 0x2016f2 */
    if (CC_E(fl)) goto L_2016F2;
    /* 201654: mov esi, dword ptr [eax + 0x54] */
    esi = U32((eax + 0x54u), 0);
    /* 201657: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 20165A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20165B: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 20165F: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 201662: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 201664: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 201666: jbe 0x2016e6 */
    if (CC_BE(fl)) goto L_2016E6;
    /* 201668: jmp 0x201670 */
    goto L_201670;
L_201670: ;
    /* 201670: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 201674: mov dword ptr [esp + 0x3c], ebx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 201678: mov dword ptr [esp + 0x40], ebx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ebx);
    /* 20167C: mov dword ptr [esp + 0x44], ebx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ebx);
    /* 201680: mov byte ptr [esp + 0x48], bl */
    P_U8((esp + 0x48u), 0) = (uint8_t)(LO8(ebx));
    /* 201684: mov byte ptr [esp + 0x49], bl */
    P_U8((esp + 0x49u), 0) = (uint8_t)(LO8(ebx));
    /* 201688: mov byte ptr [esp + 0x54], bl */
    P_U8((esp + 0x54u), 0) = (uint8_t)(LO8(ebx));
    /* 20168C: mov byte ptr [esp + 0x55], bl */
    P_U8((esp + 0x55u), 0) = (uint8_t)(LO8(ebx));
    /* 201690: mov dword ptr [esp + 0x4c], ebx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 201694: mov dword ptr [esp + 0x50], ebx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ebx);
    /* 201698: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 20169A: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 20169E: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 2016A1: mov eax, dword ptr [edx + edi*4] */
    eax = U32((edx + edi * 4), 0);
    /* 2016A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2016A5: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 2016A9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2016AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2016AB: call 0x1fa3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FA3A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2016B0: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2016B3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2016B4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2016B5: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 2016B8: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 2016BC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2016BD: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 2016C1: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 2016C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2016C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2016C7: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 2016CB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2016CC: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 2016D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2016D1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2016D2: call 0x201240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00201240)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 2016D7: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2016DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2016DC: jne 0x2016fc */
    if (CC_NE(fl)) goto L_2016FC;
    /* 2016DE: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2016E1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2016E2: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2016E4: jb 0x201670 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_201670; }
L_2016E6: ;
    /* 2016E6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2016E8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2016EA: je 0x201611 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_201611; }
    /* 2016F0: jmp 0x2016fc */
    goto L_2016FC;
L_2016F2: ;
    /* 2016F2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2016F4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2016F6: je 0x2017e9 */
    if (CC_E(fl)) goto L_2017E9;
L_2016FC: ;
    /* 2016FC: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 2016FF: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 201703: mov dword ptr [eax - 8], edx */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 201706: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 20170A: add ecx, -0x4c */
    ecx = lf_add(&fl, ecx, 0xFFFFFFB4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20170D: push 0x3080f */
    esp -= 4;
    P_U32(esp, 0) = 0x3080Fu;
    /* 201712: push 0x54 */
    esp -= 4;
    P_U32(esp, 0) = 0x54u;
    /* 201714: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 201718: call 0x1ff140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF140)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20171D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 201720: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 201722: je 0x2017ff */
    if (CC_E(fl)) goto L_2017FF;
    /* 201728: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 20172C: mov dword ptr [eax + 0x4c], edx */
    U32((eax + 0x4Cu), 0) = (uint32_t)(edx);
    /* 20172F: lea ecx, [eax + 0x4c] */
    ecx = (eax + 0x4Cu);
    /* 201732: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 201736: mov dword ptr [eax + 0x50], edx */
    U32((eax + 0x50u), 0) = (uint32_t)(edx);
    /* 201739: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 20173D: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 201740: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 201743: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 201747: lea edi, [eax + 0xc] */
    edi = (eax + 0xCu);
    /* 20174A: mov ecx, 7 */
    ecx = 0x7u;
    /* 20174F: lea esi, [esp + 0x3c] */
    esi = (esp + 0x3Cu);
    /* 201753: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 201755: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 201759: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 20175C: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 201760: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 201763: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 201767: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* 20176A: mov dword ptr [eax + 0x44], edx */
    U32((eax + 0x44u), 0) = (uint32_t)(edx);
    /* 20176D: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 20176F: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 201773: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 201777: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 201779: je 0x2017b8 */
    if (CC_E(fl)) goto L_2017B8;
    /* 20177B: jmp 0x201780 */
    goto L_201780;
L_201780: ;
    /* 201780: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 201782: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 201785: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 201788: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 20178A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 20178C: lea edx, [eax - 0x4c] */
    edx = (eax + 0xFFFFFFB4u);
    /* 20178F: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 201792: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 201795: lea ecx, [edx + 0x4c] */
    ecx = (edx + 0x4Cu);
    /* 201798: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 20179A: mov dword ptr [edx + 0x50], ebx */
    U32((edx + 0x50u), 0) = (uint32_t)(ebx);
    /* 20179D: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 20179F: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 2017A1: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 2017A4: mov dword ptr [edx + 0x50], edi */
    U32((edx + 0x50u), 0) = (uint32_t)(edi);
    /* 2017A7: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 2017A9: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 2017AC: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 2017AE: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 2017B2: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2017B4: mov eax, esi */
    eax = esi;
    /* 2017B6: jne 0x201780 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_201780; }
L_2017B8: ;
    /* 2017B8: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
L_2017BC: ;
    /* 2017BC: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 2017C0: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2017C3: add edx, 0x28 */
    edx = lf_add(&fl, edx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 2017C6: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 2017CA: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 2017CD: mov eax, dword ptr [edx + 0x14] */
    eax = U32((edx + 0x14u), 0);
    /* 2017D0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2017D1: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2017D3: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 2017D7: jb 0x201590 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_201590; }
L_2017DD: ;
    /* 2017DD: mov eax, 1 */
    eax = 0x1u;
    /* 2017E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2017E3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2017E4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2017E5: mov esp, ebp */
    esp = ebp;
    /* 2017E7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2017E8: ret  */
    goto Lret;
L_2017E9: ;
    /* 2017E9: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 2017ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2017EE: call 0x1fe530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE530)(P_U32(esp, 0));
    /* 2017F3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2017F6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2017F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2017F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2017FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2017FB: mov esp, ebp */
    esp = ebp;
    /* 2017FD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2017FE: ret  */
    goto Lret;
L_2017FF: ;
    /* 2017FF: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 201803: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201804: call 0x1fe530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE530)(P_U32(esp, 0));
    /* 201809: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 20180D: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 201811: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 201814: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 201816: je 0x201847 */
    if (CC_E(fl)) goto L_201847;
L_201818: ;
    /* 201818: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 20181A: add eax, -0x4c */
    eax = lf_add(&fl, eax, 0xFFFFFFB4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20181D: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20181F: je 0x201832 */
    if (CC_E(fl)) goto L_201832;
    /* 201821: mov ecx, dword ptr [eax + 0x50] */
    ecx = U32((eax + 0x50u), 0);
    /* 201824: mov edx, dword ptr [eax + 0x4c] */
    edx = U32((eax + 0x4Cu), 0);
    /* 201827: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 201829: mov ecx, dword ptr [eax + 0x4c] */
    ecx = U32((eax + 0x4Cu), 0);
    /* 20182C: mov edx, dword ptr [eax + 0x50] */
    edx = U32((eax + 0x50u), 0);
    /* 20182F: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_201832: ;
    /* 201832: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 201833: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 201838: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 20183C: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 201840: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 201843: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 201845: jne 0x201818 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_201818; }
L_201847: ;
    /* 201847: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 201848: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 201849: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20184B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20184C: mov esp, ebp */
    esp = ebp;
    /* 20184E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20184F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
