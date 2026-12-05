/* 0x0010DDB0 — elevado automáticamente de 216 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_0010DDB0_elev(uint32_t a_s0, uint32_t eax, uint32_t edx, uint32_t esi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 144 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_10DDB0: ;
    /* 10DDB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DDB1: mov ebp, esp */
    ebp = esp;
    /* 10DDB3: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 10DDB6: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10DDBA: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DDBE: subss xmm0, dword ptr [eax + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x10u), 0);
    /* 10DDC3: subss xmm1, dword ptr [eax + 0x10] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x10u), 0);
    /* 10DDC8: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10DDCD: subss xmm2, dword ptr [eax + 0x18] */
    xm2.f[0] = xm2.f[0] - F32((eax + 0x18u), 0);
    /* 10DDD2: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 10DDD6: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DDDB: subss xmm0, dword ptr [eax + 0x18] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x18u), 0);
    /* 10DDE0: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 10DDE4: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10DDEC: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10DDEF: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 10DDF2: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 10DDF6: jbe 0x10de0d */
    if (CC_BE(fl)) goto L_10DE0D;
    /* 10DDF8: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 10DDFB: jbe 0x10de05 */
    if (CC_BE(fl)) goto L_10DE05;
    /* 10DDFD: mov dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(0x0u);
    /* 10DE03: jmp 0x10de20 */
    goto L_10DE20;
L_10DE05: ;
    /* 10DE05: mov dword ptr [edx], 2 */
    U32((edx), 0) = (uint32_t)(0x2u);
    /* 10DE0B: jmp 0x10de20 */
    goto L_10DE20;
L_10DE0D: ;
    /* 10DE0D: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 10DE10: jbe 0x10de1a */
    if (CC_BE(fl)) goto L_10DE1A;
    /* 10DE12: mov dword ptr [edx], 3 */
    U32((edx), 0) = (uint32_t)(0x3u);
    /* 10DE18: jmp 0x10de20 */
    goto L_10DE20;
L_10DE1A: ;
    /* 10DE1A: mov dword ptr [edx], 1 */
    U32((edx), 0) = (uint32_t)(0x1u);
L_10DE20: ;
    /* 10DE20: movss xmm2, dword ptr [0x3b1b10] */
    xm2.u[0] = U32(0x003B1B10u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10DE28: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 10DE2B: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 10DE31: jbe 0x10de59 */
    if (CC_BE(fl)) goto L_10DE59;
    /* 10DE33: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 10DE36: jbe 0x10de44 */
    if (CC_BE(fl)) goto L_10DE44;
    /* 10DE38: mov dword ptr [esi], 2 */
    U32((esi), 0) = (uint32_t)(0x2u);
    /* 10DE3E: mov esp, ebp */
    esp = ebp;
    /* 10DE40: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10DE41: ret 4 */
    goto Lret;
L_10DE44: ;
    /* 10DE44: comiss xmm0, dword ptr [0x3b1b98] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1B98u, 0));
    /* 10DE4B: jbe 0x10de82 */
    if (CC_BE(fl)) goto L_10DE82;
    /* 10DE4D: mov dword ptr [esi], 1 */
    U32((esi), 0) = (uint32_t)(0x1u);
    /* 10DE53: mov esp, ebp */
    esp = ebp;
    /* 10DE55: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10DE56: ret 4 */
    goto Lret;
L_10DE59: ;
    /* 10DE59: movss xmm3, dword ptr [0x3b1b98] */
    xm3.u[0] = U32(0x003B1B98u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 10DE61: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 10DE64: jbe 0x10de82 */
    if (CC_BE(fl)) goto L_10DE82;
    /* 10DE66: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 10DE69: jbe 0x10de77 */
    if (CC_BE(fl)) goto L_10DE77;
    /* 10DE6B: mov dword ptr [esi], 4 */
    U32((esi), 0) = (uint32_t)(0x4u);
    /* 10DE71: mov esp, ebp */
    esp = ebp;
    /* 10DE73: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10DE74: ret 4 */
    goto Lret;
L_10DE77: ;
    /* 10DE77: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 10DE7A: jbe 0x10de82 */
    if (CC_BE(fl)) goto L_10DE82;
    /* 10DE7C: mov dword ptr [esi], 3 */
    U32((esi), 0) = (uint32_t)(0x3u);
L_10DE82: ;
    /* 10DE82: mov esp, ebp */
    esp = ebp;
    /* 10DE84: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10DE85: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_0010DDB0_nat(uint32_t r, uint32_t a, uint32_t b, uint32_t p);
void fn_0010DDB0(uint32_t r, uint32_t a, uint32_t b, uint32_t p) { if (xk_elev_cal(0x0010DDB0U)) { fn_0010DDB0_elev((uint32_t)p, (uint32_t)r, (uint32_t)a, (uint32_t)b); return; } fn_0010DDB0_nat(r, a, b, p); }
