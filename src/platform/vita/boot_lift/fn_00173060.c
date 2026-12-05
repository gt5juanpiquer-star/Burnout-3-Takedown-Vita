/* 0x00173060 — elevado automáticamente de 337 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — B = FUN_00172D20() # per-section MAX speed; no section table -> "Top speed */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000114E0(void);
extern void fn_00013C40(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00173060(uint32_t ebx)
{
    XB_COV(3501);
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
L_173060: ;
    /* 173060: mov eax, dword ptr [0x73a514] */
    eax = U32(0x0073A514u, 0);
    /* 173065: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 173068: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17306A: je 0x1731a5 */
    if (CC_E(fl)) goto L_1731A5;
    /* 173070: mov cl, byte ptr [ebx + 0xa10] */
    SET_LO8(ecx, U8((ebx + 0xA10u), 0));
    /* 173076: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 173078: jl 0x1731a5 */
    if (CC_L(fl)) goto L_1731A5;
    /* 17307E: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 173081: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 173083: je 0x1731a5 */
    if (CC_E(fl)) goto L_1731A5;
    /* 173089: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17308A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17308B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17308C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17308D: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 173090: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 173091: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 173096: mov edx, dword ptr [0x73a514] */
    edx = U32(0x0073A514u, 0);
    /* 17309C: mov esi, eax */
    esi = eax;
    /* 17309E: mov ecx, esi */
    ecx = esi;
    /* 1730A0: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1730A3: movss xmm0, dword ptr [ecx + edx + 0x24] */
    xm0.u[0] = U32((ecx + edx + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1730A9: lea edi, [ecx + edx + 0x24] */
    edi = (ecx + edx + 0x24u);
    /* 1730AD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1730B0: ucomiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 1730B7: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1730B8: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1730BB: jp 0x1730cb */
    if (CC_P(fl)) goto L_1730CB;
    /* 1730BD: movss xmm0, dword ptr [0x47a50c] */
    xm0.u[0] = U32(0x0047A50Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1730C5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1730C6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1730C7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1730CA: ret  */
    goto Lret;
L_1730CB: ;
    /* 1730CB: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 1730D1: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1730D3: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x18u), 0))(ecx);
    /* 1730D6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1730D8: je 0x1730f3 */
    if (CC_E(fl)) goto L_1730F3;
    /* 1730DA: mov ecx, dword ptr [ebx + 0x7a0] */
    ecx = U32((ebx + 0x7A0u), 0);
    /* 1730E0: mov edx, dword ptr [ecx + 0x10e4] */
    edx = U32((ecx + 0x10E4u), 0);
    /* 1730E6: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 1730E8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1730EA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1730EB: call 0x13c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013C40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1730F0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1730F3: ;
    /* 1730F3: movss xmm0, dword ptr [0x3b1a50] */
    xm0.u[0] = U32(0x003B1A50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1730FB: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 173101: movss xmm0, dword ptr [0x3b1d08] */
    xm0.u[0] = U32(0x003B1D08u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173109: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 17310F: movss xmm0, dword ptr [ebx + 0xa04] */
    xm0.u[0] = U32((ebx + 0xA04u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173117: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 17311D: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173123: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 173129: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 17312F: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 173135: movss xmm1, dword ptr [0x3a8298] */
    xm1.u[0] = U32(0x003A8298u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17313D: lea eax, [eax + esi*8 + 0x1f0] */
    eax = (eax + esi * 8 + 0x1F0u);
    /* 173144: movss xmm0, dword ptr [ebx + eax*4] */
    xm0.u[0] = U32((ebx + eax * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173149: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* 17314F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 173152: jbe 0x173157 */
    if (CC_BE(fl)) goto L_173157;
    /* 173154: movaps xmm0, xmm1 */
    xm0 = xm1;
L_173157: ;
    /* 173157: movss xmm1, dword ptr [0x47a50c] */
    xm1.u[0] = U32(0x0047A50Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17315F: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 173165: movss xmm1, dword ptr [0x47a510] */
    xm1.u[0] = U32(0x0047A510u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17316D: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 173173: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 173177: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 17317B: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 173181: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 173187: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 17318D: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 173193: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 173199: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17319F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1731A0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1731A1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1731A4: ret  */
    goto Lret;
L_1731A5: ;
    /* 1731A5: movss xmm0, dword ptr [0x47a50c] */
    xm0.u[0] = U32(0x0047A50Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1731AD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1731B0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
