/* 0x000521E0 — elevado automáticamente de 523 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000523F0(void);
extern void fn_00052820(void);
extern void fn_000F6CE0(void);
typedef void (*lfs_void_f_u)(float, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000521E0(uint32_t ecx, uint32_t edi, uint32_t a_s0)
{
    XB_COV(1632);
    uint32_t eax = 0;
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t edx = 0;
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
    esp = lf_base + 288 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_521E0: ;
    /* 521E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 521E1: mov esi, dword ptr [ecx + 0x34] */
    esi = U32((ecx + 0x34u), 0);
    /* 521E4: movss xmm1, dword ptr [esi + 0x2c8] */
    xm1.u[0] = U32((esi + 0x2C8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 521EC: ucomiss xmm1, dword ptr [0x3b1aec] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AECu, 0));
    /* 521F3: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 521F4: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 521F7: jnp 0x52278 */
    if (CC_NP(fl)) goto L_52278;
    /* 521F9: ucomiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 52200: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 52201: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 52204: jnp 0x52278 */
    if (CC_NP(fl)) goto L_52278;
    /* 52206: movss xmm3, dword ptr [0x3b1bf8] */
    xm3.u[0] = U32(0x003B1BF8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5220E: movss xmm4, dword ptr [0x3b1ba8] */
    xm4.u[0] = U32(0x003B1BA8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 52216: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 52219: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 5221D: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 52221: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* 52225: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 52228: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 5222C: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 52230: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 52234: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* 52238: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 5223C: mulss xmm0, dword ptr [0x3a2ce8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A2CE8u, 0);
    /* 52244: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 52248: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 52249: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 5224A: mov edi, 0x64 */
    edi = 0x64u;
    /* 5224F: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 52251: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 52255: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 52256: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 5225A: mulss xmm0, dword ptr [0x3a8298] */
    xm0.f[0] = xm0.f[0] * F32(0x003A8298u, 0);
    /* 52262: cvttss2si edx, xmm1 */
    edx = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 52266: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 5226A: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 5226E: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 52272: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 52276: jmp 0x5227b */
    goto L_5227B;
L_52278: ;
    /* 52278: movaps xmm0, xmm1 */
    xm0 = xm1;
L_5227B: ;
    /* 5227B: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 52283: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 52286: jbe 0x52295 */
    if (CC_BE(fl)) goto L_52295;
    /* 52288: movss xmm1, dword ptr [ecx + 0x38] */
    xm1.u[0] = U32((ecx + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5228D: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 52290: jbe 0x52295 */
    if (CC_BE(fl)) goto L_52295;
    /* 52292: movaps xmm0, xmm1 */
    xm0 = xm1;
L_52295: ;
    /* 52295: movss xmm1, dword ptr [ecx + 0x38] */
    xm1.u[0] = U32((ecx + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5229A: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 5229D: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 5229E: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 522A1: jp 0x522b8 */
    if (CC_P(fl)) goto L_522B8;
    /* 522A3: mov al, byte ptr [ecx + 0xcc] */
    SET_LO8(eax, U8((ecx + 0xCCu), 0));
    /* 522A9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 522AB: je 0x522c2 */
    if (CC_E(fl)) goto L_522C2;
    /* 522AD: mov eax, dword ptr [ecx + 0xd4] */
    eax = U32((ecx + 0xD4u), 0);
    /* 522B3: cmp eax, dword ptr [esi + 0x7c] */
    (void)lf_sub(&fl, eax, U32((esi + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 522B6: je 0x522c2 */
    if (CC_E(fl)) goto L_522C2;
L_522B8: ;
    /* 522B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 522B9: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 522BD: jmp 0x522d0 */
    goto L_522D0;
L_522C2: ;
    /* 522C2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 522C3: ret 4 */
    goto Lret;
L_522D0: ;
    /* 522D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 522D1: mov ebp, esp */
    ebp = esp;
    /* 522D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 522D6: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 522D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 522DA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 522DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 522DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 522DF: lea eax, [ebx + 0x40] */
    eax = (ebx + 0x40u);
    /* 522E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 522E3: movss dword ptr [ebx + 0x38], xmm0 */
    U32((ebx + 0x38u), 0) = xm0.u[0];
    /* 522E8: call 0x52820 */
    xb_pila_sp = esp - 16;
    ((lfs_void_f_u)fn_00052820)(xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* 522ED: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 522F0: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 522F8: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 522FC: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 52301: movss xmm4, dword ptr [eax + 4] */
    xm4.u[0] = U32((eax + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 52306: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 5230C: mov dword ptr [esp + 0x10], 0x54fde0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x54FDE0u);
    /* 52314: mov dword ptr [esp + 0x18], 0x54fe10 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x54FE10u);
    /* 5231C: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 52320: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 52324: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 52327: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5232A: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 52330: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 52334: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 52337: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5233A: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 5233F: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 52343: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 52347: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 5234B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 5234E: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 52353: push 0x61 */
    esp -= 4;
    P_U32(esp, 0) = 0x61u;
    /* 52355: push 0x3fa00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FA00000u;
    /* 5235A: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 5235F: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 52363: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 52367: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 5236B: push 0x54fde0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDE0u;
    /* 52370: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 52376: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5237E: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 52382: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 52383: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 52387: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 5238B: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 5238E: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 52394: movss xmm0, dword ptr [0x54fc58] */
    xm0.u[0] = U32(0x0054FC58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5239C: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 523A0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 523A1: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 523A5: subss xmm2, dword ptr [0x389250] */
    xm2.f[0] = xm2.f[0] - F32(0x00389250u, 0);
    /* 523AD: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 523B1: subss xmm0, dword ptr [0x3892c8] */
    xm0.f[0] = xm0.f[0] - F32(0x003892C8u, 0);
    /* 523B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 523BA: lea eax, [ebx + 0x40] */
    eax = (ebx + 0x40u);
    /* 523BD: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 523C1: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 523C7: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 523CD: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 523D2: mov al, byte ptr [ebx + 0xcc] */
    SET_LO8(eax, U8((ebx + 0xCCu), 0));
    /* 523D8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 523DA: je 0x523e2 */
    if (CC_E(fl)) goto L_523E2;
    /* 523DC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 523DD: call 0x523f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000523F0)(P_U32(esp, 0));
    esp += 4;
L_523E2: ;
    /* 523E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 523E3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 523E4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 523E5: mov esp, ebp */
    esp = ebp;
    /* 523E7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 523E8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
