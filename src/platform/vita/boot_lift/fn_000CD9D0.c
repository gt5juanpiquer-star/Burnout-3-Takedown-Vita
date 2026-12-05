/* 0x000CD9D0 — elevado automáticamente de 407 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3290(void);
extern void fn_001C1EE0(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CD9D0(uint32_t a_s0)
{
    XB_COV(2651);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_CD9D0: ;
    /* CD9D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD9D1: mov ebp, esp */
    ebp = esp;
    /* CD9D3: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* CD9D6: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CD9DE: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CD9E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD9E7: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* CD9EA: movss xmm0, dword ptr [ebx + 0x34] */
    xm0.u[0] = U32((ebx + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CD9EF: mov eax, 0x4d4ce8 */
    eax = 0x4D4CE8u;
    /* CD9F4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD9F5: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* CD9F9: addss xmm0, dword ptr [ebx + 0x2c] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x2Cu), 0);
    /* CD9FE: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CDA00: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDA01: movss dword ptr [ebp - 0x2c], xmm1 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm1.u[0];
    /* CDA06: movss dword ptr [ebp - 0x28], xmm2 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm2.u[0];
    /* CDA0B: movss dword ptr [ebp - 0x3c], xmm1 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm1.u[0];
    /* CDA10: movss dword ptr [ebp - 0x38], xmm1 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm1.u[0];
    /* CDA15: movss dword ptr [ebp - 0x40], xmm0 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm0.u[0];
    /* CDA1A: mov dword ptr [ebp - 8], 0x4cfe94 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x4CFE94u);
    /* CDA21: mov dword ptr [ebp + 8], 0x397638 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x397638u);
    /* CDA28: lea edi, [ebx + 0x38] */
    edi = (ebx + 0x38u);
    /* CDA2B: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* CDA2E: jmp 0xcda33 */
    goto L_CDA33;
L_CDA30: ;
    /* CDA30: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
L_CDA33: ;
    /* CDA33: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* CDA36: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CDA3A: mulss xmm0, dword ptr [ebx + 0x30] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x30u), 0);
    /* CDA3F: mov ecx, dword ptr [eax + edi] */
    ecx = U32((eax + edi), 0);
    /* CDA42: addss xmm0, dword ptr [ebx + 0x28] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x28u), 0);
    /* CDA47: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* CDA49: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CDA4B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CDA4D: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* CDA52: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* CDA57: mov edx, dword ptr [0x3a7ea4] */
    edx = U32(0x003A7EA4u, 0);
    /* CDA5D: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* CDA60: movss xmm0, dword ptr [ebx + 0x2c] */
    xm0.u[0] = U32((ebx + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CDA65: subss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A48u, 0);
    /* CDA6D: movss xmm2, dword ptr [ebx + 0x34] */
    xm2.u[0] = U32((ebx + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CDA72: movss xmm4, dword ptr [ebp - 0x10] */
    xm4.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* CDA77: mov esi, dword ptr [edi - 0x28] */
    esi = U32((edi + 0xFFFFFFD8u), 0);
    /* CDA7A: mulss xmm2, dword ptr [0x3b1b98] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1B98u, 0);
    /* CDA82: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CDA85: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDA86: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDA87: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* CDA8C: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* CDA91: lea ecx, [ebp - 0x2c] */
    ecx = (ebp + 0xFFFFFFD4u);
    /* CDA94: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDA95: lea edx, [ebp - 0x34] */
    edx = (ebp + 0xFFFFFFCCu);
    /* CDA98: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDA99: movss dword ptr [ebp - 0x34], xmm4 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm4.u[0];
    /* CDA9E: movss dword ptr [ebp - 0x30], xmm0 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm0.u[0];
    /* CDAA3: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* CDAA8: movss xmm0, dword ptr [0x407c50] */
    xm0.u[0] = U32(0x00407C50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CDAB0: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* CDAB5: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* CDABA: movss xmm0, dword ptr [0x407c54] */
    xm0.u[0] = U32(0x00407C54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CDAC2: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* CDAC7: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* CDACA: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* CDACD: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* CDAD2: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* CDAD5: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* CDAD8: mov edx, dword ptr [0x3a7ea4] */
    edx = U32(0x003A7EA4u, 0);
    /* CDADE: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* CDAE0: movss xmm2, dword ptr [ebx + 0x34] */
    xm2.u[0] = U32((ebx + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CDAE5: mov esi, dword ptr [edi - 0x20] */
    esi = U32((edi + 0xFFFFFFE0u), 0);
    /* CDAE8: mulss xmm2, dword ptr [0x3b1b28] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1B28u, 0);
    /* CDAF0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDAF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDAF2: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* CDAF7: push 0x557dc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DC0u;
    /* CDAFC: lea ecx, [ebp - 0x3c] */
    ecx = (ebp + 0xFFFFFFC4u);
    /* CDAFF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDB00: lea edx, [ebp - 0x44] */
    edx = (ebp + 0xFFFFFFBCu);
    /* CDB03: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDB04: movss dword ptr [ebp - 0x44], xmm4 */
    U32((ebp + 0xFFFFFFBCu), 0) = xm4.u[0];
    /* CDB09: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* CDB0E: movss xmm0, dword ptr [0x407c50] */
    xm0.u[0] = U32(0x00407C50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CDB16: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* CDB1B: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* CDB1E: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* CDB23: movss xmm0, dword ptr [0x407c54] */
    xm0.u[0] = U32(0x00407C54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CDB2B: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* CDB30: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* CDB33: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* CDB36: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* CDB39: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CDB3C: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* CDB41: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* CDB44: add edx, 0x24 */
    edx = lf_add(&fl, edx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* CDB47: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CDB4A: cmp eax, 0x397640 */
    (void)lf_sub(&fl, eax, 0x397640u, 0xFFFFFFFFu, 0x80000000u);
    /* CDB4F: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* CDB52: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* CDB55: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* CDB58: jl 0xcda30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CDA30; }
    /* CDB5E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CDB5F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CDB60: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CDB61: mov esp, ebp */
    esp = ebp;
    /* CDB63: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CDB64: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
