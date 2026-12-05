/* 0x0002BC70 — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000211E0(void);
extern void fn_00021240(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0002BC70(uint32_t ecx)
{
    XB_COV(1439);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2BC70: ;
    /* 2BC70: mov al, byte ptr [0x55963e] */
    SET_LO8(eax, U8(0x0055963Eu, 0));
    /* 2BC75: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2BC77: jne 0x2bce5 */
    if (CC_NE(fl)) goto L_2BCE5;
    /* 2BC79: cmp dword ptr [ecx + 0x68], 6 */
    (void)lf_sub(&fl, U32((ecx + 0x68u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2BC7D: jne 0x2bce5 */
    if (CC_NE(fl)) goto L_2BCE5;
    /* 2BC7F: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 2BC84: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2BC86: jne 0x2bce5 */
    if (CC_NE(fl)) goto L_2BCE5;
    /* 2BC88: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2BC89: movsx esi, byte ptr [0x4af105] */
    esi = SX8(U8(0x004AF105u, 0));
    /* 2BC90: imul esi, esi, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2BC96: add esi, 0x4aeae4 */
    esi = lf_add(&fl, esi, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2BC9C: mov ecx, esi */
    ecx = esi;
    /* 2BC9E: call 0x211e0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_000211E0)(ecx);
    /* 2BCA3: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 2BCA6: ucomiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 2BCA9: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 2BCAA: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2BCAD: jnp 0x2bcc2 */
    if (CC_NP(fl)) goto L_2BCC2;
    /* 2BCAF: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 2BCB4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2BCB6: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2BCB8: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 2BCBD: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2BCC0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BCC1: ret  */
    goto Lret;
L_2BCC2: ;
    /* 2BCC2: mov ecx, esi */
    ecx = esi;
    /* 2BCC4: call 0x21240 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00021240)(ecx);
    /* 2BCC9: ucomiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 2BCCC: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 2BCCD: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2BCD0: jnp 0x2bce4 */
    if (CC_NP(fl)) goto L_2BCE4;
    /* 2BCD2: mov edx, dword ptr [0x4cfee0] */
    edx = U32(0x004CFEE0u, 0);
    /* 2BCD8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2BCDA: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 2BCDC: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 2BCE1: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2BCE4: ;
    /* 2BCE4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2BCE5: ;
    /* 2BCE5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
