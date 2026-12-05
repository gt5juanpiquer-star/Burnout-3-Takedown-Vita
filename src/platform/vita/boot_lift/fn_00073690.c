/* 0x00073690 — elevado automáticamente de 1207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
typedef uint32_t (*lfn0)(void);

uint32_t fn_00073690(uint32_t esi, uint32_t a_s0)
{
    XB_COV(1915);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_73690: ;
    /* 73690: mov al, byte ptr [esi + 0x178] */
    SET_LO8(eax, U8((esi + 0x178u), 0));
    /* 73696: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 73699: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7369B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7369C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7369D: je 0x736ab */
    if (CC_E(fl)) goto L_736AB;
    /* 7369F: mov eax, 2 */
    eax = 0x2u;
    /* 736A4: mov ebp, 0xa */
    ebp = 0xAu;
    /* 736A9: jmp 0x736b5 */
    goto L_736B5;
L_736AB: ;
    /* 736AB: mov eax, 1 */
    eax = 0x1u;
    /* 736B0: mov ebp, 9 */
    ebp = 0x9u;
L_736B5: ;
    /* 736B5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 736B7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 736B8: mov bl, byte ptr [esi + 0x174] */
    SET_LO8(ebx, U8((esi + 0x174u), 0));
    /* 736BE: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 736C2: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 736CA: jle 0x736fe */
    if (CC_LE(fl)) goto L_736FE;
    /* 736CC: mov edi, 0x73bce4 */
    edi = 0x73BCE4u;
L_736D1: ;
    /* 736D1: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 736D3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 736D5: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 736D8: je 0x736df */
    if (CC_E(fl)) goto L_736DF;
    /* 736DA: mov edx, 1 */
    edx = 0x1u;
L_736DF: ;
    /* 736DF: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 736E2: je 0x736e5 */
    if (CC_E(fl)) goto L_736E5;
    /* 736E4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_736E5: ;
    /* 736E5: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 736E8: je 0x736eb */
    if (CC_E(fl)) goto L_736EB;
    /* 736EA: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_736EB: ;
    /* 736EB: cmp edx, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 736EF: jle 0x736f5 */
    if (CC_LE(fl)) goto L_736F5;
    /* 736F1: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
L_736F5: ;
    /* 736F5: add edi, 0x27e0 */
    edi = lf_add(&fl, edi, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 736FB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 736FC: jne 0x736d1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_736D1; }
L_736FE: ;
    /* 736FE: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 73702: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 73704: jle 0x73715 */
    if (CC_LE(fl)) goto L_73715;
    /* 73706: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 7370A: movzx eax, bl */
    eax = LO8(ebx);
    /* 7370D: lea edi, [esi + eax*4 + 4] */
    edi = (esi + eax * 4 + 0x4u);
    /* 73711: mov eax, ebp */
    eax = ebp;
    /* 73713: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_73715: ;
    /* 73715: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 73719: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7371B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7371D: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 73722: jle 0x7380a */
    if (CC_LE(fl)) goto L_7380A;
L_73728: ;
    /* 73728: mov cl, byte ptr [esp + 0x1c] */
    SET_LO8(ecx, P_U8((esp + 0x1Cu), 0));
    /* 7372C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7372E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 73730: je 0x73746 */
    if (CC_E(fl)) goto L_73746;
    /* 73732: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 73734: jne 0x7373e */
    if (CC_NE(fl)) goto L_7373E;
    /* 73736: mov cl, byte ptr [0x73e4c4] */
    SET_LO8(ecx, U8(0x0073E4C4u, 0));
    /* 7373C: jmp 0x73754 */
    goto L_73754;
L_7373E: ;
    /* 7373E: mov cl, byte ptr [0x73bce4] */
    SET_LO8(ecx, U8(0x0073BCE4u, 0));
    /* 73744: jmp 0x73754 */
    goto L_73754;
L_73746: ;
    /* 73746: mov ecx, edx */
    ecx = edx;
    /* 73748: imul ecx, ecx, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 7374E: mov cl, byte ptr [ecx + 0x73bce4] */
    SET_LO8(ecx, U8((ecx + 0x73BCE4u), 0));
