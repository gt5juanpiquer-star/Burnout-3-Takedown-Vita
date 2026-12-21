/* 0x00113270 — elevado automáticamente de 1901 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — arm `FUN_00112E70`; all three are ported. What was GLUE was the *geometry* || routes collision-handle type-3 entities to `FUN_00112E70`. Static and dynamic props */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000115C0(void);
extern void fn_00011610(void);
extern void fn_000116A0(void);
extern void fn_00013CD0(void);
extern void fn_00013D20(void);
extern void fn_000173D0(void);
extern void fn_00040CF0(void);
extern void fn_0010AF90(void);
extern void fn_0010E070(void);
extern void fn_0010E950(void);
extern void fn_0010FF70(void);
extern void fn_0010FFC0(void);
extern void fn_001100E0(void);
extern void fn_00113D60(void);
extern void fn_00114D10(void);
extern void fn_001209E0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_00113270(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3064);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1440), esp;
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
    esp = lf_base + 1440 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_113270: ;
    /* 113270: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 113271: mov ebp, esp */
    ebp = esp;
    /* 113273: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 113276: sub esp, 0x2b4 */
    esp = lf_sub(&fl, esp, 0x2B4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11327C: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 113281: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 113287: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 113288: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 113289: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 11328C: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 11328F: mov ebx, dword ptr [eax + 0xc] */
    ebx = U32((eax + 0xCu), 0);
    /* 113292: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 113293: mov edi, dword ptr [esi + 0x28] */
    edi = U32((esi + 0x28u), 0);
    /* 113296: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 113299: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 11329D: lea ecx, [edi + 0xc] */
    ecx = (edi + 0xCu);
    /* 1132A0: mov dword ptr [esp + 0x9c], ecx */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(ecx);
    /* 1132A7: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1132A9: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 1132AC: mov dword ptr [esp + 0x2c], edi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edi);
    /* 1132B0: mov byte ptr [esp + 0x1b], 0 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x0u);
    /* 1132B5: mov dword ptr [esp + 0x64], edx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edx);
    /* 1132B9: je 0x1132c4 */
    if (CC_E(fl)) goto L_1132C4;
    /* 1132BB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1132BD: je 0x1132c4 */
    if (CC_E(fl)) goto L_1132C4;
    /* 1132BF: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 1132C2: jne 0x1132d1 */
    if (CC_NE(fl)) goto L_1132D1;
L_1132C4: ;
    /* 1132C4: test byte ptr [ebx + 0x1353], 2 */
    (void)lf_logic(&fl, U8((ebx + 0x1353u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1132CB: jne 0x1139d4 */
    if (CC_NE(fl)) goto L_1139D4;
L_1132D1: ;
    /* 1132D1: mov cl, byte ptr [ebx + 0x210] */
    SET_LO8(ecx, U8((ebx + 0x210u), 0));
    /* 1132D7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1132D9: jne 0x113313 */
    if (CC_NE(fl)) goto L_113313;
    /* 1132DB: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1132DE: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1132E1: movss xmm0, dword ptr [eax + 0x34] */
    xm0.u[0] = U32((eax + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1132E6: subss xmm0, dword ptr [ecx + 0x34] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x34u), 0);
    /* 1132EB: mov byte ptr [esp + 0x1b], 1 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x1u);
    /* 1132F0: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1132F6: fld dword ptr [esp + 0x30] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* 1132FA: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1132FC: fstp dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 113300: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 113306: comiss xmm0, dword ptr [0x3b1a48] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A48u, 0));
    /* 11330D: ja 0x1139d4 */
    if (CC_A(fl)) goto L_1139D4;
L_113313: ;
    /* 113313: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 113316: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 11331B: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 113321: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 113324: mov ecx, dword ptr [esi + 0x28] */
    ecx = U32((esi + 0x28u), 0);
    /* 113327: movaps xmmword ptr [esp + 0xe0], xmm0 */
    lf_store_ps_p((esp + 0xE0u), &xm0);
    /* 11332F: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 113333: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps_p((esp + 0xF0u), &xm0);
    /* 11333B: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 11333F: movaps xmmword ptr [esp + 0x100], xmm0 */
    lf_store_ps_p((esp + 0x100u), &xm0);
    /* 113347: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 11334B: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps_p((esp + 0x110u), &xm0);
    /* 113353: movaps xmm0, xmmword ptr [ebx + 0x70] */
    lf_load_ps(&xm0, (ebx + 0x70u));
    /* 113357: movaps xmmword ptr [esp + 0x120], xmm0 */
    lf_store_ps_p((esp + 0x120u), &xm0);
    /* 11335F: movaps xmm0, xmmword ptr [ebx + 0x80] */
    lf_load_ps(&xm0, (ebx + 0x80u));
    /* 113366: movaps xmmword ptr [esp + 0x130], xmm0 */
    lf_store_ps_p((esp + 0x130u), &xm0);
    /* 11336E: movaps xmm0, xmmword ptr [ebx + 0x90] */
    lf_load_ps(&xm0, (ebx + 0x90u));
    /* 113375: movaps xmmword ptr [esp + 0x140], xmm0 */
    lf_store_ps_p((esp + 0x140u), &xm0);
    /* 11337D: movaps xmm0, xmmword ptr [ebx + 0xa0] */
    lf_load_ps(&xm0, (ebx + 0xA0u));
    /* 113384: movaps xmmword ptr [esp + 0x150], xmm0 */
    lf_store_ps_p((esp + 0x150u), &xm0);
    /* 11338C: lea edx, [ebx + 0x220] */
    edx = (ebx + 0x220u);
    /* 113392: mov dword ptr [esp + 0xb0], edx */
    P_U32((esp + 0xB0u), 0) = (uint32_t)(edx);
    /* 113399: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 11339C: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11339F: movaps xmmword ptr [esp + 0x1d0], xmm0 */
    lf_store_ps_p((esp + 0x1D0u), &xm0);
    /* 1133A7: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 1133AB: movaps xmmword ptr [esp + 0x1e0], xmm0 */
    lf_store_ps_p((esp + 0x1E0u), &xm0);
    /* 1133B3: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1133B7: movaps xmmword ptr [esp + 0x1f0], xmm0 */
    lf_store_ps_p((esp + 0x1F0u), &xm0);
    /* 1133BF: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1133C3: movaps xmmword ptr [esp + 0x200], xmm0 */
    lf_store_ps_p((esp + 0x200u), &xm0);
    /* 1133CB: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 1133CE: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1133D1: movaps xmmword ptr [esp + 0x210], xmm0 */
    lf_store_ps_p((esp + 0x210u), &xm0);
    /* 1133D9: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 1133DD: movaps xmmword ptr [esp + 0x220], xmm0 */
    lf_store_ps_p((esp + 0x220u), &xm0);
    /* 1133E5: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1133E9: movaps xmmword ptr [esp + 0x230], xmm0 */
    lf_store_ps_p((esp + 0x230u), &xm0);
    /* 1133F1: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1133F5: lea eax, [esp + 0x210] */
    eax = (esp + 0x210u);
    /* 1133FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1133FD: movaps xmmword ptr [esp + 0x244], xmm0 */
    lf_store_ps_p((esp + 0x244u), &xm0);
    /* 113405: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 11340A: mov edx, dword ptr [esi + 0x28] */
    edx = U32((esi + 0x28u), 0);
    /* 11340D: call 0x10ff70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FF70)(edx);
    /* 113412: mov dword ptr [esp + 0x1a0], eax */
    P_U32((esp + 0x1A0u), 0) = (uint32_t)(eax);
    /* 113419: lea eax, [esp + 0xb0] */
    eax = (esp + 0xB0u);
    /* 113420: mov dword ptr [esp + 0x290], 1 */
    P_U32((esp + 0x290u), 0) = (uint32_t)(0x1u);
    /* 11342B: call 0x10af90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010AF90)(eax);
    /* 113430: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 113432: je 0x11345e */
    if (CC_E(fl)) goto L_11345E;
    /* 113434: mov ecx, edi */
    ecx = edi;
    /* 113436: call 0x10ffc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FFC0)(ecx);
    /* 11343B: imul eax, eax, 7 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 11343E: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 113441: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 113445: call 0x10ffc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FFC0)(ecx);
    /* 11344A: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 11344E: mov dl, byte ptr [ecx + eax + 0x39b210] */
    SET_LO8(edx, U8((ecx + eax + 0x39B210u), 0));
    /* 113455: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 113457: mov byte ptr [esp + 0x1a], 1 */
    P_U8((esp + 0x1Au), 0) = (uint8_t)(0x1u);
    /* 11345C: jne 0x113463 */
    if (CC_NE(fl)) goto L_113463;
L_11345E: ;
    /* 11345E: mov byte ptr [esp + 0x1a], 0 */
    P_U8((esp + 0x1Au), 0) = (uint8_t)(0x0u);
L_113463: ;
    /* 113463: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 113466: cmp byte ptr [eax], 3 */
    (void)lf_sub(&fl, U8((eax), 0), 0x3u, 0xFFu, 0x80u);
    /* 113469: jne 0x11347c */
    if (CC_NE(fl)) goto L_11347C;
    /* 11346B: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 11346E: test byte ptr [ecx + 0x174], 8 */
    (void)lf_logic(&fl, U8((ecx + 0x174u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 113475: je 0x11347c */
    if (CC_E(fl)) goto L_11347C;
    /* 113477: mov byte ptr [esp + 0x1a], 0 */
    P_U8((esp + 0x1Au), 0) = (uint8_t)(0x0u);
L_11347C: ;
    /* 11347C: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* 113480: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 113482: je 0x11390d */
    if (CC_E(fl)) goto L_11390D;
    /* 113488: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 11348E: movss xmm0, dword ptr [ebx + 0x1e8] */
    xm0.u[0] = U32((ebx + 0x1E8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 113496: addss xmm0, dword ptr [ebx + 0x1d0] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x1D0u), 0);
    /* 11349E: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1134A1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1134A4: mulss xmm1, dword ptr [eax + 0x20] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x20u), 0);
    /* 1134A9: addss xmm1, dword ptr [eax + 0x30] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x30u), 0);
    /* 1134AE: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 1134B4: movss xmm1, dword ptr [eax + 0x28] */
    xm1.u[0] = U32((eax + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1134B9: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1134BD: addss xmm1, dword ptr [eax + 0x38] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x38u), 0);
    /* 1134C2: movss xmm0, dword ptr [ebx + 0x1d8] */
    xm0.u[0] = U32((ebx + 0x1D8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1134CA: subss xmm0, dword ptr [ebx + 0x1d0] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x1D0u), 0);
    /* 1134D2: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 1134D8: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1134DB: mulss xmm1, dword ptr [eax + 0x20] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x20u), 0);
    /* 1134E0: addss xmm1, dword ptr [eax + 0x30] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x30u), 0);
    /* 1134E5: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1134EB: movss xmm1, dword ptr [eax + 0x28] */
    xm1.u[0] = U32((eax + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1134F0: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1134F4: addss xmm1, dword ptr [eax + 0x38] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x38u), 0);
    /* 1134F9: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1134FC: movss xmm0, dword ptr [eax + 0x18] */
    xm0.u[0] = U32((eax + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 113501: addss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] + F32((eax), 0);
    /* 113505: mulss xmm0, dword ptr [ecx + 0x20] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x20u), 0);
    /* 11350A: addss xmm0, dword ptr [ecx + 0x30] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x30u), 0);
    /* 11350F: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 113515: movss xmm0, dword ptr [eax + 0x18] */
    xm0.u[0] = U32((eax + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11351A: addss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] + F32((eax), 0);
    /* 11351E: mulss xmm0, dword ptr [ecx + 0x28] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x28u), 0);
    /* 113523: addss xmm0, dword ptr [ecx + 0x38] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x38u), 0);
    /* 113528: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* 11352E: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 113533: subss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] - F32((eax), 0);
    /* 113537: mulss xmm0, dword ptr [ecx + 0x20] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x20u), 0);
    /* 11353C: addss xmm0, dword ptr [ecx + 0x30] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x30u), 0);
    /* 113541: movss dword ptr [esp + 0xa0], xmm0 */
    P_U32((esp + 0xA0u), 0) = xm0.u[0];
    /* 11354A: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11354F: subss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] - F32((eax), 0);
    /* 113553: mov edi, ecx */
    edi = ecx;
    /* 113555: mulss xmm0, dword ptr [edi + 0x28] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x28u), 0);
    /* 11355A: addss xmm0, dword ptr [edi + 0x38] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x38u), 0);
    /* 11355F: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 113563: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 113564: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 11356B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11356C: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 113570: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 113571: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 113575: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 113576: lea esi, [esp + 0x60] */
    esi = (esp + 0x60u);
    /* 11357A: lea edi, [esp + 0x78] */
    edi = (esp + 0x78u);
    /* 11357E: lea edx, [esp + 0xb0] */
    edx = (esp + 0xB0u);
    /* 113585: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 11358C: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 113592: movss dword ptr [esp + 0xb4], xmm0 */
    P_U32((esp + 0xB4u), 0) = xm0.u[0];
    /* 11359B: call 0x1100e0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u)fn_001100E0)(P_U32(esp, 0), P_U32(esp, 4), ecx, edx, edi, esi, P_U32(esp, 8), P_U32(esp, 12));
    /* 1135A0: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 1135A4: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1135A7: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1135AB: addss xmm1, dword ptr [ebx + 0x1d0] */
    xm1.f[0] = xm1.f[0] + F32((ebx + 0x1D0u), 0);
    /* 1135B3: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 1135B6: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1135BA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1135BD: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 1135C0: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1135C6: ja 0x1139d4 */
    if (CC_A(fl)) goto L_1139D4;
    /* 1135CC: movss xmm4, dword ptr [esp + 0x68] */
    xm4.u[0] = P_U32((esp + 0x68u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1135D2: movss xmm5, dword ptr [esp + 0x6c] */
    xm5.u[0] = P_U32((esp + 0x6Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1135D8: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 1135DB: subss xmm0, dword ptr [esp + 0x50] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x50u), 0);
    /* 1135E1: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 1135EA: mov edx, dword ptr [esp + 0x80] */
    edx = P_U32((esp + 0x80u), 0);
    /* 1135F1: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 1135F4: subss xmm0, dword ptr [esp + 0x54] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x54u), 0);
    /* 1135FA: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 113603: mov eax, dword ptr [esp + 0x84] */
    eax = P_U32((esp + 0x84u), 0);
    /* 11360A: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 11360E: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 113614: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 113618: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11361E: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 113621: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 113624: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 113628: mulss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    /* 11362C: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 113630: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 113636: sqrtss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x30u), 0));
    /* 11363C: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 113645: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11364D: divss xmm0, dword ptr [esp + 0x80] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x80u), 0);
    /* 113656: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 113659: mov al, byte ptr [esp + 0x1a] */
    SET_LO8(eax, P_U8((esp + 0x1Au), 0));
    /* 11365D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11365F: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 113663: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 113667: movss dword ptr [esp + 0x50], xmm2 */
    P_U32((esp + 0x50u), 0) = xm2.u[0];
    /* 11366D: movss dword ptr [esp + 0x54], xmm3 */
    P_U32((esp + 0x54u), 0) = xm3.u[0];
    /* 113673: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 113679: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 11367E: lea esi, [edi + 0x10] */
    esi = (edi + 0x10u);
    /* 113681: mov byte ptr [edi + 0x2c], 1 */
    U8((edi + 0x2Cu), 0) = (uint8_t)(0x1u);
    /* 113685: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 11368B: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 113691: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 113694: je 0x1137e9 */
    if (CC_E(fl)) goto L_1137E9;
    /* 11369A: test byte ptr [ebx + 0x1353], 0x10 */
    (void)lf_logic(&fl, U8((ebx + 0x1353u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1136A1: jne 0x1137e9 */
    if (CC_NE(fl)) goto L_1137E9;
    /* 1136A7: comiss xmm3, dword ptr [ebx + 0x152c] */
    lf_comiss(&fl, xm3.f[0], F32((ebx + 0x152Cu), 0));
    /* 1136AE: jbe 0x1137e9 */
    if (CC_BE(fl)) goto L_1137E9;
    /* 1136B4: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 1136BA: movss xmm0, dword ptr [ebx + 0xbc] */
    xm0.u[0] = U32((ebx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1136C2: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1136C5: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 1136CC: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 1136D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1136D2: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 1136D9: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 1136DD: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 1136E2: mov eax, dword ptr [esp + 0x64] */
    eax = P_U32((esp + 0x64u), 0);
    /* 1136E6: movss xmm0, dword ptr [eax + 0xc4] */
    xm0.u[0] = U32((eax + 0xC4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1136EE: lea edx, [eax + 0x90] */
    edx = (eax + 0x90u);
    /* 1136F4: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 1136FB: call 0x11610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_00011610)(eax, edx, xm0.f[0]);
    /* 113700: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 113701: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 113705: lea ecx, [esp + 0xa4] */
    ecx = (esp + 0xA4u);
    /* 11370C: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 113711: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 113716: movaps xmm1, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm1, (esp + 0xA0u));
    /* 11371E: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 113721: mov eax, esi */
    eax = esi;
    /* 113723: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 113727: movaps xmmword ptr [esp + 0x70], xmm1 */
    lf_store_ps_p((esp + 0x70u), &xm1);
    /* 11372C: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 113731: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 113739: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 11373F: fld dword ptr [esp + 0x30] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* 113743: fabs  */
    fp[0] = fabs(fp[0]);
    /* 113745: fstp dword ptr [esp + 0x30] */
    P_U32((esp + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 113749: movss xmm1, dword ptr [ebx + 0x1f0] */
    xm1.u[0] = U32((ebx + 0x1F0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 113751: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* 113759: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11375F: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 113763: mulss xmm1, dword ptr [0x3ec244] */
    xm1.f[0] = xm1.f[0] * F32(0x003EC244u, 0);
    /* 11376B: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* 113773: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 113778: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 113781: movss dword ptr [edi + 0x20], xmm1 */
    U32((edi + 0x20u), 0) = xm1.u[0];
    /* 113786: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 11378B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11378D: je 0x1137b2 */
    if (CC_E(fl)) goto L_1137B2;
    /* 11378F: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 113793: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 113798: movss xmm1, dword ptr [ebx + 0x1534] */
    xm1.u[0] = U32((ebx + 0x1534u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1137A0: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 1137A8: mulss xmm1, dword ptr [0x3ec218] */
    xm1.f[0] = xm1.f[0] * F32(0x003EC218u, 0);
    /* 1137B0: jmp 0x1137cb */
    goto L_1137CB;
L_1137B2: ;
    /* 1137B2: movss xmm1, dword ptr [ebx + 0x1534] */
    xm1.u[0] = U32((ebx + 0x1534u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1137BA: mulss xmm1, dword ptr [0x3ec214] */
    xm1.f[0] = xm1.f[0] * F32(0x003EC214u, 0);
    /* 1137C2: movss xmm0, dword ptr [esp + 0x80] */
    xm0.u[0] = P_U32((esp + 0x80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1137CB: ;
    /* 1137CB: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 1137CE: movss xmm4, dword ptr [esp + 0x68] */
    xm4.u[0] = P_U32((esp + 0x68u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1137D4: movss xmm5, dword ptr [esp + 0x6c] */
    xm5.u[0] = P_U32((esp + 0x6Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1137DA: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1137DD: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 1137E2: jbe 0x1137e9 */
    if (CC_BE(fl)) goto L_1137E9;
    /* 1137E4: mov byte ptr [esp + 0x1b], 0 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x0u);
L_1137E9: ;
    /* 1137E9: mov al, byte ptr [ebx + 0x212] */
    SET_LO8(eax, U8((ebx + 0x212u), 0));
    /* 1137EF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1137F1: je 0x113800 */
    if (CC_E(fl)) goto L_113800;
    /* 1137F3: cmp byte ptr [ebx + 0x215], 3 */
    (void)lf_sub(&fl, U8((ebx + 0x215u), 0), 0x3u, 0xFFu, 0x80u);
    /* 1137FA: jne 0x11391b */
    if (CC_NE(fl)) goto L_11391B;
L_113800: ;
    /* 113800: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* 113804: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 113806: je 0x113906 */
    if (CC_E(fl)) goto L_113906;
    /* 11380C: subss xmm3, dword ptr [esp + 0x1c] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 113812: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 113818: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 11381C: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 113820: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 113824: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 113827: movaps xmm1, xmmword ptr [ebx + 0x130] */
    lf_load_ps(&xm1, (ebx + 0x130u));
    /* 11382E: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 113831: movaps xmmword ptr [ebx + 0x130], xmm1 */
    lf_store_ps((ebx + 0x130u), &xm1);
    /* 113838: movss xmm0, dword ptr [ebx + 0x1d0] */
    xm0.u[0] = U32((ebx + 0x1D0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 113840: mulss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x20u), 0);
    /* 113846: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 11384C: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 113850: movss xmm0, dword ptr [edx + 0x34] */
    xm0.u[0] = U32((edx + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 113855: addss xmm0, dword ptr [0x3ec210] */
    xm0.f[0] = xm0.f[0] + F32(0x003EC210u, 0);
    /* 11385D: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* 113863: movss xmm0, dword ptr [ebx + 0x1d0] */
    xm0.u[0] = U32((ebx + 0x1D0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11386B: mulss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x24u), 0);
    /* 113871: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* 113875: movss xmm0, dword ptr [0x3ec240] */
    xm0.u[0] = U32(0x003EC240u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11387D: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 113883: movss xmm0, dword ptr [ebx + 0x1f0] */
    xm0.u[0] = U32((ebx + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11388B: movss dword ptr [esp + 0x70], xmm4 */
    P_U32((esp + 0x70u), 0) = xm4.u[0];
    /* 113891: movss dword ptr [esp + 0x78], xmm5 */
    P_U32((esp + 0x78u), 0) = xm5.u[0];
    /* 113897: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 1138A0: movss xmm0, dword ptr [esp + 0x80] */
    xm0.u[0] = P_U32((esp + 0x80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1138A9: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 1138AF: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1138B5: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1138BB: mulss xmm0, dword ptr [0x3ec23c] */
    xm0.f[0] = xm0.f[0] * F32(0x003EC23Cu, 0);
    /* 1138C3: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 1138CA: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 1138CE: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 1138D3: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 1138D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1138D8: lea edi, [esp + 0x54] */
    edi = (esp + 0x54u);
    /* 1138DC: mov eax, ebx */
    eax = ebx;
    /* 1138DE: call 0x1209e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001209E0)(eax, edi, P_U32(esp, 0));
    esp += 4;
    /* 1138E3: mov eax, dword ptr [esp + 0x64] */
    eax = P_U32((esp + 0x64u), 0);
    /* 1138E7: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 1138EB: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1138ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1138EE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1138EF: call dword ptr [edx + 0x54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0x54u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1138F2: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1138F5: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 1138FA: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 1138FD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1138FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1138FF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 113900: mov esp, ebp */
    esp = ebp;
    /* 113902: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 113903: ret 8 */
    goto Lret;
L_113906: ;
    /* 113906: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 11390A: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
L_11390D: ;
    /* 11390D: mov al, byte ptr [esp + 0x1a] */
    SET_LO8(eax, P_U8((esp + 0x1Au), 0));
    /* 113911: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 113913: je 0x1139d4 */
    if (CC_E(fl)) goto L_1139D4;
    /* 113919: jmp 0x113922 */
    goto L_113922;
L_11391B: ;
    /* 11391B: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 11391F: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
L_113922: ;
    /* 113922: mov byte ptr [esi + 0x2c], 1 */
    U8((esi + 0x2Cu), 0) = (uint8_t)(0x1u);
    /* 113926: mov byte ptr [ebx + 0x211], 1 */
    U8((ebx + 0x211u), 0) = (uint8_t)(0x1u);
    /* 11392D: mov esi, dword ptr [esi + 0x24] */
    esi = U32((esi + 0x24u), 0);
    /* 113930: movsx edx, byte ptr [0x73bf3c] */
    edx = SX8(U8(0x0073BF3Cu, 0));
    /* 113937: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 113939: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 11393B: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 11393F: je 0x113949 */
    if (CC_E(fl)) goto L_113949;
    /* 113941: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 113943: je 0x113949 */
    if (CC_E(fl)) goto L_113949;
    /* 113945: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 113947: jne 0x113989 */
    if (CC_NE(fl)) goto L_113989;
L_113949: ;
    /* 113949: mov eax, dword ptr [esp + 0x64] */
    eax = P_U32((esp + 0x64u), 0);
    /* 11394D: mov ecx, dword ptr [ebx + 0x13f4] */
    ecx = U32((ebx + 0x13F4u), 0);
    /* 113953: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 113956: mov byte ptr [esp + 0x51], 1 */
    P_U8((esp + 0x51u), 0) = (uint8_t)(0x1u);
    /* 11395B: mov byte ptr [esp + 0x50], 0 */
    P_U8((esp + 0x50u), 0) = (uint8_t)(0x0u);
    /* 113960: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* 113964: mov dword ptr [esp + 0x5c], 0 */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(0x0u);
    /* 11396C: movsx edx, byte ptr [ecx + 0x19bc] */
    edx = SX8(U8((ecx + 0x19BCu), 0));
    /* 113973: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 113974: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 113975: push 0x64b098 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B098u;
    /* 11397A: lea esi, [esp + 0x5c] */
    esi = (esp + 0x5Cu);
    /* 11397E: call 0x10e070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E070)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), esi, edi);
    esp += 12;
    /* 113983: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 113987: jmp 0x11399c */
    goto L_11399C;
L_113989: ;
    /* 113989: movsx eax, byte ptr [ebx + 0x218] */
    eax = SX8(U8((ebx + 0x218u), 0));
    /* 113990: mov ecx, ebx */
    ecx = ebx;
    /* 113992: mov esi, 0x64b098 */
    esi = 0x64B098u;
    /* 113997: call 0x10e950 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0010E950)(eax, ecx, esi);
L_11399C: ;
    /* 11399C: movsx eax, byte ptr [ebx + 0x218] */
    eax = SX8(U8((ebx + 0x218u), 0));
    /* 1139A3: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 1139A7: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1139AA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1139AC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1139AE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1139B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1139B1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1139B2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1139B3: mov ecx, esi */
    ecx = esi;
    /* 1139B5: call 0x114d10 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00114D10)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;   /* ret 24 del llamado: stdcall limpia sus argumentos */
    /* 1139BA: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1139BD: mov edx, dword ptr [esp + 0x9c] */
    edx = P_U32((esp + 0x9Cu), 0);
    /* 1139C4: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1139C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1139C7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1139C8: mov byte ptr [eax + 0x211], 1 */
    U8((eax + 0x211u), 0) = (uint8_t)(0x1u);
    /* 1139CF: call 0x113d60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00113D60)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1139D4: ;
    /* 1139D4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1139D5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1139D6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1139D7: mov esp, ebp */
    esp = ebp;
    /* 1139D9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1139DA: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
