/* 0x001208C0 — elevado automáticamente de 267 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_f_f)(uint32_t, float, float);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_001208C0_elev(uint32_t eax, float xmm0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 112 - 4;
    U32(esp, 0) = 0;
L_1208C0: ;
    /* 1208C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1208C1: mov ebp, esp */
    ebp = esp;
    /* 1208C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1208C6: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1208C9: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1208CA: mov esi, eax */
    esi = eax;
    /* 1208CC: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1208D2: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0xCu), 0)));
    /* 1208D6: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1208D8: fstp dword ptr [esp + 0xc] */
    U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1208DC: movss xmm1, dword ptr [0x3845a8] */
    xm1.u[0] = U32(0x003845A8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1208E4: comiss xmm1, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm1.f[0], F32((esp + 0xCu), 0));
    /* 1208E9: jb 0x1208ee */
    if (CC_B(fl)) goto L_1208EE;
    /* 1208EB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_1208EE: ;
    /* 1208EE: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 1208F4: movaps xmm1, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm1, (ecx + 0x20u));
    /* 1208F8: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1208FE: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 120902: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120906: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 12090A: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 12090D: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 120911: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps((esp + 0x10u), &xm1);
    /* 120916: call 0x100080 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00100080)(esi, eax);
    /* 12091B: mov al, byte ptr [esi + 0x1169] */
    SET_LO8(eax, U8((esi + 0x1169u), 0));
    /* 120921: movss xmm0, dword ptr [esi + 0xbc] */
    xm0.u[0] = U32((esi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120929: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 12092B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12092D: jle 0x12095d */
    if (CC_LE(fl)) goto L_12095D;
    /* 12092F: lea eax, [esi + 0x87c] */
    eax = (esi + 0x87Cu);
    /* 120935: jmp 0x120940 */
    goto L_120940;
L_120940: ;
    /* 120940: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 120943: divss xmm1, dword ptr [eax - 0xc] */
    xm1.f[0] = xm1.f[0] / F32((eax + 0xFFFFFFF4u), 0);
    /* 120948: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 12094C: movsx edx, byte ptr [esi + 0x1169] */
    edx = SX8(U8((esi + 0x1169u), 0));
    /* 120953: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 120954: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 120959: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 12095B: jl 0x120940 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_120940; }
L_12095D: ;
    /* 12095D: movss xmm0, dword ptr [esi + 0x1490] */
    xm0.u[0] = U32((esi + 0x1490u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120965: mov eax, dword ptr [esi + 0x9f0] */
    eax = U32((esi + 0x9F0u), 0);
    /* 12096B: addss xmm0, dword ptr [esi + 0x148c] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x148Cu), 0);
    /* 120973: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 12097B: movss xmm2, dword ptr [esi + 0xbc] */
    xm2.u[0] = U32((esi + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 120983: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 120984: lea ecx, [esi + 0x1448] */
    ecx = (esi + 0x1448u);
    /* 12098A: movss dword ptr [esi + 0x149c], xmm0 */
    U32((esi + 0x149Cu), 0) = xm0.u[0];
    /* 120992: call 0x121f50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_f)fn_00121F50)(ecx, xm2.f[0], F32(esp, 0));
    esp += 4;
    /* 120997: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12099F: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1209A7: mov dword ptr [esi + 0x14c8], eax */
    U32((esi + 0x14C8u), 0) = (uint32_t)(eax);
    /* 1209AD: movss dword ptr [esi + 0x14d0], xmm0 */
    U32((esi + 0x14D0u), 0) = xm0.u[0];
    /* 1209B5: movss dword ptr [esi + 0x14d4], xmm1 */
    U32((esi + 0x14D4u), 0) = xm1.u[0];
    /* 1209BD: movss dword ptr [esi + 0x14a0], xmm0 */
    U32((esi + 0x14A0u), 0) = xm0.u[0];
    /* 1209C5: mov dword ptr [esi + 0x14a4], 0 */
    U32((esi + 0x14A4u), 0) = (uint32_t)(0x0u);
    /* 1209CF: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1209D0: mov esp, ebp */
    esp = ebp;
    /* 1209D2: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1209D3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_001208C0_nat(uint32_t o, float f);
void fn_001208C0(uint32_t o, float f) { if (xk_elev_cal(0x001208C0U)) { fn_001208C0_elev((uint32_t)o, (uint32_t)f); return; } fn_001208C0_nat(o, f); }
