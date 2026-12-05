/* 0x00171620 — elevado automáticamente de 466 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * **Off-world**: `FUN_001712E0` interpolates the road height at the current || `FUN_00170820` also runs `FUN_001711B0`, `FUN_001712E0`, and, after more than */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
extern void fn_00171830(void);
extern void fn_00178590(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00171620(uint32_t eax)
{
    XB_COV(3484);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_171620: ;
    /* 171620: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 171623: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171624: mov esi, eax */
    esi = eax;
    /* 171626: mov ecx, dword ptr [esi + 0x18c4] */
    ecx = U32((esi + 0x18C4u), 0);
    /* 17162C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17162E: je 0x1717ca */
    if (CC_E(fl)) goto L_1717CA;
    /* 171634: mov ax, word ptr [esi + 0x18c8] */
    SET_LO16(eax, U16((esi + 0x18C8u), 0));
    /* 17163B: cmp ax, 0xffff */
    (void)lf_sub(&fl, LO16(eax), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 17163F: je 0x1717ca */
    if (CC_E(fl)) goto L_1717CA;
    /* 171645: cmp word ptr [esi + 0x1bd8], 0xffff */
    (void)lf_sub(&fl, U16((esi + 0x1BD8u), 0), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 17164E: je 0x1717ca */
    if (CC_E(fl)) goto L_1717CA;
    /* 171654: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 171657: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 171659: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 171661: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 171664: movss xmm0, dword ptr [esi + 0x1be0] */
    xm0.u[0] = U32((esi + 0x1BE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17166C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17166D: movzx eax, ax */
    eax = LO16(eax);
    /* 171670: movzx ebx, word ptr [edx + eax*4 + 4] */
    ebx = U16((edx + eax * 4 + 0x4u), 0);
    /* 171675: lea eax, [edx + eax*4] */
    eax = (edx + eax * 4);
    /* 171678: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171679: movzx ebp, word ptr [eax + 2] */
    ebp = U16((eax + 0x2u), 0);
    /* 17167D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17167E: movzx edi, word ptr [eax] */
    edi = U16((eax), 0);
    /* 171681: movzx eax, word ptr [eax + 6] */
    eax = U16((eax + 0x6u), 0);
    /* 171685: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 171689: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 17168F: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 171695: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 17169B: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1716A1: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 1716A7: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 1716AD: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1716B3: lea eax, [esi + 0x1a00] */
    eax = (esi + 0x1A00u);
    /* 1716B9: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1716BF: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 1716C5: call 0x178590 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_00178590)(eax); xm0.f[0] = xb_xm0_ret; }
    /* 1716CA: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1716D0: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1716D6: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 1716DC: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 1716E2: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1716E8: mov eax, dword ptr [0x73a524] */
    eax = U32(0x0073A524u, 0);
    /* 1716ED: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1716F1: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1716F7: shl ebp, 4 */
    ebp = lf_shl(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1716FA: movss xmm2, dword ptr [eax + ebp + 4] */
    xm2.u[0] = U32((eax + ebp + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 171700: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 171703: movss xmm0, dword ptr [ecx + eax + 4] */
    xm0.u[0] = U32((ecx + eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 171709: mov ecx, dword ptr [esi + 0x2440] */
    ecx = U32((esi + 0x2440u), 0);
    /* 17170F: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 171713: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 171717: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 17171B: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17171E: movss xmm1, dword ptr [edi + eax + 4] */
    xm1.u[0] = U32((edi + eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 171724: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 171727: movss xmm2, dword ptr [ebx + eax + 4] */
    xm2.u[0] = U32((ebx + eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17172D: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 171731: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 171735: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 171739: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 17173D: mulss xmm2, dword ptr [esp + 0x24] */
    xm2.f[0] = xm2.f[0] * P_F32((esp + 0x24u), 0);
    /* 171743: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 171747: movss xmm0, dword ptr [esi + 0x44] */
    xm0.u[0] = U32((esi + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17174C: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 171750: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 171751: movss dword ptr [esi + 0x244c], xmm0 */
    U32((esi + 0x244Cu), 0) = xm0.u[0];
    /* 171759: subss xmm0, dword ptr [ecx + 0x870] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x870u), 0);
    /* 171761: comiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 171768: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 171769: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17176A: jbe 0x171789 */
    if (CC_BE(fl)) goto L_171789;
    /* 17176C: mov dx, word ptr [esi + 0x18d0] */
    SET_LO16(edx, U16((esi + 0x18D0u), 0));
    /* 171773: mov word ptr [esi + 0x245a], dx */
    U16((esi + 0x245Au), 0) = (uint16_t)(LO16(edx));
    /* 17177A: mov dword ptr [esi + 0x2460], 0 */
    U32((esi + 0x2460u), 0) = (uint32_t)(0x0u);
    /* 171784: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 171785: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 171788: ret  */
    goto Lret;
L_171789: ;
    /* 171789: movss xmm1, dword ptr [0x3b1aa4] */
    xm1.u[0] = U32(0x003B1AA4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 171791: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 171794: jbe 0x1717e3 */
    if (CC_BE(fl)) goto L_1717E3;
    /* 171796: mov ecx, dword ptr [esi + 0x2460] */
    ecx = U32((esi + 0x2460u), 0);
    /* 17179C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17179D: mov eax, ecx */
    eax = ecx;
    /* 17179F: cmp eax, 0x3c */
    (void)lf_sub(&fl, eax, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1717A2: mov dword ptr [esi + 0x2460], ecx */
    U32((esi + 0x2460u), 0) = (uint32_t)(ecx);
    /* 1717A8: jle 0x1717ed */
    if (CC_LE(fl)) goto L_1717ED;
    /* 1717AA: movzx eax, word ptr [esi + 0x245a] */
    eax = U16((esi + 0x245Au), 0);
    /* 1717B1: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1717B4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1717B6: call 0x171830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00171830)(eax, ecx, esi);
    /* 1717BB: mov dword ptr [esi + 0x2460], 0 */
    U32((esi + 0x2460u), 0) = (uint32_t)(0x0u);
    /* 1717C5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1717C6: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1717C9: ret  */
    goto Lret;
L_1717CA: ;
    /* 1717CA: mov ax, word ptr [esi + 0x18d0] */
    SET_LO16(eax, U16((esi + 0x18D0u), 0));
    /* 1717D1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1717D4: movss dword ptr [esi + 0x244c], xmm0 */
    U32((esi + 0x244Cu), 0) = xm0.u[0];
    /* 1717DC: mov word ptr [esi + 0x245a], ax */
    U16((esi + 0x245Au), 0) = (uint16_t)(LO16(eax));
L_1717E3: ;
    /* 1717E3: mov dword ptr [esi + 0x2460], 0 */
    U32((esi + 0x2460u), 0) = (uint32_t)(0x0u);
L_1717ED: ;
    /* 1717ED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1717EE: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1717F1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
