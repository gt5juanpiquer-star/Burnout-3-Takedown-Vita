// @difftest args=s0:ptr,s1:ptr,s2:f32,s3:f32,s4:f32,s5:u32 ret=void calls=fn_001C6D80:eax|fn_001C77F0:eax,s0,s1,s2|fn_0034E200:s0,s1:pop zonas=16 cases=1500 finitos=1 mascara=fn_001C77F0.0:0,fn_001C77F0.1:0,fn_001C77F0.3:0 min=110
/* 0x001C1610 — elevado automáticamente de 560 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

void fn_001C1610(uint32_t a_s0, uint32_t a_s1, float a_s2, float a_s3, float a_s4, uint32_t a_s5)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 256 - 28;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    F32(esp, 12) = a_s2;
    F32(esp, 16) = a_s3;
    F32(esp, 20) = a_s4;
    U32(esp, 24) = a_s5;
L_1C1610: ;
    /* 1C1610: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1C1611: mov ebp, esp */
    ebp = esp;
    /* 1C1613: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1616: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C1619: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 1C161C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1C161D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1C1620: mov ecx, eax */
    ecx = eax;
    /* 1C1622: and ecx, 0x7f */
    ecx = lf_logic(&fl, ecx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1625: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1C1626: mov esi, dword ptr [ebx + ecx*4 + 0x20] */
    esi = U32((ebx + ecx * 4 + 0x20u), 0);
    /* 1C162A: cmp word ptr [esi + 0x1c], ax */
    (void)lf_sub(&fl, U16((esi + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C162E: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1C162F: je 0x1c1641 */
    if (CC_E(fl)) goto L_1C1641;
    /* 1C1631: mov ecx, dword ptr [ebx + 0x1c] */
    ecx = U32((ebx + 0x1Cu), 0);
L_1C1634: ;
    /* 1C1634: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1636: je 0x1c1641 */
    if (CC_E(fl)) goto L_1C1641;
    /* 1C1638: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C163B: cmp word ptr [esi + 0x1c], ax */
    (void)lf_sub(&fl, U16((esi + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C163F: jne 0x1c1634 */
    if (CC_NE(fl)) goto L_1C1634;
L_1C1641: ;
    /* 1C1641: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 1C1644: movss xmm0, dword ptr [ebp + 0x18] */
    xm0.u[0] = U32((ebp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1649: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 1C164C: movss xmm2, dword ptr [esi + 0x10] */
    xm2.u[0] = U32((esi + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C1651: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 1C1654: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C1659: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1C165D: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* 1C1662: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1C1665: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1C1668: movss xmm1, dword ptr [ebp - 4] */
    xm1.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C166D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1C1671: movss xmm0, dword ptr [ebp + 0x10] */
    xm0.u[0] = U32((ebp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1676: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* 1C167B: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1C167E: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 1C1681: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C1686: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1C168A: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1C168E: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 1C1691: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 1C1694: movss dword ptr [ebp - 0x48], xmm0 */
    U32((ebp + 0xFFFFFFB8u), 0) = xm0.u[0];
    /* 1C1699: movss dword ptr [ebp - 0x50], xmm2 */
    U32((ebp + 0xFFFFFFB0u), 0) = xm2.u[0];
    /* 1C169E: movss dword ptr [ebp - 0x4c], xmm2 */
    U32((ebp + 0xFFFFFFB4u), 0) = xm2.u[0];
L_1C16A3: ;
    /* 1C16A3: movss xmm3, dword ptr [esi] */
    xm3.u[0] = U32((esi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1C16A7: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 1C16AA: jb 0x1c17e5 */
    if (CC_B(fl)) goto L_1C17E5;
    /* 1C16B0: movss xmm2, dword ptr [esi + 0x10] */
    xm2.u[0] = U32((esi + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C16B5: movss xmm3, dword ptr [esi + 0x14] */
    xm3.u[0] = U32((esi + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1C16BA: mov edi, dword ptr [ebx + 4] */
    edi = U32((ebx + 0x4u), 0);
    /* 1C16BD: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1C16C1: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* 1C16C6: movss xmm2, dword ptr [ebp - 4] */
    xm2.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C16CB: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1C16CE: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 1C16D2: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 1C16D5: movss dword ptr [ebp - 0xc], xmm3 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm3.u[0];
    /* 1C16DA: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1C16DD: movss xmm3, dword ptr [ebp - 0x18] */
    xm3.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1C16E2: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 1C16E6: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 1C16E9: movss xmm0, dword ptr [ebp - 0x14] */
    xm0.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C16EE: addss xmm0, dword ptr [ebp + 0x14] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x14u), 0);
    /* 1C16F3: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1C16F5: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 1C16FA: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1C16FD: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1702: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1C1706: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* 1C170B: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1710: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1C1714: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* 1C1719: mov dword ptr [ebp - 0x5c], eax */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(eax);
    /* 1C171C: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 1C171F: movss dword ptr [ebp - 0x20], xmm3 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm3.u[0];
    /* 1C1724: mov edx, dword ptr [ebp - 0x20] */
    edx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1C1727: mov dword ptr [ebp - 0x60], edx */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(edx);
    /* 1C172A: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1C172D: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 1C1730: movss xmm0, dword ptr [ebp - 0x30] */
    xm0.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1735: addss xmm0, dword ptr [ebp - 0x60] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFA0u), 0);
    /* 1C173A: movss dword ptr [ebp - 0x38], xmm0 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm0.u[0];
    /* 1C173F: mov dword ptr [ebp - 0x70], ecx */
    U32((ebp + 0xFFFFFF90u), 0) = (uint32_t)(ecx);
    /* 1C1742: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1C1745: mov dword ptr [ebp - 0x2c], ecx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ecx);
    /* 1C1748: movss xmm0, dword ptr [ebp - 0x2c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C174D: addss xmm0, dword ptr [ebp - 0x5c] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFA4u), 0);
    /* 1C1752: movss dword ptr [ebp - 0x34], xmm0 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm0.u[0];
    /* 1C1757: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C175B: addss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x8u), 0);
    /* 1C1760: mov eax, dword ptr [ebp - 0x34] */
    eax = U32((ebp + 0xFFFFFFCCu), 0);
    /* 1C1763: movss dword ptr [ebp - 0x40], xmm0 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm0.u[0];
    /* 1C1768: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C176D: addss xmm0, dword ptr [esi + 4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x4u), 0);
    /* 1C1772: mov ecx, dword ptr [ebp - 0x40] */
    ecx = U32((ebp + 0xFFFFFFC0u), 0);
    /* 1C1775: mov dword ptr [ebp - 0x6c], edx */
    U32((ebp + 0xFFFFFF94u), 0) = (uint32_t)(edx);
    /* 1C1778: mov edx, dword ptr [ebp - 0x38] */
    edx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 1C177B: mov dword ptr [ebp - 0x54], eax */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(eax);
    /* 1C177E: cmp edi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, edi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C1784: mov dword ptr [ebp - 0x58], edx */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(edx);
    /* 1C1787: movss dword ptr [ebp - 0x3c], xmm0 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm0.u[0];
    /* 1C178C: mov edx, dword ptr [ebp - 0x3c] */
    edx = U32((ebp + 0xFFFFFFC4u), 0);
    /* 1C178F: mov dword ptr [ebp - 0x68], ecx */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(ecx);
    /* 1C1792: mov dword ptr [ebp - 0x64], edx */
    U32((ebp + 0xFFFFFF9Cu), 0) = (uint32_t)(edx);
    /* 1C1795: je 0x1c17c0 */
    if (CC_E(fl)) goto L_1C17C0;
    /* 1C1797: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C179C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C179E: jbe 0x1c17a5 */
    if (CC_BE(fl)) goto L_1C17A5;
    /* 1C17A0: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C6D80)(eax);
L_1C17A5: ;
    /* 1C17A5: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 1C17A8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C17AA: je 0x1c17b4 */
    if (CC_E(fl)) goto L_1C17B4;
    /* 1C17AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1C17AD: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1C17AF: call 0x34e200 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0034E200)(U32(esp, 0), U32(esp, 4));
    esp += 8;
L_1C17B4: ;
    /* 1C17B4: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* 1C17BA: mov dword ptr [0x4a1f38], edi */
    U32(0x004A1F38u, 0) = (uint32_t)(edi);
L_1C17C0: ;
    /* 1C17C0: lea eax, [ebp - 0x70] */
    eax = (ebp + 0xFFFFFF90u);
    /* 1C17C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1C17C4: lea ecx, [ebp - 0x50] */
    ecx = (ebp + 0xFFFFFFB0u);
    /* 1C17C7: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 1C17C9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1C17CA: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 1C17CD: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 1C17D0: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C77F0)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1C17D5: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C17DA: movss xmm0, dword ptr [ebp - 0x48] */
    xm0.u[0] = U32((ebp + 0xFFFFFFB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C17DF: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 1C17E2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1C17E5: ;
    /* 1C17E5: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C17E8: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C17EB: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1C17EE: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 1C17F1: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C17F4: je 0x1c1837 */
    if (CC_E(fl)) goto L_1C1837;
    /* 1C17F6: movss xmm3, dword ptr [esi + 0x18] */
    xm3.u[0] = U32((esi + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1C17FB: mov edx, eax */
    edx = eax;
    /* 1C17FD: and edx, 0x7f */
    edx = lf_logic(&fl, edx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1800: mov esi, dword ptr [ebx + edx*4 + 0x20] */
    esi = U32((ebx + edx * 4 + 0x20u), 0);
    /* 1C1804: cmp word ptr [esi + 0x1c], ax */
    (void)lf_sub(&fl, U16((esi + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C1808: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1C180C: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 1C1810: movss dword ptr [ebp - 0x48], xmm3 */
    U32((ebp + 0xFFFFFFB8u), 0) = xm3.u[0];
    /* 1C1815: je 0x1c182d */
    if (CC_E(fl)) goto L_1C182D;
    /* 1C1817: mov ecx, dword ptr [ebx + 0x1c] */
    ecx = U32((ebx + 0x1Cu), 0);
    /* 1C181A: lea ebx, [ebx] */
    ebx = (ebx);
L_1C1820: ;
    /* 1C1820: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1822: je 0x1c182d */
    if (CC_E(fl)) goto L_1C182D;
    /* 1C1824: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1827: cmp word ptr [esi + 0x1c], ax */
    (void)lf_sub(&fl, U16((esi + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C182B: jne 0x1c1820 */
    if (CC_NE(fl)) goto L_1C1820;
L_1C182D: ;
    /* 1C182D: movss xmm0, dword ptr [ebp - 0x48] */
    xm0.u[0] = U32((ebp + 0xFFFFFFB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1832: jmp 0x1c16a3 */
    goto L_1C16A3;
L_1C1837: ;
    /* 1C1837: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C1838: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C1839: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C183A: mov esp, ebp */
    esp = ebp;
    /* 1C183C: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C183D: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