L_73754: ;
    /* 73754: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 73757: je 0x7376d */
    if (CC_E(fl)) goto L_7376D;
    /* 73759: mov eax, edx */
    eax = edx;
    /* 7375B: imul eax, eax, 0x1d */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Du; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 7375E: movzx edi, bl */
    edi = LO8(ebx);
    /* 73761: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 73763: mov dword ptr [esi + eax*4 + 0x78], 5 */
    U32((esi + eax * 4 + 0x78u), 0) = (uint32_t)(0x5u);
    /* 7376B: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_7376D: ;
    /* 7376D: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 73770: je 0x7378b */
    if (CC_E(fl)) goto L_7378B;
    /* 73772: mov edi, edx */
    edi = edx;
    /* 73774: imul edi, edi, 0x1d */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x1Du; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 73777: movzx ebp, al */
    ebp = LO8(eax);
    /* 7377A: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 7377C: movzx ebp, bl */
    ebp = LO8(ebx);
    /* 7377F: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 73781: mov dword ptr [esi + edi*4 + 0x78], 6 */
    U32((esi + edi * 4 + 0x78u), 0) = (uint32_t)(0x6u);
    /* 73789: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_7378B: ;
    /* 7378B: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 7378E: je 0x737fd */
    if (CC_E(fl)) goto L_737FD;
    /* 73790: movzx ecx, bl */
    ecx = LO8(ebx);
    /* 73793: movzx edi, al */
    edi = LO8(eax);
    /* 73796: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 73798: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 7379A: mov dword ptr [esi + edi*4 + 4], 2 */
    U32((esi + edi * 4 + 0x4u), 0) = (uint32_t)(0x2u);
    /* 737A2: mov dword ptr [esi + edi*4 + 0x78], 0 */
    U32((esi + edi * 4 + 0x78u), 0) = (uint32_t)(0x0u);
    /* 737AA: cmp byte ptr [esi + 0x178], 0 */
    (void)lf_sub(&fl, U8((esi + 0x178u), 0), 0x0u, 0xFFu, 0x80u);
    /* 737B1: movzx edi, al */
    edi = LO8(eax);
    /* 737B4: lea ebp, [edi + ecx] */
    ebp = (edi + ecx);
    /* 737B7: je 0x737c3 */
    if (CC_E(fl)) goto L_737C3;
    /* 737B9: mov dword ptr [esi + ebp*4 + 4], 0xa */
    U32((esi + ebp * 4 + 0x4u), 0) = (uint32_t)(0xAu);
    /* 737C1: jmp 0x737cb */
    goto L_737CB;
L_737C3: ;
    /* 737C3: mov dword ptr [esi + ebp*4 + 4], 9 */
    U32((esi + ebp * 4 + 0x4u), 0) = (uint32_t)(0x9u);
