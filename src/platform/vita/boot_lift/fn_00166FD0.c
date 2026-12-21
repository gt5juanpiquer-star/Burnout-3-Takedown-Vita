/* 0x00166FD0 — elevado automáticamente de 196 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001758B0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00166FD0(uint32_t eax, uint32_t esi)
{
    XB_COV(3412);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_166FD0: ;
    /* 166FD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166FD1: mov ebp, esp */
    ebp = esp;
    /* 166FD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 166FD6: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 166FD9: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 166FDC: mov ecx, dword ptr [eax + 0x1004] */
    ecx = U32((eax + 0x1004u), 0);
    /* 166FE2: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 166FE5: mov edx, dword ptr [ecx + eax + 0x320] */
    edx = U32((ecx + eax + 0x320u), 0);
    /* 166FEC: mov eax, dword ptr [edx + 0x13f4] */
    eax = U32((edx + 0x13F4u), 0);
    /* 166FF2: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 166FF4: mov cx, word ptr [eax + 0x18c8] */
    SET_LO16(ecx, U16((eax + 0x18C8u), 0));
    /* 166FFB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166FFC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166FFD: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 167001: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 167002: mov edx, dword ptr [eax + 0x18c4] */
    edx = U32((eax + 0x18C4u), 0);
    /* 167008: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 16700C: call 0x1758b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001758B0)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 167011: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 167014: movzx ecx, word ptr [esp + 0xc] */
    ecx = P_U16((esp + 0xCu), 0);
    /* 167019: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* 16701C: lea eax, [ecx + ecx*4] */
    eax = (ecx + ecx * 4);
    /* 16701F: cmp byte ptr [edi + eax*2 + 4], 0xff */
    (void)lf_sub(&fl, U8((edi + eax * 2 + 0x4u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 167024: lea eax, [edi + eax*2] */
    eax = (edi + eax * 2);
    /* 167027: je 0x16708d */
    if (CC_E(fl)) goto L_16708D;
    /* 167029: cmp byte ptr [eax + 5], 0xff */
    (void)lf_sub(&fl, U8((eax + 0x5u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 16702D: je 0x16708d */
    if (CC_E(fl)) goto L_16708D;
    /* 16702F: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 167031: mov edi, dword ptr [0x73a524] */
    edi = U32(0x0073A524u, 0);
    /* 167037: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 16703A: lea edx, [edx + ecx*4] */
    edx = (edx + ecx * 4);
    /* 16703D: movzx ecx, word ptr [edx + 2] */
    ecx = U16((edx + 0x2u), 0);
    /* 167041: movzx edx, word ptr [edx + 6] */
    edx = U16((edx + 0x6u), 0);
    /* 167045: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 167048: movaps xmm0, xmmword ptr [ecx + edi] */
    lf_load_ps(&xm0, (ecx + edi));
    /* 16704C: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16704F: movaps xmm1, xmmword ptr [edx + edi] */
    lf_load_ps(&xm1, (edx + edi));
    /* 167053: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 167056: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 16705C: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 167060: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 167064: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 167068: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 16706B: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 16706E: movss xmm1, dword ptr [0x387da4] */
    xm1.u[0] = U32(0x00387DA4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 167076: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 16707B: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 167080: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* 167086: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 167089: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 16708B: jbe 0x16708f */
    if (CC_BE(fl)) goto L_16708F;
L_16708D: ;
    /* 16708D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_16708F: ;
    /* 16708F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 167090: mov esp, ebp */
    esp = ebp;
    /* 167092: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 167093: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
