/* 0x001209E0 — elevado automáticamente de 239 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

void fn_001209E0_elev(uint32_t a_s0, uint32_t eax, uint32_t edi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 192 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_1209E0: ;
    /* 1209E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1209E1: mov ebp, esp */
    ebp = esp;
    /* 1209E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1209E6: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1209E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1209EA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1209ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1209EE: mov esi, eax */
    esi = eax;
    /* 1209F0: lea eax, [esi + 0xd0] */
    eax = (esi + 0xD0u);
    /* 1209F6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1209F8: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1209FB: mov dword ptr [esp + 0x10], ecx */
    U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1209FF: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 120A02: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 120A03: mov dword ptr [esp + 0x18], edx */
    U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 120A07: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 120A0A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 120A0B: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 120A0F: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 120A10: mov eax, esi */
    eax = esi;
    /* 120A12: mov dword ptr [esp + 0x24], ecx */
    U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 120A16: mov dword ptr [esp + 0x28], edx */
    U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 120A1A: call 0x106960 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00106960)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 120A1F: mov eax, dword ptr [esi + 0x1524] */
    eax = U32((esi + 0x1524u), 0);
    /* 120A25: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 120A28: je 0x120aa3 */
    if (CC_E(fl)) goto L_120AA3;
    /* 120A2A: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 120A2D: je 0x120aa3 */
    if (CC_E(fl)) goto L_120AA3;
    /* 120A2F: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120A35: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 120A3B: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0xCu), 0)));
    /* 120A3F: fabs  */
    fp[0] = fabs(fp[0]);
    /* 120A41: fstp dword ptr [esp + 0xc] */
    U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 120A45: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120A4B: comiss xmm1, dword ptr [0x3ec338] */
    lf_comiss(&fl, xm1.f[0], F32(0x003EC338u, 0));
    /* 120A52: jbe 0x120abf */
    if (CC_BE(fl)) goto L_120ABF;
    /* 120A54: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120A5A: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 120A60: mov ecx, dword ptr [esp + 0xc] */
    ecx = U32((esp + 0xCu), 0);
    /* 120A64: and ecx, 0xbf800000 */
    ecx = lf_logic(&fl, ecx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 120A6A: or ecx, 0x3f800000 */
    ecx = lf_logic(&fl, ecx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 120A70: mov dword ptr [esp + 0xc], ecx */
    U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 120A74: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120A7A: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* 120A80: mov edx, dword ptr [esp + 0xc] */
    edx = U32((esp + 0xCu), 0);
    /* 120A84: and edx, 0xbf800000 */
    edx = lf_logic(&fl, edx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 120A8A: or edx, 0x3f800000 */
    edx = lf_logic(&fl, edx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 120A90: mov dword ptr [esp + 0xc], edx */
    U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 120A94: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120A9A: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 120A9D: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 120A9E: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 120AA1: jp 0x120abf */
    if (CC_P(fl)) goto L_120ABF;
L_120AA3: ;
    /* 120AA3: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 120AA6: movaps xmm1, xmmword ptr [esi + 0xf0] */
    lf_load_ps(&xm1, (esi + 0xF0u));
    /* 120AAD: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 120AB0: movaps xmmword ptr [esi + 0xf0], xmm1 */
    lf_store_ps((esi + 0xF0u), &xm1);
    /* 120AB7: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 120AB8: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 120AB9: mov esp, ebp */
    esp = ebp;
    /* 120ABB: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 120ABC: ret 4 */
    goto Lret;
L_120ABF: ;
    /* 120ABF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 120AC0: mov eax, edi */
    eax = edi;
    /* 120AC2: call 0x106880 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106880)(esi, eax, U32(esp, 0));
    esp += 4;
    /* 120AC7: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 120AC8: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 120AC9: mov esp, ebp */
    esp = ebp;
    /* 120ACB: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 120ACC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_001209E0_nat(uint32_t o, uint32_t v, uint32_t a);
void fn_001209E0(uint32_t o, uint32_t v, uint32_t a) { if (xk_elev_cal(0x001209E0U)) { fn_001209E0_elev((uint32_t)a, (uint32_t)o, (uint32_t)v); return; } fn_001209E0_nat(o, v, a); }
