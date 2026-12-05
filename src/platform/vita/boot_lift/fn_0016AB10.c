/* 0x0016AB10 — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0016A7D0` (measure) run every frame before the switch. || aggro+0x48 = target ; FUN_0016A7D0() ; return 1 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0016A0B0(void);
extern void fn_0016A720(void);
extern void fn_0016A960(void);
extern void fn_00171A10(void);
extern void fn_00171AF0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0016AB10(uint32_t eax)
{
    XB_COV(3448);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_16AB10: ;
    /* 16AB10: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AB11: mov esi, eax */
    esi = eax;
    /* 16AB13: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 16AB16: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16AB18: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16AB1A: je 0x16ab55 */
    if (CC_E(fl)) goto L_16AB55;
    /* 16AB1C: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 16AB1F: call 0x171a10 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00171A10)(eax, ecx);
    /* 16AB24: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 16AB27: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 16AB2A: movss dword ptr [esi + 0x38], xmm0 */
    U32((esi + 0x38u), 0) = xm0.u[0];
    /* 16AB2F: call 0x171af0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00171AF0)(eax, ecx);
    /* 16AB34: movss dword ptr [esi + 0x3c], xmm0 */
    U32((esi + 0x3Cu), 0) = xm0.u[0];
    /* 16AB39: call 0x16a0b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016A0B0)(esi);
    /* 16AB3E: mov byte ptr [esi + 0x40], al */
    U8((esi + 0x40u), 0) = (uint8_t)(LO8(eax));
    /* 16AB41: mov eax, esi */
    eax = esi;
    /* 16AB43: call 0x16a720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016A720)(eax);
    /* 16AB48: mov byte ptr [esi + 0x41], al */
    U8((esi + 0x41u), 0) = (uint8_t)(LO8(eax));
    /* 16AB4B: call 0x16a960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016A960)(esi);
    /* 16AB50: mov byte ptr [esi + 0x42], al */
    U8((esi + 0x42u), 0) = (uint8_t)(LO8(eax));
    /* 16AB53: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16AB54: ret  */
    goto Lret;
L_16AB55: ;
    /* 16AB55: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16AB58: movss dword ptr [esi + 0x38], xmm0 */
    U32((esi + 0x38u), 0) = xm0.u[0];
    /* 16AB5D: movss dword ptr [esi + 0x3c], xmm0 */
    U32((esi + 0x3Cu), 0) = xm0.u[0];
    /* 16AB62: mov byte ptr [esi + 0x40], al */
    U8((esi + 0x40u), 0) = (uint8_t)(LO8(eax));
    /* 16AB65: mov byte ptr [esi + 0x41], al */
    U8((esi + 0x41u), 0) = (uint8_t)(LO8(eax));
    /* 16AB68: mov byte ptr [esi + 0x42], al */
    U8((esi + 0x42u), 0) = (uint8_t)(LO8(eax));
    /* 16AB6B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16AB6C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