L_737CB: ;
    /* 737CB: mov ebp, edx */
    ebp = edx;
    /* 737CD: imul ebp, ebp, 0x1d */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)0x1Du; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 737D0: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 737D2: add ebp, ecx */
    ebp = lf_add(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 737D4: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 737D6: movzx eax, al */
    eax = LO8(eax);
    /* 737D9: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 737DB: mov dword ptr [esi + ebp*4 + 0x78], 7 */
    U32((esi + ebp * 4 + 0x78u), 0) = (uint32_t)(0x7u);
    /* 737E3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 737E5: mov dword ptr [esi + eax*4 + 4], 8 */
    U32((esi + eax * 4 + 0x4u), 0) = (uint32_t)(0x8u);
    /* 737ED: mov dword ptr [esi + eax*4 + 0x78], ecx */
    U32((esi + eax * 4 + 0x78u), 0) = (uint32_t)(ecx);
    /* 737F1: mov dword ptr [esi + eax*4 + 0xec], ecx */
    U32((esi + eax * 4 + 0xECu), 0) = (uint32_t)(ecx);
    /* 737F8: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
L_737FD: ;
    /* 737FD: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 73801: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 73802: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 73804: jl 0x73728 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_73728; }
L_7380A: ;
    /* 7380A: mov cl, byte ptr [esp + 0x10] */
    SET_LO8(ecx, P_U8((esp + 0x10u), 0));
    /* 7380E: mov dl, byte ptr [esi + 0x174] */
    SET_LO8(edx, U8((esi + 0x174u), 0));
    /* 73814: add dl, cl */
    SET_LO8(edx, lf_add(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 73816: mov cl, byte ptr [esp + 0xf] */
    SET_LO8(ecx, P_U8((esp + 0xFu), 0));
    /* 7381A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 7381C: mov byte ptr [esi + 0x174], dl */
    U8((esi + 0x174u), 0) = (uint8_t)(LO8(edx));
    /* 73822: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 73824: je 0x7382e */
    if (CC_E(fl)) goto L_7382E;
    /* 73826: add al, 2 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u));
    /* 73828: mov byte ptr [esi + 0x174], al */
    U8((esi + 0x174u), 0) = (uint8_t)(LO8(eax));
L_7382E: ;
    /* 7382E: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 73832: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 73834: je 0x7383f */
    if (CC_E(fl)) goto L_7383F;
    /* 73836: mov eax, 1 */
    eax = 0x1u;
    /* 7383B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7383D: jmp 0x73846 */
    goto L_73846;
L_7383F: ;
    /* 7383F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 73841: mov ecx, 1 */
    ecx = 0x1u;
L_73846: ;
    /* 73846: mov bl, byte ptr [esi + 0x178] */
    SET_LO8(ebx, U8((esi + 0x178u), 0));
    /* 7384C: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 73852: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 73854: mov al, byte ptr [eax + 0x73bce4] */
    SET_LO8(eax, U8((eax + 0x73BCE4u), 0));
    /* 7385A: je 0x7386a */
    if (CC_E(fl)) goto L_7386A;
    /* 7385C: imul ecx, ecx, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 73862: mov cl, byte ptr [ecx + 0x73bce4] */
    SET_LO8(ecx, U8((ecx + 0x73BCE4u), 0));
    /* 73868: jmp 0x7386c */
    goto L_7386C;
L_7386A: ;
    /* 7386A: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_7386C: ;
    /* 7386C: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 7386E: mov dl, byte ptr [0x73a50a] */
    SET_LO8(edx, U8(0x0073A50Au, 0));
    /* 73874: je 0x7387d */
    if (CC_E(fl)) goto L_7387D;
    /* 73876: mov eax, 4 */
    eax = 0x4u;
    /* 7387B: jmp 0x738cd */
    goto L_738CD;
L_7387D: ;
    /* 7387D: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 7387F: je 0x738b4 */
    if (CC_E(fl)) goto L_738B4;
    /* 73881: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 73884: je 0x7388d */
    if (CC_E(fl)) goto L_7388D;
    /* 73886: mov eax, 4 */
    eax = 0x4u;
    /* 7388B: jmp 0x738cd */
    goto L_738CD;
L_7388D: ;
    /* 7388D: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 7388F: je 0x7389d */
    if (CC_E(fl)) goto L_7389D;
    /* 73891: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 73894: je 0x7389d */
    if (CC_E(fl)) goto L_7389D;
    /* 73896: mov eax, 6 */
    eax = 0x6u;
    /* 7389B: jmp 0x738cd */
    goto L_738CD;
L_7389D: ;
    /* 7389D: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 7389F: je 0x738ad */
    if (CC_E(fl)) goto L_738AD;
    /* 738A1: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 738A4: je 0x738ad */
    if (CC_E(fl)) goto L_738AD;
    /* 738A6: mov eax, 5 */
    eax = 0x5u;
    /* 738AB: jmp 0x738cd */
    goto L_738CD;
L_738AD: ;
    /* 738AD: mov eax, 9 */
    eax = 0x9u;
    /* 738B2: jmp 0x738cd */
    goto L_738CD;
L_738B4: ;
    /* 738B4: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 738B6: je 0x738bf */
    if (CC_E(fl)) goto L_738BF;
    /* 738B8: mov eax, 6 */
    eax = 0x6u;
    /* 738BD: jmp 0x738cd */
    goto L_738CD;
L_738BF: ;
    /* 738BF: and al, 2 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u));
    /* 738C1: sub al, 2 */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u));
    /* 738C3: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 738C5: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 738C7: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 738CA: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
L_738CD: ;
    /* 738CD: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 738D0: je 0x738ea */
    if (CC_E(fl)) goto L_738EA;
    /* 738D2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 738D3: je 0x738e3 */
    if (CC_E(fl)) goto L_738E3;
    /* 738D5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 738D6: je 0x738dc */
    if (CC_E(fl)) goto L_738DC;
    /* 738D8: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 738DA: jmp 0x738ef */
    goto L_738EF;
L_738DC: ;
    /* 738DC: mov ebp, 6 */
    ebp = 0x6u;
    /* 738E1: jmp 0x738ef */
    goto L_738EF;
L_738E3: ;
    /* 738E3: mov ebp, 5 */
    ebp = 0x5u;
    /* 738E8: jmp 0x738ef */
    goto L_738EF;
L_738EA: ;
    /* 738EA: mov ebp, 7 */
    ebp = 0x7u;
L_738EF: ;
    /* 738EF: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 738F1: jne 0x738fa */
    if (CC_NE(fl)) goto L_738FA;
    /* 738F3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 738F5: jmp 0x739a7 */
    goto L_739A7;
L_738FA: ;
    /* 738FA: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 738FE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 73900: je 0x7390b */
    if (CC_E(fl)) goto L_7390B;
    /* 73902: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 73904: mov ecx, 1 */
    ecx = 0x1u;
    /* 73909: jmp 0x73912 */
    goto L_73912;
L_7390B: ;
    /* 7390B: mov eax, 1 */
    eax = 0x1u;
    /* 73910: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_73912: ;
    /* 73912: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 73918: imul ecx, ecx, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 7391E: mov al, byte ptr [eax + 0x73bce4] */
    SET_LO8(eax, U8((eax + 0x73BCE4u), 0));
    /* 73924: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 73926: mov cl, byte ptr [ecx + 0x73bce4] */
    SET_LO8(ecx, U8((ecx + 0x73BCE4u), 0));
    /* 7392C: je 0x73935 */
    if (CC_E(fl)) goto L_73935;
    /* 7392E: mov eax, 4 */
    eax = 0x4u;
    /* 73933: jmp 0x73985 */
    goto L_73985;
L_73935: ;
    /* 73935: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 73937: je 0x7396c */
    if (CC_E(fl)) goto L_7396C;
    /* 73939: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 7393C: je 0x73945 */
    if (CC_E(fl)) goto L_73945;
    /* 7393E: mov eax, 4 */
    eax = 0x4u;
    /* 73943: jmp 0x73985 */
    goto L_73985;
L_73945: ;
    /* 73945: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 73947: je 0x73955 */
    if (CC_E(fl)) goto L_73955;
    /* 73949: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 7394C: je 0x73955 */
    if (CC_E(fl)) goto L_73955;
    /* 7394E: mov eax, 6 */
    eax = 0x6u;
    /* 73953: jmp 0x73985 */
    goto L_73985;
L_73955: ;
    /* 73955: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 73957: je 0x73965 */
    if (CC_E(fl)) goto L_73965;
    /* 73959: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 7395C: je 0x73965 */
    if (CC_E(fl)) goto L_73965;
    /* 7395E: mov eax, 5 */
    eax = 0x5u;
    /* 73963: jmp 0x73985 */
    goto L_73985;
L_73965: ;
    /* 73965: mov eax, 9 */
    eax = 0x9u;
    /* 7396A: jmp 0x73985 */
    goto L_73985;
L_7396C: ;
    /* 7396C: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 7396E: je 0x73977 */
    if (CC_E(fl)) goto L_73977;
    /* 73970: mov eax, 6 */
    eax = 0x6u;
    /* 73975: jmp 0x73985 */
    goto L_73985;
L_73977: ;
    /* 73977: and al, 2 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u));
    /* 73979: sub al, 2 */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u));
    /* 7397B: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 7397D: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7397F: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 73982: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
L_73985: ;
    /* 73985: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 73988: je 0x739a2 */
    if (CC_E(fl)) goto L_739A2;
    /* 7398A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7398B: je 0x7399b */
    if (CC_E(fl)) goto L_7399B;
    /* 7398D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7398E: je 0x73994 */
    if (CC_E(fl)) goto L_73994;
    /* 73990: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 73992: jmp 0x739a7 */
    goto L_739A7;
