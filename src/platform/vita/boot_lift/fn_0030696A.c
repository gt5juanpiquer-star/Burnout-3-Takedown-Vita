/* 0x0030696A — elevado automáticamente de 704 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00306930(void);
typedef float (*lfs_float_v)(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0030696A(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7529);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_30696A: ;
    /* 30696A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30696B: mov ebp, esp */
    ebp = esp;
    /* 30696D: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 306970: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 306973: mov eax, dword ptr [eax + 0x30] */
    eax = U32((eax + 0x30u), 0);
    /* 306976: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306977: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 30697A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30697B: mov edi, dword ptr [esi + 0x7c] */
    edi = U32((esi + 0x7Cu), 0);
    /* 30697E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 306980: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 306983: jle 0x306993 */
    if (CC_LE(fl)) goto L_306993;
    /* 306985: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 306988: mov ecx, dword ptr [esi + eax*4 + 0x178] */
    ecx = U32((esi + eax * 4 + 0x178u), 0);
    /* 30698F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 306991: jg 0x30699f */
    if (CC_G(fl)) goto L_30699F;
L_306993: ;
    /* 306993: mov dword ptr [ebp - 0x14], 0x80040002 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x80040002u);
    /* 30699A: jmp 0x306c21 */
    goto L_306C21;
