/* 0x0032377A — elevado automáticamente de 480 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1891(void);
extern void fn_0032157A(void);
extern void fn_003215CC(void);
extern void fn_00321C14(void);
extern void fn_00321CAE(void);
extern void fn_0032331D(void);
extern void fn_0032345F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032377A(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(7738);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 44;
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
    P_U32(esp, 40) = a_s9;
L_32377A: ;
    /* 32377A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32377B: mov ebp, esp */
    ebp = esp;
    /* 32377D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32377E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32377F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323781: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323783: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 323786: jne 0x323792 */
    if (CC_NE(fl)) goto L_323792;
    /* 323788: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 32378D: jmp 0x323956 */
    goto L_323956;
L_323792: ;
    /* 323792: cmp dword ptr [ecx + 0x14d0], eax */
    (void)lf_sub(&fl, U32((ecx + 0x14D0u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323798: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323799: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32379A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32379B: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 32379E: je 0x323949 */
    if (CC_E(fl)) goto L_323949;
    /* 3237A4: cmp dword ptr [ebp + 0x14], eax */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3237A7: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3237AA: je 0x3237ba */
    if (CC_E(fl)) goto L_3237BA;
    /* 3237AC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3237AD: call 0x321c14 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321C14)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3237B2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3237B4: je 0x323949 */
    if (CC_E(fl)) goto L_323949;
L_3237BA: ;
    /* 3237BA: lea eax, [esi + esi*8] */
    eax = (esi + esi * 8);
    /* 3237BD: lea ebx, [ecx + eax*8] */
    ebx = (ecx + eax * 8);
    /* 3237C0: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3237C2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3237C3: lea edi, [ebp + 0xc] */
    edi = (ebp + 0xCu);
    /* 3237C6: lea esi, [ebx + 0x13bc] */
    esi = (ebx + 0x13BCu);
    /* 3237CC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3237CE: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 3237D0: jne 0x323821 */
    if (CC_NE(fl)) goto L_323821;
    /* 3237D2: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3237D4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3237D5: mov edi, 0x41d054 */
    edi = 0x41D054u;
    /* 3237DA: lea esi, [ebp + 0xc] */
    esi = (ebp + 0xCu);
    /* 3237DD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3237DF: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 3237E1: je 0x323821 */
    if (CC_E(fl)) goto L_323821;
    /* 3237E3: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 3237E6: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3237E8: je 0x32382a */
    if (CC_E(fl)) goto L_32382A;
    /* 3237EA: and dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x14u), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3237ED: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3237EF: jbe 0x32381c */
    if (CC_BE(fl)) goto L_32381C;
    /* 3237F1: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
L_3237F4: ;
    /* 3237F4: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3237F7: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3237FA: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3237FC: push dword ptr [ebx + 0x13d4] */
    { uint32_t lf_v = U32((ebx + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323802: call 0x321cae */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00321CAE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 323807: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323809: je 0x323811 */
    if (CC_E(fl)) goto L_323811;
    /* 32380B: test byte ptr [eax + 0x1f], 4 */
    (void)lf_logic(&fl, U8((eax + 0x1Fu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 32380F: jne 0x32381c */
    if (CC_NE(fl)) goto L_32381C;
L_323811: ;
    /* 323811: inc dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 323814: add esi, 0x56 */
    esi = lf_add(&fl, esi, 0x56u, 0xFFFFFFFFu, 0x80000000u);
    /* 323817: cmp dword ptr [ebp + 0x14], edi */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32381A: jb 0x3237f4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3237F4; }
L_32381C: ;
    /* 32381C: cmp dword ptr [ebp + 0x14], edi */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32381F: jne 0x323853 */
    if (CC_NE(fl)) goto L_323853;
L_323821: ;
    /* 323821: and dword ptr [ebp + 0x14], 0 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 323825: jmp 0x323950 */
    goto L_323950;
L_32382A: ;
    /* 32382A: mov eax, dword ptr [ebx + 0x13d4] */
    eax = U32((ebx + 0x13D4u), 0);
    /* 323830: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323832: je 0x323853 */
    if (CC_E(fl)) goto L_323853;
    /* 323834: movzx ecx, word ptr [eax + 0xc] */
    ecx = U16((eax + 0xCu), 0);
    /* 323838: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32383A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32383C: jbe 0x32384f */
    if (CC_BE(fl)) goto L_32384F;
    /* 32383E: add eax, 0x4c */
    eax = lf_add(&fl, eax, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
L_323841: ;
    /* 323841: test byte ptr [eax + 3], 4 */
    (void)lf_logic(&fl, U8((eax + 0x3u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 323845: jne 0x32384f */
    if (CC_NE(fl)) goto L_32384F;
    /* 323847: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 323848: add eax, 0x74 */
    eax = lf_add(&fl, eax, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 32384B: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32384D: jb 0x323841 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_323841; }
L_32384F: ;
    /* 32384F: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 323851: je 0x323821 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_323821; }
L_323853: ;
    /* 323853: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 323856: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 323859: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32385A: lea eax, [edi*8 + 0x32] */
    eax = (edi * 8 + 0x32u);
    /* 323861: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323862: push 0x3f3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F3u;
    /* 323867: mov ecx, esi */
    ecx = esi;
    /* 323869: call 0x32157a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032157A)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32386E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323870: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 323873: jl 0x323950 */
    if (CC_L(fl)) goto L_323950;
    /* 323879: mov ecx, dword ptr [ebx + 0x13a8] */
    ecx = U32((ebx + 0x13A8u), 0);
    /* 32387F: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 323882: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 323885: mov ecx, dword ptr [ebx + 0x13ac] */
    ecx = U32((ebx + 0x13ACu), 0);
    /* 32388B: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 32388E: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 323891: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 323894: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 323897: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 32389A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32389C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32389E: mov word ptr [eax + 0x30], di */
    U16((eax + 0x30u), 0) = (uint16_t)(LO16(edi));
    /* 3238A2: jbe 0x3238bf */
    if (CC_BE(fl)) goto L_3238BF;
    /* 3238A4: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
L_3238A7: ;
    /* 3238A7: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 3238A9: mov dword ptr [eax + ecx*8 + 0x32], esi */
    U32((eax + ecx * 8 + 0x32u), 0) = (uint32_t)(esi);
    /* 3238AD: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 3238B0: mov dword ptr [eax + ecx*8 + 0x36], esi */
    U32((eax + ecx * 8 + 0x36u), 0) = (uint32_t)(esi);
    /* 3238B4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3238B5: add edx, 0x56 */
    edx = lf_add(&fl, edx, 0x56u, 0xFFFFFFFFu, 0x80000000u);
    /* 3238B8: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3238BA: jb 0x3238a7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3238A7; }
    /* 3238BC: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_3238BF: ;
    /* 3238BF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3238C1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3238C3: push dword ptr [esi + 0x14d0] */
    { uint32_t lf_v = U32((esi + 0x14D0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3238C9: lea ecx, [edi*8 + 0x32] */
    ecx = (edi * 8 + 0x32u);
    /* 3238D0: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 3238D5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3238D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3238D7: mov ecx, esi */
    ecx = esi;
    /* 3238D9: call 0x3215cc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_003215CC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 24;
    /* 3238DE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3238E0: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 3238E3: jl 0x323950 */
    if (CC_L(fl)) goto L_323950;
    /* 3238E5: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3238E8: mov ecx, esi */
    ecx = esi;
    /* 3238EA: call 0x321c14 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321C14)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3238EF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3238F1: je 0x323940 */
    if (CC_E(fl)) goto L_323940;
    /* 3238F3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3238F5: jbe 0x32391c */
    if (CC_BE(fl)) goto L_32391C;
    /* 3238F7: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
L_3238FA: ;
    /* 3238FA: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3238FD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3238FF: push 0x34000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x34000000u;
    /* 323904: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323907: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323909: push dword ptr [ebx + 0x13d4] */
    { uint32_t lf_v = U32((ebx + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32390F: call 0x32331d */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032331D)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 323914: add esi, 0x56 */
    esi = lf_add(&fl, esi, 0x56u, 0xFFFFFFFFu, 0x80000000u);
    /* 323917: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 323918: jne 0x3238fa */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3238FA; }
    /* 32391A: jmp 0x323929 */
    goto L_323929;
L_32391C: ;
    /* 32391C: push dword ptr [ebx + 0x13d4] */
    { uint32_t lf_v = U32((ebx + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323922: mov ecx, esi */
    ecx = esi;
    /* 323924: call 0x32345f */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0032345F)(ecx, P_U32(esp, 0));
    esp += 4;
L_323929: ;
    /* 323929: mov eax, dword ptr [ebx + 0x13dc] */
    eax = U32((ebx + 0x13DCu), 0);
    /* 32392F: or dword ptr [ebx + 0x13b4], 8 */
    U32((ebx + 0x13B4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x13B4u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 323936: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323939: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 32393E: jmp 0x323950 */
    goto L_323950;
L_323940: ;
    /* 323940: or dword ptr [ebx + 0x13b4], 4 */
    U32((ebx + 0x13B4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x13B4u), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 323947: jmp 0x323950 */
    goto L_323950;
L_323949: ;
    /* 323949: mov dword ptr [ebp + 0x14], 0x8015200c */
    U32((ebp + 0x14u), 0) = (uint32_t)(0x8015200Cu);
L_323950: ;
    /* 323950: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 323953: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 323954: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 323955: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_323956: ;
    /* 323956: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 323957: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
