/* 0x0016A1C0 — elevado automáticamente de 535 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 4 | slam | `+0x22 = 1`, `rc+0x1BF1 = 1`, `FUN_00169E80` each frame; on expiry the abandon fork | || state 4 (SLAM), FUN_00169E80 @0x0016A057: */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0016A6A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0016A1C0(uint32_t esi)
{
    XB_COV(3441);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_16A1C0: ;
    /* 16A1C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16A1C1: mov ebp, esp */
    ebp = esp;
    /* 16A1C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A1C6: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A1C9: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 16A1CC: movsx eax, byte ptr [ecx + 0x19bc] */
    eax = SX8(U8((ecx + 0x19BCu), 0));
    /* 16A1D3: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 16A1D6: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A1D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16A1DA: mov ebx, dword ptr [eax + 0x64b73c] */
    ebx = U32((eax + 0x64B73Cu), 0);
    /* 16A1E0: mov al, byte ptr [esi + 0x24] */
    SET_LO8(eax, U8((esi + 0x24u), 0));
    /* 16A1E3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16A1E5: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 16A1E7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16A1E8: je 0x16a23c */
    if (CC_E(fl)) goto L_16A23C;
    /* 16A1EA: movss xmm0, dword ptr [0x47a610] */
    xm0.u[0] = U32(0x0047A610u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A1F2: mov dword ptr [esi], 6 */
    U32((esi), 0) = (uint32_t)(0x6u);
    /* 16A1F8: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A200: movss dword ptr [esi + 0x30], xmm1 */
    U32((esi + 0x30u), 0) = xm1.u[0];
    /* 16A205: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A20D: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 16A210: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 16A211: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 16A214: jnp 0x16a222 */
    if (CC_NP(fl)) goto L_16A222;
    /* 16A216: addss xmm0, dword ptr [esi + 0x30] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x30u), 0);
    /* 16A21B: movss dword ptr [esi + 0x2c], xmm0 */
    U32((esi + 0x2Cu), 0) = xm0.u[0];
    /* 16A220: jmp 0x16a227 */
    goto L_16A227;
L_16A222: ;
    /* 16A222: movss dword ptr [esi + 0x2c], xmm1 */
    U32((esi + 0x2Cu), 0) = xm1.u[0];
L_16A227: ;
    /* 16A227: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16A22A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16A22D: subss xmm1, dword ptr [esi + 0x34] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x34u), 0);
    /* 16A232: movss dword ptr [esi + 0x34], xmm1 */
    U32((esi + 0x34u), 0) = xm1.u[0];
    /* 16A237: jmp 0x16a375 */
    goto L_16A375;
L_16A23C: ;
    /* 16A23C: mov edi, dword ptr [esi + 0x48] */
    edi = U32((esi + 0x48u), 0);
    /* 16A23F: movaps xmm2, xmmword ptr [edi + 0x40] */
    lf_load_ps(&xm2, (edi + 0x40u));
    /* 16A243: movaps xmm0, xmmword ptr [ecx + 0x40] */
    lf_load_ps(&xm0, (ecx + 0x40u));
    /* 16A247: movaps xmm1, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm1, (ecx + 0x10u));
    /* 16A24B: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 16A24E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16A251: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16A254: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16A258: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16A25C: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 16A25F: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 16A263: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 16A267: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 16A26B: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 16A26F: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A274: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A27A: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 16A280: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 16A284: and eax, 0xbf800000 */
    eax = lf_logic(&fl, eax & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A289: or eax, 0x3f800000 */
    eax = lf_logic(&fl, eax | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A28E: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 16A292: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A298: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 16A29E: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 16A2A2: and eax, 0xbf800000 */
    eax = lf_logic(&fl, eax & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A2A7: or eax, 0x3f800000 */
    eax = lf_logic(&fl, eax | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A2AC: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 16A2B0: movss xmm1, dword ptr [esp + 8] */
    xm1.u[0] = P_U32((esp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A2B6: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 16A2B9: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 16A2BA: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 16A2BD: jnp 0x16a316 */
    if (CC_NP(fl)) goto L_16A316;
    /* 16A2BF: movss xmm0, dword ptr [ecx + 0x23e0] */
    xm0.u[0] = U32((ecx + 0x23E0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A2C7: mulss xmm0, dword ptr [0x47a5cc] */
    xm0.f[0] = xm0.f[0] * F32(0x0047A5CCu, 0);
    /* 16A2CF: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A2D7: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16A2DA: ja 0x16a2e4 */
    if (CC_A(fl)) goto L_16A2E4;
    /* 16A2DC: cmp dword ptr [ecx + 0x2450], edx */
    (void)lf_sub(&fl, U32((ecx + 0x2450u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16A2E2: je 0x16a334 */
    if (CC_E(fl)) goto L_16A334;
L_16A2E4: ;
    /* 16A2E4: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16A2E6: je 0x16a334 */
    if (CC_E(fl)) goto L_16A334;
    /* 16A2E8: cmp byte ptr [edi + 0x18fa], dl */
    (void)lf_sub(&fl, U8((edi + 0x18FAu), 0), LO8(edx), 0xFFu, 0x80u);
    /* 16A2EE: jne 0x16a334 */
    if (CC_NE(fl)) goto L_16A334;
L_16A2F0: ;
    /* 16A2F0: mov dword ptr [esi], 2 */
    U32((esi), 0) = (uint32_t)(0x2u);
    /* 16A2F6: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A2FE: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 16A303: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 16A30B: movss dword ptr [esi + 0x2c], xmm0 */
    U32((esi + 0x2Cu), 0) = xm0.u[0];
    /* 16A310: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16A311: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16A312: mov esp, ebp */
    esp = ebp;
    /* 16A314: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16A315: ret  */
    goto Lret;
L_16A316: ;
    /* 16A316: cmp byte ptr [esi + 0x40], dl */
    (void)lf_sub(&fl, U8((esi + 0x40u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 16A319: jne 0x16a397 */
    if (CC_NE(fl)) goto L_16A397;
    /* 16A31B: cmp dword ptr [edi + 0x1920], 1 */
    (void)lf_sub(&fl, U32((edi + 0x1920u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A322: jne 0x16a2f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_16A2F0; }
    /* 16A324: movss xmm0, dword ptr [ecx + 0x23e0] */
    xm0.u[0] = U32((ecx + 0x23E0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A32C: mulss xmm0, dword ptr [0x47a5cc] */
    xm0.f[0] = xm0.f[0] * F32(0x0047A5CCu, 0);
L_16A334: ;
    /* 16A334: mov dword ptr [esi], 5 */
    U32((esi), 0) = (uint32_t)(0x5u);
    /* 16A33A: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A342: movss dword ptr [esi + 0x30], xmm1 */
    U32((esi + 0x30u), 0) = xm1.u[0];
    /* 16A347: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A34F: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 16A352: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 16A353: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 16A356: jnp 0x16a364 */
    if (CC_NP(fl)) goto L_16A364;
    /* 16A358: addss xmm0, dword ptr [esi + 0x30] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x30u), 0);
    /* 16A35D: movss dword ptr [esi + 0x2c], xmm0 */
    U32((esi + 0x2Cu), 0) = xm0.u[0];
    /* 16A362: jmp 0x16a369 */
    goto L_16A369;
L_16A364: ;
    /* 16A364: movss dword ptr [esi + 0x2c], xmm1 */
    U32((esi + 0x2Cu), 0) = xm1.u[0];
L_16A369: ;
    /* 16A369: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16A36C: mov byte ptr [esi + 0x20], dl */
    U8((esi + 0x20u), 0) = (uint8_t)(LO8(edx));
    /* 16A36F: mov byte ptr [ecx + 0x1bf1], dl */
    U8((ecx + 0x1BF1u), 0) = (uint8_t)(LO8(edx));
L_16A375: ;
    /* 16A375: mov byte ptr [esi + 0x21], dl */
    U8((esi + 0x21u), 0) = (uint8_t)(LO8(edx));
    /* 16A378: mov byte ptr [esi + 0x22], dl */
    U8((esi + 0x22u), 0) = (uint8_t)(LO8(edx));
    /* 16A37B: mov dword ptr [esi + 0x48], edx */
    U32((esi + 0x48u), 0) = (uint32_t)(edx);
    /* 16A37E: movss dword ptr [esi + 0x38], xmm0 */
    U32((esi + 0x38u), 0) = xm0.u[0];
    /* 16A383: movss dword ptr [esi + 0x3c], xmm0 */
    U32((esi + 0x3Cu), 0) = xm0.u[0];
    /* 16A388: mov byte ptr [esi + 0x40], dl */
    U8((esi + 0x40u), 0) = (uint8_t)(LO8(edx));
    /* 16A38B: mov byte ptr [esi + 0x41], dl */
    U8((esi + 0x41u), 0) = (uint8_t)(LO8(edx));
    /* 16A38E: mov byte ptr [esi + 0x42], dl */
    U8((esi + 0x42u), 0) = (uint8_t)(LO8(edx));
    /* 16A391: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16A392: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16A393: mov esp, ebp */
    esp = ebp;
    /* 16A395: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16A396: ret  */
    goto Lret;
L_16A397: ;
    /* 16A397: movss xmm0, dword ptr [ebx + 0xbc] */
    xm0.u[0] = U32((ebx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A39F: mulss xmm0, dword ptr [0x3a6d84] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D84u, 0);
    /* 16A3A7: movaps xmm1, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm1, (edi + 0x30u));
    /* 16A3AB: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 16A3B1: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 16A3B5: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A3B9: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 16A3BD: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 16A3C0: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 16A3C3: mov edx, esi */
    edx = esi;
    /* 16A3C5: movaps xmmword ptr [esi + 0x10], xmm2 */
    lf_store_ps((esi + 0x10u), &xm2);
    /* 16A3C9: call 0x16a6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016A6A0)(edx);
    /* 16A3CE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16A3CF: mov byte ptr [esi + 0x20], al */
    U8((esi + 0x20u), 0) = (uint8_t)(LO8(eax));
    /* 16A3D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16A3D3: mov esp, ebp */
    esp = ebp;
    /* 16A3D5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16A3D6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
