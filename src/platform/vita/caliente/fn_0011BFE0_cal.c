/* 0x0011BFE0 — elevado automáticamente de 126 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint8_t fn_0011BFE0_elev(uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 160 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_11BFE0: ;
    /* 11BFE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11BFE1: mov ebp, esp */
    ebp = esp;
    /* 11BFE3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11BFE6: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 11BFE9: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11BFEA: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11BFEB: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 11BFEE: mov eax, dword ptr [edi + 0x60] */
    eax = U32((edi + 0x60u), 0);
    /* 11BFF1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11BFF3: mov cx, word ptr [eax + 4] */
    SET_LO16(ecx, U16((eax + 0x4u), 0));
    /* 11BFF7: mov eax, ecx */
    eax = ecx;
    /* 11BFF9: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11BFFE: cmp eax, 0x23 */
    (void)lf_sub(&fl, eax, 0x23u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C001: je 0x11c056 */
    if (CC_E(fl)) goto L_11C056;
    /* 11C003: cmp eax, 0x22 */
    (void)lf_sub(&fl, eax, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C006: je 0x11c056 */
    if (CC_E(fl)) goto L_11C056;
    /* 11C008: test ch, 0x10 */
    (void)lf_logic(&fl, HI8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 11C00B: jne 0x11c056 */
    if (CC_NE(fl)) goto L_11C056;
    /* 11C00D: cmp eax, 0x15 */
    (void)lf_sub(&fl, eax, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C010: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 11C013: jl 0x11c03b */
    if (CC_L(fl)) goto L_11C03B;
    /* 11C015: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C018: jg 0x11c03b */
    if (CC_G(fl)) goto L_11C03B;
    /* 11C01A: movaps xmm0, xmmword ptr [esi + 0xb0] */
    lf_load_ps(&xm0, (esi + 0xB0u));
    /* 11C021: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* 11C024: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 11C028: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 11C02D: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 11C032: comiss xmm0, dword ptr [0x3b1a44] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A44u, 0));
    /* 11C039: ja 0x11c056 */
    if (CC_A(fl)) goto L_11C056;
L_11C03B: ;
    /* 11C03B: movss xmm0, dword ptr [0x39b624] */
    xm0.u[0] = U32(0x0039B624u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C043: comiss xmm0, dword ptr [edi + 0x14] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x14u), 0));
    /* 11C047: ja 0x11c056 */
    if (CC_A(fl)) goto L_11C056;
    /* 11C049: mov ecx, edi */
    ecx = edi;
    /* 11C04B: call 0x10acb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0010ACB0)(ecx, esi);
    /* 11C050: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11C051: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11C052: mov esp, ebp */
    esp = ebp;
    /* 11C054: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11C055: ret  */
    goto Lret;
L_11C056: ;
    /* 11C056: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11C057: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 11C059: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11C05A: mov esp, ebp */
    esp = ebp;
    /* 11C05C: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11C05D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint8_t fn_0011BFE0_nat(uint32_t o, uint32_t p);
uint8_t fn_0011BFE0(uint32_t o, uint32_t p) { if (xk_elev_cal(0x0011BFE0U)) return (uint8_t)fn_0011BFE0_elev((uint32_t)o, (uint32_t)p); return fn_0011BFE0_nat(o, p); }