L_73994: ;
    /* 73994: mov edi, 6 */
    edi = 0x6u;
    /* 73999: jmp 0x739a7 */
    goto L_739A7;
L_7399B: ;
    /* 7399B: mov edi, 5 */
    edi = 0x5u;
    /* 739A0: jmp 0x739a7 */
    goto L_739A7;
L_739A2: ;
    /* 739A2: mov edi, 7 */
    edi = 0x7u;
L_739A7: ;
    /* 739A7: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 739AD: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 739B3: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 739B5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 739B6: je 0x73ad7 */
    if (CC_E(fl)) goto L_73AD7;
    /* 739BC: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 739BE: call dword ptr [eax + 0x9c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x9Cu), 0))(ecx);
    /* 739C4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 739C6: je 0x73ad7 */
    if (CC_E(fl)) goto L_73AD7;
    /* 739CC: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 739CE: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 739D5: mov dword ptr [esi + ecx*4 + 4], 0xb */
    U32((esi + ecx * 4 + 0x4u), 0) = (uint32_t)(0xBu);
    /* 739DD: jne 0x73a86 */
    if (CC_NE(fl)) goto L_73A86;
    /* 739E3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 739E5: jne 0x73a86 */
    if (CC_NE(fl)) goto L_73A86;
    /* 739EB: mov al, byte ptr [0x73bce4] */
    SET_LO8(eax, U8(0x0073BCE4u, 0));
    /* 739F0: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 739F2: je 0x739fb */
    if (CC_E(fl)) goto L_739FB;
    /* 739F4: mov eax, 7 */
    eax = 0x7u;
    /* 739F9: jmp 0x73a0f */
    goto L_73A0F;
