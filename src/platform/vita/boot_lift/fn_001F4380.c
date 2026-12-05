/* 0x001F4380 — elevado automáticamente de 387 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DD640(void);
extern void fn_001F0E70(void);
extern void fn_0034DB20(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001F4380(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4883);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1F4380: ;
    /* 1F4380: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4381: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1F4385: movss xmm0, dword ptr [esi + 0x18] */
    xm0.u[0] = U32((esi + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F438A: movss dword ptr [0x3c1334], xmm0 */
    U32(0x003C1334u, 0) = xm0.u[0];
    /* 1F4392: movss xmm0, dword ptr [esi + 0x1c] */
    xm0.u[0] = U32((esi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4397: movss dword ptr [0x3c1338], xmm0 */
    U32(0x003C1338u, 0) = xm0.u[0];
    /* 1F439F: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F43A4: movss dword ptr [0x3c133c], xmm0 */
    U32(0x003C133Cu, 0) = xm0.u[0];
    /* 1F43AC: movss xmm0, dword ptr [esi + 0x24] */
    xm0.u[0] = U32((esi + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F43B1: movss dword ptr [0x3c1340], xmm0 */
    U32(0x003C1340u, 0) = xm0.u[0];
    /* 1F43B9: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1F43BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F43BD: call 0x1dd640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD640)(P_U32(esp, 0));
    /* 1F43C2: movss xmm0, dword ptr [eax + 0x30] */
    xm0.u[0] = U32((eax + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F43C7: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F43CF: movss dword ptr [0x3c1364], xmm0 */
    U32(0x003C1364u, 0) = xm0.u[0];
    /* 1F43D7: movss xmm0, dword ptr [eax + 0x34] */
    xm0.u[0] = U32((eax + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F43DC: movss dword ptr [0x3c1368], xmm0 */
    U32(0x003C1368u, 0) = xm0.u[0];
    /* 1F43E4: movss xmm0, dword ptr [eax + 0x38] */
    xm0.u[0] = U32((eax + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F43E9: movss dword ptr [0x3c136c], xmm0 */
    U32(0x003C136Cu, 0) = xm0.u[0];
    /* 1F43F1: movss xmm0, dword ptr [esi + 0x14] */
    xm0.u[0] = U32((esi + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F43F6: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1F43F9: movss dword ptr [0x3c137c], xmm0 */
    U32(0x003C137Cu, 0) = xm0.u[0];
    /* 1F4401: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F4405: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F440D: movss dword ptr [0x3c1384], xmm1 */
    U32(0x003C1384u, 0) = xm1.u[0];
    /* 1F4415: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1F4418: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 1F441C: movss dword ptr [0x3c1388], xmm1 */
    U32(0x003C1388u, 0) = xm1.u[0];
    /* 1F4424: movss dword ptr [0x3c138c], xmm0 */
    U32(0x003C138Cu, 0) = xm0.u[0];
    /* 1F442C: movzx ecx, byte ptr [esi + 1] */
    ecx = U8((esi + 0x1u), 0);
    /* 1F4430: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4433: sub ecx, 0x80 */
    ecx = lf_sub(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4439: je 0x1f44df */
    if (CC_E(fl)) goto L_1F44DF;
    /* 1F443F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F4440: je 0x1f4495 */
    if (CC_E(fl)) goto L_1F4495;
    /* 1F4442: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F4443: je 0x1f4449 */
    if (CC_E(fl)) goto L_1F4449;
    /* 1F4445: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4447: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F4448: ret  */
    goto Lret;
L_1F4449: ;
    /* 1F4449: mov dword ptr [0x3c1330], 2 */
    U32(0x003C1330u, 0) = (uint32_t)(0x2u);
    /* 1F4453: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4458: movss dword ptr [0x3c1370], xmm0 */
    U32(0x003C1370u, 0) = xm0.u[0];
    /* 1F4460: movss xmm0, dword ptr [eax + 0x24] */
    xm0.u[0] = U32((eax + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4465: movss dword ptr [0x3c1374], xmm0 */
    U32(0x003C1374u, 0) = xm0.u[0];
    /* 1F446D: movss xmm0, dword ptr [eax + 0x28] */
    xm0.u[0] = U32((eax + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4472: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4473: movss dword ptr [0x3c1378], xmm0 */
    U32(0x003C1378u, 0) = xm0.u[0];
    /* 1F447B: movss dword ptr [0x3c1390], xmm1 */
    U32(0x003C1390u, 0) = xm1.u[0];
    /* 1F4483: call 0x1f0e70 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_001F0E70)(P_U32(esp, 0)));
    /* 1F4488: fadd st(0), st(0) */
    fp[0] = x87_add(fp[0], fp[0]);
    /* 1F448A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F448D: fstp dword ptr [0x3c1394] */
    U32(0x003C1394u, 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F4493: jmp 0x1f44e9 */
    goto L_1F44E9;
L_1F4495: ;
    /* 1F4495: mov dword ptr [0x3c1330], 2 */
    U32(0x003C1330u, 0) = (uint32_t)(0x2u);
    /* 1F449F: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F44A4: movss dword ptr [0x3c1370], xmm0 */
    U32(0x003C1370u, 0) = xm0.u[0];
    /* 1F44AC: movss xmm0, dword ptr [eax + 0x24] */
    xm0.u[0] = U32((eax + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F44B1: movss dword ptr [0x3c1374], xmm0 */
    U32(0x003C1374u, 0) = xm0.u[0];
    /* 1F44B9: movss xmm0, dword ptr [eax + 0x28] */
    xm0.u[0] = U32((eax + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F44BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F44BF: movss dword ptr [0x3c1378], xmm0 */
    U32(0x003C1378u, 0) = xm0.u[0];
    /* 1F44C7: call 0x1f0e70 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_001F0E70)(P_U32(esp, 0)));
    /* 1F44CC: fadd st(0), st(0) */
    fp[0] = x87_add(fp[0], fp[0]);
    /* 1F44CE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F44D1: fst dword ptr [0x3c1390] */
    U32(0x003C1390u, 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F44D7: fstp dword ptr [0x3c1394] */
    U32(0x003C1394u, 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F44DD: jmp 0x1f44e9 */
    goto L_1F44E9;
L_1F44DF: ;
    /* 1F44DF: mov dword ptr [0x3c1330], 1 */
    U32(0x003C1330u, 0) = (uint32_t)(0x1u);
L_1F44E9: ;
    /* 1F44E9: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1F44ED: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1F44EF: push 0x3c1330 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C1330u;
    /* 1F44F4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F44F5: call 0x34db20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034DB20)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1F44FA: inc dword ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U32((esi), 0) = (uint32_t)(lf_inc(&fl, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1F44FC: mov eax, 1 */
    eax = 0x1u;
    /* 1F4501: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F4502: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
