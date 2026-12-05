/* 0x0004D340 — elevado automáticamente de 480 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — records, in this order, each through `FUN_0004D130(EAX=row, EDX=&rec, || in the shipped build. (Negative result, but a firm one: FUN_0004D130 has */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0004B3D0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0004D340(uint32_t eax, uint32_t edx, uint32_t edi, float xmm3, uint32_t a_s0)
{
    XB_COV(1605);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    xm3.f[0] = xmm3;
    esp = lf_base + 320 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_4D340: ;
    /* 4D340: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4D341: mov ebp, esp */
    ebp = esp;
    /* 4D343: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 4D346: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4D347: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 4D34A: mov ebx, dword ptr [edi + ecx*8 + 0x570] */
    ebx = U32((edi + ecx * 8 + 0x570u), 0);
    /* 4D351: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4D352: lea esi, [edi + ecx*8 + 0x570] */
    esi = (edi + ecx * 8 + 0x570u);
    /* 4D359: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 4D35B: mov byte ptr [ebp - 5], cl */
    U8((ebp + 0xFFFFFFFBu), 0) = (uint8_t)(LO8(ecx));
    /* 4D35E: mov byte ptr [ebp - 6], cl */
    U8((ebp + 0xFFFFFFFAu), 0) = (uint8_t)(LO8(ecx));
    /* 4D361: or cl, 0xff */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0xFFu, 0xFFu, 0x80u));
    /* 4D364: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D366: setne bl */
    SET_LO8(ebx, (CC_NE(fl) ? 1u : 0u));
    /* 4D369: cmp byte ptr [edx + 0x10], 0 */
    (void)lf_sub(&fl, U8((edx + 0x10u), 0), 0x0u, 0xFFu, 0x80u);
    /* 4D36D: je 0x4d3f4 */
    if (CC_E(fl)) goto L_4D3F4;
    /* 4D373: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D377: comiss xmm0, dword ptr [ebp + 8] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0x8u), 0));
    /* 4D37B: jb 0x4d402 */
    if (CC_B(fl)) goto L_4D402;
    /* 4D381: mov cl, byte ptr [edx + 0x11] */
    SET_LO8(ecx, U8((edx + 0x11u), 0));
    /* 4D384: cmp byte ptr [esi + 0x18], cl */
    (void)lf_sub(&fl, U8((esi + 0x18u), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 4D387: mov byte ptr [ebp - 5], 1 */
    U8((ebp + 0xFFFFFFFBu), 0) = (uint8_t)(0x1u);
    /* 4D38B: jle 0x4d391 */
    if (CC_LE(fl)) goto L_4D391;
    /* 4D38D: mov byte ptr [esi + 0x18], 0xff */
    U8((esi + 0x18u), 0) = (uint8_t)(0xFFu);
L_4D391: ;
    /* 4D391: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 4D394: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 4D397: jle 0x4d3b3 */
    if (CC_LE(fl)) goto L_4D3B3;
    /* 4D399: cmp cl, byte ptr [esi + 0x18] */
    (void)lf_sub(&fl, LO8(ecx), U8((esi + 0x18u), 0), 0xFFu, 0x80u);
    /* 4D39C: jle 0x4d3b3 */
    if (CC_LE(fl)) goto L_4D3B3;
    /* 4D39E: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D3A6: mov byte ptr [esi + 0x18], cl */
    U8((esi + 0x18u), 0) = (uint8_t)(LO8(ecx));
    /* 4D3A9: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 4D3AE: movss dword ptr [esi + 0x20], xmm4 */
    U32((esi + 0x20u), 0) = xm4.u[0];
L_4D3B3: ;
    /* 4D3B3: movss xmm0, dword ptr [esi + 0x1c] */
    xm0.u[0] = U32((esi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D3B8: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4D3C0: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 4D3C3: mulss xmm1, dword ptr [0x3b1a54] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A54u, 0);
    /* 4D3CB: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 4D3CF: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 4D3D2: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 4D3D7: jbe 0x4d3de */
    if (CC_BE(fl)) goto L_4D3DE;
    /* 4D3D9: movss dword ptr [esi + 0x1c], xmm2 */
    U32((esi + 0x1Cu), 0) = xm2.u[0];
L_4D3DE: ;
    /* 4D3DE: movsx ebx, byte ptr [edx + 0x13] */
    ebx = SX8(U8((edx + 0x13u), 0));
    /* 4D3E2: movsx ecx, cl */
    ecx = SX8(LO8(ecx));
    /* 4D3E5: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4D3E6: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D3E8: jne 0x4d410 */
    if (CC_NE(fl)) goto L_4D410;
    /* 4D3EA: movss dword ptr [esi + 0x24], xmm4 */
    U32((esi + 0x24u), 0) = xm4.u[0];
    /* 4D3EF: jmp 0x4d483 */
    goto L_4D483;
L_4D3F4: ;
    /* 4D3F4: movss xmm0, dword ptr [edx + 8] */
    xm0.u[0] = U32((edx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D3F9: comiss xmm0, dword ptr [ebp + 8] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0x8u), 0));
    /* 4D3FD: jb 0x4d402 */
    if (CC_B(fl)) goto L_4D402;
    /* 4D3FF: mov cl, byte ptr [edx + 0x12] */
    SET_LO8(ecx, U8((edx + 0x12u), 0));
L_4D402: ;
    /* 4D402: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 4D404: jne 0x4d391 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4D391; }
    /* 4D406: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 4D408: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4D409: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4D40A: mov esp, ebp */
    esp = ebp;
    /* 4D40C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4D40D: ret 4 */
    goto Lret;
L_4D410: ;
    /* 4D410: mov cl, byte ptr [ebp - 5] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFBu), 0));
    /* 4D413: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 4D415: je 0x4d475 */
    if (CC_E(fl)) goto L_4D475;
    /* 4D417: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D41A: jne 0x4d458 */
    if (CC_NE(fl)) goto L_4D458;
    /* 4D41C: mov eax, dword ptr [edi + 0x68c] */
    eax = U32((edi + 0x68Cu), 0);
    /* 4D422: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D427: subss xmm0, dword ptr [edx + 4] */
    xm0.f[0] = xm0.f[0] - F32((edx + 0x4u), 0);
    /* 4D42C: divss xmm0, dword ptr [0x3f77a0] */
    xm0.f[0] = xm0.f[0] / F32(0x003F77A0u, 0);
    /* 4D434: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 4D437: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 4D43B: mulss xmm1, dword ptr [0x54f7c0] */
    xm1.f[0] = xm1.f[0] * F32(0x0054F7C0u, 0);
    /* 4D443: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 4D447: addss xmm1, dword ptr [esi + 0x20] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x20u), 0);
    /* 4D44C: movss dword ptr [esi + 0x20], xmm1 */
    U32((esi + 0x20u), 0) = xm1.u[0];
    /* 4D451: movss dword ptr [esi + 0x24], xmm2 */
    U32((esi + 0x24u), 0) = xm2.u[0];
    /* 4D456: jmp 0x4d483 */
    goto L_4D483;
L_4D458: ;
    /* 4D458: movss xmm0, dword ptr [0x54f7e8] */
    xm0.u[0] = U32(0x0054F7E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D460: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 4D464: addss xmm0, dword ptr [esi + 0x20] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x20u), 0);
    /* 4D469: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 4D46E: movss dword ptr [esi + 0x24], xmm2 */
    U32((esi + 0x24u), 0) = xm2.u[0];
    /* 4D473: jmp 0x4d483 */
    goto L_4D483;
L_4D475: ;
    /* 4D475: movss xmm0, dword ptr [esi + 0x24] */
    xm0.u[0] = U32((esi + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D47A: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 4D47E: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
L_4D483: ;
    /* 4D483: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D486: jne 0x4d4fb */
    if (CC_NE(fl)) goto L_4D4FB;
    /* 4D488: movsx ecx, byte ptr [edi + 0x1c] */
    ecx = SX8(U8((edi + 0x1Cu), 0));
    /* 4D48C: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 4D48F: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 4D492: movsx eax, word ptr [edi + 0x10] */
    eax = SX16(U16((edi + 0x10u), 0));
    /* 4D496: lea ecx, [ecx + edx + 0x14] */
    ecx = (ecx + edx + 0x14u);
    /* 4D49A: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 4D49D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4D49E: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 4D4A3: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 4D4A5: movss xmm0, dword ptr [edi + 0x56c] */
    xm0.u[0] = U32((edi + 0x56Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D4AD: subss xmm0, dword ptr [0x54f85c] */
    xm0.f[0] = xm0.f[0] - F32(0x0054F85Cu, 0);
    /* 4D4B5: movss dword ptr [esi + 0x10], xmm0 */
    U32((esi + 0x10u), 0) = xm0.u[0];
    /* 4D4BA: mov eax, dword ptr [edi + 0x688] */
    eax = U32((edi + 0x688u), 0);
    /* 4D4C0: movss xmm0, dword ptr [0x54f790] */
    xm0.u[0] = U32(0x0054F790u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D4C8: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 4D4CB: mov dword ptr [edi + 0x688], esi */
    U32((edi + 0x688u), 0) = (uint32_t)(esi);
    /* 4D4D1: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 4D4D3: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 4D4D8: movss xmm0, dword ptr [esi + 0x10] */
    xm0.u[0] = U32((esi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D4DD: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* 4D4E0: lea edx, [ebp - 0x1c] */
    edx = (ebp + 0xFFFFFFE4u);
    /* 4D4E3: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* 4D4E8: movss dword ptr [ebp - 0x10], xmm4 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm4.u[0];
    /* 4D4ED: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 4D4F2: call 0x4b3d0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_0004B3D0)(eax, ecx, edx, esi);      /* EAXT: fn_0004B3D0 no escribe EAX en x86 (17-nov) */
    /* 4D4F7: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 4D4F9: jmp 0x4d4fe */
    goto L_4D4FE;
L_4D4FB: ;
    /* 4D4FB: mov al, byte ptr [ebp - 6] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFAu), 0));
L_4D4FE: ;
    /* 4D4FE: mov cl, byte ptr [ebp - 5] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFBu), 0));
    /* 4D501: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 4D503: je 0x4d512 */
    if (CC_E(fl)) goto L_4D512;
    /* 4D505: movss xmm0, dword ptr [0x39cfc0] */
    xm0.u[0] = U32(0x0039CFC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D50D: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
L_4D512: ;
    /* 4D512: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 4D515: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 4D518: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4D519: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4D51A: mov esp, ebp */
    esp = ebp;
    /* 4D51C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4D51D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
