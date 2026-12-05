/* 0x0010AF90 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint8_t fn_0010AF90_elev(uint32_t eax)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    U32(esp, 0) = 0;
L_10AF90: ;
    /* 10AF90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10AF91: mov ebp, esp */
    ebp = esp;
    /* 10AF93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10AF96: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10AF99: movaps xmm1, xmmword ptr [eax + 0x150] */
    lf_load_ps(&xm1, (eax + 0x150u));
    /* 10AFA0: movaps xmm0, xmmword ptr [eax + 0x60] */
    lf_load_ps(&xm0, (eax + 0x60u));
    /* 10AFA4: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 10AFA7: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 10AFAA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10AFAD: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10AFB1: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10AFB4: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10AFB8: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10AFBC: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10AFC0: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 10AFC4: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 10AFC8: movss xmm0, dword ptr [0x3b215c] */
    xm0.u[0] = U32(0x003B215Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10AFD0: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], F32((esp + 0xCu), 0));
    /* 10AFD5: jbe 0x10afdd */
    if (CC_BE(fl)) goto L_10AFDD;
    /* 10AFD7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 10AFD9: mov esp, ebp */
    esp = ebp;
    /* 10AFDB: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10AFDC: ret  */
    goto Lret;
L_10AFDD: ;
    /* 10AFDD: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10AFDE: call 0x10aff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010AFF0)(U32(esp, 0));
    /* 10AFE3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10AFE6: mov esp, ebp */
    esp = ebp;
    /* 10AFE8: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10AFE9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint8_t fn_0010AF90_nat(uint32_t o);
uint8_t fn_0010AF90(uint32_t o) { if (xk_elev_cal(0x0010AF90U)) return (uint8_t)fn_0010AF90_elev((uint32_t)o); return fn_0010AF90_nat(o); }
