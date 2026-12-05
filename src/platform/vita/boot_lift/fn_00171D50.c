/* 0x00171D50 — elevado automáticamente de 457 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — cinematic hands the wheel to via `racecar+0x27D8`) → `FUN_00171A10`: || `FUN_00170820` → `FUN_00171A10`, per AI car, per frame: */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_0016AE00(void);
extern void fn_00171F20(void);
extern void fn_001720D0(void);
extern void fn_00172170(void);
extern void fn_00172830(void);
extern void fn_001739D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00171D50(uint32_t eax)
{
    XB_COV(3492);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_171D50: ;
    /* 171D50: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171D51: mov ebp, esp */
    ebp = esp;
    /* 171D53: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 171D56: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 171D59: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171D5A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171D5B: mov esi, eax */
    esi = eax;
    /* 171D5D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171D5E: call 0x1739d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001739D0)(P_U32(esp, 0));
    esp += 4;
    /* 171D63: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 171D65: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171D66: call 0x16ae00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0016AE00)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 171D6B: mov eax, dword ptr [esi + 0x7a0] */
    eax = U32((esi + 0x7A0u), 0);
    /* 171D71: mov ecx, dword ptr [eax + 0x10e4] */
    ecx = U32((eax + 0x10E4u), 0);
    /* 171D77: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 171D7B: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 171D83: movd mm0, dword ptr [esp + 0x10] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x10u), 0));
    /* 171D88: movd mm1, dword ptr [esp + 0x10] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x10u), 0));
    /* 171D8D: pcmpgtd mm0, qword ptr [esp + 0x18] */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], ((uint64_t)P_U32((esp + 0x18u), 0) | ((uint64_t)P_U32((esp + 0x18u), 4) << 32)));
    /* 171D92: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 171D95: pandn mm0, qword ptr [esp + 0x18] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x18u), 0) | ((uint64_t)P_U32((esp + 0x18u), 4) << 32));
    /* 171D9A: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 171D9D: movd dword ptr [esp + 0x14], mm0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 171DA2: emms  */
    /* 171DA4: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 171DA8: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 171DAC: mov dword ptr [esp + 0x14], 7 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x7u);
    /* 171DB4: movd mm0, dword ptr [esp + 0x18] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x18u), 0));
    /* 171DB9: movd mm1, dword ptr [esp + 0x14] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x14u), 0));
    /* 171DBE: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* 171DC1: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 171DC4: pandn mm0, qword ptr [esp + 0x18] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x18u), 0) | ((uint64_t)P_U32((esp + 0x18u), 4) << 32));
    /* 171DC9: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 171DCC: movd dword ptr [esp + 0x10], mm0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 171DD1: emms  */
    /* 171DD3: mov cl, byte ptr [esi + 0xa10] */
    SET_LO8(ecx, U8((esi + 0xA10u), 0));
    /* 171DD9: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 171DDC: mov eax, dword ptr [esi + 0x7a0] */
    eax = U32((esi + 0x7A0u), 0);
    /* 171DE2: jne 0x171df5 */
    if (CC_NE(fl)) goto L_171DF5;
    /* 171DE4: mov cl, byte ptr [eax + 0x245c] */
    SET_LO8(ecx, U8((eax + 0x245Cu), 0));
    /* 171DEA: mov byte ptr [esi + 0xa10], cl */
    U8((esi + 0xA10u), 0) = (uint8_t)(LO8(ecx));
    /* 171DF0: jmp 0x171eac */
    goto L_171EAC;
L_171DF5: ;
    /* 171DF5: cmp cl, byte ptr [eax + 0x245c] */
    (void)lf_sub(&fl, LO8(ecx), U8((eax + 0x245Cu), 0), 0xFFu, 0x80u);
    /* 171DFB: je 0x171eac */
    if (CC_E(fl)) goto L_171EAC;
    /* 171E01: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 171E04: comiss xmm0, dword ptr [esi + 0x9fc] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x9FCu), 0));
    /* 171E0B: movss dword ptr [esi + 0xa04], xmm0 */
    U32((esi + 0xA04u), 0) = xm0.u[0];
    /* 171E13: jbe 0x171e2f */
    if (CC_BE(fl)) goto L_171E2F;
    /* 171E15: mov edx, dword ptr [eax + 0x10dc] */
    edx = U32((eax + 0x10DCu), 0);
    /* 171E1B: mov dword ptr [esi + 0x9fc], edx */
    U32((esi + 0x9FCu), 0) = (uint32_t)(edx);
    /* 171E21: mov ecx, dword ptr [eax + 0x10dc] */
    ecx = U32((eax + 0x10DCu), 0);
    /* 171E27: mov dword ptr [esi + 0xa00], ecx */
    U32((esi + 0xA00u), 0) = (uint32_t)(ecx);
    /* 171E2D: jmp 0x171ea0 */
    goto L_171EA0;
