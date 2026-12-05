/* 0x000775B0 — elevado automáticamente de 168 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3000(void);
extern void fn_00243BC6(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000775B0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1956);
    uint32_t eax = 0;
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_775B0: ;
    /* 775B0: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 775B5: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 775B8: ucomiss xmm0, dword ptr [0x3b1aec] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AECu, 0));
    /* 775BF: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 775C0: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 775C3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 775C4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 775C5: jp 0x775cf */
    if (CC_P(fl)) goto L_775CF;
    /* 775C7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 775C9: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 775CB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 775CD: jmp 0x77626 */
    goto L_77626;
L_775CF: ;
    /* 775CF: movss xmm1, dword ptr [0x3b1bf8] */
    xm1.u[0] = U32(0x003B1BF8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 775D7: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 775DC: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 775E0: cvttss2si edi, xmm0 */
    edi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 775E4: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 775E9: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 775EC: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 775F0: cvttss2si eax, xmm2 */
    eax = (uint32_t)x86_cvtt(xm2.f[0]);
    /* 775F4: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 775F8: mulss xmm1, dword ptr [0x3b1ba8] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1BA8u, 0);
    /* 77600: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 77604: cvttss2si esi, xmm0 */
    esi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 77608: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* 7760C: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 77610: mulss xmm0, dword ptr [0x3a2ce8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A2CE8u, 0);
    /* 77618: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77619: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 7761D: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 7761E: mov ebx, 0x64 */
    ebx = 0x64u;
    /* 77623: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 77625: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_77626: ;
    /* 77626: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 77629: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7762A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7762B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7762C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7762D: push 0x3ac62c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC62Cu;
    /* 77632: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 77636: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 77638: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77639: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 7763E: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* 77642: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 77644: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 77648: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 7764D: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 77650: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 77651: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 77652: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 77655: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
