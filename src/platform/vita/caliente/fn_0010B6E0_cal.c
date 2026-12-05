/* 0x0010B6E0 — elevado automáticamente de 225 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_0010B6E0_elev(uint32_t a_s0, uint32_t eax, uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_10B6E0: ;
    /* 10B6E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B6E1: mov ebp, esp */
    ebp = esp;
    /* 10B6E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B6E6: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B6E9: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B6EC: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10B6EF: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 10B6F2: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B6F3: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B6F4: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 10B6F9: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 10B6FE: jle 0x10b799 */
    if (CC_LE(fl)) goto L_10B799;
    /* 10B704: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 10B708: mov dword ptr [esp + 0x18], esi */
    U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 10B70C: lea esi, [esp + 0x30] */
    esi = (esp + 0x30u);
    /* 10B710: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B713: mov dword ptr [esp + 0x1c], esi */
    U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 10B717: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10B718: jmp 0x10b720 */
    goto L_10B720;
L_10B720: ;
    /* 10B720: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 10B724: mov esi, dword ptr [esp + 0x18] */
    esi = U32((esp + 0x18u), 0);
    /* 10B728: mov edi, dword ptr [esp + 0x14] */
    edi = U32((esp + 0x14u), 0);
    /* 10B72C: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 10B72F: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 10B732: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 10B737: mov esi, dword ptr [esp + 0x40] */
    esi = U32((esp + 0x40u), 0);
    /* 10B73B: mov dword ptr [esp + 0x20], esi */
    U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 10B73F: mov esi, dword ptr [esp + 0x44] */
    esi = U32((esp + 0x44u), 0);
    /* 10B743: mov dword ptr [esp + 0x24], esi */
    U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 10B747: mov esi, dword ptr [esp + 0x48] */
    esi = U32((esp + 0x48u), 0);
    /* 10B74B: mov dword ptr [esp + 0x28], esi */
    U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 10B74F: mov esi, dword ptr [esp + 0x4c] */
    esi = U32((esp + 0x4Cu), 0);
    /* 10B753: mov dword ptr [esp + 0x2c], esi */
    U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 10B757: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 10B75B: mov esi, dword ptr [esp + 0x1c] */
    esi = U32((esp + 0x1Cu), 0);
    /* 10B75F: mov edi, dword ptr [esp + 0x14] */
    edi = U32((esp + 0x14u), 0);
    /* 10B763: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 10B766: maxps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 10B769: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 10B76E: mov esi, dword ptr [esp + 0x50] */
    esi = U32((esp + 0x50u), 0);
    /* 10B772: mov dword ptr [esp + 0x30], esi */
    U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* 10B776: mov esi, dword ptr [esp + 0x54] */
    esi = U32((esp + 0x54u), 0);
    /* 10B77A: mov dword ptr [esp + 0x34], esi */
    U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* 10B77E: mov esi, dword ptr [esp + 0x58] */
    esi = U32((esp + 0x58u), 0);
    /* 10B782: mov dword ptr [esp + 0x38], esi */
    U32((esp + 0x38u), 0) = (uint32_t)(esi);
    /* 10B786: mov esi, dword ptr [esp + 0x5c] */
    esi = U32((esp + 0x5Cu), 0);
    /* 10B78A: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B78D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10B78E: mov dword ptr [esp + 0x3c], esi */
    U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* 10B792: jne 0x10b720 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10B720; }
    /* 10B794: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
L_10B799: ;
    /* 10B799: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10B7A1: addps xmm0, xmmword ptr [esp + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 10B7A6: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 10B7AC: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 10B7B0: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10B7B4: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 10B7B7: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10B7BB: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10B7BC: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10B7BF: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 10B7C2: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10B7C3: mov esp, ebp */
    esp = ebp;
    /* 10B7C5: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10B7C6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_0010B6E0_nat(uint32_t a, int32_t n, uint32_t out);
void fn_0010B6E0(uint32_t a, int32_t n, uint32_t out) { if (xk_elev_cal(0x0010B6E0U)) { fn_0010B6E0_elev((uint32_t)out, (uint32_t)a, (uint32_t)n); return; } fn_0010B6E0_nat(a, n, out); }
