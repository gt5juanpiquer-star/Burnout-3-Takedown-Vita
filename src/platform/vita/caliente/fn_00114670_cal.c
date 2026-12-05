/* 0x00114670 — elevado automáticamente de 917 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00114670_elev(uint32_t eax)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 4;
    U32(esp, 0) = 0;
L_114670: ;
    /* 114670: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114671: mov ebp, esp */
    ebp = esp;
    /* 114673: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 114676: sub esp, 0xd8 */
    esp = lf_sub(&fl, esp, 0xD8u, 0xFFFFFFFFu, 0x80000000u);
    /* 11467C: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11467D: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11467E: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 114681: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 114685: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 114688: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 11468B: movaps xmm1, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm1, (edx + 0x10u));
    /* 11468F: movss dword ptr [esp + 0x90], xmm2 */
    U32((esp + 0x90u), 0) = xm2.u[0];
    /* 114698: movss xmm2, dword ptr [ecx + 0x10] */
    xm2.u[0] = U32((ecx + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11469D: movss dword ptr [esp + 0x94], xmm2 */
    U32((esp + 0x94u), 0) = xm2.u[0];
    /* 1146A6: movss xmm2, dword ptr [ecx + 0x20] */
    xm2.u[0] = U32((ecx + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1146AB: movss dword ptr [esp + 0x98], xmm2 */
    U32((esp + 0x98u), 0) = xm2.u[0];
    /* 1146B4: movss xmm2, dword ptr [ecx + 4] */
    xm2.u[0] = U32((ecx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1146B9: movss dword ptr [esp + 0x10], xmm2 */
    U32((esp + 0x10u), 0) = xm2.u[0];
    /* 1146BF: movss xmm2, dword ptr [ecx + 0x14] */
    xm2.u[0] = U32((ecx + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1146C4: movss dword ptr [esp + 0x14], xmm2 */
    U32((esp + 0x14u), 0) = xm2.u[0];
    /* 1146CA: movss xmm2, dword ptr [ecx + 0x24] */
    xm2.u[0] = U32((ecx + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1146CF: movss dword ptr [esp + 0x18], xmm2 */
    U32((esp + 0x18u), 0) = xm2.u[0];
    /* 1146D5: movss xmm2, dword ptr [ecx + 8] */
    xm2.u[0] = U32((ecx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1146DA: movss dword ptr [esp + 0x80], xmm2 */
    U32((esp + 0x80u), 0) = xm2.u[0];
    /* 1146E3: movss xmm2, dword ptr [ecx + 0x18] */
    xm2.u[0] = U32((ecx + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1146E8: movss dword ptr [esp + 0x84], xmm2 */
    U32((esp + 0x84u), 0) = xm2.u[0];
    /* 1146F1: movss xmm2, dword ptr [ecx + 0x28] */
    xm2.u[0] = U32((ecx + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1146F6: movss dword ptr [esp + 0x88], xmm2 */
    U32((esp + 0x88u), 0) = xm2.u[0];
    /* 1146FF: movaps xmm2, xmmword ptr [esp + 0x90] */
    lf_load_ps(&xm2, (esp + 0x90u));
    /* 114707: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 11470A: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 11470D: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 114710: movaps xmmword ptr [esp + 0x40], xmm2 */
    lf_store_ps((esp + 0x40u), &xm2);
    /* 114715: movaps xmm2, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm2, (esp + 0x10u));
    /* 11471A: movaps xmmword ptr [esp + 0x50], xmm3 */
    lf_store_ps((esp + 0x50u), &xm3);
    /* 11471F: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 114722: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 114725: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 114728: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 11472C: movaps xmmword ptr [esp + 0x70], xmm2 */
    lf_store_ps((esp + 0x70u), &xm2);
    /* 114731: movaps xmm2, xmmword ptr [esp + 0x80] */
    lf_load_ps(&xm2, (esp + 0x80u));
    /* 114739: movaps xmmword ptr [esp + 0x30], xmm3 */
    lf_store_ps((esp + 0x30u), &xm3);
    /* 11473E: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 114741: mov dword ptr [esp + 0xc], edx */
    U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 114745: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 114749: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 11474C: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 11474F: movaps xmmword ptr [esp + 0x20], xmm3 */
    lf_store_ps((esp + 0x20u), &xm3);
    /* 114754: movaps xmmword ptr [esp + 0x60], xmm2 */
    lf_store_ps((esp + 0x60u), &xm2);
    /* 114759: mov dword ptr [esp + 8], edx */
    U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 11475D: mov esi, dword ptr [esp + 8] */
    esi = U32((esp + 0x8u), 0);
    /* 114761: mov edi, dword ptr [esp + 0xc] */
    edi = U32((esp + 0xCu), 0);
    /* 114765: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 114768: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 11476B: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 114770: mov edx, dword ptr [esp + 0x10] */
    edx = U32((esp + 0x10u), 0);
    /* 114774: mov dword ptr [esp + 0xc0], edx */
    U32((esp + 0xC0u), 0) = (uint32_t)(edx);
    /* 11477B: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 11477F: mov dword ptr [esp + 0xc4], edx */
    U32((esp + 0xC4u), 0) = (uint32_t)(edx);
    /* 114786: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 11478A: mov dword ptr [esp + 0xc8], edx */
    U32((esp + 0xC8u), 0) = (uint32_t)(edx);
    /* 114791: mov edx, dword ptr [esp + 0x1c] */
    edx = U32((esp + 0x1Cu), 0);
    /* 114795: mov dword ptr [esp + 0xcc], edx */
    U32((esp + 0xCCu), 0) = (uint32_t)(edx);
    /* 11479C: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 1147A0: mov dword ptr [esp + 8], edx */
    U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 1147A4: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 1147A8: mov dword ptr [esp + 0xc], edx */
    U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 1147AC: mov esi, dword ptr [esp + 0xc] */
    esi = U32((esp + 0xCu), 0);
    /* 1147B0: mov edi, dword ptr [esp + 8] */
    edi = U32((esp + 0x8u), 0);
    /* 1147B4: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 1147B7: maxps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 1147BA: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 1147BF: mov edx, dword ptr [esp + 0x10] */
    edx = U32((esp + 0x10u), 0);
    /* 1147C3: mov dword ptr [esp + 0xa0], edx */
    U32((esp + 0xA0u), 0) = (uint32_t)(edx);
    /* 1147CA: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 1147CE: mov dword ptr [esp + 0xa4], edx */
    U32((esp + 0xA4u), 0) = (uint32_t)(edx);
    /* 1147D5: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 1147D9: mov dword ptr [esp + 0xa8], edx */
    U32((esp + 0xA8u), 0) = (uint32_t)(edx);
    /* 1147E0: mov edx, dword ptr [esp + 0x1c] */
    edx = U32((esp + 0x1Cu), 0);
    /* 1147E4: mov dword ptr [esp + 0xac], edx */
    U32((esp + 0xACu), 0) = (uint32_t)(edx);
    /* 1147EB: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 1147EF: mov dword ptr [esp + 8], edx */
    U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 1147F3: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 1147F7: mov dword ptr [esp + 0xc], edx */
    U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 1147FB: mov esi, dword ptr [esp + 0xc] */
    esi = U32((esp + 0xCu), 0);
    /* 1147FF: mov edi, dword ptr [esp + 8] */
    edi = U32((esp + 0x8u), 0);
    /* 114803: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 114806: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 114809: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 11480E: mov edx, dword ptr [esp + 0x10] */
    edx = U32((esp + 0x10u), 0);
    /* 114812: mov dword ptr [esp + 0xb0], edx */
    U32((esp + 0xB0u), 0) = (uint32_t)(edx);
    /* 114819: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 11481D: mov dword ptr [esp + 0xb4], edx */
    U32((esp + 0xB4u), 0) = (uint32_t)(edx);
    /* 114824: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 114828: mov dword ptr [esp + 0xb8], edx */
    U32((esp + 0xB8u), 0) = (uint32_t)(edx);
    /* 11482F: mov edx, dword ptr [esp + 0x1c] */
    edx = U32((esp + 0x1Cu), 0);
    /* 114833: mov dword ptr [esp + 0xbc], edx */
    U32((esp + 0xBCu), 0) = (uint32_t)(edx);
    /* 11483A: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 11483E: mov dword ptr [esp + 8], edx */
    U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 114842: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 114846: mov dword ptr [esp + 0xc], edx */
    U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 11484A: mov esi, dword ptr [esp + 0xc] */
    esi = U32((esp + 0xCu), 0);
    /* 11484E: mov edi, dword ptr [esp + 8] */
    edi = U32((esp + 0x8u), 0);
    /* 114852: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 114855: maxps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 114858: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 11485D: mov edx, dword ptr [esp + 0x10] */
    edx = U32((esp + 0x10u), 0);
    /* 114861: mov dword ptr [esp + 0xd0], edx */
    U32((esp + 0xD0u), 0) = (uint32_t)(edx);
    /* 114868: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 11486C: mov dword ptr [esp + 0xd4], edx */
    U32((esp + 0xD4u), 0) = (uint32_t)(edx);
    /* 114873: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 114877: mov dword ptr [esp + 0xd8], edx */
    U32((esp + 0xD8u), 0) = (uint32_t)(edx);
    /* 11487E: mov edx, dword ptr [esp + 0x1c] */
    edx = U32((esp + 0x1Cu), 0);
    /* 114882: mov dword ptr [esp + 0xdc], edx */
    U32((esp + 0xDCu), 0) = (uint32_t)(edx);
    /* 114889: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 11488D: mov dword ptr [esp + 8], edx */
    U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 114891: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 114895: mov dword ptr [esp + 0xc], edx */
    U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 114899: mov esi, dword ptr [esp + 0xc] */
    esi = U32((esp + 0xCu), 0);
    /* 11489D: mov edi, dword ptr [esp + 8] */
    edi = U32((esp + 0x8u), 0);
    /* 1148A1: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 1148A4: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 1148A7: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 1148AC: mov edx, dword ptr [esp + 0x10] */
    edx = U32((esp + 0x10u), 0);
    /* 1148B0: mov dword ptr [esp + 0x80], edx */
    U32((esp + 0x80u), 0) = (uint32_t)(edx);
    /* 1148B7: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 1148BB: mov dword ptr [esp + 0x84], edx */
    U32((esp + 0x84u), 0) = (uint32_t)(edx);
    /* 1148C2: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 1148C6: mov dword ptr [esp + 0x88], edx */
    U32((esp + 0x88u), 0) = (uint32_t)(edx);
    /* 1148CD: mov edx, dword ptr [esp + 0x1c] */
    edx = U32((esp + 0x1Cu), 0);
    /* 1148D1: mov dword ptr [esp + 0x8c], edx */
    U32((esp + 0x8Cu), 0) = (uint32_t)(edx);
    /* 1148D8: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 1148DC: mov dword ptr [esp + 8], edx */
    U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 1148E0: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 1148E4: mov dword ptr [esp + 0xc], edx */
    U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 1148E8: mov esi, dword ptr [esp + 0xc] */
    esi = U32((esp + 0xCu), 0);
    /* 1148EC: mov edi, dword ptr [esp + 8] */
    edi = U32((esp + 0x8u), 0);
    /* 1148F0: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 1148F3: maxps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 1148F6: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps((esp + 0x90u), &xm0);
    /* 1148FE: movss xmm0, dword ptr [esp + 0xc8] */
    xm0.u[0] = U32((esp + 0xC8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 114907: addss xmm0, dword ptr [esp + 0xc4] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0xC4u), 0);
    /* 114910: addss xmm0, dword ptr [esp + 0xc0] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0xC0u), 0);
    /* 114919: mov edx, dword ptr [esp + 0x90] */
    edx = U32((esp + 0x90u), 0);
    /* 114920: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 114925: movss xmm0, dword ptr [esp + 0xa8] */
    xm0.u[0] = U32((esp + 0xA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11492E: addss xmm0, dword ptr [esp + 0xa4] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0xA4u), 0);
    /* 114937: addss xmm0, dword ptr [esp + 0xa0] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0xA0u), 0);
    /* 114940: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* 114945: movss xmm0, dword ptr [esp + 0xb8] */
    xm0.u[0] = U32((esp + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11494E: addss xmm0, dword ptr [esp + 0xb4] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0xB4u), 0);
    /* 114957: addss xmm0, dword ptr [esp + 0xb0] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0xB0u), 0);
    /* 114960: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* 114965: movss xmm0, dword ptr [esp + 0xd8] */
    xm0.u[0] = U32((esp + 0xD8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11496E: addss xmm0, dword ptr [esp + 0xd4] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0xD4u), 0);
    /* 114977: addss xmm0, dword ptr [esp + 0xd0] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0xD0u), 0);
    /* 114980: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 114985: movss xmm0, dword ptr [esp + 0x88] */
    xm0.u[0] = U32((esp + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11498E: addss xmm0, dword ptr [esp + 0x84] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0x84u), 0);
    /* 114997: addss xmm0, dword ptr [esp + 0x80] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0x80u), 0);
    /* 1149A0: mov dword ptr [esp + 0x10], edx */
    U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1149A4: mov edx, dword ptr [esp + 0x94] */
    edx = U32((esp + 0x94u), 0);
    /* 1149AB: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* 1149B0: mov dword ptr [esp + 0x14], edx */
    U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1149B4: mov edx, dword ptr [esp + 0x98] */
    edx = U32((esp + 0x98u), 0);
    /* 1149BB: mov dword ptr [esp + 0x18], edx */
    U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1149BF: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1149C5: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0x14u), 0);
    /* 1149CB: addss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] + F32((esp + 0x10u), 0);
    /* 1149D1: mov edx, dword ptr [esp + 0x9c] */
    edx = U32((esp + 0x9Cu), 0);
    /* 1149D8: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 1149DD: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 1149E1: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* 1149E5: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 1149E8: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* 1149EC: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 1149F0: movaps xmm1, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm1, (eax + 0x20u));
    /* 1149F4: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1149F5: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 1149F8: mov dword ptr [esp + 0x18], edx */
    U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1149FC: movaps xmmword ptr [eax + 0x20], xmm1 */
    lf_store_ps((eax + 0x20u), &xm1);
    /* 114A00: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 114A01: mov esp, ebp */
    esp = ebp;
    /* 114A03: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 114A04: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint32_t fn_00114670_nat(uint32_t eax);
uint32_t fn_00114670(uint32_t eax) { if (xk_elev_cal(0x00114670U)) return (uint32_t)fn_00114670_elev((uint32_t)eax); return fn_00114670_nat(eax); }
