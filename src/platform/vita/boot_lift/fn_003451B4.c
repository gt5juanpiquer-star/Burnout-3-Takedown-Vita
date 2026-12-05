/* 0x003451B4 — elevado automáticamente de 507 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341A80(void);
extern void fn_003434AD(void);
extern void fn_003444F3(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003451B4(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12)
{
    XB_COV(8310);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 56;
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
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
L_3451B4: ;
    /* 3451B4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3451B5: mov ebp, esp */
    ebp = esp;
    /* 3451B7: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3451BA: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 3451BD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3451BE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3451C0: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3451C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3451C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3451C4: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 3451C7: jne 0x3451ce */
    if (CC_NE(fl)) goto L_3451CE;
    /* 3451C9: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 3451CC: jmp 0x3451e6 */
    goto L_3451E6;
L_3451CE: ;
    /* 3451CE: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 3451D0: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 3451D1: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3451D3: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* 3451D6: jb 0x3451db */
    if (CC_B(fl)) goto L_3451DB;
    /* 3451D8: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
L_3451DB: ;
    /* 3451DB: movzx eax, byte ptr [ecx + 0x4b] */
    eax = U8((ecx + 0x4Bu), 0);
    /* 3451DF: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 3451E2: lea ebx, [eax + edx + 2] */
    ebx = (eax + edx + 0x2u);