L_171E2F: ;
    /* 171E2F: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 171E33: movsx ecx, cl */
    ecx = SX8(LO8(ecx));
    /* 171E36: lea edi, [edx + ecx*8 + 0x230] */
    edi = (edx + ecx * 8 + 0x230u);
    /* 171E3D: movss xmm0, dword ptr [esi + edi*4] */
    xm0.u[0] = U32((esi + edi * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 171E42: addss xmm0, dword ptr [esi + 0x9fc] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x9FCu), 0);
    /* 171E4A: movss dword ptr [esi + 0x9fc], xmm0 */
    U32((esi + 0x9FCu), 0) = xm0.u[0];
    /* 171E52: movss xmm1, dword ptr [eax + 0x10dc] */
    xm1.u[0] = U32((eax + 0x10DCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 171E5A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 171E5D: jbe 0x171e6b */
    if (CC_BE(fl)) goto L_171E6B;
    /* 171E5F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 171E63: movss dword ptr [esi + 0xa04], xmm0 */
    U32((esi + 0xA04u), 0) = xm0.u[0];
L_171E6B: ;
    /* 171E6B: lea edx, [edx + ecx*8 + 0x1f0] */
    edx = (edx + ecx * 8 + 0x1F0u);
    /* 171E72: movss xmm0, dword ptr [esi + edx*4] */
    xm0.u[0] = U32((esi + edx * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 171E77: addss xmm0, dword ptr [esi + 0xa00] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0xA00u), 0);
    /* 171E7F: movss dword ptr [esi + 0xa00], xmm0 */
    U32((esi + 0xA00u), 0) = xm0.u[0];
    /* 171E87: comiss xmm0, dword ptr [eax + 0x10dc] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x10DCu), 0));
    /* 171E8E: jbe 0x171ea0 */
    if (CC_BE(fl)) goto L_171EA0;
    /* 171E90: subss xmm0, dword ptr [eax + 0x10dc] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x10DCu), 0);
    /* 171E98: movss dword ptr [esi + 0xa04], xmm0 */
    U32((esi + 0xA04u), 0) = xm0.u[0];
L_171EA0: ;
    /* 171EA0: mov al, byte ptr [eax + 0x245c] */
    SET_LO8(eax, U8((eax + 0x245Cu), 0));
    /* 171EA6: mov byte ptr [esi + 0xa10], al */
    U8((esi + 0xA10u), 0) = (uint8_t)(LO8(eax));
L_171EAC: ;
    /* 171EAC: movaps xmm0, xmmword ptr [esi + 0x770] */
    lf_load_ps(&xm0, (esi + 0x770u));
    /* 171EB3: lea eax, [esi + 0x7b0] */
    eax = (esi + 0x7B0u);
    /* 171EB9: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 171EBC: mov ecx, dword ptr [esi + 0x784] */
    ecx = U32((esi + 0x784u), 0);
    /* 171EC2: mov dword ptr [esi + 0x9c8], ecx */
    U32((esi + 0x9C8u), 0) = (uint32_t)(ecx);
    /* 171EC8: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 171ECD: call 0x172170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00172170)(esi);
    /* 171ED2: call 0x171f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00171F20)(esi);
    /* 171ED7: mov eax, esi */
    eax = esi;
    /* 171ED9: call 0x172830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00172830)(eax);
    /* 171EDE: mov edi, esi */
    edi = esi;
    /* 171EE0: call 0x1720d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001720D0)(eax, edi);
    /* 171EE5: movss xmm0, dword ptr [esi + 0xa04] */
    xm0.u[0] = U32((esi + 0xA04u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 171EED: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 171EF4: jbe 0x171f13 */
    if (CC_BE(fl)) goto L_171F13;
    /* 171EF6: mov al, byte ptr [esi + 0xa31] */
    SET_LO8(eax, U8((esi + 0xA31u), 0));
    /* 171EFC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 171EFE: je 0x171f13 */
    if (CC_E(fl)) goto L_171F13;
    /* 171F00: mov edx, dword ptr [esi + 0x7a0] */
    edx = U32((esi + 0x7A0u), 0);
    /* 171F06: mov eax, dword ptr [edx + 0x2440] */
    eax = U32((edx + 0x2440u), 0);
    /* 171F0C: mov byte ptr [eax + 0x1553], 1 */
    U8((eax + 0x1553u), 0) = (uint8_t)(0x1u);
L_171F13: ;
    /* 171F13: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 171F14: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 171F15: mov esp, ebp */
    esp = ebp;
    /* 171F17: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 171F18: ret  */
    goto Lret;
Lret:
    { extern void xk_ia_nan(const char *); xk_ia_nan("fn_00171D50"); }   /*DIAG*/
    xk_cr(3, "00171D50", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