L_30699F: ;
    /* 30699F: mov eax, edi */
    eax = edi;
    /* 3069A1: shl eax, 0xc */
    eax = lf_shl(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3069A4: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3069A5: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 3069A7: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3069AB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3069AC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3069AE: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3069AF: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3069B1: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 3069B4: jbe 0x3069c4 */
    if (CC_BE(fl)) goto L_3069C4;
L_3069B6: ;
    /* 3069B6: inc dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3069B9: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3069BC: mov edx, eax */
    edx = eax;
    /* 3069BE: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3069C0: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3069C2: ja 0x3069b6 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3069B6; }
L_3069C4: ;
    /* 3069C4: mov eax, dword ptr [esi + 0x31c] */
    eax = U32((esi + 0x31Cu), 0);
    /* 3069CA: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3069CB: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 3069CD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3069CF: mov edi, eax */
    edi = eax;
    /* 3069D1: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3069D3: jbe 0x3069e8 */
    if (CC_BE(fl)) goto L_3069E8;
    /* 3069D5: mov eax, dword ptr [esi + 0x31c] */
    eax = U32((esi + 0x31Cu), 0);
    /* 3069DB: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3069DC: idiv dword ptr [esi + 0x7c] */
    { int32_t lf_d = (int32_t)U32((esi + 0x7Cu), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
L_3069DF: ;
    /* 3069DF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3069E0: mov edx, eax */
    edx = eax;
    /* 3069E2: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3069E4: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3069E6: ja 0x3069df */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3069DF; }
L_3069E8: ;
    /* 3069E8: imul ecx, ecx, 0x68 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x68u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3069EB: add ecx, dword ptr [esi + 0x3b0] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x3B0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3069F1: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 3069F4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3069F6: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3069F8: jbe 0x306a0d */
    if (CC_BE(fl)) goto L_306A0D;
    /* 3069FA: mov eax, dword ptr [esi + 0x31c] */
    eax = U32((esi + 0x31Cu), 0);
    /* 306A00: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 306A01: idiv dword ptr [esi + 0x7c] */
    { int32_t lf_d = (int32_t)U32((esi + 0x7Cu), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
L_306A04: ;
    /* 306A04: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306A05: mov edx, eax */
    edx = eax;
    /* 306A07: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 306A09: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 306A0B: ja 0x306a04 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_306A04; }
L_306A0D: ;
    /* 306A0D: mov eax, dword ptr [esi + 0x3ac] */
    eax = U32((esi + 0x3ACu), 0);
    /* 306A13: mov eax, dword ptr [eax + ecx*4] */
    eax = U32((eax + ecx * 4), 0);
    /* 306A16: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 306A19: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 306A1C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 306A1E: and word ptr [esi + 0x20], di */
    U16((esi + 0x20u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x20u), 0) & LO16(edi), 0xFFFFu, 0x8000u));
    /* 306A22: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 306A25: mov eax, dword ptr [edx + 0x20] */
    eax = U32((edx + 0x20u), 0);
    /* 306A28: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306A29: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 306A2C: or dword ptr [esi + 0x2c], 0xffffffff */
    U32((esi + 0x2Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x2Cu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 306A30: movsx ecx, word ptr [esi + 0x74] */
    ecx = SX16(U16((esi + 0x74u), 0));
    /* 306A34: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 306A37: imul ecx, ebx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306A3A: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 306A3D: sar ecx, 0xc */
    ecx = lf_sar(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 306A40: cmp ecx, dword ptr [eax] */
    (void)lf_sub(&fl, ecx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306A42: jl 0x306a56 */
    if (CC_L(fl)) goto L_306A56;
    /* 306A44: movsx ecx, word ptr [esi + 0x74] */
    ecx = SX16(U16((esi + 0x74u), 0));
    /* 306A48: imul ecx, ebx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306A4B: sar ecx, 0xc */
    ecx = lf_sar(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_306A4E: ;
    /* 306A4E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 306A51: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306A52: cmp ecx, dword ptr [eax] */
    (void)lf_sub(&fl, ecx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306A54: jge 0x306a4e */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_306A4E; }
L_306A56: ;
    /* 306A56: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306A59: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306A5A: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306A5D: call dword ptr [esi + 0x3f4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((esi + 0x3F4u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 306A63: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306A65: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 306A68: jl 0x306c20 */
    if (CC_L(fl)) goto L_306C20;
    /* 306A6E: mov ax, word ptr [esi + 0x1c] */
    SET_LO16(eax, U16((esi + 0x1Cu), 0));
    /* 306A72: inc ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_inc(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 306A74: add word ptr [esi + 0x74], ax */
    U16((esi + 0x74u), 0) = (uint16_t)(lf_add(&fl, U16((esi + 0x74u), 0), LO16(eax), 0xFFFFu, 0x8000u));
    /* 306A78: movsx edx, word ptr [esi + 0x74] */
    edx = SX16(U16((esi + 0x74u), 0));
    /* 306A7C: cmp edx, dword ptr [esi + 0x28] */
    (void)lf_sub(&fl, edx, U32((esi + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306A7F: jge 0x306b8f */
    if (CC_GE(fl)) goto L_306B8F;
L_306A85: ;
    /* 306A85: cmp edi, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306A88: jge 0x306b8f */
    if (CC_GE(fl)) goto L_306B8F;
    /* 306A8E: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 306A91: lea ecx, [eax + edi*4 + 4] */
    ecx = (eax + edi * 4 + 0x4u);
    /* 306A95: mov eax, edx */
    eax = edx;
    /* 306A97: imul eax, ebx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306A9A: sar eax, 0xc */
    eax = lf_sar(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 306A9D: cmp eax, dword ptr [ecx] */
    (void)lf_sub(&fl, eax, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306A9F: jl 0x306ab3 */
    if (CC_L(fl)) goto L_306AB3;
    /* 306AA1: movsx eax, word ptr [esi + 0x74] */
    eax = SX16(U16((esi + 0x74u), 0));
    /* 306AA5: imul eax, ebx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306AA8: sar eax, 0xc */
    eax = lf_sar(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_306AAB: ;
    /* 306AAB: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 306AAE: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306AAF: cmp eax, dword ptr [ecx] */
    (void)lf_sub(&fl, eax, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306AB1: jge 0x306aab */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_306AAB; }
L_306AB3: ;
    /* 306AB3: cmp edi, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306AB6: jge 0x306b8f */
    if (CC_GE(fl)) goto L_306B8F;
    /* 306ABC: cmp edx, dword ptr [esi + 0x2c] */
    (void)lf_sub(&fl, edx, U32((esi + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306ABF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306AC0: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306AC3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306AC4: jne 0x306add */
    if (CC_NE(fl)) goto L_306ADD;
    /* 306AC6: movsx eax, word ptr [esi + 0x20] */
    eax = SX16(U16((esi + 0x20u), 0));
    /* 306ACA: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 306ACD: fild dword ptr [ebp - 0x14] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFECu), 0));
    /* 306AD0: fmul dword ptr [ebp + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x8u), 0))));
    /* 306AD3: call 0x306930 */
    xb_pila_sp = esp - 16;
    fp[1] = x87_ld(((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00306930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* 306AD8: fstp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 306ADB: jmp 0x306af2 */
    goto L_306AF2;
L_306ADD: ;
    /* 306ADD: call 0x306930 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00306930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* 306AE2: fstp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 306AE5: movsx eax, word ptr [esi + 0x20] */
    eax = SX16(U16((esi + 0x20u), 0));
    /* 306AE9: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 306AEC: fild dword ptr [ebp - 0x14] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFECu), 0));
    /* 306AEF: fmul dword ptr [ebp + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x8u), 0))));
L_306AF2: ;
    /* 306AF2: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 306AF5: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 306AF7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 306AF8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 306AFA: jle 0x306b15 */
    if (CC_LE(fl)) goto L_306B15;
    /* 306AFC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 306AFE: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306AFF: lea ecx, [eax - 0xd] */
    ecx = (eax + 0xFFFFFFF3u);
    /* 306B02: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 306B04: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 306B07: add edx, dword ptr [ecx + edi*4 + 4] */
    edx = lf_add(&fl, edx, U32((ecx + edi * 4 + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306B0B: lea ecx, [eax - 0xc] */
    ecx = (eax + 0xFFFFFFF4u);
    /* 306B0E: sar edx, cl */
    edx = lf_sar(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 306B10: mov dword ptr [esi + 0x2c], edx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edx);
    /* 306B13: jmp 0x306b23 */
    goto L_306B23;
L_306B15: ;
    /* 306B15: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306B17: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 306B1A: mov eax, dword ptr [eax + edi*4 + 4] */
    eax = U32((eax + edi * 4 + 0x4u), 0);
    /* 306B1E: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 306B20: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
L_306B23: ;
    /* 306B23: dec dword ptr [esi + 0x2c] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x2Cu), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 306B26: mov ecx, dword ptr [esi + 0x2c] */
    ecx = U32((esi + 0x2Cu), 0);
    /* 306B29: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 306B2C: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306B2E: jle 0x306b33 */
    if (CC_LE(fl)) goto L_306B33;
    /* 306B30: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
L_306B33: ;
    /* 306B33: cmp dword ptr [esi + 0x24], 0 */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 306B37: je 0x306b3b */
    if (CC_E(fl)) goto L_306B3B;
    /* 306B39: fchs  */
    fp[0] = -fp[0];
L_306B3B: ;
    /* 306B3B: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306B3E: movsx eax, word ptr [esi + 0x74] */
    eax = SX16(U16((esi + 0x74u), 0));
    /* 306B42: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306B45: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 306B48: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306B4B: fstp dword ptr [ecx + eax*4] */
    U32((ecx + eax * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 306B4E: call dword ptr [esi + 0x3f4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((esi + 0x3F4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 306B54: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306B56: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 306B59: jl 0x306c20 */
    if (CC_L(fl)) goto L_306C20;
    /* 306B5F: mov ax, word ptr [esi + 0x1c] */
    SET_LO16(eax, U16((esi + 0x1Cu), 0));
    /* 306B63: inc ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_inc(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 306B65: add word ptr [esi + 0x74], ax */
    U16((esi + 0x74u), 0) = (uint16_t)(lf_add(&fl, U16((esi + 0x74u), 0), LO16(eax), 0xFFFFu, 0x8000u));
    /* 306B69: movsx edx, word ptr [esi + 0x74] */
    edx = SX16(U16((esi + 0x74u), 0));
    /* 306B6D: cmp edx, dword ptr [esi + 0x2c] */
    (void)lf_sub(&fl, edx, U32((esi + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306B70: jge 0x306b81 */
    if (CC_GE(fl)) goto L_306B81;
    /* 306B72: movsx eax, word ptr [esi + 0x20] */
    eax = SX16(U16((esi + 0x20u), 0));
    /* 306B76: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 306B79: fild dword ptr [ebp - 0x14] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFECu), 0));
    /* 306B7C: fmul dword ptr [ebp + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x8u), 0))));
    /* 306B7F: jmp 0x306b33 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_306B33; }
L_306B81: ;
    /* 306B81: movsx eax, word ptr [esi + 0x74] */
    eax = SX16(U16((esi + 0x74u), 0));
    /* 306B85: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306B86: cmp eax, dword ptr [esi + 0x28] */
    (void)lf_sub(&fl, eax, U32((esi + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306B89: jl 0x306a85 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_306A85; }
L_306B8F: ;
    /* 306B8F: movsx eax, word ptr [esi + 0x74] */
    eax = SX16(U16((esi + 0x74u), 0));
    /* 306B93: mov ebx, eax */
    ebx = eax;
    /* 306B95: cmp ebx, dword ptr [esi + 0x28] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306B98: jne 0x306beb */
    if (CC_NE(fl)) goto L_306BEB;
    /* 306B9A: cmp ebx, dword ptr [esi + 0x2c] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306B9D: jl 0x306bd0 */
    if (CC_L(fl)) goto L_306BD0;
    /* 306B9F: lea ecx, [edi - 1] */
    ecx = (edi + 0xFFFFFFFFu);
    /* 306BA2: cmp ecx, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306BA5: jge 0x306bbd */
    if (CC_GE(fl)) goto L_306BBD;
    /* 306BA7: imul eax, dword ptr [ebp - 0x18] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0xFFFFFFE8u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306BAB: sar eax, 0xc */
    eax = lf_sar(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_306BAE: ;
    /* 306BAE: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 306BB1: cmp eax, dword ptr [edx + edi*4] */
    (void)lf_sub(&fl, eax, U32((edx + edi * 4), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306BB4: jl 0x306bbd */
    if (CC_L(fl)) goto L_306BBD;
    /* 306BB6: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306BB7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306BB8: cmp ecx, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306BBB: jl 0x306bae */
    if (CC_L(fl)) { XB_PUNTO(); goto L_306BAE; }
L_306BBD: ;
    /* 306BBD: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306BBE: cmp edi, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306BC1: jg 0x306bd0 */
    if (CC_G(fl)) goto L_306BD0;
    /* 306BC3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306BC4: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306BC7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306BC8: call 0x306930 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00306930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* 306BCD: fstp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
L_306BD0: ;
    /* 306BD0: cmp dword ptr [esi + 0x24], 0 */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 306BD4: movsx eax, word ptr [esi + 0x20] */
    eax = SX16(U16((esi + 0x20u), 0));
    /* 306BD8: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 306BDB: fild dword ptr [ebp + 0x10] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x10u), 0));
    /* 306BDE: fmul dword ptr [ebp + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x8u), 0))));
    /* 306BE1: je 0x306be5 */
    if (CC_E(fl)) goto L_306BE5;
    /* 306BE3: fchs  */
    fp[0] = -fp[0];
L_306BE5: ;
    /* 306BE5: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 306BE8: fstp dword ptr [eax + ebx*4] */
    U32((eax + ebx * 4), 0) = lf_f2u(x87_f32d(fp[0]));
L_306BEB: ;
    /* 306BEB: mov ecx, dword ptr [esi + 0x324] */
    ecx = U32((esi + 0x324u), 0);
    /* 306BF1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 306BF3: jle 0x306bfc */
    if (CC_LE(fl)) goto L_306BFC;
    /* 306BF5: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 306BF8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306BFA: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_306BFC: ;
    /* 306BFC: mov edx, dword ptr [esi + 0x328] */
    edx = U32((esi + 0x328u), 0);
    /* 306C02: mov ecx, dword ptr [esi + 0x60] */
    ecx = U32((esi + 0x60u), 0);
    /* 306C05: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 306C08: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 306C0A: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 306C0D: lea edi, [esi + edx*4] */
    edi = (esi + edx * 4);
    /* 306C10: mov edx, ecx */
    edx = ecx;
    /* 306C12: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 306C15: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306C17: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 306C19: mov ecx, edx */
    ecx = edx;
    /* 306C1B: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 306C1E: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_306C20: ;
    /* 306C20: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_306C21: ;
    /* 306C21: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 306C24: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 306C25: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 306C26: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 306C27: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
