// @difftest args=eax:ptr,ecx:ptr ret=f32 zonas=16 cases=1500 min=150 finitos=1
/* 0x001C9330 — elevado automáticamente de 642 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 642 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

float fn_001C9330(uint32_t eax, uint32_t ecx)
{
    XB_COV(1080);
    XB_SIN_ENT("fn_001C9330"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    U32(esp, 0) = 0;
    /* 1C9330: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1C9331: mov ebp, esp */
    ebp = esp;
    /* 1C9333: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9336: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9339: movss xmm0, dword ptr [eax + 0x94] */
    xm0.u[0] = U32((eax + 0x94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C9341: movss xmm1, dword ptr [eax + 0x98] */
    xm1.u[0] = U32((eax + 0x98u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C9349: movss xmm2, dword ptr [eax + 0x9c] */
    xm2.u[0] = U32((eax + 0x9Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C9351: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1C9357: movss xmm0, dword ptr [eax + 0xa0] */
    xm0.u[0] = U32((eax + 0xA0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C935F: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C9360: mov esi, dword ptr [esp + 0x10] */
    esi = U32((esp + 0x10u), 0);
    /* 1C9364: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C936A: movss dword ptr [esp + 0x18], xmm2 */
    U32((esp + 0x18u), 0) = xm2.u[0];
    /* 1C9370: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1C9376: mov edx, ecx */
    edx = ecx;
    /* 1C9378: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 1C937A: mov esi, dword ptr [esp + 0x14] */
    esi = U32((esp + 0x14u), 0);
    /* 1C937E: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 1C9381: mov esi, dword ptr [esp + 0x18] */
    esi = U32((esp + 0x18u), 0);
    /* 1C9385: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* 1C9388: mov esi, dword ptr [esp + 0x1c] */
    esi = U32((esp + 0x1Cu), 0);
    /* 1C938C: mov dword ptr [edx + 0xc], esi */
    U32((edx + 0xCu), 0) = (uint32_t)(esi);
    /* 1C938F: movss xmm0, dword ptr [eax + 0xa8] */
    xm0.u[0] = U32((eax + 0xA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C9397: movss xmm1, dword ptr [eax + 0xac] */
    xm1.u[0] = U32((eax + 0xACu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C939F: movss xmm2, dword ptr [eax + 0xb0] */
    xm2.u[0] = U32((eax + 0xB0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C93A7: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C93AD: movss xmm0, dword ptr [eax + 0xb4] */
    xm0.u[0] = U32((eax + 0xB4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C93B5: mov esi, dword ptr [esp + 0x10] */
    esi = U32((esp + 0x10u), 0);
    /* 1C93B9: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C93BF: movss dword ptr [esp + 0x18], xmm2 */
    U32((esp + 0x18u), 0) = xm2.u[0];
    /* 1C93C5: lea edx, [ecx + 0x10] */
    edx = (ecx + 0x10u);
    /* 1C93C8: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 1C93CA: mov esi, dword ptr [esp + 0x14] */
    esi = U32((esp + 0x14u), 0);
    /* 1C93CE: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 1C93D1: mov esi, dword ptr [esp + 0x18] */
    esi = U32((esp + 0x18u), 0);
    /* 1C93D5: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* 1C93D8: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1C93DE: mov esi, dword ptr [esp + 0x1c] */
    esi = U32((esp + 0x1Cu), 0);
    /* 1C93E2: mov dword ptr [edx + 0xc], esi */
    U32((edx + 0xCu), 0) = (uint32_t)(esi);
    /* 1C93E5: movss xmm1, dword ptr [eax + 0xc0] */
    xm1.u[0] = U32((eax + 0xC0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C93ED: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C93F5: movss xmm2, dword ptr [eax + 0xc4] */
    xm2.u[0] = U32((eax + 0xC4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C93FD: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C9403: movss xmm1, dword ptr [eax + 0xc8] */
    xm1.u[0] = U32((eax + 0xC8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C940B: movss dword ptr [esp + 0x18], xmm2 */
    U32((esp + 0x18u), 0) = xm2.u[0];
    /* 1C9411: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C9417: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1C941D: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 1C9422: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1C9427: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C942D: movss dword ptr [ecx + 0x20], xmm2 */
    U32((ecx + 0x20u), 0) = xm2.u[0];
    /* 1C9432: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1C9437: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C943D: movss dword ptr [ecx + 0x30], xmm2 */
    U32((ecx + 0x30u), 0) = xm2.u[0];
    /* 1C9442: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1C9447: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C944D: movss dword ptr [ecx + 0x40], xmm0 */
    U32((ecx + 0x40u), 0) = xm0.u[0];
    /* 1C9452: movss dword ptr [ecx + 0x50], xmm1 */
    U32((ecx + 0x50u), 0) = xm1.u[0];
    /* 1C9457: movss xmm1, dword ptr [eax + 0xd4] */
    xm1.u[0] = U32((eax + 0xD4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C945F: movss xmm0, dword ptr [eax + 0xd0] */
    xm0.u[0] = U32((eax + 0xD0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C9467: movss xmm2, dword ptr [eax + 0xd8] */
    xm2.u[0] = U32((eax + 0xD8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C946F: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C9475: movss xmm1, dword ptr [eax + 0xdc] */
    xm1.u[0] = U32((eax + 0xDCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C947D: movss dword ptr [esp + 0x18], xmm2 */
    U32((esp + 0x18u), 0) = xm2.u[0];
    /* 1C9483: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C9489: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1C948F: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 1C9494: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1C9499: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C949F: movss dword ptr [ecx + 0x24], xmm2 */
    U32((ecx + 0x24u), 0) = xm2.u[0];
    /* 1C94A4: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1C94A9: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C94AF: movss dword ptr [ecx + 0x34], xmm2 */
    U32((ecx + 0x34u), 0) = xm2.u[0];
    /* 1C94B4: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1C94B9: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C94BF: movss dword ptr [ecx + 0x44], xmm0 */
    U32((ecx + 0x44u), 0) = xm0.u[0];
    /* 1C94C4: movss dword ptr [ecx + 0x54], xmm1 */
    U32((ecx + 0x54u), 0) = xm1.u[0];
    /* 1C94C9: movss xmm1, dword ptr [eax + 0xe8] */
    xm1.u[0] = U32((eax + 0xE8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C94D1: movss xmm0, dword ptr [eax + 0xe4] */
    xm0.u[0] = U32((eax + 0xE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C94D9: movss xmm2, dword ptr [eax + 0xec] */
    xm2.u[0] = U32((eax + 0xECu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C94E1: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C94E7: movss xmm1, dword ptr [eax + 0xf0] */
    xm1.u[0] = U32((eax + 0xF0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C94EF: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C94F5: movss dword ptr [esp + 0x18], xmm2 */
    U32((esp + 0x18u), 0) = xm2.u[0];
    /* 1C94FB: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1C9501: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 1C9506: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1C950B: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C9511: movss dword ptr [ecx + 0x28], xmm2 */
    U32((ecx + 0x28u), 0) = xm2.u[0];
    /* 1C9516: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1C951B: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C9521: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1C9526: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C952C: movss dword ptr [ecx + 0x38], xmm2 */
    U32((ecx + 0x38u), 0) = xm2.u[0];
    /* 1C9531: movss dword ptr [ecx + 0x48], xmm0 */
    U32((ecx + 0x48u), 0) = xm0.u[0];
    /* 1C9536: movss dword ptr [ecx + 0x58], xmm1 */
    U32((ecx + 0x58u), 0) = xm1.u[0];
    /* 1C953B: movss xmm1, dword ptr [eax + 0xfc] */
    xm1.u[0] = U32((eax + 0xFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C9543: movss xmm0, dword ptr [eax + 0xf8] */
    xm0.u[0] = U32((eax + 0xF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C954B: movss xmm2, dword ptr [eax + 0x100] */
    xm2.u[0] = U32((eax + 0x100u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C9553: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C9559: movss xmm1, dword ptr [eax + 0x104] */
    xm1.u[0] = U32((eax + 0x104u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C9561: movss dword ptr [esp + 0x18], xmm2 */
    U32((esp + 0x18u), 0) = xm2.u[0];
    /* 1C9567: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C956D: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1C9573: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 1C9578: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1C957D: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C9583: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1C9588: movss dword ptr [ecx + 0x2c], xmm2 */
    U32((ecx + 0x2Cu), 0) = xm2.u[0];
    /* 1C958D: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C9593: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1C9598: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C959E: movss dword ptr [ecx + 0x3c], xmm2 */
    U32((ecx + 0x3Cu), 0) = xm2.u[0];
    /* 1C95A3: movss dword ptr [ecx + 0x4c], xmm0 */
    U32((ecx + 0x4Cu), 0) = xm0.u[0];
    /* 1C95A8: movss dword ptr [ecx + 0x5c], xmm1 */
    U32((ecx + 0x5Cu), 0) = xm1.u[0];
    /* 1C95AD: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C95AE: mov esp, ebp */
    esp = ebp;
    /* 1C95B0: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C95B1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
