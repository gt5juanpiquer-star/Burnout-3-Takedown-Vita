/* 0x001222B0 — elevado automáticamente de 207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

void fn_001222B0_elev(float a_s0, float xmm0, float xmm1, uint32_t eax)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    xm0.f[0] = xmm0;
    xm1.f[0] = xmm1;
    esp = lf_base + 288 - 8;
    U32(esp, 0) = 0;
    F32(esp, 4) = a_s0;
L_1222B0: ;
    /* 1222B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1222B1: mov ebp, esp */
    ebp = esp;
    /* 1222B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1222B6: sub esp, 0x9c */
    esp = lf_sub(&fl, esp, 0x9Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1222BC: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1222BD: mov esi, eax */
    esi = eax;
    /* 1222BF: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
    /* 1222C3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1222C6: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 1222CB: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 1222D0: movss dword ptr [esi + 0x10], xmm0 */
    U32((esi + 0x10u), 0) = xm0.u[0];
    /* 1222D5: movss dword ptr [esi + 0x18], xmm0 */
    U32((esi + 0x18u), 0) = xm0.u[0];
    /* 1222DA: movss dword ptr [esi + 0x14], xmm1 */
    U32((esi + 0x14u), 0) = xm1.u[0];
    /* 1222DF: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 1222E4: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
    /* 1222E9: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1222EE: movss dword ptr [esi + 0x28], xmm0 */
    U32((esi + 0x28u), 0) = xm0.u[0];
    /* 1222F3: mov eax, dword ptr [esi + 0xb8] */
    eax = U32((esi + 0xB8u), 0);
    /* 1222F9: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1222FC: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* 122300: movaps xmm2, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm2, (eax + 0x20u));
    /* 122304: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 122308: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 12230D: movaps xmmword ptr [esp + 0x50], xmm1 */
    lf_store_ps((esp + 0x50u), &xm1);
    /* 122312: movaps xmmword ptr [esp + 0x60], xmm2 */
    lf_store_ps((esp + 0x60u), &xm2);
    /* 122317: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 12231C: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 122321: movaps xmmword ptr [esp + 0x30], xmm2 */
    lf_store_ps((esp + 0x30u), &xm2);
    /* 122326: call 0x109360 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00109360)(eax);
    /* 12232B: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 12232F: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122330: mov edx, esi */
    edx = esi;
    /* 122332: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* 122336: call 0x109410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00109410)(eax, edx, U32(esp, 0));
    esp += 4;
    /* 12233B: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12233E: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 122341: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 122344: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 122348: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 12234C: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 122350: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122351: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 122355: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* 122359: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 12235D: call 0x109410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00109410)(eax, edx, U32(esp, 0));
    esp += 4;
    /* 122362: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 122365: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 122368: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12236C: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 122370: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 122374: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 122378: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 122379: mov esp, ebp */
    esp = ebp;
    /* 12237B: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 12237C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_001222B0_nat(uint32_t o, float a, float b, float c);
void fn_001222B0(uint32_t o, float a, float b, float c) { if (xk_elev_cal(0x001222B0U)) { fn_001222B0_elev((uint32_t)c, (uint32_t)a, (uint32_t)b, (uint32_t)o); return; } fn_001222B0_nat(o, a, b, c); }