L_3451E6: ;
    /* 3451E6: movzx ecx, byte ptr [ecx + 0xf] */
    ecx = U8((ecx + 0xFu), 0);
    /* 3451EA: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3451ED: lea edx, [ebx + ebx*4] */
    edx = (ebx + ebx * 4);
    /* 3451F0: shl edx, 3 */
    edx = lf_shl(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3451F3: lea esi, [ebx + ebx*2] */
    esi = (ebx + ebx * 2);
    /* 3451F6: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 3451F9: mov eax, ebx */
    eax = ebx;
    /* 3451FB: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3451FE: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345200: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345202: lea ecx, [ecx + edx + 0xc4] */
    ecx = (ecx + edx + 0xC4u);
    /* 345209: imul ecx, dword ptr [ebp + 8] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((ebp + 0x8u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 34520D: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34520F: lea edi, [ecx + eax + 0x68] */
    edi = (ecx + eax + 0x68u);
    /* 345213: push 0x4854454e */
    esp -= 4;
    P_U32(esp, 0) = 0x4854454Eu;
    /* 345218: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345219: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 34521C: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 34521F: call dword ptr [0x36bcc4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCC4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 345225: mov esi, eax */
    esi = eax;
    /* 345227: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345229: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34522B: je 0x3453a8 */
    if (CC_E(fl)) goto L_3453A8;
    /* 345231: mov ecx, edi */
    ecx = edi;
    /* 345233: mov edx, ecx */
    edx = ecx;
    /* 345235: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 345238: mov edi, esi */
    edi = esi;
    /* 34523A: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 34523C: mov ecx, edx */
    ecx = edx;
    /* 34523E: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 345241: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 345243: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345246: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 345248: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 34524B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34524C: mov ecx, edi */
    ecx = edi;
    /* 34524E: call 0x341a80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00341A80)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 345253: and dword ptr [esi + 0x24], 0 */
    U32((esi + 0x24u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x24u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 345257: or dword ptr [esi + 0x2c], 0xffffffff */
    U32((esi + 0x2Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x2Cu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 34525B: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34525F: mov dword ptr [esi + 0x30], 0x345191 */
    U32((esi + 0x30u), 0) = (uint32_t)(0x345191u);
    /* 345266: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* 345269: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 34526C: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 34526E: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 345271: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 345274: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 345276: je 0x345294 */
    if (CC_E(fl)) goto L_345294;
    /* 345278: lea eax, [ebp + 0x18] */
    eax = (ebp + 0x18u);
    /* 34527B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34527C: push dword ptr [0x36bc04] */
    { uint32_t lf_v = U32(0x0036BC04u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345282: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345285: call dword ptr [0x36bbf8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BBF8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34528B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34528D: jne 0x345294 */
    if (CC_NE(fl)) goto L_345294;
    /* 34528F: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 345292: jmp 0x345296 */
    goto L_345296;
L_345294: ;
    /* 345294: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_345296: ;
    /* 345296: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 345299: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34529B: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 34529E: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 3452A1: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 3452A4: je 0x3452c8 */
    if (CC_E(fl)) goto L_3452C8;
    /* 3452A6: mov ecx, 0xfa0 */
    ecx = 0xFA0u;
    /* 3452AB: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3452AD: mov edi, edx */
    edi = edx;
    /* 3452AF: ja 0x3452b3 */
    if (CC_A(fl)) goto L_3452B3;
    /* 3452B1: mov edi, ecx */
    edi = ecx;
L_3452B3: ;
    /* 3452B3: mov eax, 0x5f5e100 */
    eax = 0x5F5E100u;
    /* 3452B8: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3452BA: jae 0x3452d2 */
    if (CC_AE(fl)) goto L_3452D2;
    /* 3452BC: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3452BE: jbe 0x3452c4 */
    if (CC_BE(fl)) goto L_3452C4;
    /* 3452C0: mov eax, edx */
    eax = edx;
    /* 3452C2: jmp 0x3452d2 */
    goto L_3452D2;
L_3452C4: ;
    /* 3452C4: mov eax, ecx */
    eax = ecx;
    /* 3452C6: jmp 0x3452d2 */
    goto L_3452D2;
L_3452C8: ;
    /* 3452C8: movzx eax, byte ptr [edi + 0x49] */
    eax = U8((edi + 0x49u), 0);
    /* 3452CC: imul eax, eax, 0x3e8 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3E8u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
L_3452D2: ;
    /* 3452D2: test byte ptr [ebp + 0x17], 0x80 */
    (void)lf_logic(&fl, U8((ebp + 0x17u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 3452D6: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* 3452D9: mov eax, dword ptr [0x36bc60] */
    eax = U32(0x0036BC60u, 0);
    /* 3452DE: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3452E0: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* 3452E3: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3452E6: mov dword ptr [esi + 0x54], ebx */
    U32((esi + 0x54u), 0) = (uint32_t)(ebx);
    /* 3452E9: mov dword ptr [esi + 0x50], eax */
    U32((esi + 0x50u), 0) = (uint32_t)(eax);
    /* 3452EC: mov dword ptr [ebp + 0x18], 0x52 */
    U32((ebp + 0x18u), 0) = (uint32_t)(0x52u);
    /* 3452F3: je 0x3452fc */
    if (CC_E(fl)) goto L_3452FC;
    /* 3452F5: mov dword ptr [ebp + 0x18], 0x452 */
    U32((ebp + 0x18u), 0) = (uint32_t)(0x452u);
L_3452FC: ;
    /* 3452FC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3452FF: lea eax, [esi + 0x3c] */
    eax = (esi + 0x3Cu);
    /* 345302: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345303: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345304: mov edi, 0x3451a1 */
    edi = 0x3451A1u;
    /* 345309: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34530A: push 0x58 */
    esp -= 4;
    P_U32(esp, 0) = 0x58u;
    /* 34530C: call 0x3434ad */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003434AD)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 345311: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345313: je 0x34539d */
    if (CC_E(fl)) goto L_34539D;
    /* 345319: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34531C: lea eax, [esi + 0x40] */
    eax = (esi + 0x40u);
    /* 34531F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345320: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345321: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345322: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345325: call 0x3434ad */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003434AD)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 34532A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34532C: je 0x34539d */
    if (CC_E(fl)) goto L_34539D;
    /* 34532E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345331: lea eax, [esi + 0x44] */
    eax = (esi + 0x44u);
    /* 345334: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345335: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345336: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345337: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34533A: call 0x3434ad */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003434AD)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 34533F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345341: je 0x34539d */
    if (CC_E(fl)) goto L_34539D;
    /* 345343: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 345346: mov edi, ecx */
    edi = ecx;
    /* 345348: imul edi, edi, 0xac */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0xACu; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 34534E: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 345351: lea eax, [esi + eax*8 + 0x68] */
    eax = (esi + eax * 8 + 0x68u);
    /* 345355: mov dword ptr [esi + 0x4c], eax */
    U32((esi + 0x4Cu), 0) = (uint32_t)(eax);
    /* 345358: mov edx, eax */
    edx = eax;
    /* 34535A: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34535C: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 345360: mov dword ptr [esi + 0x48], ecx */
    U32((esi + 0x48u), 0) = (uint32_t)(ecx);
    /* 345363: jbe 0x345373 */
    if (CC_BE(fl)) goto L_345373;
    /* 345365: mov dword ptr [esi + 0x58], eax */
    U32((esi + 0x58u), 0) = (uint32_t)(eax);
    /* 345368: lea eax, [eax + ebx*8] */
    eax = (eax + ebx * 8);
    /* 34536B: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34536E: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 345371: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
L_345373: ;
    /* 345373: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 345375: jbe 0x345393 */
    if (CC_BE(fl)) goto L_345393;
    /* 345377: add edx, 0xa8 */
    edx = lf_add(&fl, edx, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34537D: mov edi, ecx */
    edi = ecx;
L_34537F: ;
    /* 34537F: mov dword ptr [edx - 0xc], eax */
    U32((edx + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 345382: add eax, dword ptr [ebp - 0xc] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 345385: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 345387: add eax, dword ptr [ebp - 0x10] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34538A: add edx, 0xac */
    edx = lf_add(&fl, edx, 0xACu, 0xFFFFFFFFu, 0x80000000u);
    /* 345390: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 345391: jne 0x34537f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34537F; }
L_345393: ;
    /* 345393: mov dword ptr [esi + 0x60], ecx */
    U32((esi + 0x60u), 0) = (uint32_t)(ecx);
    /* 345396: mov dword ptr [esi + 0x64], ecx */
    U32((esi + 0x64u), 0) = (uint32_t)(ecx);
    /* 345399: mov eax, esi */
    eax = esi;
    /* 34539B: jmp 0x3453a8 */
    goto L_3453A8;
L_34539D: ;
    /* 34539D: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3453A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3453A1: call 0x3444f3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003444F3)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3453A6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3453A8: ;
    /* 3453A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3453A9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3453AA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3453AB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3453AC: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
