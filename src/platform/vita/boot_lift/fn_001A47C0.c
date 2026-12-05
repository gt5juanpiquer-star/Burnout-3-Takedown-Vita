/* 0x001A47C0 — elevado automáticamente de 98 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_001A47C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3743);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1A47C0: ;
    /* 1A47C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A47C1: mov ebp, esp */
    ebp = esp;
    /* 1A47C3: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1A47C6: mov ecx, dword ptr [eax + 0x9b0] */
    ecx = U32((eax + 0x9B0u), 0);
    /* 1A47CC: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1A47CF: movaps xmm0, xmmword ptr [edx + 0x70] */
    lf_load_ps(&xm0, (edx + 0x70u));
    /* 1A47D3: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 1A47D6: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A47D9: movaps xmmword ptr [ecx + eax + 0x7d0], xmm0 */
    lf_store_ps((ecx + eax + 0x7D0u), &xm0);
    /* 1A47E1: movaps xmm0, xmmword ptr [edx + 0x80] */
    lf_load_ps(&xm0, (edx + 0x80u));
    /* 1A47E8: lea ecx, [ecx + eax + 0x7d0] */
    ecx = (ecx + eax + 0x7D0u);
    /* 1A47EF: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 1A47F3: movaps xmm0, xmmword ptr [edx + 0x90] */
    lf_load_ps(&xm0, (edx + 0x90u));
    /* 1A47FA: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 1A47FE: mov edx, dword ptr [eax + 0x9b0] */
    edx = U32((eax + 0x9B0u), 0);
    /* 1A4804: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1A4807: mov dword ptr [eax + edx*4 + 0x980], ecx */
    U32((eax + edx * 4 + 0x980u), 0) = (uint32_t)(ecx);
    /* 1A480E: mov ecx, dword ptr [eax + 0x9b0] */
    ecx = U32((eax + 0x9B0u), 0);
    /* 1A4814: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4817: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A4818: mov dword ptr [eax + 0x9b0], ecx */
    U32((eax + 0x9B0u), 0) = (uint32_t)(ecx);
    /* 1A481E: mov esp, ebp */
    esp = ebp;
    /* 1A4820: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A4821: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
