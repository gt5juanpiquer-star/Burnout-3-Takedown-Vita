/* 0x0016EEA0 — elevado automáticamente de 260 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0016EB60` | **TRAFFIC** | per-slot proximity list: counts `byte[0x649B36 + slot]`, indices `byte[0x6499F8 + slot*0x19 + i]`, records `0x625FB0 + idx*0x180` | || | 4c | traffic stamper | `FUN_0016EB60` | type-3 strips | ported [C law] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0016E920(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0016EEA0(uint32_t eax)
{
    XB_COV(3467);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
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
    esp = lf_base + 384 - 4;
    P_U32(esp, 0) = 0;
L_16EEA0: ;
    /* 16EEA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EEA1: mov ebp, esp */
    ebp = esp;
    /* 16EEA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EEA6: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EEA9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EEAA: mov esi, eax */
    esi = eax;
    /* 16EEAC: mov eax, dword ptr [esi + 0x454] */
    eax = U32((esi + 0x454u), 0);
    /* 16EEB2: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 16EEB9: mov cl, byte ptr [eax + 0x649ee6] */
    SET_LO8(ecx, U8((eax + 0x649EE6u), 0));
    /* 16EEBF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EEC0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16EEC2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 16EEC4: jbe 0x16ef9e */
    if (CC_BE(fl)) goto L_16EF9E;
    /* 16EECA: lea ebx, [ebx] */
    ebx = (ebx);
L_16EED0: ;
    /* 16EED0: imul eax, eax, 0x19 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x19u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 16EED3: movzx eax, byte ptr [eax + edi + 0x649da8] */
    eax = U8((eax + edi + 0x649DA8u), 0);
    /* 16EEDB: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 16EEDE: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EEE1: add eax, 0x626360 */
    eax = lf_add(&fl, eax, 0x626360u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EEE6: mov ecx, dword ptr [eax + 0x114] */
    ecx = U32((eax + 0x114u), 0);
    /* 16EEEC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16EEEE: jne 0x16ef1f */
    if (CC_NE(fl)) goto L_16EF1F;
    /* 16EEF0: mov ecx, dword ptr [eax + 0x10c] */
    ecx = U32((eax + 0x10Cu), 0);
    /* 16EEF6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16EEF8: je 0x16ef81 */
    if (CC_E(fl)) goto L_16EF81;
    /* 16EEFE: mov edx, dword ptr [ecx + 0x114] */
    edx = U32((ecx + 0x114u), 0);
    /* 16EF04: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16EF06: je 0x16ef81 */
    if (CC_E(fl)) goto L_16EF81;
    /* 16EF08: mov ecx, dword ptr [ecx + 0x114] */
    ecx = U32((ecx + 0x114u), 0);
    /* 16EF0E: movss xmm0, dword ptr [ecx + 0x2c] */
    xm0.u[0] = U32((ecx + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16EF13: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 16EF19: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 16EF1D: jmp 0x16ef34 */
    goto L_16EF34;
L_16EF1F: ;
    /* 16EF1F: mov ecx, dword ptr [eax + 0x114] */
    ecx = U32((eax + 0x114u), 0);
    /* 16EF25: movss xmm0, dword ptr [ecx + 0x2c] */
    xm0.u[0] = U32((ecx + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16EF2A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 16EF30: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
L_16EF34: ;
    /* 16EF34: movzx ecx, byte ptr [ecx + 0x49] */
    ecx = U8((ecx + 0x49u), 0);
    /* 16EF38: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16EF3C: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 16EF3F: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EF42: add ecx, 0x642fe0 */
    ecx = lf_add(&fl, ecx, 0x642FE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EF48: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 16EF4B: test byte ptr [eax + 0x174], 2 */
    (void)lf_logic(&fl, U8((eax + 0x174u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 16EF52: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 16EF56: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 16EF59: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 16EF5E: jne 0x16ef81 */
    if (CC_NE(fl)) goto L_16EF81;
    /* 16EF60: mov edx, dword ptr [eax + 0xb0] */
    edx = U32((eax + 0xB0u), 0);
    /* 16EF66: add edx, 0xe80 */
    edx = lf_add(&fl, edx, 0xE80u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EF6C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EF6D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 16EF6F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 16EF71: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 16EF73: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 16EF77: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EF78: add eax, 0x70 */
    eax = lf_add(&fl, eax, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 16EF7B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16EF7C: call 0x16e920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0016E920)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_16EF81: ;
    /* 16EF81: mov edx, dword ptr [esi + 0x454] */
    edx = U32((esi + 0x454u), 0);
    /* 16EF87: movsx eax, byte ptr [edx + 0x19bc] */
    eax = SX8(U8((edx + 0x19BCu), 0));
    /* 16EF8E: movzx ecx, byte ptr [eax + 0x649ee6] */
    ecx = U8((eax + 0x649EE6u), 0);
    /* 16EF95: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16EF96: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16EF98: jl 0x16eed0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_16EED0; }
L_16EF9E: ;
    /* 16EF9E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16EF9F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16EFA0: mov esp, ebp */
    esp = ebp;
    /* 16EFA2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16EFA3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
