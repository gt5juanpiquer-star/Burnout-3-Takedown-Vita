/* 0x000463D0 — elevado automáticamente de 4877 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — drawn via `FUN_000461c0`/`FUN_000474d0` (dispatcher `FUN_001ae340`), || (`FUN_000461c0` multiplies obj+0x10/+0x14 by the screen dims */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_v)(void);
extern void fn_000460F0(void);
extern void fn_001D8110(void);
extern void fn_0034CC00(void);
extern void fn_0034CC40(void);
extern void fn_0034CF90(void);
extern void fn_0034ED40(void);
typedef float (*lfs_float_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000463D0(uint32_t eax)
{
    XB_COV(1585);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(864), esp;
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
    esp = lf_base + 864 - 4;
    P_U32(esp, 0) = 0;
L_463D0: ;
    /* 463D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 463D1: mov ebp, esp */
    ebp = esp;
    /* 463D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 463D6: sub esp, 0x184 */
    esp = lf_sub(&fl, esp, 0x184u, 0xFFFFFFFFu, 0x80000000u);
    /* 463DC: cvtsi2ss xmm0, dword ptr [0x4d68ec] */
    xm0.f[0] = (float)(int32_t)U32(0x004D68ECu, 0);
    /* 463E4: fild dword ptr [0x4d6ee8] */
    fp[0] = x87_ild((int32_t)U32(0x004D6EE8u, 0));
    /* 463EA: cvtsi2ss xmm1, dword ptr [0x4d6ee4] */
    xm1.f[0] = (float)(int32_t)U32(0x004D6EE4u, 0);
    /* 463F2: fild dword ptr [0x4d6b34] */
    fp[1] = x87_ild((int32_t)U32(0x004D6B34u, 0));
    /* 463F8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 463F9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 463FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 463FB: mov edi, eax */
    edi = eax;
    /* 463FD: mov eax, dword ptr [0x4d6a28] */
    eax = U32(0x004D6A28u, 0);
    /* 46402: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 46403: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 46405: mov ebx, eax */
    ebx = eax;
    /* 46407: mov eax, dword ptr [0x4d6a2c] */
    eax = U32(0x004D6A2Cu, 0);
    /* 4640C: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 4640D: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4640F: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 46411: mov dword ptr [esp + 0x18c], eax */
    P_U32((esp + 0x18Cu), 0) = (uint32_t)(eax);
    /* 46418: mov eax, dword ptr [0x4d6b34] */
    eax = U32(0x004D6B34u, 0);
    /* 4641D: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 46421: sar ebx, 1 */
    ebx = lf_sar(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 46423: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 46425: movss dword ptr [esp + 0xa4], xmm0 */
    P_U32((esp + 0xA4u), 0) = xm0.u[0];
    /* 4642E: cvtsi2ss xmm0, dword ptr [0x4d6ee0] */
    xm0.f[0] = (float)(int32_t)U32(0x004D6EE0u, 0);
    /* 46436: movss dword ptr [esp + 0xa0], xmm0 */
    P_U32((esp + 0xA0u), 0) = xm0.u[0];
    /* 4643F: jge 0x46447 */
    if (CC_GE(fl)) goto L_46447;
    /* 46441: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_46447: ;
    /* 46447: mov ecx, dword ptr [0x4d6b3c] */
    ecx = U32(0x004D6B3Cu, 0);
    /* 4644D: fadd st(1) */
    fp[1] = x87_add(fp[1], fp[0]);
    /* 4644F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 46451: fstp dword ptr [esp + 0x98] */
    P_U32((esp + 0x98u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 46458: fild dword ptr [0x4d6b3c] */
    fp[1] = x87_ild((int32_t)U32(0x004D6B3Cu, 0));
    /* 4645E: jge 0x46466 */
    if (CC_GE(fl)) goto L_46466;
    /* 46460: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_46466: ;
    /* 46466: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 46468: fstp dword ptr [esp + 0x9c] */
    P_U32((esp + 0x9Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 4646F: fstp st(0) */
    /* 46471: fld dword ptr [edi + 0x20] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x20u), 0)));
    /* 46474: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 4647A: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 4647F: cvtsi2ss xmm2, dword ptr [0x4d6a28] */
    xm2.f[0] = (float)(int32_t)U32(0x004D6A28u, 0);
    /* 46487: movss xmm0, dword ptr [edi + 0x10] */
    xm0.u[0] = U32((edi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4648C: cvtsi2ss xmm3, dword ptr [0x4d6a2c] */
    xm3.f[0] = (float)(int32_t)U32(0x004D6A2Cu, 0);
    /* 46494: movss xmm6, dword ptr [esp + 0xa0] */
    xm6.u[0] = P_U32((esp + 0xA0u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4649D: movss xmm1, dword ptr [edi + 0x14] */
    xm1.u[0] = U32((edi + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 464A2: movss xmm7, dword ptr [edi + 0x18] */
    xm7.u[0] = U32((edi + 0x18u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 464A7: movss xmm4, dword ptr [edi + 0x1c] */
    xm4.u[0] = U32((edi + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 464AC: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 464B0: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 464B4: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 464B7: subss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    /* 464BB: mov esi, eax */
    esi = eax;
    /* 464BD: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 464C3: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 464C7: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 464CB: movss xmm5, dword ptr [esp + 0x48] */
    xm5.u[0] = P_U32((esp + 0x48u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 464D1: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 464D4: subss xmm3, dword ptr [esp + 0x98] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x98u), 0);
    /* 464DD: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 464E3: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 464E7: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* 464ED: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 464F1: mulss xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] * xm7.f[0];
    /* 464F5: movss dword ptr [esp + 0x30], xmm5 */
    P_U32((esp + 0x30u), 0) = xm5.u[0];
    /* 464FB: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 464FF: movss xmm5, dword ptr [esp + 0x4c] */
    xm5.u[0] = P_U32((esp + 0x4Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 46505: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 46509: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 4650D: movss dword ptr [esp + 0x34], xmm5 */
    P_U32((esp + 0x34u), 0) = xm5.u[0];
    /* 46513: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 46517: movss xmm5, dword ptr [esp + 0xa4] */
    xm5.u[0] = P_U32((esp + 0xA4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 46520: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 46524: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 46527: subss xmm4, dword ptr [esp + 0x48] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x48u), 0);
    /* 4652D: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 46533: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 46537: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 4653A: subss xmm4, dword ptr [esp + 0x4c] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x4Cu), 0);
    /* 46540: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* 46546: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 4654A: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 46550: movss dword ptr [esp + 0xac], xmm3 */
    P_U32((esp + 0xACu), 0) = xm3.u[0];
    /* 46559: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 4655C: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* 46560: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 46566: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 4656A: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 4656E: movss xmm3, dword ptr [esp + 0x48] */
    xm3.u[0] = P_U32((esp + 0x48u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 46574: mulss xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] * xm7.f[0];
    /* 46578: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* 4657E: mov dword ptr [esp + 0x90], eax */
    P_U32((esp + 0x90u), 0) = (uint32_t)(eax);
    /* 46585: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 46589: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 4658D: movss xmm3, dword ptr [esp + 0x4c] */
    xm3.u[0] = P_U32((esp + 0x4Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 46593: mulss xmm3, dword ptr [esp + 0x3c] */
    xm3.f[0] = xm3.f[0] * P_F32((esp + 0x3Cu), 0);
    /* 46599: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 4659F: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 465A3: mov dword ptr [esp + 0x94], ecx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(ecx);
    /* 465AA: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 465AE: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 465B2: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 465B5: subss xmm3, dword ptr [esp + 0x48] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x48u), 0);
    /* 465BB: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* 465C1: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 465C5: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 465C9: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 465CC: subss xmm3, dword ptr [esp + 0x4c] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x4Cu), 0);
    /* 465D2: shl esi, 0x18 */
    esi = lf_shl(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 465D5: movss dword ptr [esp + 0x38], xmm7 */
    P_U32((esp + 0x38u), 0) = xm7.u[0];
    /* 465DB: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 465E1: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 465E7: movss dword ptr [esp + 0xb0], xmm2 */
    P_U32((esp + 0xB0u), 0) = xm2.u[0];
    /* 465F0: movss dword ptr [esp + 0xb4], xmm4 */
    P_U32((esp + 0xB4u), 0) = xm4.u[0];
    /* 465F9: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 465FF: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 46603: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 46609: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 4660D: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 46611: movss xmm4, dword ptr [esp + 0x48] */
    xm4.u[0] = P_U32((esp + 0x48u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 46617: mulss xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    /* 4661B: mov dword ptr [esp + 0x88], eax */
    P_U32((esp + 0x88u), 0) = (uint32_t)(eax);
    /* 46622: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 46625: subss xmm3, dword ptr [esp + 0x9c] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x9Cu), 0);
    /* 4662E: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 46634: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 46638: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 4663C: movss xmm7, dword ptr [esp + 0x4c] */
    xm7.u[0] = P_U32((esp + 0x4Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 46642: mov dword ptr [esp + 0x8c], ecx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(ecx);
    /* 46649: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 4664F: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 46653: movss xmm4, dword ptr [esp + 0x3c] */
    xm4.u[0] = P_U32((esp + 0x3Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 46659: mulss xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    /* 4665D: movss dword ptr [esp + 0x34], xmm7 */
    P_U32((esp + 0x34u), 0) = xm7.u[0];
    /* 46663: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 46667: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 4666B: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 4666E: subss xmm7, dword ptr [esp + 0x48] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x48u), 0);
    /* 46674: movss dword ptr [esp + 0x30], xmm7 */
    P_U32((esp + 0x30u), 0) = xm7.u[0];
    /* 4667A: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 4667E: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 46684: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 46688: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 4668C: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 4668F: subss xmm7, dword ptr [esp + 0x4c] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x4Cu), 0);
    /* 46695: movss dword ptr [esp + 0x34], xmm7 */
    P_U32((esp + 0x34u), 0) = xm7.u[0];
    /* 4669B: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 4669F: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 466A3: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 466A9: mulss xmm2, dword ptr [esp + 0x38] */
    xm2.f[0] = xm2.f[0] * P_F32((esp + 0x38u), 0);
    /* 466AF: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 466B3: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 466B9: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 466BD: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 466C3: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 466C7: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 466CD: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 466D1: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 466D5: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 466D9: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 466DF: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 466E3: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 466E7: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* 466ED: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 466F1: subss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 466F7: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 466FD: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 46701: movss xmm0, dword ptr [esp + 0x90] */
    xm0.u[0] = P_U32((esp + 0x90u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4670A: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 46710: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 46714: movss dword ptr [esp + 0xa8], xmm3 */
    P_U32((esp + 0xA8u), 0) = xm3.u[0];
    /* 4671D: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 46721: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 46725: movss dword ptr [esp + 0x2c], xmm6 */
    P_U32((esp + 0x2Cu), 0) = xm6.u[0];
    /* 4672B: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 46731: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46737: maxss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* 4673D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 46743: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46749: movss xmm1, dword ptr [esp + 0x98] */
    xm1.u[0] = P_U32((esp + 0x98u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 46752: movss dword ptr [esp + 0xcc], xmm0 */
    P_U32((esp + 0xCCu), 0) = xm0.u[0];
    /* 4675B: movss xmm0, dword ptr [esp + 0x94] */
    xm0.u[0] = P_U32((esp + 0x94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46764: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 4676A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 46770: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46776: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 4677C: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 46782: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46788: movss dword ptr [esp + 0xd0], xmm0 */
    P_U32((esp + 0xD0u), 0) = xm0.u[0];
    /* 46791: movss xmm0, dword ptr [esp + 0x88] */
    xm0.u[0] = P_U32((esp + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4679A: movss dword ptr [esp + 0x18], xmm5 */
    P_U32((esp + 0x18u), 0) = xm5.u[0];
    /* 467A0: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 467A6: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 467AC: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 467B2: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 467B8: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 467BE: movss dword ptr [esp + 0x100], xmm0 */
    P_U32((esp + 0x100u), 0) = xm0.u[0];
    /* 467C7: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 467D0: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 467D6: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 467DC: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 467E2: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 467E8: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 467EE: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 467F4: movss dword ptr [esp + 0x104], xmm0 */
    P_U32((esp + 0x104u), 0) = xm0.u[0];
    /* 467FD: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46803: movss dword ptr [esp + 0x18], xmm5 */
    P_U32((esp + 0x18u), 0) = xm5.u[0];
    /* 46809: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4680F: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46815: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 4681B: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 46821: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46827: movss xmm1, dword ptr [esp + 0x9c] */
    xm1.u[0] = P_U32((esp + 0x9Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 46830: movss dword ptr [esp + 0x134], xmm0 */
    P_U32((esp + 0x134u), 0) = xm0.u[0];
    /* 46839: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4683F: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 46845: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4684B: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46851: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 46857: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 4685D: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46863: movss dword ptr [esp + 0x138], xmm0 */
    P_U32((esp + 0x138u), 0) = xm0.u[0];
    /* 4686C: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46872: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* 46878: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4687E: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46884: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 4688A: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 46890: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46896: movss dword ptr [esp + 0x168], xmm0 */
    P_U32((esp + 0x168u), 0) = xm0.u[0];
    /* 4689F: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 468A5: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 468AB: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 468B1: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 468B7: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 468BD: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 468C3: fld dword ptr [esp + 0x38] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 468C7: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 468CD: fld qword ptr [0x3b2220] */
    fp[1] = lf_ldd(0x003B2220u);
    /* 468D3: movss dword ptr [esp + 0x16c], xmm0 */
    P_U32((esp + 0x16Cu), 0) = xm0.u[0];
    /* 468DC: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 468E1: fstp dword ptr [esp + 0x38] */
    P_U32((esp + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 468E5: fld dword ptr [esp + 0x3c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0)));
    /* 468E9: fld qword ptr [0x3b2220] */
    fp[1] = lf_ldd(0x003B2220u);
    /* 468EF: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 468F4: movss xmm2, dword ptr [esp + 0xb0] */
    xm2.u[0] = P_U32((esp + 0xB0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 468FD: movss xmm3, dword ptr [esp + 0xac] */
    xm3.u[0] = P_U32((esp + 0xACu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 46906: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4690C: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 46912: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 46916: movss xmm5, dword ptr [esp + 0x38] */
    xm5.u[0] = P_U32((esp + 0x38u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4691C: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 46920: fstp dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 46924: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 46928: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 4692E: fmul dword ptr [esp + 0x38] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x38u), 0))));
    /* 46932: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 46936: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 4693A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 4693D: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 46941: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 46945: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 46949: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 4694D: fmul dword ptr [esp + 0x3c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0))));
    /* 46951: subss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x20u), 0);
    /* 46957: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 4695D: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = P_U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 46963: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 46967: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4696B: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 4696F: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 46973: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 46976: subss xmm4, dword ptr [esp + 0x24] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x24u), 0);
    /* 4697C: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* 46982: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 46986: movss xmm4, dword ptr [esp + 0xb4] */
    xm4.u[0] = P_U32((esp + 0xB4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4698F: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 46995: mov dword ptr [esp + 0x90], eax */
    P_U32((esp + 0x90u), 0) = (uint32_t)(eax);
    /* 4699C: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 469A0: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 469A6: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 469AA: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 469AE: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 469B2: fmul dword ptr [esp + 0x3c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0))));
    /* 469B6: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 469BA: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 469C0: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 469C4: mov dword ptr [esp + 0x94], ecx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(ecx);
    /* 469CB: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 469CF: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 469D5: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 469D9: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 469DD: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 469E1: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 469E5: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 469E8: subss xmm3, dword ptr [esp + 0x20] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x20u), 0);
    /* 469EE: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 469F4: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 469F8: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 469FE: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 46A02: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 46A05: subss xmm3, dword ptr [esp + 0x24] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x24u), 0);
    /* 46A0B: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 46A11: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 46A15: movss xmm3, dword ptr [esp + 0xa8] */
    xm3.u[0] = P_U32((esp + 0xA8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 46A1E: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 46A22: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = P_U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 46A28: mov dword ptr [esp + 0x88], eax */
    P_U32((esp + 0x88u), 0) = (uint32_t)(eax);
    /* 46A2F: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 46A35: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 46A39: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 46A3D: movss xmm6, dword ptr [esp + 0x24] */
    xm6.u[0] = P_U32((esp + 0x24u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 46A43: mov dword ptr [esp + 0x8c], ecx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(ecx);
    /* 46A4A: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 46A4E: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 46A54: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 46A58: movss xmm4, dword ptr [esp + 0x3c] */
    xm4.u[0] = P_U32((esp + 0x3Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 46A5E: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 46A62: movss dword ptr [esp + 0x1c], xmm6 */
    P_U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* 46A68: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 46A6C: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 46A70: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 46A73: subss xmm6, dword ptr [esp + 0x20] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x20u), 0);
    /* 46A79: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* 46A7F: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 46A83: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 46A89: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 46A8D: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 46A91: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 46A94: subss xmm6, dword ptr [esp + 0x24] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x24u), 0);
    /* 46A9A: movss dword ptr [esp + 0x1c], xmm6 */
    P_U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* 46AA0: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 46AA4: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 46AA8: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 46AAE: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 46AB2: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 46AB8: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 46ABC: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 46AC0: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 46AC6: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 46ACA: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = P_U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 46AD0: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 46AD4: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 46ADA: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 46ADE: movss xmm2, dword ptr [esp + 0xa0] */
    xm2.u[0] = P_U32((esp + 0xA0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 46AE7: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 46AEB: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 46AEF: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 46AF3: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* 46AF9: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 46AFD: subss xmm1, dword ptr [esp + 0x24] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x24u), 0);
    /* 46B03: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 46B09: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 46B0D: movss xmm0, dword ptr [esp + 0x90] */
    xm0.u[0] = P_U32((esp + 0x90u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46B16: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 46B1C: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 46B20: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 46B24: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 46B28: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 46B2E: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 46B34: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46B3A: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 46B40: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 46B46: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46B4C: movss xmm3, dword ptr [esp + 0x98] */
    xm3.u[0] = P_U32((esp + 0x98u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 46B55: movss dword ptr [esp + 0xd4], xmm0 */
    P_U32((esp + 0xD4u), 0) = xm0.u[0];
    /* 46B5E: movss xmm0, dword ptr [esp + 0x94] */
    xm0.u[0] = P_U32((esp + 0x94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46B67: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 46B6D: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 46B73: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46B79: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 46B7F: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 46B85: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46B8B: movss xmm1, dword ptr [esp + 0xa4] */
    xm1.u[0] = P_U32((esp + 0xA4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 46B94: movss dword ptr [esp + 0xd8], xmm0 */
    P_U32((esp + 0xD8u), 0) = xm0.u[0];
    /* 46B9D: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 46BA3: movss xmm0, dword ptr [esp + 0x88] */
    xm0.u[0] = P_U32((esp + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46BAC: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 46BB2: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46BB8: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 46BBE: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 46BC4: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46BCA: movss dword ptr [esp + 0x108], xmm0 */
    P_U32((esp + 0x108u), 0) = xm0.u[0];
    /* 46BD3: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46BDC: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 46BE2: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 46BE8: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46BEE: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 46BF4: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 46BFA: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46C00: movss dword ptr [esp + 0x10c], xmm0 */
    P_U32((esp + 0x10Cu), 0) = xm0.u[0];
    /* 46C09: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46C0F: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 46C15: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 46C1B: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46C21: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 46C27: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 46C2D: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46C33: movss xmm1, dword ptr [esp + 0x9c] */
    xm1.u[0] = P_U32((esp + 0x9Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 46C3C: movss dword ptr [esp + 0x13c], xmm0 */
    P_U32((esp + 0x13Cu), 0) = xm0.u[0];
    /* 46C45: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46C4B: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 46C51: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 46C57: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46C5D: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 46C63: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 46C69: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46C6F: movss dword ptr [esp + 0x140], xmm0 */
    P_U32((esp + 0x140u), 0) = xm0.u[0];
    /* 46C78: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46C7E: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 46C84: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 46C8A: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46C90: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 46C96: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 46C9C: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46CA2: movss dword ptr [esp + 0x170], xmm0 */
    P_U32((esp + 0x170u), 0) = xm0.u[0];
    /* 46CAB: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46CB1: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 46CB7: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 46CBD: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46CC3: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 46CC9: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 46CCF: fld dword ptr [esp + 0x38] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 46CD3: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46CD9: fld qword ptr [0x3b2220] */
    fp[1] = lf_ldd(0x003B2220u);
    /* 46CDF: movss dword ptr [esp + 0x174], xmm0 */
    P_U32((esp + 0x174u), 0) = xm0.u[0];
    /* 46CE8: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 46CED: fstp dword ptr [esp + 0x38] */
    P_U32((esp + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 46CF1: fld dword ptr [esp + 0x3c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0)));
    /* 46CF5: fld qword ptr [0x3b2220] */
    fp[1] = lf_ldd(0x003B2220u);
    /* 46CFB: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 46D00: movss xmm2, dword ptr [esp + 0xb0] */
    xm2.u[0] = P_U32((esp + 0xB0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 46D09: movss xmm3, dword ptr [esp + 0xac] */
    xm3.u[0] = P_U32((esp + 0xACu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 46D12: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46D18: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 46D1E: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 46D22: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 46D26: fstp dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 46D2A: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 46D2E: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 46D34: fmul dword ptr [esp + 0x38] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x38u), 0))));
    /* 46D38: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 46D3C: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 46D40: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 46D43: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 46D47: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 46D4B: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 46D4F: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 46D53: fmul dword ptr [esp + 0x3c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0))));
    /* 46D57: subss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x20u), 0);
    /* 46D5D: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 46D63: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = P_U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 46D69: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 46D6D: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 46D71: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 46D75: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 46D79: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 46D7C: subss xmm4, dword ptr [esp + 0x24] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x24u), 0);
    /* 46D82: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* 46D88: movss xmm4, dword ptr [esp + 0xb4] */
    xm4.u[0] = P_U32((esp + 0xB4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 46D91: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 46D95: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 46D9B: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 46D9F: mov dword ptr [esp + 0x90], eax */
    P_U32((esp + 0x90u), 0) = (uint32_t)(eax);
    /* 46DA6: mov dword ptr [esp + 0x94], ecx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(ecx);
    /* 46DAD: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 46DB3: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 46DB7: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 46DBB: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 46DC1: movss xmm5, dword ptr [esp + 0x38] */
    xm5.u[0] = P_U32((esp + 0x38u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 46DC7: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 46DCB: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 46DCF: fmul dword ptr [esp + 0x3c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0))));
    /* 46DD3: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 46DD7: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 46DDD: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 46DE1: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 46DE5: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 46DE9: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 46DED: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 46DF1: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 46DF4: subss xmm3, dword ptr [esp + 0x20] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x20u), 0);
    /* 46DFA: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 46E00: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 46E04: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 46E0A: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 46E0E: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 46E11: subss xmm3, dword ptr [esp + 0x24] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x24u), 0);
    /* 46E17: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 46E1D: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 46E21: movss xmm3, dword ptr [esp + 0xa8] */
    xm3.u[0] = P_U32((esp + 0xA8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 46E2A: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 46E2E: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = P_U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 46E34: mov dword ptr [esp + 0x88], eax */
    P_U32((esp + 0x88u), 0) = (uint32_t)(eax);
    /* 46E3B: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 46E41: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 46E45: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 46E49: movss xmm6, dword ptr [esp + 0x24] */
    xm6.u[0] = P_U32((esp + 0x24u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 46E4F: mov dword ptr [esp + 0x8c], ecx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(ecx);
    /* 46E56: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 46E5A: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 46E60: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 46E64: movss xmm4, dword ptr [esp + 0x3c] */
    xm4.u[0] = P_U32((esp + 0x3Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 46E6A: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 46E6E: movss dword ptr [esp + 0x1c], xmm6 */
    P_U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* 46E74: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 46E78: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 46E7C: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 46E7F: subss xmm6, dword ptr [esp + 0x20] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x20u), 0);
    /* 46E85: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* 46E8B: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 46E8F: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 46E95: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 46E99: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 46E9D: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 46EA0: subss xmm6, dword ptr [esp + 0x24] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x24u), 0);
    /* 46EA6: movss dword ptr [esp + 0x1c], xmm6 */
    P_U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* 46EAC: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 46EB0: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 46EB4: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 46EBA: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 46EBE: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 46EC4: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 46EC8: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 46ECC: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 46ED2: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 46ED6: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = P_U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 46EDC: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 46EE0: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 46EE6: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 46EEA: movss xmm2, dword ptr [esp + 0xa0] */
    xm2.u[0] = P_U32((esp + 0xA0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 46EF3: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 46EF7: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 46EFB: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 46EFF: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* 46F05: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 46F09: subss xmm1, dword ptr [esp + 0x24] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x24u), 0);
    /* 46F0F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 46F15: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 46F19: movss xmm0, dword ptr [esp + 0x90] */
    xm0.u[0] = P_U32((esp + 0x90u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46F22: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 46F28: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 46F2C: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 46F30: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 46F34: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 46F3A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 46F40: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46F46: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 46F4C: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 46F52: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46F58: movss xmm3, dword ptr [esp + 0x98] */
    xm3.u[0] = P_U32((esp + 0x98u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 46F61: movss dword ptr [esp + 0xdc], xmm0 */
    P_U32((esp + 0xDCu), 0) = xm0.u[0];
    /* 46F6A: movss xmm0, dword ptr [esp + 0x94] */
    xm0.u[0] = P_U32((esp + 0x94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46F73: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 46F79: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 46F7F: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46F85: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 46F8B: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 46F91: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46F97: movss xmm1, dword ptr [esp + 0xa4] */
    xm1.u[0] = P_U32((esp + 0xA4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 46FA0: movss dword ptr [esp + 0xe0], xmm0 */
    P_U32((esp + 0xE0u), 0) = xm0.u[0];
    /* 46FA9: movss xmm0, dword ptr [esp + 0x88] */
    xm0.u[0] = P_U32((esp + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46FB2: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 46FB8: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 46FBE: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46FC4: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 46FCA: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 46FD0: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46FD6: movss dword ptr [esp + 0x110], xmm0 */
    P_U32((esp + 0x110u), 0) = xm0.u[0];
    /* 46FDF: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46FE8: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 46FEE: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 46FF4: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46FFA: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 47000: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 47006: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4700C: movss dword ptr [esp + 0x114], xmm0 */
    P_U32((esp + 0x114u), 0) = xm0.u[0];
    /* 47015: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4701B: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 47021: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 47027: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4702D: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 47033: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 47039: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4703F: movss xmm1, dword ptr [esp + 0x9c] */
    xm1.u[0] = P_U32((esp + 0x9Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 47048: movss dword ptr [esp + 0x144], xmm0 */
    P_U32((esp + 0x144u), 0) = xm0.u[0];
    /* 47051: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47057: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 4705D: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 47063: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47069: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 4706F: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 47075: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4707B: movss dword ptr [esp + 0x148], xmm0 */
    P_U32((esp + 0x148u), 0) = xm0.u[0];
    /* 47084: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4708A: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 47090: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 47096: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4709C: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 470A2: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 470A8: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 470AE: movss dword ptr [esp + 0x178], xmm0 */
    P_U32((esp + 0x178u), 0) = xm0.u[0];
    /* 470B7: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 470BD: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 470C3: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 470C9: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 470CF: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 470D5: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 470DB: fld dword ptr [esp + 0x38] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 470DF: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 470E5: fld qword ptr [0x3b2220] */
    fp[1] = lf_ldd(0x003B2220u);
    /* 470EB: movss dword ptr [esp + 0x17c], xmm0 */
    P_U32((esp + 0x17Cu), 0) = xm0.u[0];
    /* 470F4: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 470F9: fstp dword ptr [esp + 0x38] */
    P_U32((esp + 0x38u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 470FD: fld dword ptr [esp + 0x3c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0)));
    /* 47101: fld qword ptr [0x3b2220] */
    fp[1] = lf_ldd(0x003B2220u);
    /* 47107: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 4710C: movss xmm2, dword ptr [esp + 0xb0] */
    xm2.u[0] = P_U32((esp + 0xB0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 47115: movss xmm3, dword ptr [esp + 0xac] */
    xm3.u[0] = P_U32((esp + 0xACu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4711E: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47124: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 4712A: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 4712E: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 47132: fstp dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47136: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 4713A: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 47140: fmul dword ptr [esp + 0x38] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x38u), 0))));
    /* 47144: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 47148: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 4714C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 4714F: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47153: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 47157: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 4715B: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 4715F: fmul dword ptr [esp + 0x3c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0))));
    /* 47163: subss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x20u), 0);
    /* 47169: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 4716F: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = P_U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 47175: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 47179: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 4717D: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 47181: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 47184: subss xmm4, dword ptr [esp + 0x24] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x24u), 0);
    /* 4718A: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 4718E: movss xmm5, dword ptr [esp + 0x38] */
    xm5.u[0] = P_U32((esp + 0x38u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 47194: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 4719A: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* 471A0: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 471A4: movss xmm4, dword ptr [esp + 0xb4] */
    xm4.u[0] = P_U32((esp + 0xB4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 471AD: mov dword ptr [esp + 0x90], eax */
    P_U32((esp + 0x90u), 0) = (uint32_t)(eax);
    /* 471B4: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 471B8: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* 471BE: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 471C2: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 471C6: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = P_U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 471CC: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 471D0: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 471D4: fmul dword ptr [esp + 0x3c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0))));
    /* 471D8: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 471DC: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 471E2: mov dword ptr [esp + 0x94], ecx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(ecx);
    /* 471E9: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 471ED: fstp dword ptr [esp + 0x44] */
    P_U32((esp + 0x44u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 471F1: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 471F5: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 471F9: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 471FD: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 47200: subss xmm3, dword ptr [esp + 0x18] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x18u), 0);
    /* 47206: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 4720C: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 47210: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* 47216: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 4721A: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 4721D: subss xmm3, dword ptr [esp + 0x1c] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 47223: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 47229: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 4722D: movss xmm3, dword ptr [esp + 0xa8] */
    xm3.u[0] = P_U32((esp + 0xA8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 47236: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 4723A: movss xmm4, dword ptr [esp + 0x18] */
    xm4.u[0] = P_U32((esp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 47240: mov dword ptr [esp + 0x88], eax */
    P_U32((esp + 0x88u), 0) = (uint32_t)(eax);
    /* 47247: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 4724D: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 47251: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 47255: movss xmm6, dword ptr [esp + 0x1c] */
    xm6.u[0] = P_U32((esp + 0x1Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4725B: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 4725F: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* 47265: movss xmm4, dword ptr [esp + 0x3c] */
    xm4.u[0] = P_U32((esp + 0x3Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4726B: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 4726F: movss dword ptr [esp + 0x44], xmm6 */
    P_U32((esp + 0x44u), 0) = xm6.u[0];
    /* 47275: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 47279: mov dword ptr [esp + 0x8c], ecx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(ecx);
    /* 47280: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 47284: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 47288: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 4728B: subss xmm6, dword ptr [esp + 0x38] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x38u), 0);
    /* 47291: movss dword ptr [esp + 0x40], xmm6 */
    P_U32((esp + 0x40u), 0) = xm6.u[0];
    /* 47297: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 4729B: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* 472A1: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 472A5: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 472A9: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 472AC: subss xmm6, dword ptr [esp + 0x3c] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x3Cu), 0);
    /* 472B2: movss dword ptr [esp + 0x44], xmm6 */
    P_U32((esp + 0x44u), 0) = xm6.u[0];
    /* 472B8: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 472BC: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 472C0: movss xmm2, dword ptr [esp + 0x38] */
    xm2.u[0] = P_U32((esp + 0x38u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 472C6: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 472CC: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 472D0: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 472D4: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 472D8: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* 472DE: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 472E2: movss xmm2, dword ptr [esp + 0x3c] */
    xm2.u[0] = P_U32((esp + 0x3Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 472E8: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 472EC: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 472F2: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 472F6: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 472FA: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 472FE: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 47302: subss xmm0, dword ptr [esp + 0x38] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x38u), 0);
    /* 47308: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 4730C: subss xmm1, dword ptr [esp + 0x3c] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x3Cu), 0);
    /* 47312: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 47318: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 4731E: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 47322: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 47326: movss xmm2, dword ptr [esp + 0xa0] */
    xm2.u[0] = P_U32((esp + 0xA0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4732F: movss xmm0, dword ptr [esp + 0x90] */
    xm0.u[0] = P_U32((esp + 0x90u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47338: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 4733C: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 47340: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 47346: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4734C: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47352: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 47358: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 4735E: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47364: movss xmm3, dword ptr [esp + 0x98] */
    xm3.u[0] = P_U32((esp + 0x98u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4736D: movss dword ptr [esp + 0xe4], xmm0 */
    P_U32((esp + 0xE4u), 0) = xm0.u[0];
    /* 47376: movss xmm0, dword ptr [esp + 0x94] */
    xm0.u[0] = P_U32((esp + 0x94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4737F: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 47385: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4738B: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47391: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 47397: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 4739D: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 473A3: movss xmm1, dword ptr [esp + 0xa4] */
    xm1.u[0] = P_U32((esp + 0xA4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 473AC: movss dword ptr [esp + 0xe8], xmm0 */
    P_U32((esp + 0xE8u), 0) = xm0.u[0];
    /* 473B5: movss xmm0, dword ptr [esp + 0x88] */
    xm0.u[0] = P_U32((esp + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 473BE: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 473C4: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 473CA: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 473D0: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 473D6: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 473DC: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 473E2: movss dword ptr [esp + 0x118], xmm0 */
    P_U32((esp + 0x118u), 0) = xm0.u[0];
    /* 473EB: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 473F4: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 473FA: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 47400: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47406: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 4740C: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 47412: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47418: movss dword ptr [esp + 0x11c], xmm0 */
    P_U32((esp + 0x11Cu), 0) = xm0.u[0];
    /* 47421: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47427: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 4742D: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 47433: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47439: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 4743F: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 47445: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4744B: movss xmm1, dword ptr [esp + 0x9c] */
    xm1.u[0] = P_U32((esp + 0x9Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 47454: movss dword ptr [esp + 0x14c], xmm0 */
    P_U32((esp + 0x14Cu), 0) = xm0.u[0];
    /* 4745D: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47463: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 47469: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4746F: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47475: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 4747B: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 47481: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47487: movss dword ptr [esp + 0x150], xmm0 */
    P_U32((esp + 0x150u), 0) = xm0.u[0];
    /* 47490: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 47496: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 4749C: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 474A2: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 474A8: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 474AE: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 474B4: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 474BA: movss dword ptr [esp + 0x180], xmm0 */
    P_U32((esp + 0x180u), 0) = xm0.u[0];
    /* 474C3: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 474C9: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 474CF: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 474D5: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 474DB: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 474E1: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 474E7: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 474ED: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 474F5: cvtsi2ss xmm2, ebx */
    xm2.f[0] = (float)(int32_t)ebx;
    /* 474F9: movss dword ptr [esp + 0x184], xmm0 */
    P_U32((esp + 0x184u), 0) = xm0.u[0];
    /* 47502: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 47505: movss dword ptr [esp + 0xec], xmm2 */
    P_U32((esp + 0xECu), 0) = xm2.u[0];
    /* 4750E: movss dword ptr [esp + 0x120], xmm2 */
    P_U32((esp + 0x120u), 0) = xm2.u[0];
    /* 47517: cvtsi2ss xmm2, dword ptr [esp + 0x18c] */
    xm2.f[0] = (float)(int32_t)P_U32((esp + 0x18Cu), 0);
    /* 47520: movss dword ptr [esp + 0xb8], xmm0 */
    P_U32((esp + 0xB8u), 0) = xm0.u[0];
    /* 47529: movss dword ptr [esp + 0xbc], xmm0 */
    P_U32((esp + 0xBCu), 0) = xm0.u[0];
    /* 47532: movss dword ptr [esp + 0xc0], xmm0 */
    P_U32((esp + 0xC0u), 0) = xm0.u[0];
    /* 4753B: movss dword ptr [esp + 0xc4], xmm1 */
    P_U32((esp + 0xC4u), 0) = xm1.u[0];
    /* 47544: mov dword ptr [esp + 0xc8], esi */
    P_U32((esp + 0xC8u), 0) = (uint32_t)(esi);
    /* 4754B: movss dword ptr [esp + 0xf0], xmm0 */
    P_U32((esp + 0xF0u), 0) = xm0.u[0];
    /* 47554: movss dword ptr [esp + 0xf4], xmm0 */
    P_U32((esp + 0xF4u), 0) = xm0.u[0];
    /* 4755D: movss dword ptr [esp + 0xf8], xmm1 */
    P_U32((esp + 0xF8u), 0) = xm1.u[0];
    /* 47566: mov dword ptr [esp + 0xfc], esi */
    P_U32((esp + 0xFCu), 0) = (uint32_t)(esi);
    /* 4756D: movss dword ptr [esp + 0x124], xmm2 */
    P_U32((esp + 0x124u), 0) = xm2.u[0];
    /* 47576: movss dword ptr [esp + 0x128], xmm0 */
    P_U32((esp + 0x128u), 0) = xm0.u[0];
    /* 4757F: movss dword ptr [esp + 0x12c], xmm1 */
    P_U32((esp + 0x12Cu), 0) = xm1.u[0];
    /* 47588: mov dword ptr [esp + 0x130], esi */
    P_U32((esp + 0x130u), 0) = (uint32_t)(esi);
    /* 4758F: movss dword ptr [esp + 0x154], xmm0 */
    P_U32((esp + 0x154u), 0) = xm0.u[0];
    /* 47598: movss dword ptr [esp + 0x158], xmm2 */
    P_U32((esp + 0x158u), 0) = xm2.u[0];
    /* 475A1: movss dword ptr [esp + 0x15c], xmm0 */
    P_U32((esp + 0x15Cu), 0) = xm0.u[0];
    /* 475AA: movss dword ptr [esp + 0x160], xmm1 */
    P_U32((esp + 0x160u), 0) = xm1.u[0];
    /* 475B3: mov dword ptr [esp + 0x164], esi */
    P_U32((esp + 0x164u), 0) = (uint32_t)(esi);
    /* 475BA: call 0x460f0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_v)fn_000460F0)(); xm0.f[0] = xb_xm0_ret; }
    /* 475BF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 475C2: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 475CA: movss xmm2, dword ptr [0x3b1af0] */
    xm2.u[0] = U32(0x003B1AF0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 475D2: movss xmm3, dword ptr [0x3b2218] */
    xm3.u[0] = U32(0x003B2218u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 475DA: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 475DE: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 475E4: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 475EA: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 475F0: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 475F8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 475F9: mov eax, 1 */
    eax = 0x1u;
    /* 475FE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 47600: movss dword ptr [esp + 0x78], xmm2 */
    P_U32((esp + 0x78u), 0) = xm2.u[0];
    /* 47606: movss dword ptr [esp + 0x7c], xmm1 */
    P_U32((esp + 0x7Cu), 0) = xm1.u[0];
    /* 4760C: movss dword ptr [esp + 0x80], xmm1 */
    P_U32((esp + 0x80u), 0) = xm1.u[0];
    /* 47615: movss dword ptr [esp + 0x68], xmm2 */
    P_U32((esp + 0x68u), 0) = xm2.u[0];
    /* 4761B: movss dword ptr [esp + 0x6c], xmm1 */
    P_U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* 47621: movss dword ptr [esp + 0x70], xmm3 */
    P_U32((esp + 0x70u), 0) = xm3.u[0];
    /* 47627: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* 4762D: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* 47633: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 47639: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 4763E: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 47642: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 47643: mov eax, 1 */
    eax = 0x1u;
    /* 47648: mov ecx, eax */
    ecx = eax;
    /* 4764A: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 4764F: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 47653: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 47654: mov eax, 1 */
    eax = 0x1u;
    /* 47659: mov ecx, 2 */
    ecx = 0x2u;
    /* 4765E: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 47663: mov edx, dword ptr [0x35fee8] */
    edx = U32(0x0035FEE8u, 0);
    /* 47669: mov esi, dword ptr [edx + 0x1a14] */
    esi = U32((edx + 0x1A14u), 0);
    /* 4766F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 47671: test eax, 0xffff */
    (void)lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 47676: jne 0x47691 */
    if (CC_NE(fl)) goto L_47691;
    /* 47678: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 4767D: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 47682: jne 0x47691 */
    if (CC_NE(fl)) goto L_47691;
    /* 47684: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 47687: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 47689: je 0x47691 */
    if (CC_E(fl)) goto L_47691;
    /* 4768B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4768C: call 0x34cc00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC00)(P_U32(esp, 0));
    esp += 4;
L_47691: ;
    /* 47691: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 47693: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 47695: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 47696: push 0x4d6dd8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6DD8u;
    /* 4769B: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 4769D: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 476A2: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 476A4: lea eax, [esp + 0xbc] */
    eax = (esp + 0xBCu);
    /* 476AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 476AC: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 476AE: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 476B0: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* 476B6: mov dword ptr [0x75df34], esi */
    U32(0x0075DF34u, 0) = (uint32_t)(esi);
    /* 476BC: mov dword ptr [0x75df38], esi */
    U32(0x0075DF38u, 0) = (uint32_t)(esi);
    /* 476C2: mov dword ptr [0x75df3c], esi */
    U32(0x0075DF3Cu, 0) = (uint32_t)(esi);
    /* 476C8: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 476CD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 476D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 476D1: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 476D6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 476D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 476D8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 476D9: mov esp, ebp */
    esp = ebp;
    /* 476DB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 476DC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