L_739FB: ;
    /* 739FB: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 739FD: je 0x73a06 */
    if (CC_E(fl)) goto L_73A06;
    /* 739FF: mov eax, 6 */
    eax = 0x6u;
    /* 73A04: jmp 0x73a0f */
    goto L_73A0F;
L_73A06: ;
    /* 73A06: and al, 2 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u));
    /* 73A08: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 73A0A: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 73A0C: and eax, 5 */
    eax = lf_logic(&fl, eax & 0x5u, 0xFFFFFFFFu, 0x80000000u);
L_73A0F: ;
    /* 73A0F: movzx edx, byte ptr [esi + 0x174] */
    edx = U8((esi + 0x174u), 0);
    /* 73A16: mov dword ptr [esi + edx*4 + 0x78], eax */
    U32((esi + edx * 4 + 0x78u), 0) = (uint32_t)(eax);
    /* 73A1A: mov al, byte ptr [esi + 0x178] */
    SET_LO8(eax, U8((esi + 0x178u), 0));
    /* 73A20: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 73A22: jne 0x73a36 */
    if (CC_NE(fl)) goto L_73A36;
    /* 73A24: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 73A2B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 73A2D: mov dword ptr [esi + ecx*4 + 0xec], eax */
    U32((esi + ecx * 4 + 0xECu), 0) = (uint32_t)(eax);
    /* 73A34: jmp 0x73a9f */
    goto L_73A9F;
L_73A36: ;
    /* 73A36: mov al, byte ptr [0x73e4c4] */
    SET_LO8(eax, U8(0x0073E4C4u, 0));
    /* 73A3B: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 73A3D: je 0x73a54 */
    if (CC_E(fl)) goto L_73A54;
    /* 73A3F: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 73A46: mov eax, 7 */
    eax = 0x7u;
    /* 73A4B: mov dword ptr [esi + ecx*4 + 0xec], eax */
    U32((esi + ecx * 4 + 0xECu), 0) = (uint32_t)(eax);
    /* 73A52: jmp 0x73a9f */
    goto L_73A9F;
L_73A54: ;
    /* 73A54: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 73A56: je 0x73a6d */
    if (CC_E(fl)) goto L_73A6D;
    /* 73A58: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 73A5F: mov eax, 6 */
    eax = 0x6u;
    /* 73A64: mov dword ptr [esi + ecx*4 + 0xec], eax */
    U32((esi + ecx * 4 + 0xECu), 0) = (uint32_t)(eax);
    /* 73A6B: jmp 0x73a9f */
    goto L_73A9F;
