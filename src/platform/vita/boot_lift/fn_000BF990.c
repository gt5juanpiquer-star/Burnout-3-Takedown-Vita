/* 0x000BF990 — elevado automáticamente de 500 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000BF990(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2548);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_BF990: ;
    /* BF990: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BF991: mov ebp, esp */
    ebp = esp;
    /* BF993: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BF996: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* BF999: movss xmm0, dword ptr [ecx + 0x2c] */
    xm0.u[0] = U32((ecx + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF99E: comiss xmm0, dword ptr [ecx + 0x24] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x24u), 0));
    /* BF9A2: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF9A7: movss xmm3, dword ptr [0x3b1a58] */
    xm3.u[0] = U32(0x003B1A58u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* BF9AF: movss xmm2, dword ptr [0x3a6d84] */
    xm2.u[0] = U32(0x003A6D84u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BF9B7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BF9B8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BF9B9: jbe 0xbf9da */
    if (CC_BE(fl)) goto L_BF9DA;
    /* BF9BB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* BF9BE: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* BF9C2: addss xmm1, dword ptr [ecx + 0x24] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x24u), 0);
    /* BF9C7: comiss xmm1, dword ptr [ecx + 0x2c] */
    lf_comiss(&fl, xm1.f[0], F32((ecx + 0x2Cu), 0));
    /* BF9CB: movss dword ptr [ecx + 0x24], xmm1 */
    U32((ecx + 0x24u), 0) = xm1.u[0];
    /* BF9D0: jbe 0xbf9ff */
    if (CC_BE(fl)) goto L_BF9FF;
    /* BF9D2: mov eax, dword ptr [ecx + 0x2c] */
    eax = U32((ecx + 0x2Cu), 0);
    /* BF9D5: mov dword ptr [ecx + 0x24], eax */
    U32((ecx + 0x24u), 0) = (uint32_t)(eax);
    /* BF9D8: jmp 0xbf9ff */
    goto L_BF9FF;
L_BF9DA: ;
    /* BF9DA: movss xmm1, dword ptr [ecx + 0x24] */
    xm1.u[0] = U32((ecx + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BF9DF: comiss xmm1, dword ptr [ecx + 0x2c] */
    lf_comiss(&fl, xm1.f[0], F32((ecx + 0x2Cu), 0));
    /* BF9E3: jbe 0xbf9ff */
    if (CC_BE(fl)) goto L_BF9FF;
    /* BF9E5: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* BF9E8: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* BF9EC: subss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    /* BF9F0: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* BF9F3: movss dword ptr [ecx + 0x24], xmm1 */
    U32((ecx + 0x24u), 0) = xm1.u[0];
    /* BF9F8: jbe 0xbf9ff */
    if (CC_BE(fl)) goto L_BF9FF;
    /* BF9FA: movss dword ptr [ecx + 0x24], xmm2 */
    U32((ecx + 0x24u), 0) = xm2.u[0];
L_BF9FF: ;
    /* BF9FF: movss xmm1, dword ptr [ecx + 0x30] */
    xm1.u[0] = U32((ecx + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BFA04: comiss xmm1, dword ptr [ecx + 0x28] */
    lf_comiss(&fl, xm1.f[0], F32((ecx + 0x28u), 0));
    /* BFA08: jbe 0xbfa25 */
    if (CC_BE(fl)) goto L_BFA25;
    /* BFA0A: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* BFA0E: addss xmm0, dword ptr [ecx + 0x28] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x28u), 0);
    /* BFA13: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* BFA16: movss dword ptr [ecx + 0x28], xmm0 */
    U32((ecx + 0x28u), 0) = xm0.u[0];
    /* BFA1B: jbe 0xbfa47 */
    if (CC_BE(fl)) goto L_BFA47;
    /* BFA1D: mov edx, dword ptr [ecx + 0x30] */
    edx = U32((ecx + 0x30u), 0);
    /* BFA20: mov dword ptr [ecx + 0x28], edx */
    U32((ecx + 0x28u), 0) = (uint32_t)(edx);
    /* BFA23: jmp 0xbfa47 */
    goto L_BFA47;
L_BFA25: ;
    /* BFA25: movss xmm1, dword ptr [ecx + 0x28] */
    xm1.u[0] = U32((ecx + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BFA2A: comiss xmm1, dword ptr [ecx + 0x30] */
    lf_comiss(&fl, xm1.f[0], F32((ecx + 0x30u), 0));
    /* BFA2E: jbe 0xbfa47 */
    if (CC_BE(fl)) goto L_BFA47;
    /* BFA30: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* BFA34: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* BFA38: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* BFA3B: movss dword ptr [ecx + 0x28], xmm1 */
    U32((ecx + 0x28u), 0) = xm1.u[0];
    /* BFA40: jbe 0xbfa47 */
    if (CC_BE(fl)) goto L_BFA47;
    /* BFA42: movss dword ptr [ecx + 0x28], xmm2 */
    U32((ecx + 0x28u), 0) = xm2.u[0];
L_BFA47: ;
    /* BFA47: movss xmm3, dword ptr [0x3b1c4c] */
    xm3.u[0] = U32(0x003B1C4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* BFA4F: movss xmm4, dword ptr [0x3a82f4] */
    xm4.u[0] = U32(0x003A82F4u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* BFA57: lea edx, [ecx + 0x14] */
    edx = (ecx + 0x14u);
    /* BFA5A: mov esi, 2 */
    esi = 0x2u;
    /* BFA5F: nop  */
L_BFA60: ;
    /* BFA60: movss xmm0, dword ptr [edx + 0x10] */
    xm0.u[0] = U32((edx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BFA65: movss xmm1, dword ptr [0x406e00] */
    xm1.u[0] = U32(0x00406E00u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BFA6D: mulss xmm1, dword ptr [0x406e40] */
    xm1.f[0] = xm1.f[0] * F32(0x00406E40u, 0);
    /* BFA75: movss xmm5, dword ptr [0x406e28] */
    xm5.u[0] = U32(0x00406E28u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* BFA7D: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* BFA81: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* BFA85: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* BFA89: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* BFA8D: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* BFA8F: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* BFA93: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* BFA97: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* BFA9D: movss xmm1, dword ptr [0x406e04] */
    xm1.u[0] = U32(0x00406E04u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BFAA5: mulss xmm1, dword ptr [0x406e44] */
    xm1.f[0] = xm1.f[0] * F32(0x00406E44u, 0);
    /* BFAAD: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* BFAB1: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* BFAB7: movss xmm1, dword ptr [0x406e20] */
    xm1.u[0] = U32(0x00406E20u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BFABF: subss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] - xm1.f[0];
    /* BFAC3: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* BFAC7: movss xmm0, dword ptr [0x406e2c] */
    xm0.u[0] = U32(0x00406E2Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BFACF: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* BFAD2: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* BFAD6: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* BFAD9: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* BFADB: mov edi, dword ptr [0x406e20] */
    edi = U32(0x00406E20u, 0);
    /* BFAE1: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* BFAE4: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* BFAE6: mov edi, dword ptr [0x406e24] */
    edi = U32(0x00406E24u, 0);
    /* BFAEC: addss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    /* BFAF0: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* BFAF3: movss dword ptr [esp + 0x10], xmm5 */
    P_U32((esp + 0x10u), 0) = xm5.u[0];
    /* BFAF9: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* BFAFD: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* BFB03: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* BFB06: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* BFB0A: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BFB0D: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BFB0E: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* BFB11: jne 0xbfa60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BFA60; }
    /* BFB17: mov eax, dword ptr [0x5566e8] */
    eax = U32(0x005566E8u, 0);
    /* BFB1C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BFB1E: jne 0xbfb7c */
    if (CC_NE(fl)) goto L_BFB7C;
    /* BFB20: mov al, byte ptr [ecx + 0x3c] */
    SET_LO8(eax, U8((ecx + 0x3Cu), 0));
    /* BFB23: cmp al, byte ptr [ecx + 0x3d] */
    (void)lf_sub(&fl, LO8(eax), U8((ecx + 0x3Du), 0), 0xFFu, 0x80u);
    /* BFB26: je 0xbfb7c */
    if (CC_E(fl)) goto L_BFB7C;
    /* BFB28: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BFB2A: je 0xbfb37 */
    if (CC_E(fl)) goto L_BFB37;
    /* BFB2C: mov al, byte ptr [ecx + 0x3e] */
    SET_LO8(eax, U8((ecx + 0x3Eu), 0));
    /* BFB2F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BFB31: jne 0xbfb37 */
    if (CC_NE(fl)) goto L_BFB37;
    /* BFB33: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* BFB35: jmp 0xbfb39 */
    goto L_BFB39;
L_BFB37: ;
    /* BFB37: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_BFB39: ;
    /* BFB39: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* BFB3F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* BFB41: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BFB43: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* BFB46: mov eax, edx */
    eax = edx;
    /* BFB48: movsx edx, word ptr [ecx + 8] */
    edx = SX16(U16((ecx + 0x8u), 0));
    /* BFB4C: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BFB4F: mov dword ptr [edx + esi], eax */
    U32((edx + esi), 0) = (uint32_t)(eax);
    /* BFB52: movsx edx, word ptr [ecx + 8] */
    edx = SX16(U16((ecx + 0x8u), 0));
    /* BFB56: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* BFB5C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BFB5D: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BFB60: mov dword ptr [edx + esi], eax */
    U32((edx + esi), 0) = (uint32_t)(eax);
    /* BFB63: movsx edx, word ptr [ecx + 8] */
    edx = SX16(U16((ecx + 0x8u), 0));
    /* BFB67: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* BFB6D: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* BFB70: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BFB73: mov dword ptr [edx + esi], eax */
    U32((edx + esi), 0) = (uint32_t)(eax);
    /* BFB76: mov al, byte ptr [ecx + 0x3c] */
    SET_LO8(eax, U8((ecx + 0x3Cu), 0));
    /* BFB79: mov byte ptr [ecx + 0x3d], al */
    U8((ecx + 0x3Du), 0) = (uint8_t)(LO8(eax));
L_BFB7C: ;
    /* BFB7C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BFB7D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BFB7E: mov esp, ebp */
    esp = ebp;
    /* BFB80: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BFB81: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
