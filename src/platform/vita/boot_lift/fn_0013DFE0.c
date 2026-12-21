/* 0x0013DFE0 — elevado automáticamente de 365 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0013E150(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0013DFE0(uint32_t ebx, uint32_t edi)
{
    XB_COV(3180);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 352 - 4;
    P_U32(esp, 0) = 0;
L_13DFE0: ;
    /* 13DFE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13DFE1: mov ebp, esp */
    ebp = esp;
    /* 13DFE3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 13DFE6: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 13DFE9: mov eax, dword ptr [edi + 0x1920] */
    eax = U32((edi + 0x1920u), 0);
    /* 13DFEF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13DFF1: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 13DFF4: mov byte ptr [esp + 0xc], al */
    P_U8((esp + 0xCu), 0) = (uint8_t)(LO8(eax));
    /* 13DFF8: movsx eax, byte ptr [edi + 0x19bc] */
    eax = SX8(U8((edi + 0x19BCu), 0));
    /* 13DFFF: movss xmm0, dword ptr [0x3ec5dc] */
    xm0.u[0] = U32(0x003EC5DCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E007: movss xmm4, dword ptr [0x3ec5d8] */
    xm4.u[0] = U32(0x003EC5D8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 13E00F: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 13E012: movaps xmm1, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm1, (edi + 0x10u));
    /* 13E016: movaps xmm2, xmmword ptr [edi + 0x40] */
    lf_load_ps(&xm2, (edi + 0x40u));
    /* 13E01A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E01B: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E01E: mov esi, dword ptr [ecx + 0x64b73c] */
    esi = U32((ecx + 0x64B73Cu), 0);
    /* 13E024: movsx eax, byte ptr [esi + 0x1169] */
    eax = SX8(U8((esi + 0x1169u), 0));
    /* 13E02B: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 13E02E: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E031: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 13E033: lea ecx, [eax + 0x760] */
    ecx = (eax + 0x760u);
    /* 13E039: add eax, 0x6a0 */
    eax = lf_add(&fl, eax, 0x6A0u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E03E: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 13E042: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 13E048: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 13E04E: movaps xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 13E052: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 13E056: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 13E05A: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 13E05D: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* 13E063: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 13E067: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 13E06B: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 13E06E: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 13E072: movss xmm3, dword ptr [ecx] */
    xm3.u[0] = U32((ecx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 13E076: mov ecx, dword ptr [esi + 0x14c8] */
    ecx = U32((esi + 0x14C8u), 0);
    /* 13E07C: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 13E080: lea edx, [esi + 0x8e0] */
    edx = (esi + 0x8E0u);
    /* 13E086: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 13E08A: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 13E08D: mulps xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    xm6.f[1] = xm6.f[1] * xm3.f[1];
    xm6.f[2] = xm6.f[2] * xm3.f[2];
    xm6.f[3] = xm6.f[3] * xm3.f[3];
    /* 13E090: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 13E093: addps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] + xm6.f[0];
    xm3.f[1] = xm3.f[1] + xm6.f[1];
    xm3.f[2] = xm3.f[2] + xm6.f[2];
    xm3.f[3] = xm3.f[3] + xm6.f[3];
    /* 13E096: lea edx, [esi + 0x820] */
    edx = (esi + 0x820u);
    /* 13E09C: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 13E0A0: addps xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] + xm5.f[0];
    xm3.f[1] = xm3.f[1] + xm5.f[1];
    xm3.f[2] = xm3.f[2] + xm5.f[2];
    xm3.f[3] = xm3.f[3] + xm5.f[3];
    /* 13E0A3: movaps xmmword ptr [esp + 0x30], xmm3 */
    lf_store_ps_p((esp + 0x30u), &xm3);
    /* 13E0A8: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 13E0AC: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 13E0B2: movss xmm3, dword ptr [edx] */
    xm3.u[0] = U32((edx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 13E0B6: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 13E0BA: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 13E0BE: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 13E0C1: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 13E0C4: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 13E0C8: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13E0CC: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 13E0CF: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 13E0D2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13E0D4: mov al, byte ptr [edi + 0x18fa] */
    SET_LO8(eax, U8((edi + 0x18FAu), 0));
    /* 13E0DA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E0DB: lea edx, [ebx + 0x24] */
    edx = (ebx + 0x24u);
    /* 13E0DE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 13E0E2: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 13E0E5: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 13E0E8: addps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    xm2.f[1] = xm2.f[1] + xm3.f[1];
    xm2.f[2] = xm2.f[2] + xm3.f[2];
    xm2.f[3] = xm2.f[3] + xm3.f[3];
    /* 13E0EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E0EC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E0ED: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 13E0EF: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 13E0F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E0F4: mov eax, dword ptr [esi + 0xbc] */
    eax = U32((esi + 0xBCu), 0);
    /* 13E0FA: lea edx, [ebx + 0xc] */
    edx = (ebx + 0xCu);
    /* 13E0FD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E0FE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E0FF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E100: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 13E104: movaps xmmword ptr [esp + 0x60], xmm2 */
    lf_store_ps_p((esp + 0x60u), &xm2);
    /* 13E109: call 0x13e150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0013E150)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 13E10E: mov ecx, dword ptr [esi + 0x14c8] */
    ecx = U32((esi + 0x14C8u), 0);
    /* 13E114: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 13E118: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 13E11B: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 13E11E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E11F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13E121: mov al, byte ptr [edi + 0x18fa] */
    SET_LO8(eax, U8((edi + 0x18FAu), 0));
    /* 13E127: lea edx, [ebx + 0x2c] */
    edx = (ebx + 0x2Cu);
    /* 13E12A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E12B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E12C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13E12E: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 13E132: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E133: mov eax, dword ptr [esi + 0xbc] */
    eax = U32((esi + 0xBCu), 0);
    /* 13E139: lea edx, [ebx + 0x18] */
    edx = (ebx + 0x18u);
    /* 13E13C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E13D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E13E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E13F: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 13E143: call 0x13e150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0013E150)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 13E148: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13E149: mov esp, ebp */
    esp = ebp;
    /* 13E14B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 13E14C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
