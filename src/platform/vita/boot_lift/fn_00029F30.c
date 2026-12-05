/* 0x00029F30 — elevado automáticamente de 314 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * **Full-bar special [S]** (`FUN_00029DF0` variant): at tier 3 it sets record */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000173D0(void);
extern void fn_000243E0(void);
extern void fn_0017A870(void);
extern void fn_0019A100(void);
typedef float (*lfnf0)(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);

uint32_t fn_00029F30(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1412);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_29F30: ;
    /* 29F30: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 29F34: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29F35: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 29F39: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29F3A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29F3B: call 0x243e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000243E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 29F40: mov eax, dword ptr [edi + 0x11cc] */
    eax = U32((edi + 0x11CCu), 0);
    /* 29F46: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 29F49: jge 0x29f97 */
    if (CC_GE(fl)) goto L_29F97;
    /* 29F4B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 29F4C: mov dword ptr [edi + 0x11cc], eax */
    U32((edi + 0x11CCu), 0) = (uint32_t)(eax);
    /* 29F52: mov ecx, dword ptr [eax*4 + 0x3f76b4] */
    ecx = U32((eax * 4 + 0x3F76B4u), 0);
    /* 29F59: mov dword ptr [edi + 0x11d0], ecx */
    U32((edi + 0x11D0u), 0) = (uint32_t)(ecx);
    /* 29F5F: mov edx, eax */
    edx = eax;
    /* 29F61: mov eax, dword ptr [edx*4 + 0x3f76d4] */
    eax = U32((edx * 4 + 0x3F76D4u), 0);
    /* 29F68: mov dword ptr [edi + 0x11dc], eax */
    U32((edi + 0x11DCu), 0) = (uint32_t)(eax);
    /* 29F6E: mov ecx, edx */
    ecx = edx;
    /* 29F70: mov edx, dword ptr [ecx*4 + 0x3f76c4] */
    edx = U32((ecx * 4 + 0x3F76C4u), 0);
    /* 29F77: mov dword ptr [edi + 0x11e4], edx */
    U32((edi + 0x11E4u), 0) = (uint32_t)(edx);
    /* 29F7D: movss xmm0, dword ptr [0x3f76ac] */
    xm0.u[0] = U32(0x003F76ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 29F85: mulss xmm0, dword ptr [edi + 0x11dc] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x11DCu), 0);
    /* 29F8D: movss dword ptr [edi + 0x11e0], xmm0 */
    U32((edi + 0x11E0u), 0) = xm0.u[0];
    /* 29F95: jmp 0x29fc4 */
    goto L_29FC4;
L_29F97: ;
    /* 29F97: mov al, byte ptr [edi + 0x11ec] */
    SET_LO8(eax, U8((edi + 0x11ECu), 0));
    /* 29F9D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 29F9F: jne 0x29fc4 */
    if (CC_NE(fl)) goto L_29FC4;
    /* 29FA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29FA2: lea esi, [edi + 0x11f4] */
    esi = (edi + 0x11F4u);
    /* 29FA8: call 0x19a100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0019A100)(esi);
    /* 29FAD: mov eax, dword ptr [edi + 0x11d0] */
    eax = U32((edi + 0x11D0u), 0);
    /* 29FB3: lea esi, [edi + 0x119c] */
    esi = (edi + 0x119Cu);
    /* 29FB9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29FBA: mov byte ptr [esi + 0x50], 1 */
    U8((esi + 0x50u), 0) = (uint8_t)(0x1u);
    /* 29FBE: call 0x17a870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_0017A870)(esi, P_F32(esp, 0));
    esp += 4;
    /* 29FC3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_29FC4: ;
    /* 29FC4: movss xmm0, dword ptr [0x3f77cc] */
    xm0.u[0] = U32(0x003F77CCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 29FCC: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 29FD1: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 29FD7: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 29FDC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 29FDE: jne 0x2a066 */
    if (CC_NE(fl)) goto L_2A066;
    /* 29FE4: movss xmm0, dword ptr [edi + 0x11e8] */
    xm0.u[0] = U32((edi + 0x11E8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 29FEC: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 29FF1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 29FF3: addss xmm0, dword ptr [edi + 0x11e4] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x11E4u), 0);
    /* 29FFB: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 2A001: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 2A007: je 0x2a029 */
    if (CC_E(fl)) goto L_2A029;
    /* 2A009: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 2A00F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2A011: je 0x2a029 */
    if (CC_E(fl)) goto L_2A029;
    /* 2A013: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2A015: call dword ptr [edx + 0xac] */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(XFN(lfnf0, U32((edx + 0xACu), 0))());
    /* 2A01B: fmul dword ptr [esp + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 2A01F: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2A023: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_2A029: ;
    /* 2A029: movss xmm1, dword ptr [edi + 0x11d8] */
    xm1.u[0] = U32((edi + 0x11D8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2A031: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 2A035: movss dword ptr [edi + 0x11d8], xmm1 */
    U32((edi + 0x11D8u), 0) = xm1.u[0];
    /* 2A03D: movss xmm1, dword ptr [edi + 0x11d4] */
    xm1.u[0] = U32((edi + 0x11D4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2A045: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 2A049: comiss xmm1, dword ptr [edi + 0x11d0] */
    lf_comiss(&fl, xm1.f[0], F32((edi + 0x11D0u), 0));
    /* 2A050: movss dword ptr [edi + 0x11d4], xmm1 */
    U32((edi + 0x11D4u), 0) = xm1.u[0];
    /* 2A058: jbe 0x2a066 */
    if (CC_BE(fl)) goto L_2A066;
    /* 2A05A: mov eax, dword ptr [edi + 0x11d0] */
    eax = U32((edi + 0x11D0u), 0);
    /* 2A060: mov dword ptr [edi + 0x11d4], eax */
    U32((edi + 0x11D4u), 0) = (uint32_t)(eax);
L_2A066: ;
    /* 2A066: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A067: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
