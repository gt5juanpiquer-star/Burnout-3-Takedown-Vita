/* 0x00172F00 — elevado automáticamente de 337 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — A = FUN_00172BC0() # per-section MIN speed; no section table -> "Min speed */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000114E0(void);
extern void fn_00013C40(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

float fn_00172F00(uint32_t ebx)
{
    XB_COV(3500);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_172F00: ;
    /* 172F00: mov eax, dword ptr [0x73a514] */
    eax = U32(0x0073A514u, 0);
    /* 172F05: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 172F08: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 172F0A: je 0x173045 */
    if (CC_E(fl)) goto L_173045;
    /* 172F10: mov cl, byte ptr [ebx + 0xa10] */
    SET_LO8(ecx, U8((ebx + 0xA10u), 0));
    /* 172F16: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 172F18: jl 0x173045 */
    if (CC_L(fl)) goto L_173045;
    /* 172F1E: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 172F21: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 172F23: je 0x173045 */
    if (CC_E(fl)) goto L_173045;
    /* 172F29: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172F2A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 172F2B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172F2C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172F2D: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 172F30: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172F31: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 172F36: mov edx, dword ptr [0x73a514] */
    edx = U32(0x0073A514u, 0);
    /* 172F3C: mov esi, eax */
    esi = eax;
    /* 172F3E: mov ecx, esi */
    ecx = esi;
    /* 172F40: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 172F43: movss xmm0, dword ptr [ecx + edx + 0x24] */
    xm0.u[0] = U32((ecx + edx + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172F49: lea edi, [ecx + edx + 0x24] */
    edi = (ecx + edx + 0x24u);
    /* 172F4D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 172F50: ucomiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 172F57: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 172F58: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 172F5B: jp 0x172f6b */
    if (CC_P(fl)) goto L_172F6B;
    /* 172F5D: movss xmm0, dword ptr [0x47a510] */
    xm0.u[0] = U32(0x0047A510u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172F65: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 172F66: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 172F67: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 172F6A: ret  */
    goto Lret;
L_172F6B: ;
    /* 172F6B: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 172F71: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 172F73: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x18u), 0))(ecx);
    /* 172F76: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 172F78: je 0x172f93 */
    if (CC_E(fl)) goto L_172F93;
    /* 172F7A: mov ecx, dword ptr [ebx + 0x7a0] */
    ecx = U32((ebx + 0x7A0u), 0);
    /* 172F80: mov edx, dword ptr [ecx + 0x10e4] */
    edx = U32((ecx + 0x10E4u), 0);
    /* 172F86: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 172F88: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 172F8A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172F8B: call 0x13c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013C40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 172F90: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_172F93: ;
    /* 172F93: movss xmm0, dword ptr [0x3b1a50] */
    xm0.u[0] = U32(0x003B1A50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172F9B: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 172FA1: movss xmm0, dword ptr [0x3b1d08] */
    xm0.u[0] = U32(0x003B1D08u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172FA9: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 172FAF: movss xmm0, dword ptr [ebx + 0xa04] */
    xm0.u[0] = U32((ebx + 0xA04u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172FB7: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 172FBD: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172FC3: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 172FC9: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 172FCF: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 172FD5: movss xmm1, dword ptr [0x3a8298] */
    xm1.u[0] = U32(0x003A8298u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 172FDD: lea eax, [eax + esi*8 + 0x230] */
    eax = (eax + esi * 8 + 0x230u);
    /* 172FE4: movss xmm0, dword ptr [ebx + eax*4] */
    xm0.u[0] = U32((ebx + eax * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172FE9: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* 172FEF: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 172FF2: jbe 0x172ff7 */
    if (CC_BE(fl)) goto L_172FF7;
    /* 172FF4: movaps xmm0, xmm1 */
    xm0 = xm1;
L_172FF7: ;
    /* 172FF7: movss xmm1, dword ptr [0x47a50c] */
    xm1.u[0] = U32(0x0047A50Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 172FFF: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 173005: movss xmm1, dword ptr [0x47a510] */
    xm1.u[0] = U32(0x0047A510u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17300D: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 173013: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 173017: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 17301B: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 173021: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173027: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 17302D: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 173033: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 173039: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17303F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 173040: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 173041: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 173044: ret  */
    goto Lret;
L_173045: ;
    /* 173045: movss xmm0, dword ptr [0x47a510] */
    xm0.u[0] = U32(0x0047A510u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17304D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 173050: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
