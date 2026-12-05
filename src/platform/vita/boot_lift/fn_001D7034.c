/* 0x001D7034 — elevado automáticamente de 926 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_003068BF(void);
typedef float (*lfs_float_u)(uint32_t);

uint32_t fn_001D7034(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4401);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1D7034: ;
    /* 1D7034: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7035: mov ebp, esp */
    ebp = esp;
    /* 1D7037: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D703A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D703B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D703C: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1D703F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7040: push dword ptr [esi + 0x344] */
    { uint32_t lf_v = U32((esi + 0x344u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7046: call 0x3068bf */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_003068BF)(P_U32(esp, 0)));
    esp += 4;
    /* 1D704B: fld1  */
    fp[1] = x87_r24(1.0);
    /* 1D704D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D7050: fdiv dword ptr [eax + 0x6c] */
    fp[1] = x87_div(fp[1], x87_ld(xb_u2f(U32((eax + 0x6Cu), 0))));
    /* 1D7053: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1D7055: mov edx, dword ptr [eax + 0x60] */
    edx = U32((eax + 0x60u), 0);
    /* 1D7058: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 1D705B: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1D705E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7060: mov dword ptr [ebp - 0x24], ecx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ecx);
    /* 1D7063: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1D7066: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1D7069: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D706B: cmp dword ptr [esi + 0x30], ebx */
    (void)lf_sub(&fl, U32((esi + 0x30u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D706E: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 1D7071: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 1D7074: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 1D7077: mov dword ptr [ebp - 0x2c], ecx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ecx);
    /* 1D707A: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* 1D707D: fstp dword ptr [ebp - 0x1c] */
    U32((ebp + 0xFFFFFFE4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1D7080: fld dword ptr [ebp - 0x1c] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE4u), 0)));
    /* 1D7083: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 1D7085: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1D7088: fstp st(0) */
    /* 1D708A: jne 0x1d7111 */
    if (CC_NE(fl)) goto L_1D7111;
    /* 1D7090: mov ecx, dword ptr [esi + 0x324] */
    ecx = U32((esi + 0x324u), 0);
    /* 1D7096: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7099: mov ebx, ecx */
    ebx = ecx;
    /* 1D709B: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D709E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D70A0: mov edi, edx */
    edi = edx;
    /* 1D70A2: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D70A4: mov ecx, ebx */
    ecx = ebx;
    /* 1D70A6: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D70A9: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1D70AB: mov eax, dword ptr [esi + 0x324] */
    eax = U32((esi + 0x324u), 0);
    /* 1D70B1: cmp eax, dword ptr [esi + 0x328] */
    (void)lf_sub(&fl, eax, U32((esi + 0x328u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D70B7: jge 0x1d70eb */
    if (CC_GE(fl)) goto L_1D70EB;
    /* 1D70B9: mov edi, dword ptr [ebp - 0x18] */
    edi = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1D70BC: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 1D70BF: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 1D70C2: lea ecx, [edx + eax*4] */
    ecx = (edx + eax * 4);
    /* 1D70C5: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
L_1D70C7: ;
    /* 1D70C7: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1D70CA: movsx ebx, word ptr [ebx] */
    ebx = SX16(U16((ebx), 0));
    /* 1D70CD: add dword ptr [ebp + 8], 2 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D70D1: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1D70D4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D70D5: fild dword ptr [ebp + 0x10] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x10u), 0));
    /* 1D70D8: fmul dword ptr [edi + ecx] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edi + ecx), 0))));
    /* 1D70DB: fmul dword ptr [ebp + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 1D70DE: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1D70E0: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D70E3: cmp eax, dword ptr [esi + 0x328] */
    (void)lf_sub(&fl, eax, U32((esi + 0x328u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D70E9: jl 0x1d70c7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1D70C7; }
L_1D70EB: ;
    /* 1D70EB: mov edi, dword ptr [esi + 0x328] */
    edi = U32((esi + 0x328u), 0);
    /* 1D70F1: mov ecx, dword ptr [esi + 0x60] */
    ecx = U32((esi + 0x60u), 0);
    /* 1D70F4: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D70F6: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D70F9: lea edi, [edx + edi*4] */
    edi = (edx + edi * 4);
    /* 1D70FC: mov edx, ecx */
    edx = ecx;
    /* 1D70FE: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7101: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7103: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D7105: mov ecx, edx */
    ecx = edx;
    /* 1D7107: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D710A: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1D710C: jmp 0x1d73c9 */
    goto L_1D73C9;
L_1D7111: ;
    /* 1D7111: fld dword ptr [esi + 0x340] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x340u), 0)));
    /* 1D7117: mov eax, dword ptr [esi + 0x324] */
    eax = U32((esi + 0x324u), 0);
    /* 1D711D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D711F: fmul dword ptr [0x36c6f0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C6F0u, 0))));
    /* 1D7125: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 1D7128: fstp dword ptr [ebp - 0x10] */
    U32((ebp + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1D712B: jle 0x1d717e */
    if (CC_LE(fl)) goto L_1D717E;
L_1D712D: ;
    /* 1D712D: mov ecx, dword ptr [esi + 0x40c] */
    ecx = U32((esi + 0x40Cu), 0);
    /* 1D7133: imul ecx, ecx, 0x19660d */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x19660Du; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1D7139: add ecx, 0x3c6ef35f */
    ecx = lf_add(&fl, ecx, 0x3C6EF35Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D713F: mov dword ptr [esi + 0x40c], ecx */
    U32((esi + 0x40Cu), 0) = (uint32_t)(ecx);
    /* 1D7145: sar ecx, 2 */
    ecx = lf_sar(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7148: mov eax, ecx */
    eax = ecx;
    /* 1D714A: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D714D: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D714F: mov eax, ecx */
    eax = ecx;
    /* 1D7151: sub eax, dword ptr [esi + 0x408] */
    eax = lf_sub(&fl, eax, U32((esi + 0x408u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D7157: mov dword ptr [esi + 0x408], ecx */
    U32((esi + 0x408u), 0) = (uint32_t)(ecx);
    /* 1D715D: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1D7160: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 1D7163: mov eax, dword ptr [esi + 0x324] */
    eax = U32((esi + 0x324u), 0);
    /* 1D7169: fild dword ptr [ebp - 0x20] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFE0u), 0));
    /* 1D716C: fmul dword ptr [ebp - 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0))));
    /* 1D716F: fmul dword ptr [ecx + eax*4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + eax * 4), 0))));
    /* 1D7172: fmul dword ptr [ebp + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 1D7175: fstp dword ptr [edx + edi*4] */
    U32((edx + edi * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1D7178: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D7179: cmp edi, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D717C: jl 0x1d712d */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1D712D; }
L_1D717E: ;
    /* 1D717E: mov eax, dword ptr [esi + 0x3c4] */
    eax = U32((esi + 0x3C4u), 0);
    /* 1D7184: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7186: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 1D7189: jge 0x1d7213 */
    if (CC_GE(fl)) goto L_1D7213;
    /* 1D718F: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1D7192: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7194: lea eax, [edx + edi*4] */
    eax = (edx + edi * 4);
    /* 1D7197: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
L_1D719A: ;
    /* 1D719A: mov ecx, dword ptr [esi + 0x40c] */
    ecx = U32((esi + 0x40Cu), 0);
    /* 1D71A0: imul ecx, ecx, 0x19660d */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x19660Du; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1D71A6: add ecx, 0x3c6ef35f */
    ecx = lf_add(&fl, ecx, 0x3C6EF35Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D71AC: mov dword ptr [esi + 0x40c], ecx */
    U32((esi + 0x40Cu), 0) = (uint32_t)(ecx);
    /* 1D71B2: sar ecx, 2 */
    ecx = lf_sar(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D71B5: mov ebx, ecx */
    ebx = ecx;
    /* 1D71B7: sar ebx, 2 */
    ebx = lf_sar(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D71BA: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D71BC: mov ebx, ecx */
    ebx = ecx;
    /* 1D71BE: sub ebx, dword ptr [esi + 0x408] */
    ebx = lf_sub(&fl, ebx, U32((esi + 0x408u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D71C4: mov dword ptr [esi + 0x408], ecx */
    U32((esi + 0x408u), 0) = (uint32_t)(ecx);
    /* 1D71CA: mov ecx, dword ptr [esi + 0x354] */
    ecx = U32((esi + 0x354u), 0);
    /* 1D71D0: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* 1D71D3: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D71D6: cmp edi, dword ptr [ecx + ebx*4 + 4] */
    (void)lf_sub(&fl, edi, U32((ecx + ebx * 4 + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D71DA: fild dword ptr [ebp - 0x20] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFE0u), 0));
    /* 1D71DD: fmul dword ptr [ebp - 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0))));
    /* 1D71E0: jl 0x1d71e5 */
    if (CC_L(fl)) goto L_1D71E5;
    /* 1D71E2: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1D71E5: ;
    /* 1D71E5: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1D71E8: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1D71EB: movsx ecx, word ptr [ecx + ebx*2] */
    ecx = SX16(U16((ecx + ebx * 2), 0));
    /* 1D71EF: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* 1D71F2: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 1D71F5: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D71F6: fild dword ptr [ebp - 0x20] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0xFFFFFFE0u), 0));
    /* 1D71F9: fadd st(1) */
    fp[1] = x87_add(fp[1], fp[0]);
    /* 1D71FB: fmul dword ptr [eax + ecx] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + ecx), 0))));
    /* 1D71FE: fmul dword ptr [ebp + 0xc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 1D7201: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1D7203: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7206: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D7209: fstp st(0) */
    /* 1D720B: cmp edi, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D720E: jl 0x1d719a */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1D719A; }
    /* 1D7210: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
L_1D7213: ;
    /* 1D7213: mov ecx, dword ptr [esi + 0x328] */
    ecx = U32((esi + 0x328u), 0);
    /* 1D7219: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D721B: jge 0x1d7370 */
    if (CC_GE(fl)) goto L_1D7370;
    /* 1D7221: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D7224: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7226: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 1D7229: mov eax, ebx */
    eax = ebx;
    /* 1D722B: mov ebx, dword ptr [ebp - 0x28] */
    ebx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 1D722E: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7231: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1D7234: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 1D7237: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7239: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 1D723C: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
L_1D723F: ;
    /* 1D723F: mov eax, dword ptr [esi + 0x354] */
    eax = U32((esi + 0x354u), 0);
    /* 1D7245: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D7248: cmp edi, dword ptr [eax + ebx + 4] */
    (void)lf_sub(&fl, edi, U32((eax + ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D724C: jl 0x1d7255 */
    if (CC_L(fl)) goto L_1D7255;
    /* 1D724E: add dword ptr [ebp - 4], 4 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D7252: inc dword ptr [ebp - 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1D7255: ;
    /* 1D7255: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D7258: mov eax, dword ptr [eax + ebx + 4] */
    eax = U32((eax + ebx + 0x4u), 0);
    /* 1D725C: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D725E: mov ebx, eax */
    ebx = eax;
    /* 1D7260: jl 0x1d7264 */
    if (CC_L(fl)) goto L_1D7264;
    /* 1D7262: mov ebx, ecx */
    ebx = ecx;
L_1D7264: ;
    /* 1D7264: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 1D7267: cmp byte ptr [eax], 1 */
    (void)lf_sub(&fl, U8((eax), 0), 0x1u, 0xFFu, 0x80u);
    /* 1D726A: jne 0x1d72ea */
    if (CC_NE(fl)) goto L_1D72EA;
    /* 1D726C: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 1D726F: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D7272: push dword ptr [eax + ecx] */
    { uint32_t lf_v = U32((eax + ecx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7275: call 0x3068bf */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_003068BF)(P_U32(esp, 0)));
    esp += 4;
    /* 1D727A: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D727C: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D727F: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 1D7281: fmul dword ptr [ebp - 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE4u), 0))));
    /* 1D7284: fmul dword ptr [0x36c6f0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C6F0u, 0))));
    /* 1D728A: jge 0x1d72e2 */
    if (CC_GE(fl)) goto L_1D72E2;
    /* 1D728C: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1D728F: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1D7292: sub ebx, edi */
    ebx = lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7294: lea ecx, [eax + edi*4] */
    ecx = (eax + edi * 4);
    /* 1D7297: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7299: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* 1D729C: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
L_1D729E: ;
    /* 1D729E: mov eax, dword ptr [esi + 0x40c] */
    eax = U32((esi + 0x40Cu), 0);
    /* 1D72A4: imul eax, eax, 0x19660d */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x19660Du; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1D72AA: add eax, 0x3c6ef35f */
    eax = lf_add(&fl, eax, 0x3C6EF35Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D72AF: mov dword ptr [esi + 0x40c], eax */
    U32((esi + 0x40Cu), 0) = (uint32_t)(eax);
    /* 1D72B5: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D72B8: mov ebx, eax */
    ebx = eax;
    /* 1D72BA: sar ebx, 2 */
    ebx = lf_sar(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D72BD: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D72BF: mov ebx, eax */
    ebx = eax;
    /* 1D72C1: sub ebx, dword ptr [esi + 0x408] */
    ebx = lf_sub(&fl, ebx, U32((esi + 0x408u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D72C7: mov dword ptr [esi + 0x408], eax */
    U32((esi + 0x408u), 0) = (uint32_t)(eax);
    /* 1D72CD: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 1D72D0: fild dword ptr [ebp - 0x28] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0xFFFFFFD8u), 0));
    /* 1D72D3: fmul dword ptr [ecx + edx] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + edx), 0))));
    /* 1D72D6: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 1D72D8: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1D72DA: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D72DD: dec dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D72E0: jne 0x1d729e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D729E; }
L_1D72E2: ;
    /* 1D72E2: add dword ptr [ebp - 8], 4 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D72E6: fstp st(0) */
    /* 1D72E8: jmp 0x1d735f */
    goto L_1D735F;
L_1D72EA: ;
    /* 1D72EA: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D72EC: jge 0x1d72f0 */
    if (CC_GE(fl)) goto L_1D72F0;
    /* 1D72EE: mov ebx, ecx */
    ebx = ecx;
L_1D72F0: ;
    /* 1D72F0: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D72F2: jge 0x1d7362 */
    if (CC_GE(fl)) goto L_1D7362;
    /* 1D72F4: lea ecx, [edx + edi*4] */
    ecx = (edx + edi * 4);
    /* 1D72F7: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1D72FA: sub edx, dword ptr [ebp - 0xc] */
    edx = lf_sub(&fl, edx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D72FD: sub ebx, edi */
    ebx = lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D72FF: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* 1D7302: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
L_1D7304: ;
    /* 1D7304: mov eax, dword ptr [esi + 0x40c] */
    eax = U32((esi + 0x40Cu), 0);
    /* 1D730A: imul eax, eax, 0x19660d */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x19660Du; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1D7310: add eax, 0x3c6ef35f */
    eax = lf_add(&fl, eax, 0x3C6EF35Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7315: mov dword ptr [esi + 0x40c], eax */
    U32((esi + 0x40Cu), 0) = (uint32_t)(eax);
    /* 1D731B: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D731E: mov ebx, eax */
    ebx = eax;
    /* 1D7320: sar ebx, 2 */
    ebx = lf_sar(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7323: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7325: mov ebx, eax */
    ebx = eax;
    /* 1D7327: sub ebx, dword ptr [esi + 0x408] */
    ebx = lf_sub(&fl, ebx, U32((esi + 0x408u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D732D: mov dword ptr [esi + 0x408], eax */
    U32((esi + 0x408u), 0) = (uint32_t)(eax);
    /* 1D7333: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1D7336: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 1D7339: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1D733C: movsx eax, word ptr [eax + ebx*2] */
    eax = SX16(U16((eax + ebx * 2), 0));
    /* 1D7340: fild dword ptr [ebp - 0x28] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFD8u), 0));
    /* 1D7343: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* 1D7346: fmul dword ptr [ebp - 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0))));
    /* 1D7349: fiadd dword ptr [ebp - 0x28] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0xFFFFFFD8u), 0)));
    /* 1D734C: fmul dword ptr [edx + ecx] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + ecx), 0))));
    /* 1D734F: fmul dword ptr [ebp + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 1D7352: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1D7354: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7357: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D735A: dec dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D735D: jne 0x1d7304 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D7304; }
L_1D735F: ;
    /* 1D735F: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
L_1D7362: ;
    /* 1D7362: mov ecx, dword ptr [esi + 0x328] */
    ecx = U32((esi + 0x328u), 0);
    /* 1D7368: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D736A: jl 0x1d723f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1D723F; }
L_1D7370: ;
    /* 1D7370: mov eax, dword ptr [esi + 0x328] */
    eax = U32((esi + 0x328u), 0);
    /* 1D7376: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 1D7379: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 1D737C: fmul dword ptr [ebx + eax*4 - 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebx + eax * 4 + 0xFFFFFFFCu), 0))));
    /* 1D7380: mov ecx, dword ptr [esi + 0x60] */
    ecx = U32((esi + 0x60u), 0);
    /* 1D7383: fmul dword ptr [ebp - 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0))));
L_1D7386: ;
    /* 1D7386: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7388: jge 0x1d73c7 */
    if (CC_GE(fl)) goto L_1D73C7;
    /* 1D738A: mov eax, dword ptr [esi + 0x40c] */
    eax = U32((esi + 0x40Cu), 0);
    /* 1D7390: imul eax, eax, 0x19660d */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x19660Du; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1D7396: add eax, 0x3c6ef35f */
    eax = lf_add(&fl, eax, 0x3C6EF35Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D739B: mov dword ptr [esi + 0x40c], eax */
    U32((esi + 0x40Cu), 0) = (uint32_t)(eax);
    /* 1D73A1: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D73A4: mov ebx, eax */
    ebx = eax;
    /* 1D73A6: sar ebx, 2 */
    ebx = lf_sar(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D73A9: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D73AB: mov ebx, eax */
    ebx = eax;
    /* 1D73AD: sub ebx, dword ptr [esi + 0x408] */
    ebx = lf_sub(&fl, ebx, U32((esi + 0x408u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D73B3: mov dword ptr [esi + 0x408], eax */
    U32((esi + 0x408u), 0) = (uint32_t)(eax);
    /* 1D73B9: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1D73BC: fild dword ptr [ebp + 0x10] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0x10u), 0));
    /* 1D73BF: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 1D73C1: fstp dword ptr [edx + edi*4] */
    U32((edx + edi * 4), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1D73C4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D73C5: jmp 0x1d7386 */
    XB_PUNTO();
    goto L_1D7386;
L_1D73C7: ;
    /* 1D73C7: fstp st(0) */
L_1D73C9: ;
    /* 1D73C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D73CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D73CB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D73CD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D73CE: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D73CF: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
