/* 0x001E9F00 — elevado automáticamente de 530 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E9070(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E9F00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(4718);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_1E9F00: ;
    /* 1E9F00: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9F03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9F04: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1E9F08: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9F0A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9F0C: je 0x1ea10d */
    if (CC_E(fl)) goto L_1EA10D;
    /* 1E9F12: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1E9F16: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9F18: jle 0x1ea102 */
    if (CC_LE(fl)) goto L_1EA102;
    /* 1E9F1E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1E9F21: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9F22: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9F23: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9F24: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 1E9F28: mov byte ptr [esi + 0x18], 0 */
    U8((esi + 0x18u), 0) = (uint8_t)(0x0u);
    /* 1E9F2C: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
    /* 1E9F30: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 1E9F35: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 1E9F3A: movss dword ptr [esi + 0xc], xmm0 */
    U32((esi + 0xCu), 0) = xm0.u[0];
    /* 1E9F3F: movss dword ptr [esi + 0x10], xmm0 */
    U32((esi + 0x10u), 0) = xm0.u[0];
    /* 1E9F44: movss dword ptr [esi + 0x14], xmm0 */
    U32((esi + 0x14u), 0) = xm0.u[0];
    /* 1E9F49: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9F4B: lea ebp, [esi + 0x1c] */
    ebp = (esi + 0x1Cu);
    /* 1E9F4E: jmp 0x1e9f54 */
    goto L_1E9F54;
