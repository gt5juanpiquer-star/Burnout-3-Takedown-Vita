/* 0x003065E8 — elevado automáticamente de 619 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D6EA1(void);
extern void fn_0030A98C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_003065E8(uint32_t a_s0)
{
    XB_COV(7525);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3065E8: ;
    /* 3065E8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3065E9: mov ebp, esp */
    ebp = esp;
    /* 3065EB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3065EC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3065ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3065EE: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3065F1: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 3065F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3065F5: lea edi, [esi + eax*4 + 0x178] */
    edi = (esi + eax * 4 + 0x178u);
    /* 3065FC: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 3065FE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 306600: cmp dword ptr [esi + 0x174], 1 */
    (void)lf_sub(&fl, U32((esi + 0x174u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 306607: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 30660A: mov dword ptr [esi + 0x384], ebx */
    U32((esi + 0x384u), 0) = (uint32_t)(ebx);
    /* 306610: jle 0x30666d */
    if (CC_LE(fl)) goto L_30666D;
    /* 306612: mov eax, dword ptr [esi + 0x31c] */
    eax = U32((esi + 0x31Cu), 0);
    /* 306618: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 306619: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 30661B: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30661E: jbe 0x306633 */
    if (CC_BE(fl)) goto L_306633;
    /* 306620: mov eax, dword ptr [esi + 0x31c] */
    eax = U32((esi + 0x31Cu), 0);
    /* 306626: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 306627: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
L_306629: ;
    /* 306629: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30662A: mov edx, eax */
    edx = eax;
    /* 30662C: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 30662E: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 306631: ja 0x306629 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_306629; }
L_306633: ;
    /* 306633: cmp ecx, dword ptr [esi + 0x90] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x90u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306639: mov dword ptr [esi + 0x94], ecx */
    U32((esi + 0x94u), 0) = (uint32_t)(ecx);
    /* 30663F: jl 0x30664d */
    if (CC_L(fl)) goto L_30664D;
    /* 306641: mov dword ptr [ebp - 4], 0x80040002 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x80040002u);
    /* 306648: jmp 0x306849 */
    goto L_306849;
L_30664D: ;
    /* 30664D: mov eax, dword ptr [esi + 0x3ac] */
    eax = U32((esi + 0x3ACu), 0);
    /* 306653: mov eax, dword ptr [eax + ecx*4] */
    eax = U32((eax + ecx * 4), 0);
    /* 306656: imul ecx, ecx, 0x68 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x68u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306659: add ecx, dword ptr [esi + 0x3b0] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x3B0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30665F: mov dword ptr [esi + 0x350], eax */
    U32((esi + 0x350u), 0) = (uint32_t)(eax);
    /* 306665: mov dword ptr [esi + 0x354], ecx */
    U32((esi + 0x354u), 0) = (uint32_t)(ecx);
    /* 30666B: jmp 0x30668d */
    goto L_30668D;
L_30666D: ;
    /* 30666D: mov eax, dword ptr [esi + 0x3ac] */
    eax = U32((esi + 0x3ACu), 0);
    /* 306673: mov dword ptr [esi + 0x94], ecx */
    U32((esi + 0x94u), 0) = (uint32_t)(ecx);
    /* 306679: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 30667B: mov dword ptr [esi + 0x350], eax */
    U32((esi + 0x350u), 0) = (uint32_t)(eax);
    /* 306681: mov eax, dword ptr [esi + 0x3b0] */
    eax = U32((esi + 0x3B0u), 0);
    /* 306687: mov dword ptr [esi + 0x354], eax */
    U32((esi + 0x354u), 0) = (uint32_t)(eax);
L_30668D: ;
    /* 30668D: mov eax, dword ptr [esi + 0x32c] */
    eax = U32((esi + 0x32Cu), 0);
    /* 306693: imul eax, dword ptr [edi] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((edi), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306696: mov ecx, dword ptr [esi + 0x31c] */
    ecx = U32((esi + 0x31Cu), 0);
    /* 30669C: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30669D: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 30669F: mov dword ptr [esi + 0x324], eax */
    U32((esi + 0x324u), 0) = (uint32_t)(eax);
    /* 3066A5: mov eax, dword ptr [esi + 0x330] */
    eax = U32((esi + 0x330u), 0);
    /* 3066AB: imul eax, dword ptr [edi] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((edi), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3066AE: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3066AF: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 3066B1: mov dword ptr [esi + 0x328], eax */
    U32((esi + 0x328u), 0) = (uint32_t)(eax);
    /* 3066B7: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 3066B9: mov ecx, dword ptr [esi + 0x328] */
    ecx = U32((esi + 0x328u), 0);
    /* 3066BF: sub ecx, dword ptr [esi + 0x324] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0x324u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3066C5: lea eax, [edi + edi] */
    eax = (edi + edi);
    /* 3066C8: mov dword ptr [esi + 0x98], eax */
    U32((esi + 0x98u), 0) = (uint32_t)(eax);
    /* 3066CE: mov eax, edi */
    eax = edi;
    /* 3066D0: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3066D1: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3066D3: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3066D5: mov dword ptr [esi + 0xa0], eax */
    U32((esi + 0xA0u), 0) = (uint32_t)(eax);
    /* 3066DB: mov eax, edi */
    eax = edi;
    /* 3066DD: mov dword ptr [esi + 0x60], eax */
    U32((esi + 0x60u), 0) = (uint32_t)(eax);
    /* 3066E0: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 3066E6: mov dword ptr [esi + 0x9c], edi */
    U32((esi + 0x9Cu), 0) = (uint32_t)(edi);
    /* 3066EC: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 3066EF: mov ecx, dword ptr [esi + 0x31c] */
    ecx = U32((esi + 0x31Cu), 0);
    /* 3066F5: sub ecx, dword ptr [esi + 0x9c] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0x9Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3066FB: mov edx, dword ptr [esi + 0x3a4] */
    edx = U32((esi + 0x3A4u), 0);
    /* 306701: lea ecx, [edx + ecx*4] */
    ecx = (edx + ecx * 4);
    /* 306704: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 306707: mov dword ptr [eax + 0x60], ecx */
    U32((eax + 0x60u), 0) = (uint32_t)(ecx);
    /* 30670A: cmp word ptr [esi + 0x58], 2 */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), 0x2u, 0xFFFFu, 0x8000u);
    /* 30670F: jne 0x30673d */
    if (CC_NE(fl)) goto L_30673D;
    /* 306711: mov ecx, dword ptr [esi + 0x3a0] */
    ecx = U32((esi + 0x3A0u), 0);
    /* 306717: lea eax, [ecx + 0x70] */
    eax = (ecx + 0x70u);
    /* 30671A: mov ecx, dword ptr [ecx + 0x20] */
    ecx = U32((ecx + 0x20u), 0);
    /* 30671D: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 306720: mov ecx, dword ptr [esi + 0x31c] */
    ecx = U32((esi + 0x31Cu), 0);
    /* 306726: mov edx, dword ptr [esi + 0x3a4] */
    edx = U32((esi + 0x3A4u), 0);
    /* 30672C: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30672E: sub ecx, dword ptr [esi + 0x9c] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0x9Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306734: lea ecx, [edx + ecx*4] */
    ecx = (edx + ecx * 4);
    /* 306737: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 30673A: mov dword ptr [eax + 0x60], ecx */
    U32((eax + 0x60u), 0) = (uint32_t)(ecx);
L_30673D: ;
    /* 30673D: cmp dword ptr [esi + 0x30], 1 */
    (void)lf_sub(&fl, U32((esi + 0x30u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 306741: jne 0x306789 */
    if (CC_NE(fl)) goto L_306789;
    /* 306743: fild dword ptr [esi + 0x98] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x98u), 0));
    /* 306749: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30674A: fmul dword ptr [esi + 0x3bc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x3BCu), 0))));
    /* 306750: fild dword ptr [esi + 0x54] */
    fp[1] = x87_ild((int32_t)U32((esi + 0x54u), 0));
    /* 306753: fdivp st(1) */
    fp[0] = x87_div(fp[0], fp[1]);
    /* 306755: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 30675B: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30675E: call 0x30a98c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030A98C)(P_U32(esp, 0));
    esp += 4;
    /* 306763: mov edx, dword ptr [esi + 0x60] */
    edx = U32((esi + 0x60u), 0);
    /* 306766: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 306768: lea ecx, [esi + 0x3c4] */
    ecx = (esi + 0x3C4u);
    /* 30676E: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 306770: jle 0x306774 */
    if (CC_LE(fl)) goto L_306774;
    /* 306772: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
L_306774: ;
    /* 306774: mov eax, dword ptr [esi + 0x94] */
    eax = U32((esi + 0x94u), 0);
    /* 30677A: mov ecx, dword ptr [esi + 0x3cc] */
    ecx = U32((esi + 0x3CCu), 0);
    /* 306780: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* 306783: mov dword ptr [esi + 0x3c0], eax */
    U32((esi + 0x3C0u), 0) = (uint32_t)(eax);
L_306789: ;
    /* 306789: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 30678C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30678E: jle 0x306799 */
    if (CC_LE(fl)) goto L_306799;
    /* 306790: mov ebx, dword ptr [esi + eax*4 + 0x174] */
    ebx = U32((esi + eax * 4 + 0x174u), 0);
    /* 306797: jmp 0x3067a6 */
    goto L_3067A6;
L_306799: ;
    /* 306799: mov ecx, dword ptr [esi + 0xa4] */
    ecx = U32((esi + 0xA4u), 0);
    /* 30679F: mov ebx, dword ptr [esi + ecx*4 + 0xa4] */
    ebx = U32((esi + ecx * 4 + 0xA4u), 0);
L_3067A6: ;
    /* 3067A6: mov ecx, dword ptr [esi + 0x174] */
    ecx = U32((esi + 0x174u), 0);
    /* 3067AC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3067AD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3067AF: mov dword ptr [esi + 0x380], ebx */
    U32((esi + 0x380u), 0) = (uint32_t)(ebx);
    /* 3067B5: jge 0x3067c0 */
    if (CC_GE(fl)) goto L_3067C0;
    /* 3067B7: mov edi, dword ptr [esi + eax*4 + 0x17c] */
    edi = U32((esi + eax * 4 + 0x17Cu), 0);
    /* 3067BE: jmp 0x3067c6 */
    goto L_3067C6;
L_3067C0: ;
    /* 3067C0: mov edi, dword ptr [esi + 0x248] */
    edi = U32((esi + 0x248u), 0);
L_3067C6: ;
    /* 3067C6: mov ecx, dword ptr [esi + 0x384] */
    ecx = U32((esi + 0x384u), 0);
    /* 3067CC: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3067CE: mov dword ptr [esi + 0x388], edi */
    U32((esi + 0x388u), 0) = (uint32_t)(edi);
    /* 3067D4: jl 0x3067e5 */
    if (CC_L(fl)) goto L_3067E5;
    /* 3067D6: and dword ptr [esi + 0x38c], 0 */
    U32((esi + 0x38Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x38Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3067DD: mov dword ptr [esi + 0x390], ecx */
    U32((esi + 0x390u), 0) = (uint32_t)(ecx);
    /* 3067E3: jmp 0x306802 */
    goto L_306802;
L_3067E5: ;
    /* 3067E5: mov eax, ecx */
    eax = ecx;
    /* 3067E7: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3067E9: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3067EA: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3067EC: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3067EE: mov dword ptr [esi + 0x38c], eax */
    U32((esi + 0x38Cu), 0) = (uint32_t)(eax);
    /* 3067F4: lea eax, [ecx + ebx] */
    eax = (ecx + ebx);
    /* 3067F7: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3067F8: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3067FA: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3067FC: mov dword ptr [esi + 0x390], eax */
    U32((esi + 0x390u), 0) = (uint32_t)(eax);
L_306802: ;
    /* 306802: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 306804: jl 0x30681a */
    if (CC_L(fl)) goto L_30681A;
    /* 306806: mov eax, dword ptr [esi + 0x9c] */
    eax = U32((esi + 0x9Cu), 0);
    /* 30680C: mov dword ptr [esi + 0x394], eax */
    U32((esi + 0x394u), 0) = (uint32_t)(eax);
    /* 306812: mov eax, dword ptr [esi + 0x98] */
    eax = U32((esi + 0x98u), 0);
    /* 306818: jmp 0x30683d */
    goto L_30683D;
L_30681A: ;
    /* 30681A: mov eax, ecx */
    eax = ecx;
    /* 30681C: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30681E: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30681F: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 306821: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 306823: add eax, dword ptr [esi + 0x9c] */
    eax = lf_add(&fl, eax, U32((esi + 0x9Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306829: mov dword ptr [esi + 0x394], eax */
    U32((esi + 0x394u), 0) = (uint32_t)(eax);
    /* 30682F: lea eax, [ecx + edi] */
    eax = (ecx + edi);
    /* 306832: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 306833: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 306835: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 306837: add eax, dword ptr [esi + 0x9c] */
    eax = lf_add(&fl, eax, U32((esi + 0x9Cu), 0), 0xFFFFFFFFu, 0x80000000u);
L_30683D: ;
    /* 30683D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30683E: mov dword ptr [esi + 0x398], eax */
    U32((esi + 0x398u), 0) = (uint32_t)(eax);
    /* 306844: call 0x1d6ea1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D6EA1)(P_U32(esp, 0));
    esp += 4;
L_306849: ;
    /* 306849: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30684C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30684D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30684E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30684F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 306850: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
