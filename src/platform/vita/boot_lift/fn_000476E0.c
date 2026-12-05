/* 0x000476E0 — elevado automáticamente de 3007 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — drawn via `FUN_000461c0`/`FUN_000474d0` (dispatcher `FUN_001ae340`), */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000404D0(void);
extern void fn_00041480(void);
extern void fn_001D8110(void);
extern void fn_001DAF90(void);
extern void fn_0034ED40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000476E0(uint32_t edi)
{
    XB_COV(1586);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(512), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 512 - 4;
    P_U32(esp, 0) = 0;
L_476E0: ;
    /* 476E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 476E1: mov ebp, esp */
    ebp = esp;
    /* 476E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 476E6: sub esp, 0x14c */
    esp = lf_sub(&fl, esp, 0x14Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 476EC: fld qword ptr [0x3b2290] */
    fp[0] = lf_ldd(0x003B2290u);
    /* 476F2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 476F3: fld qword ptr [0x3b2288] */
    fp[1] = lf_ldd(0x003B2288u);
    /* 476F9: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 476FE: fld dword ptr [edi + 0x20] */
    fp[1] = x87_ld(xb_u2f(U32((edi + 0x20u), 0)));
    /* 47701: mov eax, dword ptr [0x4d6a28] */
    eax = U32(0x004D6A28u, 0);
    /* 47706: fmul dword ptr [0x3b1a84] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 4770C: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 4770D: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4770F: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 47711: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 47715: mov eax, dword ptr [0x4d6a2c] */
    eax = U32(0x004D6A2Cu, 0);
    /* 4771A: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 4771B: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4771D: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 4771F: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 47725: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 47729: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 4772F: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 47734: fstp qword ptr [esp + 0x60] */
    lf_std((esp + 0x60u), fp[0]);
    /* 47738: movss xmm0, dword ptr [edi + 0x10] */
    xm0.u[0] = U32((edi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4773D: movss xmm1, dword ptr [edi + 0x14] */
    xm1.u[0] = U32((edi + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 47742: mov ecx, dword ptr [edi + 0x1c] */
    ecx = U32((edi + 0x1Cu), 0);
    /* 47745: mulss xmm0, dword ptr [esp + 0x58] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x58u), 0);
    /* 4774B: mulss xmm1, dword ptr [esp + 0x48] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x48u), 0);
    /* 47751: mov esi, eax */
    esi = eax;
    /* 47753: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 47756: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 4775A: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 4775E: fld qword ptr [esp + 0x60] */
    fp[1] = lf_ldd((esp + 0x60u));
    /* 47762: shl esi, 0x18 */
    esi = lf_shl(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 47765: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 47769: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 4776F: movss dword ptr [esp + 0x74], xmm1 */
    P_U32((esp + 0x74u), 0) = xm1.u[0];
    /* 47775: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 4777A: fstp dword ptr [esp + 0x40] */
    P_U32((esp + 0x40u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4777E: fld dword ptr [esp + 0x44] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x44u), 0)));
    /* 47782: fld qword ptr [esp + 0x60] */
    fp[1] = lf_ldd((esp + 0x60u));
    /* 47786: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 4778B: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47791: movss xmm1, dword ptr [esp + 0x74] */
    xm1.u[0] = P_U32((esp + 0x74u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 47797: movss xmm3, dword ptr [esp + 0x40] */
    xm3.u[0] = P_U32((esp + 0x40u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4779D: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 477A3: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* 477A7: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 477AB: fstp dword ptr [esp + 0x44] */
    P_U32((esp + 0x44u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 477AF: fld dword ptr [esp + 0x38] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 477B3: movss dword ptr [esp + 0x6c], xmm1 */
    P_U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* 477B9: fmul dword ptr [esp + 0x40] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x40u), 0))));
    /* 477BD: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
    /* 477C1: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 477C5: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 477C8: fstp dword ptr [esp + 0x68] */
    P_U32((esp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 477CC: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 477D0: fld dword ptr [esp + 0x3c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0)));
    /* 477D4: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 477D8: fmul dword ptr [esp + 0x44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 477DC: subss xmm2, dword ptr [esp + 0x38] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x38u), 0);
    /* 477E2: movss dword ptr [esp + 0x50], xmm2 */
    P_U32((esp + 0x50u), 0) = xm2.u[0];
    /* 477E8: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 477EB: fstp dword ptr [esp + 0x6c] */
    P_U32((esp + 0x6Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 477EF: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* 477F3: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 477F7: subss xmm2, dword ptr [esp + 0x3c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x3Cu), 0);
    /* 477FD: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* 47803: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 47806: subss xmm2, dword ptr [esp + 0x58] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x58u), 0);
    /* 4780C: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 47812: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 47816: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 4781C: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 47820: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* 47824: movss xmm4, dword ptr [esp + 0x58] */
    xm4.u[0] = P_U32((esp + 0x58u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4782A: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 47830: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* 47836: movss dword ptr [esp + 0x68], xmm2 */
    P_U32((esp + 0x68u), 0) = xm2.u[0];
    /* 4783C: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 47840: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 47844: movss xmm5, dword ptr [esp + 0x5c] */
    xm5.u[0] = P_U32((esp + 0x5Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4784A: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 4784E: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* 47854: fld qword ptr [esp + 0x60] */
    fp[1] = lf_ldd((esp + 0x60u));
    /* 47858: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 4785C: movss xmm4, dword ptr [esp + 0x44] */
    xm4.u[0] = P_U32((esp + 0x44u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 47862: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 47866: movss dword ptr [esp + 0x3c], xmm5 */
    P_U32((esp + 0x3Cu), 0) = xm5.u[0];
    /* 4786C: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 47870: mov dword ptr [esp + 0x58], edx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edx);
    /* 47874: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 4787A: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 4787E: mov dword ptr [esp + 0x5c], eax */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 47882: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 47885: subss xmm5, dword ptr [esp + 0x58] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x58u), 0);
    /* 4788B: movss dword ptr [esp + 0x20], xmm5 */
    P_U32((esp + 0x20u), 0) = xm5.u[0];
    /* 47891: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 47894: subss xmm5, dword ptr [esp + 0x5c] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x5Cu), 0);
    /* 4789A: movss dword ptr [esp + 0x24], xmm5 */
    P_U32((esp + 0x24u), 0) = xm5.u[0];
    /* 478A0: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 478A3: subss xmm2, dword ptr [esp + 0x48] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x48u), 0);
    /* 478A9: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 478AD: movss xmm5, dword ptr [esp + 0x48] */
    xm5.u[0] = P_U32((esp + 0x48u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 478B3: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 478B9: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 478BD: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* 478C1: movss dword ptr [esp + 0x38], xmm5 */
    P_U32((esp + 0x38u), 0) = xm5.u[0];
    /* 478C7: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 478CB: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 478CF: movss xmm5, dword ptr [esp + 0x4c] */
    xm5.u[0] = P_U32((esp + 0x4Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 478D5: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 478D9: movss dword ptr [esp + 0x3c], xmm5 */
    P_U32((esp + 0x3Cu), 0) = xm5.u[0];
    /* 478DF: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 478E3: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 478E7: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 478ED: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 478F1: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 478F7: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 478FB: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 478FF: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* 47905: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 47908: subss xmm5, dword ptr [esp + 0x48] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x48u), 0);
    /* 4790E: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 47912: movss xmm2, dword ptr [esp + 0x48] */
    xm2.u[0] = P_U32((esp + 0x48u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 47918: movss dword ptr [esp + 0x10], xmm5 */
    P_U32((esp + 0x10u), 0) = xm5.u[0];
    /* 4791E: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 47921: subss xmm5, dword ptr [esp + 0x4c] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x4Cu), 0);
    /* 47927: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 4792B: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 4792F: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 47933: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 47939: movss xmm2, dword ptr [esp + 0x4c] */
    xm2.u[0] = P_U32((esp + 0x4Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4793F: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 47943: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 47947: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 4794B: subss xmm0, dword ptr [esp + 0x48] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x48u), 0);
    /* 47951: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 47955: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 4795B: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 4795F: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 47963: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 47967: subss xmm1, dword ptr [esp + 0x4c] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x4Cu), 0);
    /* 4796D: mov dword ptr [esp + 0x94], eax */
    P_U32((esp + 0x94u), 0) = (uint32_t)(eax);
    /* 47974: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 47978: mov dword ptr [esp + 0x98], ecx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(ecx);
    /* 4797F: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 47983: movss dword ptr [esp + 0x14], xmm5 */
    P_U32((esp + 0x14u), 0) = xm5.u[0];
    /* 47989: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 4798F: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 47995: mov dword ptr [esp + 0xc8], edx */
    P_U32((esp + 0xC8u), 0) = (uint32_t)(edx);
    /* 4799C: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 479A0: mov dword ptr [esp + 0xcc], eax */
    P_U32((esp + 0xCCu), 0) = (uint32_t)(eax);
    /* 479A7: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 479AB: mov dword ptr [esp + 0xfc], ecx */
    P_U32((esp + 0xFCu), 0) = (uint32_t)(ecx);
    /* 479B2: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 479B6: mov dword ptr [esp + 0x100], edx */
    P_U32((esp + 0x100u), 0) = (uint32_t)(edx);
    /* 479BD: mov dword ptr [esp + 0x130], eax */
    P_U32((esp + 0x130u), 0) = (uint32_t)(eax);
    /* 479C4: mov dword ptr [esp + 0x134], ecx */
    P_U32((esp + 0x134u), 0) = (uint32_t)(ecx);
    /* 479CB: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 479D0: fstp dword ptr [esp + 0x40] */
    P_U32((esp + 0x40u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 479D4: fld dword ptr [esp + 0x44] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x44u), 0)));
    /* 479D8: fld qword ptr [esp + 0x60] */
    fp[1] = lf_ldd((esp + 0x60u));
    /* 479DC: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 479E1: movss xmm2, dword ptr [esp + 0x7c] */
    xm2.u[0] = P_U32((esp + 0x7Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 479E7: movss xmm3, dword ptr [esp + 0x78] */
    xm3.u[0] = P_U32((esp + 0x78u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 479ED: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 479F3: movss xmm5, dword ptr [esp + 0x40] */
    xm5.u[0] = P_U32((esp + 0x40u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 479F9: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 479FF: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 47A03: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 47A09: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 47A0D: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 47A11: fstp dword ptr [esp + 0x44] */
    P_U32((esp + 0x44u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47A15: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 47A19: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 47A1D: fmul dword ptr [esp + 0x40] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x40u), 0))));
    /* 47A21: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 47A24: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47A28: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 47A2C: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 47A30: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 47A34: fmul dword ptr [esp + 0x44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 47A38: subss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x20u), 0);
    /* 47A3E: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 47A44: movss xmm1, dword ptr [esp + 0x74] */
    xm1.u[0] = P_U32((esp + 0x74u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 47A4A: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47A4E: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 47A52: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 47A58: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 47A5C: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 47A60: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 47A63: subss xmm4, dword ptr [esp + 0x24] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x24u), 0);
    /* 47A69: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* 47A6F: movss xmm4, dword ptr [esp + 0x68] */
    xm4.u[0] = P_U32((esp + 0x68u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 47A75: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 47A7B: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 47A7F: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 47A83: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 47A87: fmul dword ptr [esp + 0x44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 47A8B: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 47A8F: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 47A95: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 47A99: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 47A9F: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47AA3: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 47AA7: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 47AAB: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 47AAF: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 47AB2: subss xmm3, dword ptr [esp + 0x20] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x20u), 0);
    /* 47AB8: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* 47ABE: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 47AC4: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 47AC8: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 47ACC: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 47ACF: subss xmm3, dword ptr [esp + 0x24] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x24u), 0);
    /* 47AD5: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* 47ADB: movss xmm3, dword ptr [esp + 0x58] */
    xm3.u[0] = P_U32((esp + 0x58u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 47AE1: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 47AE5: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = P_U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 47AEB: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 47AF1: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 47AF5: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 47AF9: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 47AFF: movss xmm4, dword ptr [esp + 0x44] */
    xm4.u[0] = P_U32((esp + 0x44u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 47B05: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 47B09: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 47B0D: movss xmm6, dword ptr [esp + 0x24] */
    xm6.u[0] = P_U32((esp + 0x24u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 47B13: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 47B17: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 47B1D: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 47B21: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 47B25: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 47B28: subss xmm6, dword ptr [esp + 0x20] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x20u), 0);
    /* 47B2E: movss dword ptr [esp + 0x48], xmm6 */
    P_U32((esp + 0x48u), 0) = xm6.u[0];
    /* 47B34: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 47B38: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 47B3B: subss xmm6, dword ptr [esp + 0x24] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x24u), 0);
    /* 47B41: movss dword ptr [esp + 0x4c], xmm6 */
    P_U32((esp + 0x4Cu), 0) = xm6.u[0];
    /* 47B47: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 47B4D: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 47B53: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 47B57: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 47B5B: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 47B5F: fld qword ptr [esp + 0x60] */
    fp[1] = lf_ldd((esp + 0x60u));
    /* 47B63: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 47B67: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 47B6D: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 47B71: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 47B75: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 47B79: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 47B7F: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = P_U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 47B85: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 47B89: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 47B8D: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 47B91: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* 47B97: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 47B9B: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 47BA1: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 47BA5: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 47BA9: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 47BAD: subss xmm1, dword ptr [esp + 0x24] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x24u), 0);
    /* 47BB3: mov dword ptr [esp + 0x9c], eax */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(eax);
    /* 47BBA: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 47BBE: mov dword ptr [esp + 0xa0], ecx */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(ecx);
    /* 47BC5: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* 47BC9: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 47BCF: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 47BD5: mov dword ptr [esp + 0xd0], edx */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(edx);
    /* 47BDC: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* 47BE0: mov dword ptr [esp + 0xd4], eax */
    P_U32((esp + 0xD4u), 0) = (uint32_t)(eax);
    /* 47BE7: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 47BEB: mov dword ptr [esp + 0x104], ecx */
    P_U32((esp + 0x104u), 0) = (uint32_t)(ecx);
    /* 47BF2: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 47BF6: mov dword ptr [esp + 0x108], edx */
    P_U32((esp + 0x108u), 0) = (uint32_t)(edx);
    /* 47BFD: mov dword ptr [esp + 0x138], eax */
    P_U32((esp + 0x138u), 0) = (uint32_t)(eax);
    /* 47C04: mov dword ptr [esp + 0x13c], ecx */
    P_U32((esp + 0x13Cu), 0) = (uint32_t)(ecx);
    /* 47C0B: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 47C10: fstp dword ptr [esp + 0x40] */
    P_U32((esp + 0x40u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47C14: fld dword ptr [esp + 0x44] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x44u), 0)));
    /* 47C18: fld qword ptr [esp + 0x60] */
    fp[1] = lf_ldd((esp + 0x60u));
    /* 47C1C: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 47C21: movss xmm2, dword ptr [esp + 0x7c] */
    xm2.u[0] = P_U32((esp + 0x7Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 47C27: movss xmm3, dword ptr [esp + 0x78] */
    xm3.u[0] = P_U32((esp + 0x78u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 47C2D: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47C33: movss xmm5, dword ptr [esp + 0x40] */
    xm5.u[0] = P_U32((esp + 0x40u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 47C39: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 47C3F: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 47C43: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 47C47: fstp dword ptr [esp + 0x44] */
    P_U32((esp + 0x44u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47C4B: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 47C4F: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 47C55: fmul dword ptr [esp + 0x40] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x40u), 0))));
    /* 47C59: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 47C5D: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 47C61: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 47C64: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47C68: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 47C6C: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 47C70: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 47C74: fmul dword ptr [esp + 0x44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 47C78: subss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x20u), 0);
    /* 47C7E: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 47C84: movss xmm1, dword ptr [esp + 0x74] */
    xm1.u[0] = P_U32((esp + 0x74u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 47C8A: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47C8E: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 47C92: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 47C96: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 47C99: subss xmm4, dword ptr [esp + 0x24] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x24u), 0);
    /* 47C9F: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* 47CA5: movss xmm4, dword ptr [esp + 0x68] */
    xm4.u[0] = P_U32((esp + 0x68u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 47CAB: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 47CB1: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 47CB5: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 47CBB: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 47CBF: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 47CC3: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 47CC9: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 47CCD: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 47CD1: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 47CD7: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 47CDB: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 47CDF: fmul dword ptr [esp + 0x44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 47CE3: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 47CE7: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 47CEA: subss xmm3, dword ptr [esp + 0x20] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x20u), 0);
    /* 47CF0: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47CF4: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 47CF8: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 47CFC: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 47D00: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* 47D06: fld qword ptr [esp + 0x60] */
    fp[1] = lf_ldd((esp + 0x60u));
    /* 47D0A: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 47D10: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 47D14: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 47D18: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = P_U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 47D1E: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 47D21: subss xmm3, dword ptr [esp + 0x24] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x24u), 0);
    /* 47D27: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* 47D2D: movss xmm3, dword ptr [esp + 0x58] */
    xm3.u[0] = P_U32((esp + 0x58u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 47D33: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 47D39: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 47D3D: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 47D41: movss xmm6, dword ptr [esp + 0x24] */
    xm6.u[0] = P_U32((esp + 0x24u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 47D47: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 47D4B: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 47D51: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 47D55: movss xmm4, dword ptr [esp + 0x44] */
    xm4.u[0] = P_U32((esp + 0x44u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 47D5B: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 47D5F: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 47D65: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 47D69: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 47D6F: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 47D73: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 47D77: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 47D7B: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 47D7E: subss xmm6, dword ptr [esp + 0x20] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x20u), 0);
    /* 47D84: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 47D88: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 47D8E: movss dword ptr [esp + 0x48], xmm6 */
    P_U32((esp + 0x48u), 0) = xm6.u[0];
    /* 47D94: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 47D9A: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 47D9E: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 47DA1: subss xmm6, dword ptr [esp + 0x24] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x24u), 0);
    /* 47DA7: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 47DAB: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 47DAF: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 47DB3: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 47DB9: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = P_U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 47DBF: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 47DC3: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 47DC7: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 47DCB: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* 47DD1: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 47DD5: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 47DDB: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 47DDF: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 47DE3: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 47DE7: subss xmm1, dword ptr [esp + 0x24] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x24u), 0);
    /* 47DED: mov dword ptr [esp + 0xa4], eax */
    P_U32((esp + 0xA4u), 0) = (uint32_t)(eax);
    /* 47DF4: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 47DF8: mov dword ptr [esp + 0xa8], ecx */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(ecx);
    /* 47DFF: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* 47E03: movss dword ptr [esp + 0x4c], xmm6 */
    P_U32((esp + 0x4Cu), 0) = xm6.u[0];
    /* 47E09: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 47E0F: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 47E15: mov dword ptr [esp + 0xd8], edx */
    P_U32((esp + 0xD8u), 0) = (uint32_t)(edx);
    /* 47E1C: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* 47E20: mov dword ptr [esp + 0xdc], eax */
    P_U32((esp + 0xDCu), 0) = (uint32_t)(eax);
    /* 47E27: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 47E2B: mov dword ptr [esp + 0x10c], ecx */
    P_U32((esp + 0x10Cu), 0) = (uint32_t)(ecx);
    /* 47E32: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 47E36: mov dword ptr [esp + 0x110], edx */
    P_U32((esp + 0x110u), 0) = (uint32_t)(edx);
    /* 47E3D: mov dword ptr [esp + 0x140], eax */
    P_U32((esp + 0x140u), 0) = (uint32_t)(eax);
    /* 47E44: mov dword ptr [esp + 0x144], ecx */
    P_U32((esp + 0x144u), 0) = (uint32_t)(ecx);
    /* 47E4B: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 47E50: fstp dword ptr [esp + 0x40] */
    P_U32((esp + 0x40u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47E54: fld dword ptr [esp + 0x44] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x44u), 0)));
    /* 47E58: fld qword ptr [esp + 0x60] */
    fp[1] = lf_ldd((esp + 0x60u));
    /* 47E5C: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 47E61: movss xmm2, dword ptr [esp + 0x7c] */
    xm2.u[0] = P_U32((esp + 0x7Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 47E67: movss xmm3, dword ptr [esp + 0x78] */
    xm3.u[0] = P_U32((esp + 0x78u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 47E6D: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47E73: movss xmm5, dword ptr [esp + 0x40] */
    xm5.u[0] = P_U32((esp + 0x40u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 47E79: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 47E7F: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 47E83: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 47E87: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 47E8D: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 47E91: fstp dword ptr [esp + 0x44] */
    P_U32((esp + 0x44u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47E95: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 47E99: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 47E9D: fmul dword ptr [esp + 0x40] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x40u), 0))));
    /* 47EA1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 47EA4: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47EA8: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 47EAC: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 47EB0: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 47EB4: fmul dword ptr [esp + 0x44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 47EB8: subss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x20u), 0);
    /* 47EBE: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 47EC4: movss xmm1, dword ptr [esp + 0x74] */
    xm1.u[0] = P_U32((esp + 0x74u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 47ECA: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47ECE: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 47ED2: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 47ED8: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 47EDC: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 47EE0: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 47EE3: subss xmm4, dword ptr [esp + 0x24] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x24u), 0);
    /* 47EE9: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* 47EEF: movss xmm4, dword ptr [esp + 0x68] */
    xm4.u[0] = P_U32((esp + 0x68u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 47EF5: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 47EFB: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 47EFF: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 47F03: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 47F09: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 47F0D: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 47F11: fmul dword ptr [esp + 0x44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 47F15: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 47F19: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 47F1F: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 47F23: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 47F27: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47F2B: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 47F2F: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 47F33: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 47F36: subss xmm3, dword ptr [esp + 0x20] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x20u), 0);
    /* 47F3C: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* 47F42: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 47F48: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 47F4C: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 47F4F: subss xmm3, dword ptr [esp + 0x24] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x24u), 0);
    /* 47F55: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* 47F5B: movss xmm3, dword ptr [esp + 0x58] */
    xm3.u[0] = P_U32((esp + 0x58u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 47F61: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 47F65: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = P_U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 47F6B: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 47F71: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 47F75: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 47F79: movss xmm6, dword ptr [esp + 0x24] */
    xm6.u[0] = P_U32((esp + 0x24u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 47F7F: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 47F83: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 47F89: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 47F8D: movss xmm4, dword ptr [esp + 0x44] */
    xm4.u[0] = P_U32((esp + 0x44u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 47F93: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 47F97: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 47F9D: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 47FA1: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 47FA5: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 47FA8: subss xmm6, dword ptr [esp + 0x20] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x20u), 0);
    /* 47FAE: movss dword ptr [esp + 0x60], xmm6 */
    P_U32((esp + 0x60u), 0) = xm6.u[0];
    /* 47FB4: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 47FBA: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 47FBE: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 47FC2: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 47FC5: subss xmm6, dword ptr [esp + 0x24] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x24u), 0);
    /* 47FCB: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 47FD1: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 47FD5: movss dword ptr [esp + 0x64], xmm6 */
    P_U32((esp + 0x64u), 0) = xm6.u[0];
    /* 47FDB: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 47FDF: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 47FE5: fild dword ptr [0x4d6ee8] */
    fp[0] = x87_ild((int32_t)U32(0x004D6EE8u, 0));
    /* 47FEB: cvtsi2ss xmm3, dword ptr [0x4d6ee0] */
    xm3.f[0] = (float)(int32_t)U32(0x004D6EE0u, 0);
    /* 47FF3: fild dword ptr [0x4d6b34] */
    fp[1] = x87_ild((int32_t)U32(0x004D6B34u, 0));
    /* 47FF9: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 47FFD: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 48001: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 48005: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 4800B: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = P_U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 48011: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 48015: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 48019: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 4801F: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 48023: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 48027: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 4802B: subss xmm1, dword ptr [esp + 0x24] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x24u), 0);
    /* 48031: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 48035: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 48039: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* 4803F: mov dword ptr [esp + 0xe0], edx */
    P_U32((esp + 0xE0u), 0) = (uint32_t)(edx);
    /* 48046: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 4804A: mov dword ptr [esp + 0xac], eax */
    P_U32((esp + 0xACu), 0) = (uint32_t)(eax);
    /* 48051: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 48055: mov dword ptr [esp + 0xb0], ecx */
    P_U32((esp + 0xB0u), 0) = (uint32_t)(ecx);
    /* 4805C: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* 48060: mov dword ptr [esp + 0x118], edx */
    P_U32((esp + 0x118u), 0) = (uint32_t)(edx);
    /* 48067: mov edx, dword ptr [0x4d6b34] */
    edx = U32(0x004D6B34u, 0);
    /* 4806D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4806F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 48075: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 4807B: mov dword ptr [esp + 0xe4], eax */
    P_U32((esp + 0xE4u), 0) = (uint32_t)(eax);
    /* 48082: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 48086: mov dword ptr [esp + 0x114], ecx */
    P_U32((esp + 0x114u), 0) = (uint32_t)(ecx);
    /* 4808D: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 48091: mov dword ptr [esp + 0x148], eax */
    P_U32((esp + 0x148u), 0) = (uint32_t)(eax);
    /* 48098: mov dword ptr [esp + 0x14c], ecx */
    P_U32((esp + 0x14Cu), 0) = (uint32_t)(ecx);
    /* 4809F: movss dword ptr [esp + 0x80], xmm3 */
    P_U32((esp + 0x80u), 0) = xm3.u[0];
    /* 480A8: jge 0x480b0 */
    if (CC_GE(fl)) goto L_480B0;
    /* 480AA: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_480B0: ;
    /* 480B0: mov eax, dword ptr [0x4d6b3c] */
    eax = U32(0x004D6B3Cu, 0);
    /* 480B5: fadd st(1) */
    fp[1] = x87_add(fp[1], fp[0]);
    /* 480B7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 480B9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 480BC: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 480C4: fst dword ptr [esp + 0x84] */
    P_U32((esp + 0x84u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 480CB: cvtsi2ss xmm1, dword ptr [0x4d68ec] */
    xm1.f[0] = (float)(int32_t)U32(0x004D68ECu, 0);
    /* 480D3: fstp dword ptr [esp + 0xb8] */
    P_U32((esp + 0xB8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 480DA: cvtsi2ss xmm4, dword ptr [0x4d6ee4] */
    xm4.f[0] = (float)(int32_t)U32(0x004D6EE4u, 0);
    /* 480E2: fild dword ptr [0x4d6b3c] */
    fp[1] = x87_ild((int32_t)U32(0x004D6B3Cu, 0));
    /* 480E8: subss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    /* 480EC: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* 480F5: movss dword ptr [esp + 0x8c], xmm2 */
    P_U32((esp + 0x8Cu), 0) = xm2.u[0];
    /* 480FE: mov dword ptr [esp + 0x90], esi */
    P_U32((esp + 0x90u), 0) = (uint32_t)(esi);
    /* 48105: movss dword ptr [esp + 0xb4], xmm1 */
    P_U32((esp + 0xB4u), 0) = xm1.u[0];
    /* 4810E: movss dword ptr [esp + 0xbc], xmm0 */
    P_U32((esp + 0xBCu), 0) = xm0.u[0];
    /* 48117: movss dword ptr [esp + 0xc0], xmm2 */
    P_U32((esp + 0xC0u), 0) = xm2.u[0];
    /* 48120: mov dword ptr [esp + 0xc4], esi */
    P_U32((esp + 0xC4u), 0) = (uint32_t)(esi);
    /* 48127: movss dword ptr [esp + 0xe8], xmm1 */
    P_U32((esp + 0xE8u), 0) = xm1.u[0];
    /* 48130: jge 0x48138 */
    if (CC_GE(fl)) goto L_48138;
    /* 48132: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_48138: ;
    /* 48138: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 4813D: fsubrp st(1) */
    fp[0] = x87_sub(fp[1], fp[0]);
    /* 4813F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 48141: mov dword ptr [esp + 0xf8], esi */
    P_U32((esp + 0xF8u), 0) = (uint32_t)(esi);
    /* 48148: fst dword ptr [esp + 0xec] */
    P_U32((esp + 0xECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4814F: mov dword ptr [esp + 0x12c], esi */
    P_U32((esp + 0x12Cu), 0) = (uint32_t)(esi);
    /* 48156: fstp dword ptr [esp + 0x120] */
    P_U32((esp + 0x120u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4815D: movss dword ptr [esp + 0xf0], xmm0 */
    P_U32((esp + 0xF0u), 0) = xm0.u[0];
    /* 48166: movss dword ptr [esp + 0xf4], xmm2 */
    P_U32((esp + 0xF4u), 0) = xm2.u[0];
    /* 4816F: movss dword ptr [esp + 0x11c], xmm3 */
    P_U32((esp + 0x11Cu), 0) = xm3.u[0];
    /* 48178: movss dword ptr [esp + 0x124], xmm0 */
    P_U32((esp + 0x124u), 0) = xm0.u[0];
    /* 48181: movss dword ptr [esp + 0x128], xmm2 */
    P_U32((esp + 0x128u), 0) = xm2.u[0];
    /* 4818A: mov esi, 1 */
    esi = 0x1u;
    /* 4818F: jne 0x481ad */
    if (CC_NE(fl)) goto L_481AD;
    /* 48191: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 48196: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 481A1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 481A2: mov dword ptr [0x75e038], esi */
    U32(0x0075E038u, 0) = (uint32_t)(esi);
    /* 481A8: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_481AD: ;
    /* 481AD: mov eax, dword ptr [0x75e03c] */
    eax = U32(0x0075E03Cu, 0);
    /* 481B2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 481B4: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 481BE: jne 0x481dc */
    if (CC_NE(fl)) goto L_481DC;
    /* 481C0: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 481C5: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 481D0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 481D1: mov dword ptr [0x75e03c], esi */
    U32(0x0075E03Cu, 0) = (uint32_t)(esi);
    /* 481D7: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_481DC: ;
    /* 481DC: mov ecx, dword ptr [0x4d69a8] */
    ecx = U32(0x004D69A8u, 0);
    /* 481E2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 481E3: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 481ED: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 481F2: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 481FA: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 481FD: movss xmm1, dword ptr [0x3b1af0] */
    xm1.u[0] = U32(0x003B1AF0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48205: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 48208: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 4820C: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 48212: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 48218: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 4821E: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48226: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48227: mov eax, esi */
    eax = esi;
    /* 48229: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4822B: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 48231: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 48237: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 4823D: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 48243: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 48249: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 4824E: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 48252: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48253: mov eax, esi */
    eax = esi;
    /* 48255: mov ecx, esi */
    ecx = esi;
    /* 48257: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 4825C: push 0x4d6530 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6530u;
    /* 48261: call 0x404d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000404D0)(P_U32(esp, 0));
    esp += 4;
    /* 48266: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 48268: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* 4826F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48270: mov eax, 0x4d6dd8 */
    eax = 0x4D6DD8u;
    /* 48275: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 48277: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 48279: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 4827E: mov dword ptr [0x75df34], eax */
    U32(0x0075DF34u, 0) = (uint32_t)(eax);
    /* 48283: mov dword ptr [0x75df38], eax */
    U32(0x0075DF38u, 0) = (uint32_t)(eax);
    /* 48288: mov dword ptr [0x75df3c], eax */
    U32(0x0075DF3Cu, 0) = (uint32_t)(eax);
    /* 4828D: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 48292: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 48295: call 0x41480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00041480)();
    /* 4829A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4829B: mov esp, ebp */
    esp = ebp;
    /* 4829D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4829E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
