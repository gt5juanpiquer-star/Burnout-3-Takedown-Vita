// @difftest args=s0:f32,s1:f32,s2:f32,s3:ptr ret=u32 virtuales=s2 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x0030BBB7 — elevado automáticamente de 649 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_0030BBB7(float a_s0, float a_s1, float a_s2, uint32_t a_s3)
{
    XB_COV(7568);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_F32(esp, 4) = a_s0;
    P_F32(esp, 8) = a_s1;
    P_F32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_30BBB7: ;
    /* 30BBB7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BBB8: mov ebp, esp */
    ebp = esp;
    /* 30BBBA: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BBBD: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30BBC0: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 30BBC4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BBC5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BBC6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BBC7: mov edi, dword ptr [eax + 0x60] */
    edi = U32((eax + 0x60u), 0);
    /* 30BBCA: mov eax, edi */
    eax = edi;
    /* 30BBCC: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30BBCD: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BBCF: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BBD1: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BBD4: mov dword ptr [ebp - 0x24], edi */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edi);
    /* 30BBD7: jbe 0x30bbe8 */
    if (CC_BE(fl)) goto L_30BBE8;
L_30BBD9: ;
    /* 30BBD9: inc dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30BBDC: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 30BBDF: mov edx, edi */
    edx = edi;
    /* 30BBE1: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 30BBE3: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BBE6: ja 0x30bbd9 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_30BBD9; }
L_30BBE8: ;
    /* 30BBE8: cmp edi, 0x40 */
    (void)lf_sub(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BBEB: fld dword ptr [ebp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 30BBEE: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 30BBF1: fst qword ptr [ebp - 0x20] */
    lf_std((ebp + 0xFFFFFFE0u), fp[0]);
    /* 30BBF4: lea ecx, [ebx + edi*4 - 4] */
    ecx = (ebx + edi * 4 + 0xFFFFFFFCu);
    /* 30BBF8: mov esi, ebx */
    esi = ebx;
    /* 30BBFA: mov dword ptr [ebp - 0x2c], ecx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ecx);
    /* 30BBFD: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 30BC00: jl 0x30bc4e */
    if (CC_L(fl)) goto L_30BC4E;
    /* 30BC02: cmp edi, 0x800 */
    (void)lf_sub(&fl, edi, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BC08: jg 0x30bc4e */
    if (CC_G(fl)) goto L_30BC4E;
    /* 30BC0A: fst dword ptr [ebp + 0x10] */
    U32((ebp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30BC0D: mov ecx, edi */
    ecx = edi;
    /* 30BC0F: sar ecx, 7 */
    ecx = lf_sar(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BC12: mov edx, dword ptr [ecx*4 + 0x3159e8] */
    edx = U32((ecx * 4 + 0x3159E8u), 0);
    /* 30BC19: fmul dword ptr [edx + 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + 0x4u), 0))));
    /* 30BC1C: mov ecx, dword ptr [edx + 0x14] */
    ecx = U32((edx + 0x14u), 0);
    /* 30BC1F: fld dword ptr [ebp + 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 30BC22: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 30BC25: fmul dword ptr [edx] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx), 0))));
    /* 30BC27: mov ecx, dword ptr [edx + 0x10] */
    ecx = U32((edx + 0x10u), 0);
    /* 30BC2A: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 30BC2D: mov ecx, dword ptr [ebp - 0x2c] */
    ecx = U32((ebp + 0xFFFFFFD4u), 0);
    /* 30BC30: fchs  */
    fp[1] = -fp[1];
    /* 30BC32: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30BC35: fld dword ptr [ebp + 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 30BC38: fmul dword ptr [edx + 0xc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + 0xCu), 0))));
    /* 30BC3B: fstp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30BC3E: fld dword ptr [ebp + 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 30BC41: fmul dword ptr [edx + 8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + 0x8u), 0))));
    /* 30BC44: fld dword ptr [edx + 0x28] */
    fp[2] = x87_ld(xb_u2f(U32((edx + 0x28u), 0)));
    /* 30BC47: fchs  */
    fp[2] = -fp[2];
    /* 30BC49: fstp dword ptr [ebp + 0x10] */
    U32((ebp + 0x10u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30BC4C: jmp 0x30bcb2 */
    goto L_30BCB2;
L_30BC4E: ;
    /* 30BC4E: fild dword ptr [ebp - 0x24] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0xFFFFFFDCu), 0));
    /* 30BC51: fld1  */
    fp[2] = x87_r24(1.0);
    /* 30BC53: fdiv st(1) */
    fp[2] = x87_div(fp[2], fp[1]);
    /* 30BC55: fstp qword ptr [ebp - 0x30] */
    lf_std((ebp + 0xFFFFFFD0u), fp[2]);
    /* 30BC58: fstp st(0) */
    /* 30BC5A: fld qword ptr [ebp - 0x30] */
    fp[1] = lf_ldd((ebp + 0xFFFFFFD0u));
    /* 30BC5D: fmul qword ptr [0x36c708] */
    fp[1] = x87_mul(fp[1], lf_ldd(0x0036C708u));
    /* 30BC63: fst qword ptr [ebp - 0x28] */
    lf_std((ebp + 0xFFFFFFD8u), fp[1]);
    /* 30BC66: fcos  */
    fp[1] = x87_r24(cos(fp[1]));
    /* 30BC68: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 30BC6A: fstp st(1) */
    fp[0] = fp[1];
    /* 30BC6C: fld qword ptr [ebp - 0x28] */
    fp[1] = lf_ldd((ebp + 0xFFFFFFD8u));
    /* 30BC6F: fsin  */
    fp[1] = x87_r24(sin(fp[1]));
    /* 30BC71: fmul qword ptr [ebp - 0x20] */
    fp[1] = x87_mul(fp[1], lf_ldd((ebp + 0xFFFFFFE0u)));
    /* 30BC74: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30BC77: fld qword ptr [ebp - 0x30] */
    fp[1] = lf_ldd((ebp + 0xFFFFFFD0u));
    /* 30BC7A: fmul qword ptr [0x36c700] */
    fp[1] = x87_mul(fp[1], lf_ldd(0x0036C700u));
    /* 30BC80: fld st(0) */
    fp[2] = fp[1];
    /* 30BC82: fcos  */
    fp[2] = x87_r24(cos(fp[2]));
    /* 30BC84: fmul qword ptr [ebp - 0x20] */
    fp[2] = x87_mul(fp[2], lf_ldd((ebp + 0xFFFFFFE0u)));
    /* 30BC87: fstp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30BC8A: fsin  */
    fp[1] = x87_r24(sin(fp[1]));
    /* 30BC8C: fmul qword ptr [ebp - 0x20] */
    fp[1] = x87_mul(fp[1], lf_ldd((ebp + 0xFFFFFFE0u)));
    /* 30BC8F: fld qword ptr [ebp - 0x30] */
    fp[2] = lf_ldd((ebp + 0xFFFFFFD0u));
    /* 30BC92: fmul qword ptr [0x36c6f8] */
    fp[2] = x87_mul(fp[2], lf_ldd(0x0036C6F8u));
    /* 30BC98: fld st(0) */
    fp[3] = fp[2];
    /* 30BC9A: fsin  */
    fp[3] = x87_r24(sin(fp[3]));
    /* 30BC9C: fadd st(0), st(0) */
    fp[3] = x87_add(fp[3], fp[3]);
    /* 30BC9E: fstp dword ptr [ebp + 0x10] */
    U32((ebp + 0x10u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30BCA1: fcos  */
    fp[2] = x87_r24(cos(fp[2]));
    /* 30BCA3: fstp dword ptr [ebp - 0x18] */
    U32((ebp + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30BCA6: fld dword ptr [ebp + 0x10] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 30BCA9: fmul dword ptr [0x3b1a64] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1A64u, 0))));
    /* 30BCAF: fstp dword ptr [ebp - 0x1c] */
    U32((ebp + 0xFFFFFFE4u), 0) = lf_f2u(x87_f32d(fp[2]));
L_30BCB2: ;
    /* 30BCB2: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30BCB3: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BCB5: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BCB7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30BCB9: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 30BCBC: jle 0x30bd76 */
    if (CC_LE(fl)) goto L_30BD76;
    /* 30BCC2: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
L_30BCC5: ;
    /* 30BCC5: fld dword ptr [ecx] */
    fp[2] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 30BCC7: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 30BCCA: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* 30BCCD: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 30BCCF: fld dword ptr [esi] */
    fp[3] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 30BCD1: fld st(0) */
    fp[4] = fp[3];
    /* 30BCD3: sub dword ptr [ebp - 0x14], 8 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 30BCD7: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 30BCD9: sub ecx, 8 */
    ecx = lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BCDC: fld st(2) */
    fp[5] = fp[2];
    /* 30BCDE: fmul dword ptr [ebp + 0xc] */
    fp[5] = x87_mul(fp[5], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30BCE1: fsubp st(1) */
    fp[4] = x87_sub(fp[4], fp[5]);
    /* 30BCE3: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30BCE5: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BCE8: dec dword ptr [ebp - 0x24] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFDCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30BCEB: fmul dword ptr [ebp + 0xc] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30BCEE: fld st(1) */
    fp[4] = fp[2];
    /* 30BCF0: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 30BCF2: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 30BCF4: fstp dword ptr [esi - 4] */
    U32((esi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30BCF7: fstp st(0) */
    /* 30BCF9: fld dword ptr [ebp + 0x10] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 30BCFC: fmul dword ptr [ebp + 0xc] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30BCFF: fsubr dword ptr [ebp - 0xc] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0))), fp[2]);
    /* 30BD02: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30BD05: fld dword ptr [ebp + 0x10] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 30BD08: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 30BD0A: fadd st(1) */
    fp[2] = x87_add(fp[2], fp[1]);
    /* 30BD0C: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30BD0F: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30BD12: fstp st(0) */
    /* 30BD14: fstp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30BD17: fld dword ptr [ebp - 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 30BD1A: fld dword ptr [ebp + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 30BD1D: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 30BD20: jne 0x30bcc5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30BCC5; }
    /* 30BD22: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 30BD25: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30BD27: jle 0x30bd76 */
    if (CC_LE(fl)) goto L_30BD76;
L_30BD29: ;
    /* 30BD29: fld dword ptr [esi] */
    fp[2] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 30BD2B: fld dword ptr [esi + 4] */
    fp[3] = x87_ld(xb_u2f(U32((esi + 0x4u), 0)));
    /* 30BD2E: fld st(1) */
    fp[4] = fp[2];
    /* 30BD30: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 30BD32: fld st(1) */
    fp[5] = fp[3];
    /* 30BD34: fmul dword ptr [ebp + 0xc] */
    fp[5] = x87_mul(fp[5], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30BD37: fsubp st(1) */
    fp[4] = x87_sub(fp[4], fp[5]);
    /* 30BD39: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30BD3B: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BD3E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30BD3F: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 30BD41: fld st(1) */
    fp[4] = fp[2];
    /* 30BD43: fmul dword ptr [ebp + 0xc] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30BD46: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 30BD48: fstp dword ptr [esi - 4] */
    U32((esi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30BD4B: fstp st(0) */
    /* 30BD4D: fld dword ptr [ebp + 0x10] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 30BD50: fmul dword ptr [ebp + 0xc] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30BD53: fsubr dword ptr [ebp - 0xc] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0))), fp[2]);
    /* 30BD56: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30BD59: fld dword ptr [ebp + 0x10] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 30BD5C: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 30BD5E: fadd st(1) */
    fp[2] = x87_add(fp[2], fp[1]);
    /* 30BD60: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30BD63: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30BD66: fstp st(0) */
    /* 30BD68: fstp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30BD6B: fld dword ptr [ebp - 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 30BD6E: fld dword ptr [ebp + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 30BD71: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 30BD74: jne 0x30bd29 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30BD29; }
L_30BD76: ;
    /* 30BD76: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 30BD79: fstp st(0) */
    /* 30BD7B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30BD7C: fstp st(0) */
    /* 30BD7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BD7F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30BD82: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BD83: call dword ptr [eax + 0x400] */
    xb_pila_sp = esp - 16;
    XFN(lfn2, U32((eax + 0x400u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 30BD89: fld1  */
    fp[0] = x87_r24(1.0);
    /* 30BD8B: mov edx, dword ptr [ebp - 0x2c] */
    edx = U32((ebp + 0xFFFFFFD4u), 0);
    /* 30BD8E: fldz  */
    fp[1] = x87_r24(0.0);
    /* 30BD90: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BD92: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30BD95: mov ecx, ebx */
    ecx = ebx;
    /* 30BD97: lea eax, [ebx + edi*4 - 8] */
    eax = (ebx + edi * 4 + 0xFFFFFFF8u);
    /* 30BD9B: jle 0x30be2b */
    if (CC_LE(fl)) goto L_30BE2B;
L_30BDA1: ;
    /* 30BDA1: fld dword ptr [ecx] */
    fp[1] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 30BDA3: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 30BDA5: fld dword ptr [ecx + 4] */
    fp[2] = x87_ld(xb_u2f(U32((ecx + 0x4u), 0)));
    /* 30BDA8: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 30BDAB: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 30BDAE: fld st(1) */
    fp[3] = fp[1];
    /* 30BDB0: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 30BDB2: mov dword ptr [ebp - 0x2c], esi */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(esi);
    /* 30BDB5: fld st(1) */
    fp[4] = fp[2];
    /* 30BDB7: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 30BDBA: fmul dword ptr [ebp + 0xc] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30BDBD: fsubp st(1) */
    fp[3] = x87_sub(fp[3], fp[4]);
    /* 30BDBF: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30BDC1: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BDC4: fld dword ptr [ebp + 0xc] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 30BDC7: fchs  */
    fp[3] = -fp[3];
    /* 30BDC9: fmul st(2) */
    fp[3] = x87_mul(fp[3], fp[1]);
    /* 30BDCB: fld st(1) */
    fp[4] = fp[2];
    /* 30BDCD: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 30BDCF: fsubp st(1) */
    fp[3] = x87_sub(fp[3], fp[4]);
    /* 30BDD1: fstp dword ptr [eax + 4] */
    U32((eax + 0x4u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 30BDD4: fstp st(0) */
    /* 30BDD6: fstp st(0) */
    /* 30BDD8: fld dword ptr [ebp + 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 30BDDB: fmul dword ptr [ebp + 0xc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 30BDDE: fsubr dword ptr [ebp - 0x18] */
    fp[1] = x87_sub(x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE8u), 0))), fp[1]);
    /* 30BDE1: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30BDE4: fld dword ptr [ebp + 0x10] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 30BDE7: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 30BDE9: fadd dword ptr [ebp - 0x1c] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFE4u), 0))));
    /* 30BDEC: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 30BDEF: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30BDF2: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30BDF5: fstp dword ptr [ebp - 0x18] */
    U32((ebp + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30BDF8: mov dword ptr [ebp + 0xc], esi */
    U32((ebp + 0xCu), 0) = (uint32_t)(esi);
    /* 30BDFB: fld dword ptr [ebp - 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 30BDFE: fld dword ptr [ebp + 8] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 30BE01: fmul dword ptr [ebp - 8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 30BE04: fld dword ptr [ebp - 4] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 30BE07: fmul dword ptr [ebp - 0x2c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD4u), 0))));
    /* 30BE0A: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 30BE0C: fstp dword ptr [ecx - 4] */
    U32((ecx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30BE0F: fld dword ptr [ebp - 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 30BE12: fchs  */
    fp[1] = -fp[1];
    /* 30BE14: fmul dword ptr [ebp + 8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebp + 0x8u), 0))));
    /* 30BE17: fld dword ptr [ebp - 8] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 30BE1A: fmul dword ptr [ebp - 0x2c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFD4u), 0))));
    /* 30BE1D: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 30BE1F: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30BE21: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BE24: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30BE25: jne 0x30bda1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30BDA1; }
L_30BE2B: ;
    /* 30BE2B: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 30BE2E: fstp st(0) */
    /* 30BE30: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30BE32: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30BE33: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30BE34: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30BE35: je 0x30be3a */
    if (CC_E(fl)) goto L_30BE3A;
    /* 30BE37: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_30BE3A: ;
    /* 30BE3A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30BE3C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30BE3D: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