L_73A6D: ;
    /* 73A6D: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 73A74: and al, 2 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u));
    /* 73A76: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 73A78: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 73A7A: and eax, 5 */
    eax = lf_logic(&fl, eax & 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 73A7D: mov dword ptr [esi + ecx*4 + 0xec], eax */
    U32((esi + ecx * 4 + 0xECu), 0) = (uint32_t)(eax);
    /* 73A84: jmp 0x73a9f */
    goto L_73A9F;
L_73A86: ;
    /* 73A86: movzx edx, byte ptr [esi + 0x174] */
    edx = U8((esi + 0x174u), 0);
    /* 73A8D: mov dword ptr [esi + edx*4 + 0x78], ebp */
    U32((esi + edx * 4 + 0x78u), 0) = (uint32_t)(ebp);
    /* 73A91: movzx eax, byte ptr [esi + 0x174] */
    eax = U8((esi + 0x174u), 0);
    /* 73A98: mov dword ptr [esi + eax*4 + 0xec], edi */
    U32((esi + eax * 4 + 0xECu), 0) = (uint32_t)(edi);
L_73A9F: ;
    /* 73A9F: mov cl, byte ptr [esi + 0x174] */
    SET_LO8(ecx, U8((esi + 0x174u), 0));
    /* 73AA5: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 73AA7: mov byte ptr [esi + 0x174], cl */
    U8((esi + 0x174u), 0) = (uint8_t)(LO8(ecx));
    /* 73AAD: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 73AB0: mov dword ptr [esi + ecx*4 + 4], 0xc */
    U32((esi + ecx * 4 + 0x4u), 0) = (uint32_t)(0xCu);
    /* 73AB8: movzx edx, byte ptr [esi + 0x174] */
    edx = U8((esi + 0x174u), 0);
    /* 73ABF: mov dword ptr [esi + edx*4 + 0x78], ebp */
    U32((esi + edx * 4 + 0x78u), 0) = (uint32_t)(ebp);
    /* 73AC3: movzx eax, byte ptr [esi + 0x174] */
    eax = U8((esi + 0x174u), 0);
    /* 73ACA: mov dword ptr [esi + eax*4 + 0xec], edi */
    U32((esi + eax * 4 + 0xECu), 0) = (uint32_t)(edi);
    /* 73AD1: inc byte ptr [esi + 0x174] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x174u), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x174u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_73AD7: ;
    /* 73AD7: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 73AD9: jne 0x73adf */
    if (CC_NE(fl)) goto L_73ADF;
    /* 73ADB: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 73ADD: je 0x73b3f */
    if (CC_E(fl)) goto L_73B3F;
L_73ADF: ;
    /* 73ADF: movzx ecx, byte ptr [esi + 0x174] */
    ecx = U8((esi + 0x174u), 0);
    /* 73AE6: mov dword ptr [esi + ecx*4 + 4], 3 */
    U32((esi + ecx * 4 + 0x4u), 0) = (uint32_t)(0x3u);
    /* 73AEE: movzx edx, byte ptr [esi + 0x174] */
    edx = U8((esi + 0x174u), 0);
    /* 73AF5: mov dword ptr [esi + edx*4 + 0x78], ebp */
    U32((esi + edx * 4 + 0x78u), 0) = (uint32_t)(ebp);
    /* 73AF9: movzx eax, byte ptr [esi + 0x174] */
    eax = U8((esi + 0x174u), 0);
    /* 73B00: mov dword ptr [esi + eax*4 + 0xec], edi */
    U32((esi + eax * 4 + 0xECu), 0) = (uint32_t)(edi);
    /* 73B07: mov cl, byte ptr [esi + 0x174] */
    SET_LO8(ecx, U8((esi + 0x174u), 0));
    /* 73B0D: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 73B0F: mov byte ptr [esi + 0x174], cl */
    U8((esi + 0x174u), 0) = (uint8_t)(LO8(ecx));
    /* 73B15: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 73B18: mov dword ptr [esi + ecx*4 + 4], 0xd */
    U32((esi + ecx * 4 + 0x4u), 0) = (uint32_t)(0xDu);
    /* 73B20: movzx edx, byte ptr [esi + 0x174] */
    edx = U8((esi + 0x174u), 0);
    /* 73B27: mov dword ptr [esi + edx*4 + 0x78], ebp */
    U32((esi + edx * 4 + 0x78u), 0) = (uint32_t)(ebp);
    /* 73B2B: movzx eax, byte ptr [esi + 0x174] */
    eax = U8((esi + 0x174u), 0);
    /* 73B32: mov dword ptr [esi + eax*4 + 0xec], edi */
    U32((esi + eax * 4 + 0xECu), 0) = (uint32_t)(edi);
    /* 73B39: inc byte ptr [esi + 0x174] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x174u), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x174u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_73B3F: ;
    /* 73B3F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 73B40: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 73B41: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 73B44: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
