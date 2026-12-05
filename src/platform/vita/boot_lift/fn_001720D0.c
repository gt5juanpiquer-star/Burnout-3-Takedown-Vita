/* 0x001720D0 — elevado automáticamente de 146 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — with a further 2 s re-arm lockout); `FUN_00171D90` latches `AI+0xA19` — the || `FUN_00171D90` then latches: window still armed → `AI+0xA18 = 1`; `AI+0xA18` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0017A870(void);
typedef void (*lfs_void_u_f)(uint32_t, float);

uint32_t fn_001720D0(uint32_t eax, uint32_t edi)
{
    XB_COV(3494);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_1720D0: ;
    /* 1720D0: movss xmm1, dword ptr [edi + 0xa2c] */
    xm1.u[0] = U32((edi + 0xA2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1720D8: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1720E0: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1720E3: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1720E4: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1720E7: jnp 0x172109 */
    if (CC_NP(fl)) goto L_172109;
    /* 1720E9: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1720F1: comiss xmm1, dword ptr [edi + 0xa2c] */
    lf_comiss(&fl, xm1.f[0], F32((edi + 0xA2Cu), 0));
    /* 1720F8: jbe 0x172102 */
    if (CC_BE(fl)) goto L_172102;
    /* 1720FA: movss dword ptr [edi + 0xa2c], xmm0 */
    U32((edi + 0xA2Cu), 0) = xm0.u[0];
L_172102: ;
    /* 172102: mov byte ptr [edi + 0xa18], 1 */
    U8((edi + 0xA18u), 0) = (uint8_t)(0x1u);
L_172109: ;
    /* 172109: mov al, byte ptr [edi + 0xa18] */
    SET_LO8(eax, U8((edi + 0xA18u), 0));
    /* 17210F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172110: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 172112: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 172114: je 0x172145 */
    if (CC_E(fl)) goto L_172145;
    /* 172116: mov eax, dword ptr [edi + 0x7a0] */
    eax = U32((edi + 0x7A0u), 0);
    /* 17211C: mov ecx, dword ptr [eax + 0x11d0] */
    ecx = U32((eax + 0x11D0u), 0);
    /* 172122: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172123: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172124: lea esi, [eax + 0x119c] */
    esi = (eax + 0x119Cu);
    /* 17212A: call 0x17a870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_0017A870)(esi, P_F32(esp, 0));
    esp += 4;
    /* 17212F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 172130: mov byte ptr [edi + 0xa17], bl */
    U8((edi + 0xA17u), 0) = (uint8_t)(LO8(ebx));
    /* 172136: mov byte ptr [edi + 0xa18], bl */
    U8((edi + 0xA18u), 0) = (uint8_t)(LO8(ebx));
    /* 17213C: mov byte ptr [edi + 0xa19], 1 */
    U8((edi + 0xA19u), 0) = (uint8_t)(0x1u);
    /* 172143: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 172144: ret  */
    goto Lret;
L_172145: ;
    /* 172145: cmp byte ptr [edi + 0xa17], bl */
    (void)lf_sub(&fl, U8((edi + 0xA17u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 17214B: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 17214E: mov byte ptr [edi + 0xa17], bl */
    U8((edi + 0xA17u), 0) = (uint8_t)(LO8(ebx));
    /* 172154: mov byte ptr [edi + 0xa18], bl */
    U8((edi + 0xA18u), 0) = (uint8_t)(LO8(ebx));
    /* 17215A: mov byte ptr [edi + 0xa19], dl */
    U8((edi + 0xA19u), 0) = (uint8_t)(LO8(edx));
    /* 172160: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 172161: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
