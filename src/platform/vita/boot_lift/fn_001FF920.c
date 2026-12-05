/* 0x001FF920 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001FF920(uint32_t a_s0)
{
    XB_COV(5260);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1FF920: ;
    /* 1FF920: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1FF924: mov eax, dword ptr [ecx + 0x90] */
    eax = U32((ecx + 0x90u), 0);
    /* 1FF92A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FF92B: mov esi, dword ptr [ecx + 0x40] */
    esi = U32((ecx + 0x40u), 0);
    /* 1FF92E: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1FF931: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FF932: mov edi, dword ptr [esi + edx*8 + 0x14] */
    edi = U32((esi + edx * 8 + 0x14u), 0);
    /* 1FF936: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF938: jne 0x1ff958 */
    if (CC_NE(fl)) goto L_1FF958;
    /* 1FF93A: mov ecx, dword ptr [ecx + 0x3c] */
    ecx = U32((ecx + 0x3Cu), 0);
    /* 1FF93D: lea eax, [ecx + eax - 1] */
    eax = (ecx + eax + 0xFFFFFFFFu);
    /* 1FF941: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF943: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1FF945: lea eax, [edx + edx*2] */
    eax = (edx + edx * 2);
    /* 1FF948: mov ecx, dword ptr [esi + eax*8 + 0x14] */
    ecx = U32((esi + eax * 8 + 0x14u), 0);
    /* 1FF94C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF94E: jne 0x1ff958 */
    if (CC_NE(fl)) goto L_1FF958;
    /* 1FF950: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FF951: mov eax, 1 */
    eax = 0x1u;
    /* 1FF956: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF957: ret  */
    goto Lret;
L_1FF958: ;
    /* 1FF958: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FF959: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF95B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FF95C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
