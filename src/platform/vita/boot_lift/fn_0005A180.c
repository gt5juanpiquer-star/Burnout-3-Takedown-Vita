/* 0x0005A180 — elevado automáticamente de 1038 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F6CE0(void);
extern void fn_001B3000(void);
extern void fn_001B3190(void);
extern void fn_001B3290(void);
extern void fn_001C1EE0(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0005A180(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1674);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 320 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_5A180: ;
    /* 5A180: mov al, byte ptr [ecx + 0x95] */
    SET_LO8(eax, U8((ecx + 0x95u), 0));
    /* 5A186: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A187: mov bl, byte ptr [ecx + 0x94] */
    SET_LO8(ebx, U8((ecx + 0x94u), 0));
    /* 5A18D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5A18F: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 5A191: mov eax, dword ptr [ecx + 0x34] */
    eax = U32((ecx + 0x34u), 0);
    /* 5A194: mov edx, dword ptr [eax + 0x68] */
    edx = U32((eax + 0x68u), 0);
    /* 5A197: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A198: je 0x5a1cb */
    if (CC_E(fl)) goto L_5A1CB;
    /* 5A19A: mov esi, dword ptr [ecx + 0x98] */
    esi = U32((ecx + 0x98u), 0);
    /* 5A1A0: cmp esi, dword ptr [eax + 0x74] */
    (void)lf_sub(&fl, esi, U32((eax + 0x74u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 5A1A3: je 0x5a1cb */
    if (CC_E(fl)) goto L_5A1CB;
    /* 5A1A5: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5A1AA: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 5A1B1: jbe 0x5a1c0 */
    if (CC_BE(fl)) goto L_5A1C0;
    /* 5A1B3: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5A1BB: movss dword ptr [ecx + 0x40], xmm0 */
    U32((ecx + 0x40u), 0) = xm0.u[0];
L_5A1C0: ;
    /* 5A1C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5A1C1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5A1C2: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 5A1C6: jmp 0x5a210 */
    goto L_5A210;
L_5A1CB: ;
    /* 5A1CB: movss xmm0, dword ptr [ecx + 0x40] */
    xm0.u[0] = U32((ecx + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5A1D0: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 5A1D7: jbe 0x5a1ef */
    if (CC_BE(fl)) goto L_5A1EF;
    /* 5A1D9: subss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xCu), 0);
    /* 5A1DF: movss dword ptr [ecx + 0x40], xmm0 */
    U32((ecx + 0x40u), 0) = xm0.u[0];
L_5A1E4: ;
    /* 5A1E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5A1E5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5A1E6: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 5A1EA: jmp 0x5a210 */
    goto L_5A210;
L_5A1EF: ;
    /* 5A1EF: cmp dword ptr [ecx + 0x38], edx */
    (void)lf_sub(&fl, U32((ecx + 0x38u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5A1F2: jne 0x5a1e4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5A1E4; }
    /* 5A1F4: mov edx, dword ptr [ecx + 0x3c] */
    edx = U32((ecx + 0x3Cu), 0);
    /* 5A1F7: cmp edx, dword ptr [eax + 0x80] */
    (void)lf_sub(&fl, edx, U32((eax + 0x80u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 5A1FD: jne 0x5a1e4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5A1E4; }
    /* 5A1FF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5A200: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5A201: ret 4 */
    goto Lret;
L_5A210: ;
    /* 5A210: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A211: mov ebp, esp */
    ebp = esp;
    /* 5A213: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 5A216: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 5A219: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A21A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 5A21D: mov al, byte ptr [ebx + 0x95] */
    SET_LO8(eax, U8((ebx + 0x95u), 0));
    /* 5A223: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5A225: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A226: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A227: je 0x5a231 */
    if (CC_E(fl)) goto L_5A231;
    /* 5A229: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* 5A22C: mov ecx, dword ptr [eax + 0x68] */
    ecx = U32((eax + 0x68u), 0);
    /* 5A22F: jmp 0x5a237 */
    goto L_5A237;
L_5A231: ;
    /* 5A231: mov ecx, dword ptr [ebx + 0x34] */
    ecx = U32((ebx + 0x34u), 0);
    /* 5A234: mov ecx, dword ptr [ecx + 0x68] */
    ecx = U32((ecx + 0x68u), 0);
L_5A237: ;
    /* 5A237: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5A239: mov dword ptr [ebx + 0x38], ecx */
    U32((ebx + 0x38u), 0) = (uint32_t)(ecx);
    /* 5A23C: lea eax, [ebx + 0x44] */
    eax = (ebx + 0x44u);
    /* 5A23F: jge 0x5a250 */
    if (CC_GE(fl)) goto L_5A250;
    /* 5A241: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 5A248: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5A24A: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 5A24D: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_5A250: ;
    /* 5A250: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5A252: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5A254: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 5A259: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* 5A25C: mov ecx, dword ptr [eax + 0x80] */
    ecx = U32((eax + 0x80u), 0);
    /* 5A262: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 5A265: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5A26D: mov dword ptr [ebx + 0x3c], ecx */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 5A270: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5A274: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5A279: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5A27C: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 5A282: mov dword ptr [esp + 0x1c], 0x54fde0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x54FDE0u);
    /* 5A28A: mov dword ptr [esp + 0x20], 0x54fe10 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x54FE10u);
    /* 5A292: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 5A296: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 5A29A: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5A29D: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5A2A0: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5A2A6: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5A2AA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5A2AD: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5A2B0: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 5A2B5: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 5A2B9: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 5A2BD: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 5A2C1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 5A2C4: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 5A2C9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 5A2CB: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 5A2CF: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 5A2D3: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 5A2D7: mov ecx, dword ptr [0x5500c8] */
    ecx = U32(0x005500C8u, 0);
    /* 5A2DD: push 0x3fc00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FC00000u;
    /* 5A2E2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A2E3: mov ecx, dword ptr [ebx + 0x24] */
    ecx = U32((ebx + 0x24u), 0);
    /* 5A2E6: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 5A2EA: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 5A2EF: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* 5A2F3: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 5A2F7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A2F8: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 5A2FE: movss xmm0, dword ptr [eax + 0x10] */
    xm0.u[0] = U32((eax + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5A303: push 0x54fe10 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FE10u;
    /* 5A308: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 5A30C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A30D: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 5A313: movss xmm0, dword ptr [0x38a078] */
    xm0.u[0] = U32(0x0038A078u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5A31B: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 5A31F: addss xmm2, dword ptr [0x3b1a70] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1A70u, 0);
    /* 5A327: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A328: lea eax, [ebx + 0x44] */
    eax = (ebx + 0x44u);
    /* 5A32B: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* 5A32F: movss dword ptr [esp + 0x50], xmm2 */
    P_U32((esp + 0x50u), 0) = xm2.u[0];
    /* 5A335: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 5A33B: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 5A340: mov al, byte ptr [ebx + 0x94] */
    SET_LO8(eax, U8((ebx + 0x94u), 0));
    /* 5A346: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5A348: je 0x5a585 */
    if (CC_E(fl)) goto L_5A585;
    /* 5A34E: movsx edx, byte ptr [ebx + 0x1c] */
    edx = SX8(U8((ebx + 0x1Cu), 0));
    /* 5A352: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 5A355: imul edx, edx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 5A358: movsx edi, word ptr [ebx + 0x10] */
    edi = SX16(U16((ebx + 0x10u), 0));
    /* 5A35C: lea esi, [edx + eax + 0x14] */
    esi = (edx + eax + 0x14u);
    /* 5A360: mov edx, dword ptr [ebx + 0x34] */
    edx = U32((ebx + 0x34u), 0);
    /* 5A363: mov ecx, dword ptr [edx + 0x74] */
    ecx = U32((edx + 0x74u), 0);
    /* 5A366: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5A367: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5A36A: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* 5A36E: jne 0x5a374 */
    if (CC_NE(fl)) goto L_5A374;
    /* 5A370: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5A372: jmp 0x5a381 */
    goto L_5A381;
L_5A374: ;
    /* 5A374: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5A377: mov eax, 4 */
    eax = 0x4u;
    /* 5A37C: je 0x5a381 */
    if (CC_E(fl)) goto L_5A381;
    /* 5A37E: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
L_5A381: ;
    /* 5A381: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5A384: mov dword ptr [ebx + 0x98], ecx */
    U32((ebx + 0x98u), 0) = (uint32_t)(ecx);
    /* 5A38A: je 0x5a57a */
    if (CC_E(fl)) goto L_5A57A;
    /* 5A390: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* 5A393: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5A395: je 0x5a57a */
    if (CC_E(fl)) goto L_5A57A;
    /* 5A39B: mov ecx, dword ptr [eax*4 + 0x389ef0] */
    ecx = U32((eax * 4 + 0x389EF0u), 0);
    /* 5A3A2: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 5A3A8: mov edx, dword ptr [edx + 0x80] */
    edx = U32((edx + 0x80u), 0);
    /* 5A3AE: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 5A3B1: mov ecx, dword ptr [esi + ecx*4] */
    ecx = U32((esi + ecx * 4), 0);
    /* 5A3B4: mov esi, dword ptr [edx + eax*4] */
    esi = U32((edx + eax * 4), 0);
    /* 5A3B7: mov eax, dword ptr [0x3ab7a8] */
    eax = U32(0x003AB7A8u, 0);
    /* 5A3BC: movss xmm1, dword ptr [0x3a82f4] */
    xm1.u[0] = U32(0x003A82F4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5A3C4: mov edx, dword ptr [0x3ab7b0] */
    edx = U32(0x003AB7B0u, 0);
    /* 5A3CA: movss xmm0, dword ptr [ebx + 0x40] */
    xm0.u[0] = U32((ebx + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5A3CF: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 5A3D3: mov al, byte ptr [0x3ab7b4] */
    SET_LO8(eax, U8(0x003AB7B4u, 0));
    /* 5A3D8: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 5A3DC: mov ecx, dword ptr [0x3ab7ac] */
    ecx = U32(0x003AB7ACu, 0);
    /* 5A3E2: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 5A3E6: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 5A3EA: mov byte ptr [esp + 0x4c], al */
    P_U8((esp + 0x4Cu), 0) = (uint8_t)(LO8(eax));
    /* 5A3EE: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 5A3F2: addss xmm0, dword ptr [0x3a7d10] */
    xm0.f[0] = xm0.f[0] + F32(0x003A7D10u, 0);
    /* 5A3FA: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 5A3FC: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 5A400: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 5A404: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 5A40A: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 5A40E: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 5A413: lea eax, [ebx + 0x54] */
    eax = (ebx + 0x54u);
    /* 5A416: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5A419: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 5A41D: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 5A421: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 5A425: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* 5A42A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5A42C: jge 0x5a441 */
    if (CC_GE(fl)) goto L_5A441;
    /* 5A42E: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 5A435: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5A437: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 5A43A: mov ecx, esi */
    ecx = esi;
    /* 5A43C: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5A43F: jmp 0x5a445 */
    goto L_5A445;
L_5A441: ;
    /* 5A441: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
L_5A445: ;
    /* 5A445: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5A447: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5A449: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 5A44E: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 5A451: movss xmm5, dword ptr [eax + 0xc] */
    xm5.u[0] = U32((eax + 0xCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 5A456: addss xmm5, dword ptr [eax + 4] */
    xm5.f[0] = xm5.f[0] + F32((eax + 0x4u), 0);
    /* 5A45B: mov eax, dword ptr [0x3a7f48] */
    eax = U32(0x003A7F48u, 0);
    /* 5A460: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 5A464: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* 5A467: movss xmm4, dword ptr [0x3b1a48] */
    xm4.u[0] = U32(0x003B1A48u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5A46F: mov esi, dword ptr [ebx + 0x28] */
    esi = U32((ebx + 0x28u), 0);
    /* 5A472: movss xmm7, dword ptr [esp + 0x20] */
    xm7.u[0] = P_U32((esp + 0x20u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5A478: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5A47B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A47C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A47D: push 0x54fdd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDD0u;
    /* 5A482: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 5A486: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A487: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 5A48B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A48C: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 5A491: addss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] + xm4.f[0];
    /* 5A495: movss dword ptr [esp + 0x34], xmm6 */
    P_U32((esp + 0x34u), 0) = xm6.u[0];
    /* 5A49B: movss dword ptr [esp + 0x38], xmm6 */
    P_U32((esp + 0x38u), 0) = xm6.u[0];
    /* 5A4A1: movss dword ptr [esp + 0x54], xmm6 */
    P_U32((esp + 0x54u), 0) = xm6.u[0];
    /* 5A4A7: movss dword ptr [esp + 0x58], xmm5 */
    P_U32((esp + 0x58u), 0) = xm5.u[0];
    /* 5A4AD: movaps xmm2, xmm7 */
    xm2 = xm7;
    /* 5A4B0: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 5A4B5: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 5A4B8: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* 5A4BD: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 5A4C3: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 5A4C7: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 5A4CA: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* 5A4CF: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 5A4D5: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 5A4D9: mov dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(ecx);
    /* 5A4DC: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* 5A4DF: mov eax, dword ptr [ebx + 0x28] */
    eax = U32((ebx + 0x28u), 0);
    /* 5A4E2: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5A4E7: mov ecx, dword ptr [0x3a7f48] */
    ecx = U32(0x003A7F48u, 0);
    /* 5A4ED: addss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] + F32((eax), 0);
    /* 5A4F1: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 5A4F5: mov ebx, dword ptr [ebx + 0x2c] */
    ebx = U32((ebx + 0x2Cu), 0);
    /* 5A4F8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A4F9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A4FA: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 5A4FE: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 5A502: push 0x54fdd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDD0u;
    /* 5A507: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 5A50B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A50C: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 5A511: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 5A515: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5A516: mov esi, ebx */
    esi = ebx;
    /* 5A518: movss dword ptr [esp + 0x54], xmm6 */
    P_U32((esp + 0x54u), 0) = xm6.u[0];
    /* 5A51E: movss dword ptr [esp + 0x58], xmm6 */
    P_U32((esp + 0x58u), 0) = xm6.u[0];
    /* 5A524: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 5A52A: movss dword ptr [esp + 0x38], xmm5 */
    P_U32((esp + 0x38u), 0) = xm5.u[0];
    /* 5A530: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 5A535: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 5A539: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 5A53C: divss xmm0, dword ptr [ebx + 8] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x8u), 0);
    /* 5A541: divss xmm4, dword ptr [ebx + 0xc] */
    xm4.f[0] = xm4.f[0] / F32((ebx + 0xCu), 0);
    /* 5A546: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 5A54C: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 5A550: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 5A556: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 5A55A: mov dword ptr [ebx + 0x34], eax */
    U32((ebx + 0x34u), 0) = (uint32_t)(eax);
    /* 5A55D: mov dword ptr [ebx + 0x30], edx */
    U32((ebx + 0x30u), 0) = (uint32_t)(edx);
    /* 5A560: mov edx, dword ptr [ecx + 0x2c] */
    edx = U32((ecx + 0x2Cu), 0);
    /* 5A563: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5A566: mov ecx, dword ptr [edx + edi] */
    ecx = U32((edx + edi), 0);
    /* 5A569: lea eax, [edx + edi] */
    eax = (edx + edi);
    /* 5A56C: and ecx, 0xfffffffe */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 5A56F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 5A571: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5A572: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5A573: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5A574: mov esp, ebp */
    esp = ebp;
    /* 5A576: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5A577: ret 4 */
    goto Lret;
L_5A57A: ;
    /* 5A57A: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 5A57D: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5A580: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5A582: or dword ptr [edi], 1 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
L_5A585: ;
    /* 5A585: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5A586: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5A587: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5A588: mov esp, ebp */
    esp = ebp;
    /* 5A58A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5A58B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