L_1E9F50: ;
    /* 1E9F50: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
L_1E9F54: ;
    /* 1E9F54: mov edx, dword ptr [0x3c10bc] */
    edx = U32(0x003C10BCu, 0);
    /* 1E9F5A: mov ecx, eax */
    ecx = eax;
    /* 1E9F5C: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9F5E: add ecx, 7 */
    ecx = lf_add(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9F61: mov edx, ebx */
    edx = ebx;
    /* 1E9F63: sar edx, 3 */
    edx = lf_sar(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9F66: and dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u));
    /* 1E9F69: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1E9F6B: add dl, byte ptr [edi] */
    SET_LO8(edx, lf_add(&fl, LO8(edx), U8((edi), 0), 0xFFu, 0x80u));
    /* 1E9F6D: mov byte ptr [esp + 0x28], dl */
    P_U8((esp + 0x28u), 0) = (uint8_t)(LO8(edx));
    /* 1E9F71: mov edx, ebx */
    edx = ebx;
    /* 1E9F73: sar edx, 2 */
    edx = lf_sar(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9F76: and dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u));
    /* 1E9F79: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1E9F7B: add dl, byte ptr [edi + 1] */
    SET_LO8(edx, lf_add(&fl, LO8(edx), U8((edi + 0x1u), 0), 0xFFu, 0x80u));
    /* 1E9F7E: mov byte ptr [esp + 0x29], dl */
    P_U8((esp + 0x29u), 0) = (uint8_t)(LO8(edx));
    /* 1E9F82: mov edx, ebx */
    edx = ebx;
    /* 1E9F84: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9F86: and dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u));
    /* 1E9F89: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1E9F8B: add dl, byte ptr [edi + 2] */
    SET_LO8(edx, lf_add(&fl, LO8(edx), U8((edi + 0x2u), 0), 0xFFu, 0x80u));
    /* 1E9F8E: mov byte ptr [esp + 0x2a], dl */
    P_U8((esp + 0x2Au), 0) = (uint8_t)(LO8(edx));
    /* 1E9F92: mov dl, bl */
    SET_LO8(edx, LO8(ebx));
    /* 1E9F94: and dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u));
    /* 1E9F97: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1E9F99: add dl, byte ptr [edi + 3] */
    SET_LO8(edx, lf_add(&fl, LO8(edx), U8((edi + 0x3u), 0), 0xFFu, 0x80u));
    /* 1E9F9C: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 1E9F9F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E9FA0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9FA1: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 1E9FA5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9FA6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9FA7: mov byte ptr [esp + 0x37], dl */
    P_U8((esp + 0x37u), 0) = (uint8_t)(LO8(edx));
    /* 1E9FAB: call 0x1e9f00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001E9F00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 1E9FB0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9FB3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9FB5: je 0x1ea0eb */
    if (CC_E(fl)) goto L_1EA0EB;
    /* 1E9FBB: movss xmm0, dword ptr [eax + 0x14] */
    xm0.u[0] = U32((eax + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E9FC0: addss xmm0, dword ptr [esi + 0x14] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x14u), 0);
    /* 1E9FC5: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E9FC9: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1E9FCF: movss dword ptr [esi + 0x14], xmm0 */
    U32((esi + 0x14u), 0) = xm0.u[0];
    /* 1E9FD4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1E9FD7: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1E9FDA: jbe 0x1ea0a3 */
    if (CC_BE(fl)) goto L_1EA0A3;
    /* 1E9FE0: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E9FE4: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1E9FE7: jbe 0x1ea0a3 */
    if (CC_BE(fl)) goto L_1EA0A3;
    /* 1E9FED: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E9FF5: movss xmm7, dword ptr [eax + 8] */
    xm7.u[0] = U32((eax + 0x8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1E9FFA: movss xmm6, dword ptr [eax + 4] */
    xm6.u[0] = U32((eax + 0x4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1E9FFF: movss xmm2, dword ptr [esi + 4] */
    xm2.u[0] = U32((esi + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1EA004: movss xmm5, dword ptr [esi + 0x10] */
    xm5.u[0] = U32((esi + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1EA009: movss xmm4, dword ptr [esi + 0xc] */
    xm4.u[0] = U32((esi + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1EA00E: movss xmm3, dword ptr [esi + 8] */
    xm3.u[0] = U32((esi + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1EA013: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1EA016: divss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] / F32((eax), 0);
    /* 1EA01A: divss xmm1, dword ptr [esi] */
    xm1.f[0] = xm1.f[0] / F32((esi), 0);
    /* 1EA01E: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 1EA022: movss dword ptr [esp + 0x18], xmm7 */
    P_U32((esp + 0x18u), 0) = xm7.u[0];
    /* 1EA028: movss xmm7, dword ptr [eax + 0xc] */
    xm7.u[0] = U32((eax + 0xCu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1EA02D: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* 1EA031: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 1EA035: movss dword ptr [esp + 0x1c], xmm7 */
    P_U32((esp + 0x1Cu), 0) = xm7.u[0];
    /* 1EA03B: movss xmm7, dword ptr [eax + 0x10] */
    xm7.u[0] = U32((eax + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1EA040: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* 1EA044: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 1EA048: subss xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    /* 1EA04C: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1EA050: subss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    /* 1EA054: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 1EA058: subss xmm4, dword ptr [esp + 0x1c] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 1EA05E: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 1EA061: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 1EA065: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1EA069: subss xmm3, dword ptr [esp + 0x18] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x18u), 0);
    /* 1EA06F: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 1EA072: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 1EA076: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 1EA079: addss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] + xm5.f[0];
    /* 1EA07D: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 1EA081: addss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] + xm4.f[0];
    /* 1EA085: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1EA088: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 1EA08C: addss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] + xm3.f[0];
    /* 1EA090: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1EA094: divss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] / xm0.f[0];
    /* 1EA098: addss xmm6, dword ptr [esp + 0x10] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x10u), 0);
    /* 1EA09E: movss dword ptr [esi + 0x14], xmm6 */
    U32((esi + 0x14u), 0) = xm6.u[0];
L_1EA0A3: ;
    /* 1EA0A3: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EA0A8: addss xmm0, dword ptr [esi + 4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x4u), 0);
    /* 1EA0AD: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 1EA0B2: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EA0B7: addss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x8u), 0);
    /* 1EA0BC: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 1EA0C1: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EA0C6: addss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0xCu), 0);
    /* 1EA0CB: movss dword ptr [esi + 0xc], xmm0 */
    U32((esi + 0xCu), 0) = xm0.u[0];
    /* 1EA0D0: movss xmm0, dword ptr [eax + 0x10] */
    xm0.u[0] = U32((eax + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EA0D5: addss xmm0, dword ptr [esi + 0x10] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x10u), 0);
    /* 1EA0DA: movss dword ptr [esi + 0x10], xmm0 */
    U32((esi + 0x10u), 0) = xm0.u[0];
    /* 1EA0DF: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EA0E3: addss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] + F32((esi), 0);
    /* 1EA0E7: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
L_1EA0EB: ;
    /* 1EA0EB: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA0EC: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA0EF: cmp ebx, 0x10 */
    (void)lf_sub(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA0F2: jl 0x1e9f50 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E9F50; }
    /* 1EA0F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EA0F9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EA0FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EA0FB: mov eax, esi */
    eax = esi;
    /* 1EA0FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EA0FE: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA101: ret  */
    goto Lret;
L_1EA102: ;
    /* 1EA102: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1EA106: mov eax, esi */
    eax = esi;
    /* 1EA108: call 0x1e9070 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_001E9070)(eax, ecx);      /* EAXT: fn_001E9070 no escribe EAX en x86 (17-nov) */
L_1EA10D: ;
    /* 1EA10D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EA10E: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA111: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
