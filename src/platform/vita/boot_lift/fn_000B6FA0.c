/* 0x000B6FA0 — elevado automáticamente de 186 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B7170(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B6FA0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2479);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_B6FA0: ;
    /* B6FA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6FA1: mov ebp, esp */
    ebp = esp;
    /* B6FA3: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* B6FA6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B6FA8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6FA9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6FAA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6FAB: je 0xb6fc2 */
    if (CC_E(fl)) goto L_B6FC2;
    /* B6FAD: mov esi, dword ptr [ecx + 0xc4] */
    esi = U32((ecx + 0xC4u), 0);
    /* B6FB3: lea eax, [esi + 1] */
    eax = (esi + 0x1u);
    /* B6FB6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B6FB8: mov edi, esi */
    edi = esi;
    /* B6FBA: mov dword ptr [ecx + 0xc4], eax */
    U32((ecx + 0xC4u), 0) = (uint32_t)(eax);
    /* B6FC0: jmp 0xb6fda */
    goto L_B6FDA;
L_B6FC2: ;
    /* B6FC2: mov esi, dword ptr [ecx + 0xc8] */
    esi = U32((ecx + 0xC8u), 0);
    /* B6FC8: mov edi, esi */
    edi = esi;
    /* B6FCA: lea eax, [esi + 1] */
    eax = (esi + 0x1u);
    /* B6FCD: mov edx, 1 */
    edx = 0x1u;
    /* B6FD2: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B6FD4: mov dword ptr [ecx + 0xc8], eax */
    U32((ecx + 0xC8u), 0) = (uint32_t)(eax);
L_B6FDA: ;
    /* B6FDA: movss xmm0, dword ptr [0x399a14] */
    xm0.u[0] = U32(0x00399A14u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B6FE2: mov ebx, dword ptr [ecx + edx*4 + 0x74] */
    ebx = U32((ecx + edx * 4 + 0x74u), 0);
    /* B6FE6: movsx eax, word ptr [ecx + 8] */
    eax = SX16(U16((ecx + 0x8u), 0));
    /* B6FEA: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* B6FED: lea esi, [esi + edx*4] */
    esi = (esi + edx * 4);
    /* B6FF0: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* B6FF5: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* B6FFA: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* B6FFC: cvtsi2ss xmm0, edi */
    xm0.f[0] = (float)(int32_t)edi;
    /* B7000: mulss xmm0, dword ptr [0x3b1c44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C44u, 0);
    /* B7008: lea edi, [ecx + esi*4 + 0x7c] */
    edi = (ecx + esi * 4 + 0x7Cu);
    /* B700C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B700D: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B7012: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* B7017: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* B701C: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* B7021: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* B7026: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B702B: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* B702E: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* B7031: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7032: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7033: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* B7036: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* B7039: lea esi, [ebp - 0x18] */
    esi = (ebp + 0xFFFFFFE8u);
    /* B703C: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* B703E: call 0xb7170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B7170)(eax, ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B7043: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* B7045: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B7046: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B7049: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B704A: mov byte ptr [eax + 0xc], 6 */
    U8((eax + 0xCu), 0) = (uint8_t)(0x6u);
    /* B704E: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
    /* B7053: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B7054: mov esp, ebp */
    esp = ebp;
    /* B7056: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B7057: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
