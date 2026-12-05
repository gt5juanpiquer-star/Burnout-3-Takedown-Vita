/* 0x00122090 — elevado automáticamente de 209 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00122090_elev(uint32_t edx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
L_122090: ;
    /* 122090: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122091: mov ebp, esp */
    ebp = esp;
    /* 122093: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 122096: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 122099: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12209C: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1220A4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1220A6: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1220A7: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1220AD: mov ecx, 0x30 */
    ecx = 0x30u;
    /* 1220B2: mov edi, edx */
    edi = edx;
    /* 1220B4: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1220B6: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1220B9: movaps xmmword ptr [edx], xmm1 */
    lf_store_ps((edx), &xm1);
    /* 1220BC: movaps xmmword ptr [edx + 0x10], xmm1 */
    lf_store_ps((edx + 0x10u), &xm1);
    /* 1220C0: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1220C6: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1220CC: movaps xmm2, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm2, (esp + 0x10u));
    /* 1220D1: movaps xmmword ptr [edx + 0x20], xmm2 */
    lf_store_ps((edx + 0x20u), &xm2);
    /* 1220D5: movaps xmmword ptr [edx + 0x30], xmm1 */
    lf_store_ps((edx + 0x30u), &xm1);
    /* 1220D9: movaps xmmword ptr [edx + 0x40], xmm1 */
    lf_store_ps((edx + 0x40u), &xm1);
    /* 1220DD: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1220E5: movss dword ptr [edx + 0x54], xmm0 */
    U32((edx + 0x54u), 0) = xm0.u[0];
    /* 1220EA: movss dword ptr [edx + 0x58], xmm0 */
    U32((edx + 0x58u), 0) = xm0.u[0];
    /* 1220EF: movss dword ptr [edx + 0x5c], xmm0 */
    U32((edx + 0x5Cu), 0) = xm0.u[0];
    /* 1220F4: movss dword ptr [edx + 0x60], xmm0 */
    U32((edx + 0x60u), 0) = xm0.u[0];
    /* 1220F9: movss dword ptr [edx + 0x64], xmm0 */
    U32((edx + 0x64u), 0) = xm0.u[0];
    /* 1220FE: movss dword ptr [edx + 0x68], xmm0 */
    U32((edx + 0x68u), 0) = xm0.u[0];
    /* 122103: mov dword ptr [edx + 0x78], eax */
    U32((edx + 0x78u), 0) = (uint32_t)(eax);
    /* 122106: mov byte ptr [edx + 0xa0], al */
    U8((edx + 0xA0u), 0) = (uint8_t)(LO8(eax));
    /* 12210C: mov byte ptr [edx + 0xa1], al */
    U8((edx + 0xA1u), 0) = (uint8_t)(LO8(eax));
    /* 122112: mov byte ptr [edx + 0xa2], al */
    U8((edx + 0xA2u), 0) = (uint8_t)(LO8(eax));
    /* 122118: mov byte ptr [edx + 0xa4], al */
    U8((edx + 0xA4u), 0) = (uint8_t)(LO8(eax));
    /* 12211E: mov byte ptr [edx + 0xa5], al */
    U8((edx + 0xA5u), 0) = (uint8_t)(LO8(eax));
    /* 122124: mov byte ptr [edx + 0xa6], al */
    U8((edx + 0xA6u), 0) = (uint8_t)(LO8(eax));
    /* 12212A: mov byte ptr [edx + 0xa7], al */
    U8((edx + 0xA7u), 0) = (uint8_t)(LO8(eax));
    /* 122130: mov dword ptr [edx + 0x90], eax */
    U32((edx + 0x90u), 0) = (uint32_t)(eax);
    /* 122136: movss dword ptr [edx + 0x94], xmm1 */
    U32((edx + 0x94u), 0) = xm1.u[0];
    /* 12213E: mov word ptr [edx + 0xb0], ax */
    U16((edx + 0xB0u), 0) = (uint16_t)(LO16(eax));
    /* 122145: mov byte ptr [edx + 0xb2], al */
    U8((edx + 0xB2u), 0) = (uint8_t)(LO8(eax));
    /* 12214B: mov byte ptr [edx + 0xb3], al */
    U8((edx + 0xB3u), 0) = (uint8_t)(LO8(eax));
    /* 122151: mov byte ptr [edx + 0xb4], al */
    U8((edx + 0xB4u), 0) = (uint8_t)(LO8(eax));
    /* 122157: movss dword ptr [edx + 0x74], xmm0 */
    U32((edx + 0x74u), 0) = xm0.u[0];
    /* 12215C: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12215D: mov esp, ebp */
    esp = ebp;
    /* 12215F: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 122160: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00122090_nat(uint32_t p);
void fn_00122090(uint32_t p) { if (xk_elev_cal(0x00122090U)) { fn_00122090_elev((uint32_t)p); return; } fn_00122090_nat(p); }
