/* 0x001B1240 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001B1240(uint32_t ecx, uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B1240: ;
    /* 1B1240: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1241: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1242: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1243: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 1B1247: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1B124B: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 1B124F: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 1B1253: movaps xmm1, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm1, (esi + 0x20u));
    /* 1B1257: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 1B125A: movaps xmm2, xmmword ptr [esi] */
    lf_load_ps(&xm2, (esi));
    /* 1B125D: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1B1260: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 1B1263: addps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    xm3.f[1] = xm3.f[1] + xm0.f[1];
    xm3.f[2] = xm3.f[2] + xm0.f[2];
    xm3.f[3] = xm3.f[3] + xm0.f[3];
    /* 1B1266: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 1B1269: movaps xmmword ptr [edi + 0x10], xmm1 */
    lf_store_ps((edi + 0x10u), &xm1);
    /* 1B126D: movaps xmmword ptr [edi + 0x20], xmm2 */
    lf_store_ps((edi + 0x20u), &xm2);
    /* 1B1271: movaps xmmword ptr [edi + 0x30], xmm3 */
    lf_store_ps((edi + 0x30u), &xm3);
    /* 1B1275: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 1B1279: addps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    xm0.f[1] = xm0.f[1] + xm4.f[1];
    xm0.f[2] = xm0.f[2] + xm4.f[2];
    xm0.f[3] = xm0.f[3] + xm4.f[3];
    /* 1B127C: movaps xmmword ptr [edi + 0x40], xmm0 */
    lf_store_ps((edi + 0x40u), &xm0);
    /* 1B1280: addps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    xm1.f[1] = xm1.f[1] + xm4.f[1];
    xm1.f[2] = xm1.f[2] + xm4.f[2];
    xm1.f[3] = xm1.f[3] + xm4.f[3];
    /* 1B1283: movaps xmmword ptr [edi + 0x50], xmm1 */
    lf_store_ps((edi + 0x50u), &xm1);
    /* 1B1287: addps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] + xm4.f[0];
    xm2.f[1] = xm2.f[1] + xm4.f[1];
    xm2.f[2] = xm2.f[2] + xm4.f[2];
    xm2.f[3] = xm2.f[3] + xm4.f[3];
    /* 1B128A: movaps xmmword ptr [edi + 0x60], xmm2 */
    lf_store_ps((edi + 0x60u), &xm2);
    /* 1B128E: addps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    xm3.f[1] = xm3.f[1] + xm4.f[1];
    xm3.f[2] = xm3.f[2] + xm4.f[2];
    xm3.f[3] = xm3.f[3] + xm4.f[3];
    /* 1B1291: movaps xmmword ptr [edi + 0x70], xmm3 */
    lf_store_ps((edi + 0x70u), &xm3);
    /* 1B1295: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B1296: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B1297: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B1298: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
