/* 0x0013E980 — elevado automáticamente de 356 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0013E640` @`0x0013E663` zeroes its rpm term when */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0013EAF0(void);
extern void fn_0013EC50(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0013E980(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t edi)
{
    XB_COV(3184);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t edx = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_13E980: ;
    /* 13E980: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E981: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 13E984: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E985: mov esi, eax */
    esi = eax;
    /* 13E987: movsx eax, byte ptr [ebx + 0x19bc] */
    eax = SX8(U8((ebx + 0x19BCu), 0));
    /* 13E98E: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 13E991: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E994: mov eax, dword ptr [eax + 0x64b73c] */
    eax = U32((eax + 0x64B73Cu), 0);
    /* 13E99A: movss xmm0, dword ptr [eax + 0x1400] */
    xm0.u[0] = U32((eax + 0x1400u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E9A2: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 13E9A5: jbe 0x13e9f5 */
    if (CC_BE(fl)) goto L_13E9F5;
    /* 13E9A7: mov edx, dword ptr [eax + 0x14a4] */
    edx = U32((eax + 0x14A4u), 0);
    /* 13E9AD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13E9AF: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13E9B1: jne 0x13e9f5 */
    if (CC_NE(fl)) goto L_13E9F5;
    /* 13E9B3: movss xmm0, dword ptr [eax + 0x149c] */
    xm0.u[0] = U32((eax + 0x149Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E9BB: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 13E9BE: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13E9C0: mulss xmm0, dword ptr [0x3b1b84] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B84u, 0);
    /* 13E9C8: je 0x13e9f8 */
    if (CC_E(fl)) goto L_13E9F8;
    /* 13E9CA: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 13E9CD: cmp edx, dword ptr [esi + 0x10] */
    (void)lf_sub(&fl, edx, U32((esi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 13E9D0: jne 0x13e9f8 */
    if (CC_NE(fl)) goto L_13E9F8;
    /* 13E9D2: mov dl, byte ptr [eax + 0x37] */
    SET_LO8(edx, U8((eax + 0x37u), 0));
    /* 13E9D5: movss xmm2, dword ptr [0x3b1ae8] */
    xm2.u[0] = U32(0x003B1AE8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13E9DD: or dl, 4 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x4u, 0xFFu, 0x80u));
    /* 13E9E0: mov byte ptr [eax + 0x37], dl */
    U8((eax + 0x37u), 0) = (uint8_t)(LO8(edx));
    /* 13E9E3: movss dword ptr [eax + 0x28], xmm2 */
    U32((eax + 0x28u), 0) = xm2.u[0];
    /* 13E9E8: movss dword ptr [eax + 0x24], xmm2 */
    U32((eax + 0x24u), 0) = xm2.u[0];
    /* 13E9ED: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* 13E9F0: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* 13E9F3: jmp 0x13e9f8 */
    goto L_13E9F8;
L_13E9F5: ;
    /* 13E9F5: movaps xmm0, xmm1 */
    xm0 = xm1;
L_13E9F8: ;
    /* 13E9F8: subss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x8u), 0);
    /* 13E9FD: movss xmm2, dword ptr [edi + 0xc] */
    xm2.u[0] = U32((edi + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13EA02: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 13EA05: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 13EA0B: jbe 0x13ea4f */
    if (CC_BE(fl)) goto L_13EA4F;
    /* 13EA0D: movss xmm1, dword ptr [edi + 0x10] */
    xm1.u[0] = U32((edi + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13EA12: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 13EA15: jbe 0x13ea1f */
    if (CC_BE(fl)) goto L_13EA1F;
    /* 13EA17: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 13EA1D: jmp 0x13ea2a */
    goto L_13EA2A;
L_13EA1F: ;
    /* 13EA1F: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 13EA22: jbe 0x13ea30 */
    if (CC_BE(fl)) goto L_13EA30;
    /* 13EA24: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
L_13EA2A: ;
    /* 13EA2A: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_13EA30: ;
    /* 13EA30: divss xmm0, dword ptr [edi + 0x10] */
    xm0.f[0] = xm0.f[0] / F32((edi + 0x10u), 0);
    /* 13EA35: mulss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0xCu), 0);
    /* 13EA3A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13EA3B: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 13EA40: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13EA41: mov eax, edi */
    eax = edi;
    /* 13EA43: mov ecx, ebx */
    ecx = ebx;
    /* 13EA45: call 0x13eaf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0013EAF0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 13EA4A: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 13EA4D: jmp 0x13ea6f */
    goto L_13EA6F;
L_13EA4F: ;
    /* 13EA4F: movss xmm2, dword ptr [edi + 4] */
    xm2.u[0] = U32((edi + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13EA54: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 13EA57: jbe 0x13ea5e */
    if (CC_BE(fl)) goto L_13EA5E;
    /* 13EA59: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 13EA5C: jmp 0x13ea69 */
    goto L_13EA69;
L_13EA5E: ;
    /* 13EA5E: comiss xmm0, dword ptr [edi + 8] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x8u), 0));
    /* 13EA62: jb 0x13ea75 */
    if (CC_B(fl)) goto L_13EA75;
    /* 13EA64: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_13EA69: ;
    /* 13EA69: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
L_13EA6F: ;
    /* 13EA6F: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_13EA75: ;
    /* 13EA75: addss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x8u), 0);
    /* 13EA7A: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 13EA7F: movss xmm3, dword ptr [edi + 0x14] */
    xm3.u[0] = U32((edi + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 13EA84: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 13EA87: movss xmm2, dword ptr [edi + 0x18] */
    xm2.u[0] = U32((edi + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13EA8C: ja 0x13ead5 */
    if (CC_A(fl)) goto L_13EAD5;
    /* 13EA8E: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 13EA91: jb 0x13eaaa */
    if (CC_B(fl)) goto L_13EAAA;
    /* 13EA93: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13EA9B: mov eax, ebx */
    eax = ebx;
    /* 13EA9D: movss dword ptr [esi + 0xc], xmm1 */
    U32((esi + 0xCu), 0) = xm1.u[0];
    /* 13EAA2: call 0x13ec50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0013EC50)(eax, esi);
    /* 13EAA7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13EAA8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 13EAA9: ret  */
    goto Lret;
L_13EAAA: ;
    /* 13EAAA: movss xmm1, dword ptr [0x3b1a58] */
    xm1.u[0] = U32(0x003B1A58u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13EAB2: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 13EAB6: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 13EABA: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 13EABE: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 13EAC1: mulss xmm2, dword ptr [0x3b1a48] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A48u, 0);
    /* 13EAC9: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 13EACD: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 13EAD1: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
L_13EAD5: ;
    /* 13EAD5: mov eax, ebx */
    eax = ebx;
    /* 13EAD7: movss dword ptr [esi + 0xc], xmm1 */
    U32((esi + 0xCu), 0) = xm1.u[0];
    /* 13EADC: call 0x13ec50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0013EC50)(eax, esi);
    /* 13EAE1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13EAE2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 13EAE3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
