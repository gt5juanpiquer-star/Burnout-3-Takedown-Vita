/* 0x000CE0A0 — elevado automáticamente de 202 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D0330(void);
extern void fn_001B31C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000CE0A0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2656);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 3000) == 0) boot_log("PGFN fn_000CE0A0 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_CE0A0: ;
    /* CE0A0: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* CE0A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE0A8: mov esi, ecx */
    esi = ecx;
    /* CE0AA: jne 0xce166 */
    if (CC_NE(fl)) goto L_CE166;
    /* CE0B0: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CE0B5: addss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x8u), 0);
    /* CE0BB: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CE0C3: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* CE0C6: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* CE0CB: jbe 0xce0e1 */
    if (CC_BE(fl)) goto L_CE0E1;
    /* CE0CD: mov al, byte ptr [esi + 0x1e] */
    SET_LO8(eax, U8((esi + 0x1Eu), 0));
    /* CE0D0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CE0D2: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* CE0D5: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* CE0D9: mov byte ptr [esi + 0x1e], al */
    U8((esi + 0x1Eu), 0) = (uint8_t)(LO8(eax));
    /* CE0DC: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
L_CE0E1: ;
    /* CE0E1: mov ecx, dword ptr [esi + 0x30cc] */
    ecx = U32((esi + 0x30CCu), 0);
    /* CE0E7: mov eax, dword ptr [esi + 0x30d0] */
    eax = U32((esi + 0x30D0u), 0);
    /* CE0ED: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CE0EF: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CE0F1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CE0F2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* CE0F4: jle 0xce156 */
    if (CC_LE(fl)) goto L_CE156;
    /* CE0F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE0F7: mov eax, dword ptr [esi + 0x30d8] */
    eax = U32((esi + 0x30D8u), 0);
    /* CE0FD: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    { extern void boot_log(const char *, ...); static int nl; if (nl++ < 80) boot_log("000CE0A0 -> fn_001B31C0"); }
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* CE102: mov al, byte ptr [esi + 0x1c] */
    SET_LO8(eax, U8((esi + 0x1Cu), 0));
    /* CE105: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE108: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CE10A: je 0xce161 */
    if (CC_E(fl)) goto L_CE161;
    /* CE10C: mov ecx, dword ptr [esi + 0x30d0] */
    ecx = U32((esi + 0x30D0u), 0);
    /* CE112: sub ecx, dword ptr [esi + 0x30cc] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0x30CCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* CE118: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* CE11A: test ecx, 0xfffffffe */
    (void)lf_logic(&fl, ecx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* CE120: jle 0xce141 */
    if (CC_LE(fl)) goto L_CE141;
L_CE122: ;
    /* CE122: mov edx, dword ptr [esi + 0x30d8] */
    edx = U32((esi + 0x30D8u), 0);
    /* CE128: mov word ptr [edx + eax*2], 0x2a */
    U16((edx + eax * 2), 0) = (uint16_t)(0x2Au);
    /* CE12E: mov ecx, dword ptr [esi + 0x30d0] */
    ecx = U32((esi + 0x30D0u), 0);
    /* CE134: sub ecx, dword ptr [esi + 0x30cc] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0x30CCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* CE13A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CE13B: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CE13D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CE13F: jl 0xce122 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CE122; }
L_CE141: ;
    /* CE141: mov edx, dword ptr [esi + 0x30d8] */
    edx = U32((esi + 0x30D8u), 0);
    /* CE147: mov word ptr [edx + eax*2], 0 */
    U16((edx + eax * 2), 0) = (uint16_t)(0x0u);
    /* CE14D: call 0xd0330 */
    xb_pila_sp = esp - 16;
    { extern void boot_log(const char *, ...); static int nl; if (nl++ < 80) boot_log("000CE0A0 -> fn_000D0330"); }
    eax = ((lfs_uint32_t_u)fn_000D0330)(esi);
    /* CE152: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CE153: ret 4 */
    goto Lret;
L_CE156: ;
    /* CE156: mov eax, dword ptr [esi + 0x30d8] */
    eax = U32((esi + 0x30D8u), 0);
    /* CE15C: mov word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(0x0u);
L_CE161: ;
    /* CE161: call 0xd0330 */
    xb_pila_sp = esp - 16;
    { extern void boot_log(const char *, ...); static int nl; if (nl++ < 80) boot_log("000CE0A0 -> fn_000D0330"); }
    eax = ((lfs_uint32_t_u)fn_000D0330)(esi);
L_CE166: ;
    /* CE166: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CE167: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
