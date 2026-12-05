/* 0x0017BD20 — elevado automáticamente de 278 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00126170(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0017BD20(uint32_t esi)
{
    XB_COV(3590);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_17BD20: ;
    /* 17BD20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17BD21: mov ebp, esp */
    ebp = esp;
    /* 17BD23: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17BD26: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17BD29: mov eax, dword ptr [esi + 0x228] */
    eax = U32((esi + 0x228u), 0);
    /* 17BD2F: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 17BD34: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 17BD36: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17BD37: call 0x126170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00126170)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 17BD3C: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 17BD3E: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 17BD40: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 17BD42: mov byte ptr [esi + 0x1be], al */
    U8((esi + 0x1BEu), 0) = (uint8_t)(LO8(eax));
    /* 17BD48: je 0x17bd87 */
    if (CC_E(fl)) goto L_17BD87;
    /* 17BD4A: movss xmm0, dword ptr [0x60edcc] */
    xm0.u[0] = U32(0x0060EDCCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BD52: addss xmm0, dword ptr [esi + 0x1c8] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x1C8u), 0);
    /* 17BD5A: movss dword ptr [esi + 0x1c8], xmm0 */
    U32((esi + 0x1C8u), 0) = xm0.u[0];
    /* 17BD62: movss xmm0, dword ptr [esi + 0x1c0] */
    xm0.u[0] = U32((esi + 0x1C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BD6A: addss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] + F32(0x0060EDCCu, 0);
    /* 17BD72: movss dword ptr [esi + 0x1c0], xmm0 */
    U32((esi + 0x1C0u), 0) = xm0.u[0];
    /* 17BD7A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17BD7D: movss dword ptr [esi + 0x1c4], xmm0 */
    U32((esi + 0x1C4u), 0) = xm0.u[0];
    /* 17BD85: jmp 0x17bdaa */
    goto L_17BDAA;
L_17BD87: ;
    /* 17BD87: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17BD8A: movss xmm1, dword ptr [esi + 0x1c4] */
    xm1.u[0] = U32((esi + 0x1C4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17BD92: movss dword ptr [esi + 0x1c0], xmm0 */
    U32((esi + 0x1C0u), 0) = xm0.u[0];
    /* 17BD9A: addss xmm1, dword ptr [0x60edcc] */
    xm1.f[0] = xm1.f[0] + F32(0x0060EDCCu, 0);
    /* 17BDA2: movss dword ptr [esi + 0x1c4], xmm1 */
    U32((esi + 0x1C4u), 0) = xm1.u[0];
L_17BDAA: ;
    /* 17BDAA: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 17BDAC: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 17BDAE: mov al, byte ptr [esi + 0x1bc] */
    SET_LO8(eax, U8((esi + 0x1BCu), 0));
    /* 17BDB4: mov byte ptr [esi + 0x1bd], cl */
    U8((esi + 0x1BDu), 0) = (uint8_t)(LO8(ecx));
    /* 17BDBA: jne 0x17be17 */
    if (CC_NE(fl)) goto L_17BE17;
    /* 17BDBC: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 17BDBE: jne 0x17be32 */
    if (CC_NE(fl)) goto L_17BE32;
    /* 17BDC0: mov ecx, dword ptr [esi + 0x228] */
    ecx = U32((esi + 0x228u), 0);
    /* 17BDC6: movaps xmm1, xmmword ptr [ecx + 0xb0] */
    lf_load_ps(&xm1, (ecx + 0xB0u));
    /* 17BDCD: movaps xmmword ptr [esp], xmm1 */
    lf_store_ps((esp), &xm1);
    /* 17BDD1: subss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x4u), 0);
    /* 17BDD7: comiss xmm0, dword ptr [esi + 0x1d4] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x1D4u), 0));
    /* 17BDDE: jbe 0x17bdf4 */
    if (CC_BE(fl)) goto L_17BDF4;
    /* 17BDE0: mov edx, dword ptr [esi + 0x198] */
    edx = U32((esi + 0x198u), 0);
    /* 17BDE6: movss dword ptr [esi + 0x1d4], xmm0 */
    U32((esi + 0x1D4u), 0) = xm0.u[0];
    /* 17BDEE: mov dword ptr [esi + 0x1d0], edx */
    U32((esi + 0x1D0u), 0) = (uint32_t)(edx);
L_17BDF4: ;
    /* 17BDF4: comiss xmm0, dword ptr [esi + 0x1d8] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x1D8u), 0));
    /* 17BDFB: jbe 0x17be05 */
    if (CC_BE(fl)) goto L_17BE05;
    /* 17BDFD: movss dword ptr [esi + 0x1d8], xmm0 */
    U32((esi + 0x1D8u), 0) = xm0.u[0];
L_17BE05: ;
    /* 17BE05: mov byte ptr [esi + 0x1bc], 1 */
    U8((esi + 0x1BCu), 0) = (uint8_t)(0x1u);
    /* 17BE0C: mov byte ptr [esi + 0x1bd], 1 */
    U8((esi + 0x1BDu), 0) = (uint8_t)(0x1u);
    /* 17BE13: mov esp, ebp */
    esp = ebp;
    /* 17BE15: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17BE16: ret  */
    goto Lret;
L_17BE17: ;
    /* 17BE17: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 17BE19: je 0x17be32 */
    if (CC_E(fl)) goto L_17BE32;
    /* 17BE1B: movss xmm0, dword ptr [esi + 0x1c0] */
    xm0.u[0] = U32((esi + 0x1C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BE23: comiss xmm0, dword ptr [0x3a6d74] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D74u, 0));
    /* 17BE2A: jbe 0x17be32 */
    if (CC_BE(fl)) goto L_17BE32;
    /* 17BE2C: mov byte ptr [esi + 0x1bc], cl */
    U8((esi + 0x1BCu), 0) = (uint8_t)(LO8(ecx));
L_17BE32: ;
    /* 17BE32: mov esp, ebp */
    esp = ebp;
    /* 17BE34: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17BE35: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
