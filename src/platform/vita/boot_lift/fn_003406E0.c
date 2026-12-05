/* 0x003406E0 — elevado automáticamente de 610 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033D160(void);
extern void fn_0033D2CF(void);
extern void fn_0033E22C(void);
extern void fn_003405D8(void);
extern void fn_003415EE(void);
extern void fn_00344E13(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003406E0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8204);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_3406E0: ;
    /* 3406E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406E1: mov ebp, esp */
    ebp = esp;
    /* 3406E3: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3406E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406E7: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 3406EA: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3406ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406EE: mov edx, ecx */
    edx = ecx;
    /* 3406F0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406F1: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 3406F4: jb 0x34093b */
    if (CC_B(fl)) goto L_34093B;
    /* 3406FA: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 3406FD: movzx eax, word ptr [edi + 2] */
    eax = U16((edi + 0x2u), 0);
    /* 340701: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340703: jne 0x34093b */
    if (CC_NE(fl)) goto L_34093B;
    /* 340709: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 34070C: cmp ax, 0x5300 */
    (void)lf_sub(&fl, LO16(eax), 0x5300u, 0xFFFFu, 0x8000u);
    /* 340710: jne 0x340745 */
    if (CC_NE(fl)) goto L_340745;
    /* 340712: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 340715: jne 0x34093b */
    if (CC_NE(fl)) goto L_34093B;
    /* 34071B: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 34071E: or byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(lf_logic(&fl, U8((esi), 0) | LO8(ebx), 0xFFu, 0x80u));
    /* 340720: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 340722: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340723: call 0x33e22c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033E22C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 340728: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34072B: cmp esi, dword ptr [eax + 0xaf4] */
    (void)lf_sub(&fl, esi, U32((eax + 0xAF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340731: jne 0x34093b */
    if (CC_NE(fl)) goto L_34093B;
    /* 340737: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 34073A: mov dword ptr [eax + 0xd0c], ecx */
    U32((eax + 0xD0Cu), 0) = (uint32_t)(ecx);
    /* 340740: jmp 0x34093b */
    goto L_34093B;
L_340745: ;
    /* 340745: cmp ax, 0x5301 */
    (void)lf_sub(&fl, LO16(eax), 0x5301u, 0xFFFFu, 0x8000u);
    /* 340749: je 0x34093b */
    if (CC_E(fl)) goto L_34093B;
    /* 34074F: cmp ax, 0x5309 */
    (void)lf_sub(&fl, LO16(eax), 0x5309u, 0xFFFFu, 0x8000u);
    /* 340753: jne 0x340867 */
    if (CC_NE(fl)) goto L_340867;
    /* 340759: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34075C: jb 0x34093b */
    if (CC_B(fl)) goto L_34093B;
    /* 340762: test bl, 3 */
    (void)lf_logic(&fl, LO8(ebx) & 0x3u, 0xFFu, 0x80u);
    /* 340765: jne 0x34093b */
    if (CC_NE(fl)) goto L_34093B;
    /* 34076B: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34076E: cmp eax, dword ptr [edx + 0xaf4] */
    (void)lf_sub(&fl, eax, U32((edx + 0xAF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340774: jne 0x34093b */
    if (CC_NE(fl)) goto L_34093B;
    /* 34077A: lea eax, [edx + 0xd04] */
    eax = (edx + 0xD04u);
    /* 340780: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 340782: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 340784: jbe 0x340795 */
    if (CC_BE(fl)) goto L_340795;
    /* 340786: cmp dword ptr [edi + 4], ecx */
    (void)lf_sub(&fl, U32((edi + 0x4u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 340789: jb 0x340795 */
    if (CC_B(fl)) goto L_340795;
    /* 34078B: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34078E: and dword ptr [edx + 0xd00], 0 */
    U32((edx + 0xD00u), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0xD00u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_340795: ;
    /* 340795: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 340798: lea esi, [edi + 8] */
    esi = (edi + 0x8u);
    /* 34079B: je 0x3407a6 */
    if (CC_E(fl)) goto L_3407A6;
    /* 34079D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3407A0: mov dword ptr [edx + 0xd08], eax */
    U32((edx + 0xD08u), 0) = (uint32_t)(eax);
L_3407A6: ;
    /* 3407A6: lea eax, [esi + ebx] */
    eax = (esi + ebx);
    /* 3407A9: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 3407AC: jmp 0x34085a */
    goto L_34085A;
L_3407B1: ;
    /* 3407B1: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3407B4: jb 0x34093b */
    if (CC_B(fl)) goto L_34093B;
    /* 3407BA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3407BC: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3407C0: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 3407C3: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 3407C6: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 3407C9: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3407CC: cmp ecx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3407CF: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 3407D2: mov esi, ecx */
    esi = ecx;
    /* 3407D4: jae 0x340801 */
    if (CC_AE(fl)) goto L_340801;
L_3407D6: ;
    /* 3407D6: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3407D8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3407DA: je 0x3407f9 */
    if (CC_E(fl)) goto L_3407F9;
    /* 3407DC: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 3407DF: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3407E2: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3407E4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3407E5: sar edi, 2 */
    edi = lf_sar(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3407E8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3407EA: ja 0x3407fe */
    if (CC_A(fl)) goto L_3407FE;
    /* 3407EC: add dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3407EF: lea esi, [esi + eax*4] */
    esi = (esi + eax * 4);
    /* 3407F2: cmp esi, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, esi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3407F5: jb 0x3407d6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3407D6; }
    /* 3407F7: jmp 0x340801 */
    goto L_340801;
L_3407F9: ;
    /* 3407F9: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3407FC: jmp 0x340801 */
    goto L_340801;
L_3407FE: ;
    /* 3407FE: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
L_340801: ;
    /* 340801: mov eax, ecx */
    eax = ecx;
    /* 340803: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 340805: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340807: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34080B: jbe 0x34085a */
    if (CC_BE(fl)) goto L_34085A;
    /* 34080D: lea eax, [edx + 0xb00] */
    eax = (edx + 0xB00u);
    /* 340813: lea edi, [edx + 0xd00] */
    edi = (edx + 0xD00u);
    /* 340819: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34081B: jae 0x34085a */
    if (CC_AE(fl)) goto L_34085A;
L_34081D: ;
    /* 34081D: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 34081F: cmp edx, dword ptr [ebp - 0xc] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340822: jne 0x34082c */
    if (CC_NE(fl)) goto L_34082C;
    /* 340824: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 340827: cmp edx, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34082A: je 0x340840 */
    if (CC_E(fl)) goto L_340840;
L_34082C: ;
    /* 34082C: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34082F: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 340834: add edx, 0xd00 */
    edx = lf_add(&fl, edx, 0xD00u, 0xFFFFFFFFu, 0x80000000u);
    /* 34083A: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34083C: jb 0x34081d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_34081D; }
    /* 34083E: jmp 0x340857 */
    goto L_340857;
L_340840: ;
    /* 340840: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340843: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340844: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 340847: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 340849: sub eax, 0xb00 */
    eax = lf_sub(&fl, eax, 0xB00u, 0xFFFFFFFFu, 0x80000000u);
    /* 34084E: sar eax, 7 */
    eax = lf_sar(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 340851: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340852: call 0x33d2cf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033D2CF)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_340857: ;
    /* 340857: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
L_34085A: ;
    /* 34085A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34085C: ja 0x3407b1 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3407B1; }
    /* 340862: jmp 0x34093b */
    goto L_34093B;
L_340867: ;
    /* 340867: cmp ax, 0x5304 */
    (void)lf_sub(&fl, LO16(eax), 0x5304u, 0xFFFFu, 0x8000u);
    /* 34086B: jne 0x3408a9 */
    if (CC_NE(fl)) goto L_3408A9;
    /* 34086D: cmp ebx, 0x18 */
    (void)lf_sub(&fl, ebx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 340870: jb 0x34093b */
    if (CC_B(fl)) goto L_34093B;
    /* 340876: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 340879: cmp eax, dword ptr [edx + 0xaf4] */
    (void)lf_sub(&fl, eax, U32((edx + 0xAF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34087F: jne 0x34093b */
    if (CC_NE(fl)) goto L_34093B;
    /* 340885: add ebx, -0x18 */
    ebx = lf_add(&fl, ebx, 0xFFFFFFE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 340888: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340889: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 34088C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34088D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34088E: mov eax, esp */
    eax = esp;
    /* 340890: and word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(lf_logic(&fl, U16((eax), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 340894: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340895: mov eax, esp */
    eax = esp;
    /* 340897: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34089A: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34089D: mov ecx, edx */
    ecx = edx;
    /* 34089F: call 0x3405d8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_003405D8)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3408A4: jmp 0x34093b */
    goto L_34093B;
L_3408A9: ;
    /* 3408A9: cmp ax, 0x5308 */
    (void)lf_sub(&fl, LO16(eax), 0x5308u, 0xFFFFu, 0x8000u);
    /* 3408AD: jne 0x3408c0 */
    if (CC_NE(fl)) goto L_3408C0;
    /* 3408AF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3408B0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3408B1: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3408B4: mov ecx, edx */
    ecx = edx;
    /* 3408B6: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3408B9: call 0x344e13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00344E13)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3408BE: jmp 0x34093b */
    goto L_34093B;
L_3408C0: ;
    /* 3408C0: cmp ax, 0x5306 */
    (void)lf_sub(&fl, LO16(eax), 0x5306u, 0xFFFFu, 0x8000u);
    /* 3408C4: jne 0x340924 */
    if (CC_NE(fl)) goto L_340924;
    /* 3408C6: cmp ebx, 0xc */
    (void)lf_sub(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3408C9: jne 0x34093b */
    if (CC_NE(fl)) goto L_34093B;
    /* 3408CB: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3408CE: cmp byte ptr [eax + 2], 8 */
    (void)lf_sub(&fl, U8((eax + 0x2u), 0), 0x8u, 0xFFu, 0x80u);
    /* 3408D2: jne 0x34093b */
    if (CC_NE(fl)) goto L_34093B;
    /* 3408D4: and dword ptr [ebp + 0xc], 0 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3408D8: mov ebx, dword ptr [eax + 0xe0] */
    ebx = U32((eax + 0xE0u), 0);
    /* 3408DE: lea ecx, [eax + 0xe8] */
    ecx = (eax + 0xE8u);
L_3408E4: ;
    /* 3408E4: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 3408E6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3408E7: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3408E9: jae 0x3408ed */
    if (CC_AE(fl)) goto L_3408ED;
    /* 3408EB: mov esi, ebx */
    esi = ebx;
L_3408ED: ;
    /* 3408ED: cmp dword ptr [ebp + 0xc], esi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3408F0: jae 0x34093b */
    if (CC_AE(fl)) goto L_34093B;
    /* 3408F2: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 3408F5: cmp esi, dword ptr [ecx] */
    (void)lf_sub(&fl, esi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3408F7: jne 0x340901 */
    if (CC_NE(fl)) goto L_340901;
    /* 3408F9: mov esi, dword ptr [edi + 8] */
    esi = U32((edi + 0x8u), 0);
    /* 3408FC: cmp esi, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, esi, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3408FF: je 0x340909 */
    if (CC_E(fl)) goto L_340909;
L_340901: ;
    /* 340901: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 340904: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 340907: jmp 0x3408e4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3408E4; }
L_340909: ;
    /* 340909: mov byte ptr [eax + 2], 7 */
    U8((eax + 0x2u), 0) = (uint8_t)(0x7u);
    /* 34090D: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 34090F: add eax, 0x34 */
    eax = lf_add(&fl, eax, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 340912: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340913: mov ecx, edx */
    ecx = edx;
    /* 340915: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34091A: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34091D: call 0x33d160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033D160)(ecx);
    /* 340922: jmp 0x34093b */
    goto L_34093B;
L_340924: ;
    /* 340924: cmp ax, 0x530c */
    (void)lf_sub(&fl, LO16(eax), 0x530Cu, 0xFFFFu, 0x8000u);
    /* 340928: jne 0x34093b */
    if (CC_NE(fl)) goto L_34093B;
    /* 34092A: lea eax, [edx + 0xd20] */
    eax = (edx + 0xD20u);
    /* 340930: cmp dword ptr [eax], 4 */
    (void)lf_sub(&fl, U32((eax), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 340933: jne 0x34093b */
    if (CC_NE(fl)) goto L_34093B;
    /* 340935: mov dword ptr [eax], 1 */
    U32((eax), 0) = (uint32_t)(0x1u);
L_34093B: ;
    /* 34093B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34093C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34093D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34093E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34093F: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
