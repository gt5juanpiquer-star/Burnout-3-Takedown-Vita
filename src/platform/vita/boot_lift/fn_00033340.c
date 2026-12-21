/* 0x00033340 — elevado automáticamente de 1543 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00011000(void);
extern void fn_00011640(void);
extern void fn_00015810(void);
extern void fn_000315B0(void);
extern void fn_00032B40(void);
extern void fn_00032E50(void);
extern void fn_00189A00(void);
extern void fn_001D8110(void);
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
extern void fn_0034E2E0(void);
extern void fn_0034E380(void);
extern void fn_0034E3E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00033340(void)
{
    XB_COV(1504);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 4;
    P_U32(esp, 0) = 0;
L_33340: ;
    /* 33340: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33341: mov ebp, esp */
    ebp = esp;
    /* 33343: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33346: sub esp, 0xd8 */
    esp = lf_sub(&fl, esp, 0xD8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3334C: mov al, byte ptr [0x45d528] */
    SET_LO8(eax, U8(0x0045D528u, 0));
    /* 33351: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 33353: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33354: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33355: jne 0x33941 */
    if (CC_NE(fl)) goto L_33941;
    /* 3335B: movss xmm2, dword ptr [0x45d4f4] */
    xm2.u[0] = U32(0x0045D4F4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 33363: movss xmm1, dword ptr [0x4d95c0] */
    xm1.u[0] = U32(0x004D95C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3336B: mulss xmm1, dword ptr [0x4d97c8] */
    xm1.f[0] = xm1.f[0] * F32(0x004D97C8u, 0);
    /* 33373: movss xmm4, dword ptr [0x45d538] */
    xm4.u[0] = U32(0x0045D538u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 3337B: movss xmm3, dword ptr [0x4d95c4] */
    xm3.u[0] = U32(0x004D95C4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 33383: mulss xmm3, dword ptr [0x4d97cc] */
    xm3.f[0] = xm3.f[0] * F32(0x004D97CCu, 0);
    /* 3338B: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 3338E: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 33392: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 33396: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 3339A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 3339D: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 333A0: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 333A4: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* 333A7: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 333AA: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 333AD: subss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    /* 333B1: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 333B7: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 333BD: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 333C3: movss dword ptr [esp + 0x28], xmm6 */
    P_U32((esp + 0x28u), 0) = xm6.u[0];
    /* 333C9: jae 0x33941 */
    if (CC_AE(fl)) goto L_33941;
    /* 333CF: cvtsi2ss xmm4, dword ptr [0x45d4ec] */
    xm4.f[0] = (float)(int32_t)U32(0x0045D4ECu, 0);
    /* 333D7: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 333DA: jae 0x33941 */
    if (CC_AE(fl)) goto L_33941;
    /* 333E0: comiss xmm3, xmm6 */
    lf_comiss(&fl, xm3.f[0], xm6.f[0]);
    /* 333E3: jae 0x33941 */
    if (CC_AE(fl)) goto L_33941;
    /* 333E9: cvtsi2ss xmm3, dword ptr [0x45d4f0] */
    xm3.f[0] = (float)(int32_t)U32(0x0045D4F0u, 0);
    /* 333F1: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 333F4: jae 0x33941 */
    if (CC_AE(fl)) goto L_33941;
    /* 333FA: mov eax, dword ptr [0x45d4e8] */
    eax = U32(0x0045D4E8u, 0);
    /* 333FF: mov ecx, dword ptr [0x45d524] */
    ecx = U32(0x0045D524u, 0);
    /* 33405: movss xmm4, dword ptr [0x35c280] */
    xm4.u[0] = U32(0x0035C280u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 3340D: cvttss2si edx, dword ptr [0x4d95e8] */
    edx = (uint32_t)x86_cvtt(F32(0x004D95E8u, 0));
    /* 33415: movss xmm5, dword ptr [0x3b20c0] */
    xm5.u[0] = U32(0x003B20C0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 3341D: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 33425: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 3342A: cvttss2si eax, dword ptr [0x4d95e0] */
    eax = (uint32_t)x86_cvtt(F32(0x004D95E0u, 0));
    /* 33432: or eax, 0xffffff00 */
    eax = lf_logic(&fl, eax | 0xFFFFFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 33437: mov dword ptr [0x75df34], ecx */
    U32(0x0075DF34u, 0) = (uint32_t)(ecx);
    /* 3343D: cvttss2si ecx, dword ptr [0x4d95e4] */
    ecx = (uint32_t)x86_cvtt(F32(0x004D95E4u, 0));
    /* 33445: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33448: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3344E: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33450: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 33455: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 33459: and edx, 0xff */
    edx = lf_logic(&fl, edx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3345F: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33462: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33464: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 33466: movss dword ptr [0x4d9600], xmm0 */
    U32(0x004D9600u, 0) = xm0.u[0];
    /* 3346E: movss dword ptr [0x4d9630], xmm0 */
    U32(0x004D9630u, 0) = xm0.u[0];
    /* 33476: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33478: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 3347C: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* 33480: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 33483: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 33487: addss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] + xm4.f[0];
    /* 3348B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3348C: movss dword ptr [0x4d9604], xmm1 */
    U32(0x004D9604u, 0) = xm1.u[0];
    /* 33494: movss dword ptr [0x4d9608], xmm5 */
    U32(0x004D9608u, 0) = xm5.u[0];
    /* 3349C: movss dword ptr [0x4d960c], xmm3 */
    U32(0x004D960Cu, 0) = xm3.u[0];
    /* 334A4: movss dword ptr [0x4d9634], xmm0 */
    U32(0x004D9634u, 0) = xm0.u[0];
    /* 334AC: movss dword ptr [0x4d9638], xmm5 */
    U32(0x004D9638u, 0) = xm5.u[0];
    /* 334B4: movss dword ptr [0x4d963c], xmm3 */
    U32(0x004D963Cu, 0) = xm3.u[0];
    /* 334BC: movss dword ptr [0x4d9660], xmm2 */
    U32(0x004D9660u, 0) = xm2.u[0];
    /* 334C4: movss dword ptr [0x4d9664], xmm0 */
    U32(0x004D9664u, 0) = xm0.u[0];
    /* 334CC: movss dword ptr [0x4d9668], xmm5 */
    U32(0x004D9668u, 0) = xm5.u[0];
    /* 334D4: movss dword ptr [0x4d966c], xmm3 */
    U32(0x004D966Cu, 0) = xm3.u[0];
    /* 334DC: movss dword ptr [0x4d9690], xmm2 */
    U32(0x004D9690u, 0) = xm2.u[0];
    /* 334E4: movss dword ptr [0x4d9694], xmm1 */
    U32(0x004D9694u, 0) = xm1.u[0];
    /* 334EC: movss dword ptr [0x4d9698], xmm5 */
    U32(0x004D9698u, 0) = xm5.u[0];
    /* 334F4: movss dword ptr [0x4d969c], xmm3 */
    U32(0x004D969Cu, 0) = xm3.u[0];
    /* 334FC: mov dword ptr [0x4d9610], eax */
    U32(0x004D9610u, 0) = (uint32_t)(eax);
    /* 33501: mov dword ptr [0x4d9640], eax */
    U32(0x004D9640u, 0) = (uint32_t)(eax);
    /* 33506: mov dword ptr [0x4d9670], eax */
    U32(0x004D9670u, 0) = (uint32_t)(eax);
    /* 3350B: mov dword ptr [0x4d96a0], eax */
    U32(0x004D96A0u, 0) = (uint32_t)(eax);
    /* 33510: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 33515: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 3351A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3351C: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 3351E: lea eax, [esp + 0xcc] */
    eax = (esp + 0xCCu);
    /* 33525: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33526: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3352B: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 33533: cvtsi2ss xmm1, dword ptr [0x45d4ec] */
    xm1.f[0] = (float)(int32_t)U32(0x0045D4ECu, 0);
    /* 3353B: cvtsi2ss xmm3, dword ptr [0x45d4f0] */
    xm3.f[0] = (float)(int32_t)U32(0x0045D4F0u, 0);
    /* 33543: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 33546: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 3354A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 3354D: mulss xmm1, dword ptr [0x4d9600] */
    xm1.f[0] = xm1.f[0] * F32(0x004D9600u, 0);
    /* 33555: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 3355B: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 3355E: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* 33562: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 33565: mulss xmm3, dword ptr [0x4d9604] */
    xm3.f[0] = xm3.f[0] * F32(0x004D9604u, 0);
    /* 3356D: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 33573: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 33576: mulss xmm3, dword ptr [0x4d9630] */
    xm3.f[0] = xm3.f[0] * F32(0x004D9630u, 0);
    /* 3357E: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 33584: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 33587: mulss xmm3, dword ptr [0x4d9634] */
    xm3.f[0] = xm3.f[0] * F32(0x004D9634u, 0);
    /* 3358F: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 33595: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 33598: mulss xmm3, dword ptr [0x4d9660] */
    xm3.f[0] = xm3.f[0] * F32(0x004D9660u, 0);
    /* 335A0: movss dword ptr [esp + 0x50], xmm3 */
    P_U32((esp + 0x50u), 0) = xm3.u[0];
    /* 335A6: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 335A9: mulss xmm3, dword ptr [0x4d9664] */
    xm3.f[0] = xm3.f[0] * F32(0x004D9664u, 0);
    /* 335B1: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 335B7: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* 335BD: movss dword ptr [esp + 0x54], xmm3 */
    P_U32((esp + 0x54u), 0) = xm3.u[0];
    /* 335C3: mulss xmm0, dword ptr [0x4d9690] */
    xm0.f[0] = xm0.f[0] * F32(0x004D9690u, 0);
    /* 335CB: mulss xmm1, dword ptr [0x4d9694] */
    xm1.f[0] = xm1.f[0] * F32(0x004D9694u, 0);
    /* 335D3: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 335D9: movaps xmm0, xmmword ptr [0x4d6b50] */
    lf_load_ps(&xm0, 0x004D6B50u);
    /* 335E0: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 335E8: movaps xmm0, xmmword ptr [0x4d6b60] */
    lf_load_ps(&xm0, 0x004D6B60u);
    /* 335EF: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 335F7: movaps xmm0, xmmword ptr [0x4d6b70] */
    lf_load_ps(&xm0, 0x004D6B70u);
    /* 335FE: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 33606: movaps xmm0, xmmword ptr [0x4d6b80] */
    lf_load_ps(&xm0, 0x004D6B80u);
    /* 3360D: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 33614: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* 3361A: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 33620: movss dword ptr [esp + 0x68], xmm2 */
    P_U32((esp + 0x68u), 0) = xm2.u[0];
    /* 33626: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 3362E: call 0x32b40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00032B40)(eax);
    /* 33633: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 33635: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 33639: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3363A: mov edx, ecx */
    edx = ecx;
    /* 3363C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3363D: lea eax, [esp + 0x8c] */
    eax = (esp + 0x8Cu);
    /* 33644: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33645: call 0x32e50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00032E50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 3364A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3364D: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 33651: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 33656: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 3365A: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 3365F: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 33663: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 33668: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 3366C: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 33671: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 33675: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33676: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 3367A: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 3367E: call 0x189a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00189A00)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 33683: lea edx, [esp + 0x74] */
    edx = (esp + 0x74u);
    /* 33687: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33688: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 3368C: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 33690: call 0x189a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00189A00)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 33695: lea eax, [esp + 0x78] */
    eax = (esp + 0x78u);
    /* 33699: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3369A: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 3369E: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 336A2: call 0x189a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00189A00)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 336A7: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* 336AB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336AC: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 336B0: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 336B4: call 0x189a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00189A00)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 336B9: movss xmm1, dword ptr [0x60e524] */
    xm1.u[0] = U32(0x0060E524u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 336C1: movss xmm3, dword ptr [0x3b1a48] */
    xm3.u[0] = U32(0x003B1A48u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 336C9: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 336D1: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 336D4: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* 336DA: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 336DE: movss dword ptr [0x4d961c], xmm0 */
    U32(0x004D961Cu, 0) = xm0.u[0];
    /* 336E6: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 336E9: divss xmm0, dword ptr [0x4d95cc] */
    xm0.f[0] = xm0.f[0] / F32(0x004D95CCu, 0);
    /* 336F1: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 336F4: mulss xmm4, dword ptr [esp + 0x34] */
    xm4.f[0] = xm4.f[0] * P_F32((esp + 0x34u), 0);
    /* 336FA: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 336FD: subss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] - xm4.f[0];
    /* 33701: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 33704: addss xmm4, dword ptr [esp + 0x18] */
    xm4.f[0] = xm4.f[0] + P_F32((esp + 0x18u), 0);
    /* 3370A: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 3370E: movss dword ptr [0x4d964c], xmm4 */
    U32(0x004D964Cu, 0) = xm4.u[0];
    /* 33716: movss dword ptr [0x4d9620], xmm5 */
    U32(0x004D9620u, 0) = xm5.u[0];
    /* 3371E: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 33721: mulss xmm4, dword ptr [esp + 0x44] */
    xm4.f[0] = xm4.f[0] * P_F32((esp + 0x44u), 0);
    /* 33727: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 3372A: subss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] - xm4.f[0];
    /* 3372E: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 33731: addss xmm4, dword ptr [esp + 0x1c] */
    xm4.f[0] = xm4.f[0] + P_F32((esp + 0x1Cu), 0);
    /* 33737: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 3373B: movss dword ptr [0x4d967c], xmm4 */
    U32(0x004D967Cu, 0) = xm4.u[0];
    /* 33743: movss dword ptr [0x4d9650], xmm5 */
    U32(0x004D9650u, 0) = xm5.u[0];
    /* 3374B: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 3374E: mulss xmm4, dword ptr [esp + 0x54] */
    xm4.f[0] = xm4.f[0] * P_F32((esp + 0x54u), 0);
    /* 33754: addss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x20u), 0);
    /* 3375A: mulss xmm0, dword ptr [esp + 0x64] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x64u), 0);
    /* 33760: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 33763: subss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] - xm4.f[0];
    /* 33767: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 3376B: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 3376F: mov edx, 1 */
    edx = 0x1u;
    /* 33774: mov eax, 0x3b */
    eax = 0x3Bu;
    /* 33779: movss dword ptr [0x4d9680], xmm5 */
    U32(0x004D9680u, 0) = xm5.u[0];
    /* 33781: movss dword ptr [0x4d96ac], xmm1 */
    U32(0x004D96ACu, 0) = xm1.u[0];
    /* 33789: movss dword ptr [0x4d96b0], xmm2 */
    U32(0x004D96B0u, 0) = xm2.u[0];
    /* 33791: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 33796: mov edx, 1 */
    edx = 0x1u;
    /* 3379B: mov eax, 0x3c */
    eax = 0x3Cu;
    /* 337A0: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 337A5: mov edx, 0x204 */
    edx = 0x204u;
    /* 337AA: mov eax, 0x3a */
    eax = 0x3Au;
    /* 337AF: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 337B4: mov edx, 0x35 */
    edx = 0x35u;
    /* 337B9: mov eax, 0x3d */
    eax = 0x3Du;
    /* 337BE: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 337C3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 337C5: mov eax, 0x40 */
    eax = 0x40u;
    /* 337CA: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 337CF: mov edx, 1 */
    edx = 0x1u;
    /* 337D4: mov eax, 0x8f */
    eax = 0x8Fu;
    /* 337D9: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 337DE: mov edx, 0x1d01 */
    edx = 0x1D01u;
    /* 337E3: mov eax, 0x42 */
    eax = 0x42u;
    /* 337E8: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 337ED: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 337EF: mov eax, 0x93 */
    eax = 0x93u;
    /* 337F4: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 337F9: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 337FB: mov esi, 0xb */
    esi = 0xBu;
    /* 33800: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33802: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 33807: mov edi, 3 */
    edi = 0x3u;
    /* 3380C: mov esi, 1 */
    esi = 0x1u;
    /* 33811: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33813: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 33818: mov ecx, esi */
    ecx = esi;
    /* 3381A: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 3381F: mov edx, dword ptr [0x4d6988] */
    edx = U32(0x004D6988u, 0);
    /* 33825: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33826: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3382B: mov eax, dword ptr [0x4d698c] */
    eax = U32(0x004D698Cu, 0);
    /* 33830: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33831: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 33836: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33839: call 0x34e2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0034E2E0)();
    /* 3383E: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 33840: push 0x4d9600 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D9600u;
    /* 33845: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 33847: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 33849: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 3384E: mov eax, dword ptr [0x45d54c] */
    eax = U32(0x0045D54Cu, 0);
    /* 33853: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 33854: mov ecx, 0xa */
    ecx = 0xAu;
    /* 33859: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 3385B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3385E: mov eax, edx */
    eax = edx;
    /* 33860: mov dword ptr [0x45d54c], eax */
    U32(0x0045D54Cu, 0) = (uint32_t)(eax);
    /* 33865: call 0x34e380 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0034E380)(eax);
    /* 3386A: mov eax, dword ptr [0x45d534] */
    eax = U32(0x0045D534u, 0);
    /* 3386F: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 33870: mov ecx, 0xa */
    ecx = 0xAu;
    /* 33875: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 33877: mov eax, edx */
    eax = edx;
    /* 33879: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 3387D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3387E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33880: mov dword ptr [0x45d534], eax */
    U32(0x0045D534u, 0) = (uint32_t)(eax);
    /* 33885: call 0x34e3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034E3E0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 3388A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3388C: jne 0x338e1 */
    if (CC_NE(fl)) goto L_338E1;
    /* 3388E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 33892: fild dword ptr [esp + 0x10] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 33896: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33898: jge 0x338a0 */
    if (CC_GE(fl)) goto L_338A0;
    /* 3389A: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_338A0: ;
    /* 338A0: cvttss2si edx, dword ptr [esp + 0x24] */
    edx = (uint32_t)x86_cvtt(P_F32((esp + 0x24u), 0));
    /* 338A6: cvttss2si ecx, dword ptr [esp + 0x28] */
    ecx = (uint32_t)x86_cvtt(P_F32((esp + 0x28u), 0));
    /* 338AC: cvttss2si eax, dword ptr [esp + 0x2c] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x2Cu), 0));
    /* 338B2: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 338B4: cvttss2si edx, dword ptr [esp + 0xc] */
    edx = (uint32_t)x86_cvtt(P_F32((esp + 0xCu), 0));
    /* 338BA: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 338BC: imul ecx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 338BF: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 338C3: mov eax, dword ptr [0x45d534] */
    eax = U32(0x0045D534u, 0);
    /* 338C8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 338C9: fidiv dword ptr [esp + 0xc] */
    fp[0] = x87_div(fp[0], x87_ild((int32_t)P_U32((esp + 0xCu), 0)));
    /* 338CD: mov dword ptr [0x45d534], eax */
    U32(0x0045D534u, 0) = (uint32_t)(eax);
    /* 338D2: mov byte ptr [0x45d548], 1 */
    U8(0x0045D548u, 0) = (uint8_t)(0x1u);
    /* 338D9: fstp dword ptr [0x45d540] */
    U32(0x0045D540u, 0) = lf_f2u(x87_f32d(fp[0]));
    /* 338DF: jmp 0x338ff */
    goto L_338FF;
L_338E1: ;
    /* 338E1: cmp eax, 0x88760828 */
    (void)lf_sub(&fl, eax, 0x88760828u, 0xFFFFFFFFu, 0x80000000u);
    /* 338E6: jne 0x338ff */
    if (CC_NE(fl)) goto L_338FF;
    /* 338E8: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 338F0: movss dword ptr [0x45d540], xmm0 */
    U32(0x0045D540u, 0) = xm0.u[0];
    /* 338F8: mov byte ptr [0x45d548], 0 */
    U8(0x0045D548u, 0) = (uint8_t)(0x0u);
L_338FF: ;
    /* 338FF: mov eax, dword ptr [0x45d54c] */
    eax = U32(0x0045D54Cu, 0);
    /* 33904: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33905: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33907: mov esi, 0xb */
    esi = 0xBu;
    /* 3390C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3390E: mov dword ptr [0x45d54c], eax */
    U32(0x0045D54Cu, 0) = (uint32_t)(eax);
    /* 33913: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 33918: mov edi, 1 */
    edi = 0x1u;
    /* 3391D: mov esi, edi */
    esi = edi;
    /* 3391F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33921: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 33926: mov ecx, edi */
    ecx = edi;
    /* 33928: call 0x315b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000315B0)(ecx, esi, edi);
    /* 3392D: mov dword ptr [0x75df30], 0 */
    U32(0x0075DF30u, 0) = (uint32_t)(0x0u);
    /* 33937: mov dword ptr [0x75df34], 0 */
    U32(0x0075DF34u, 0) = (uint32_t)(0x0u);
L_33941: ;
    /* 33941: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33942: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33943: mov esp, ebp */
    esp = ebp;
    /* 33945: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 33946: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
