/* 0x0010ADA0 — elevado automáticamente de 252 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint8_t fn_0010ADA0_elev(uint32_t a_s0, uint32_t a_s1, uint32_t ecx, uint32_t edx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_10ADA0: ;
    /* 10ADA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10ADA1: mov ebp, esp */
    ebp = esp;
    /* 10ADA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10ADA6: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10ADA9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 10ADAC: mov dword ptr [eax + 0x1e4], 0 */
    U32((eax + 0x1E4u), 0) = (uint32_t)(0x0u);
    /* 10ADB6: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10ADB7: movzx esi, byte ptr [ebp + 0xc] */
    esi = U8((ebp + 0xCu), 0);
    /* 10ADBB: mov dword ptr [eax + 0x1e0], esi */
    U32((eax + 0x1E0u), 0) = (uint32_t)(esi);
    /* 10ADC1: mov esi, dword ptr [edx + 0x208] */
    esi = U32((edx + 0x208u), 0);
    /* 10ADC7: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 10ADC9: mov esi, dword ptr [edx + 0x204] */
    esi = U32((edx + 0x204u), 0);
    /* 10ADCF: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 10ADD2: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 10ADD6: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 10ADDA: movaps xmmword ptr [eax + 0x40], xmm0 */
    lf_store_ps((eax + 0x40u), &xm0);
    /* 10ADDE: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 10ADE2: movaps xmmword ptr [eax + 0x50], xmm0 */
    lf_store_ps((eax + 0x50u), &xm0);
    /* 10ADE6: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 10ADEA: movaps xmmword ptr [eax + 0x60], xmm0 */
    lf_store_ps((eax + 0x60u), &xm0);
    /* 10ADEE: movaps xmm0, xmmword ptr [edx + 0x70] */
    lf_load_ps(&xm0, (edx + 0x70u));
    /* 10ADF2: movaps xmmword ptr [eax + 0x70], xmm0 */
    lf_store_ps((eax + 0x70u), &xm0);
    /* 10ADF6: movaps xmm0, xmmword ptr [edx + 0x80] */
    lf_load_ps(&xm0, (edx + 0x80u));
    /* 10ADFD: movaps xmmword ptr [eax + 0x80], xmm0 */
    lf_store_ps((eax + 0x80u), &xm0);
    /* 10AE04: movaps xmm0, xmmword ptr [edx + 0x90] */
    lf_load_ps(&xm0, (edx + 0x90u));
    /* 10AE0B: movaps xmmword ptr [eax + 0x90], xmm0 */
    lf_store_ps((eax + 0x90u), &xm0);
    /* 10AE12: movaps xmm0, xmmword ptr [edx + 0xa0] */
    lf_load_ps(&xm0, (edx + 0xA0u));
    /* 10AE19: movaps xmmword ptr [eax + 0xa0], xmm0 */
    lf_store_ps((eax + 0xA0u), &xm0);
    /* 10AE20: mov edx, dword ptr [ecx + 0x208] */
    edx = U32((ecx + 0x208u), 0);
    /* 10AE26: mov dword ptr [eax + 0xf0], edx */
    U32((eax + 0xF0u), 0) = (uint32_t)(edx);
    /* 10AE2C: mov edx, dword ptr [ecx + 0x204] */
    edx = U32((ecx + 0x204u), 0);
    /* 10AE32: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 10AE35: movaps xmmword ptr [eax + 0x120], xmm0 */
    lf_store_ps((eax + 0x120u), &xm0);
    /* 10AE3C: movaps xmm0, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm0, (edx + 0x10u));
    /* 10AE40: movaps xmmword ptr [eax + 0x130], xmm0 */
    lf_store_ps((eax + 0x130u), &xm0);
    /* 10AE47: movaps xmm0, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm0, (edx + 0x20u));
    /* 10AE4B: movaps xmmword ptr [eax + 0x140], xmm0 */
    lf_store_ps((eax + 0x140u), &xm0);
    /* 10AE52: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 10AE56: movaps xmmword ptr [eax + 0x150], xmm0 */
    lf_store_ps((eax + 0x150u), &xm0);
    /* 10AE5D: movaps xmm0, xmmword ptr [ecx + 0x70] */
    lf_load_ps(&xm0, (ecx + 0x70u));
    /* 10AE61: movaps xmmword ptr [eax + 0x160], xmm0 */
    lf_store_ps((eax + 0x160u), &xm0);
    /* 10AE68: movaps xmm0, xmmword ptr [ecx + 0x80] */
    lf_load_ps(&xm0, (ecx + 0x80u));
    /* 10AE6F: movaps xmmword ptr [eax + 0x170], xmm0 */
    lf_store_ps((eax + 0x170u), &xm0);
    /* 10AE76: movaps xmm0, xmmword ptr [ecx + 0x90] */
    lf_load_ps(&xm0, (ecx + 0x90u));
    /* 10AE7D: movaps xmmword ptr [eax + 0x180], xmm0 */
    lf_store_ps((eax + 0x180u), &xm0);
    /* 10AE84: movaps xmm0, xmmword ptr [ecx + 0xa0] */
    lf_load_ps(&xm0, (ecx + 0xA0u));
    /* 10AE8B: movaps xmmword ptr [eax + 0x190], xmm0 */
    lf_store_ps((eax + 0x190u), &xm0);
    /* 10AE92: call 0x10af90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010AF90)(eax);
    /* 10AE97: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10AE98: mov esp, ebp */
    esp = ebp;
    /* 10AE9A: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10AE9B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint8_t fn_0010ADA0_nat(uint32_t c, uint8_t t, uint32_t a, uint32_t b);
uint8_t fn_0010ADA0(uint32_t c, uint8_t t, uint32_t a, uint32_t b) { if (xk_elev_cal(0x0010ADA0U)) return (uint8_t)fn_0010ADA0_elev((uint32_t)c, (uint32_t)t, (uint32_t)b, (uint32_t)a); return fn_0010ADA0_nat(c, t, a, b); }
