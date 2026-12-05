/* 0x0015B4B0 — elevado automáticamente de 247 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_0015B4B0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3328);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_15B4B0: ;
    /* 15B4B0: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 15B4B3: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 15B4B6: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 15B4BA: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 15B4BE: movaps xmm0, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm0, (ecx + 0x20u));
    /* 15B4C2: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 15B4C6: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 15B4CA: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 15B4CE: movaps xmm0, xmmword ptr [ecx + 0x40] */
    lf_load_ps(&xm0, (ecx + 0x40u));
    /* 15B4D2: movaps xmmword ptr [eax + 0x40], xmm0 */
    lf_store_ps((eax + 0x40u), &xm0);
    /* 15B4D6: movaps xmm0, xmmword ptr [ecx + 0x50] */
    lf_load_ps(&xm0, (ecx + 0x50u));
    /* 15B4DA: movaps xmmword ptr [eax + 0x50], xmm0 */
    lf_store_ps((eax + 0x50u), &xm0);
    /* 15B4DE: movaps xmm0, xmmword ptr [ecx + 0x60] */
    lf_load_ps(&xm0, (ecx + 0x60u));
    /* 15B4E2: movaps xmmword ptr [eax + 0x60], xmm0 */
    lf_store_ps((eax + 0x60u), &xm0);
    /* 15B4E6: movaps xmm0, xmmword ptr [ecx + 0x70] */
    lf_load_ps(&xm0, (ecx + 0x70u));
    /* 15B4EA: movaps xmmword ptr [eax + 0x70], xmm0 */
    lf_store_ps((eax + 0x70u), &xm0);
    /* 15B4EE: mov edx, dword ptr [ecx + 0x80] */
    edx = U32((ecx + 0x80u), 0);
    /* 15B4F4: mov dword ptr [eax + 0x80], edx */
    U32((eax + 0x80u), 0) = (uint32_t)(edx);
    /* 15B4FA: mov edx, dword ptr [ecx + 0x84] */
    edx = U32((ecx + 0x84u), 0);
    /* 15B500: mov dword ptr [eax + 0x84], edx */
    U32((eax + 0x84u), 0) = (uint32_t)(edx);
    /* 15B506: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B507: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B508: lea edx, [ecx + 0x90] */
    edx = (ecx + 0x90u);
    /* 15B50E: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 15B510: lea esi, [eax + 0x90] */
    esi = (eax + 0x90u);
    /* 15B516: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 15B518: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 15B51B: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 15B51E: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* 15B521: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
    /* 15B524: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 15B527: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 15B52A: movaps xmm0, xmmword ptr [ecx + 0xa0] */
    lf_load_ps(&xm0, (ecx + 0xA0u));
    /* 15B531: movaps xmmword ptr [eax + 0xa0], xmm0 */
    lf_store_ps((eax + 0xA0u), &xm0);
    /* 15B538: mov edx, dword ptr [ecx + 0xb0] */
    edx = U32((ecx + 0xB0u), 0);
    /* 15B53E: mov dword ptr [eax + 0xb0], edx */
    U32((eax + 0xB0u), 0) = (uint32_t)(edx);
    /* 15B544: mov edx, dword ptr [ecx + 0xb4] */
    edx = U32((ecx + 0xB4u), 0);
    /* 15B54A: mov dword ptr [eax + 0xb4], edx */
    U32((eax + 0xB4u), 0) = (uint32_t)(edx);
    /* 15B550: mov edx, dword ptr [ecx + 0xb8] */
    edx = U32((ecx + 0xB8u), 0);
    /* 15B556: mov dword ptr [eax + 0xb8], edx */
    U32((eax + 0xB8u), 0) = (uint32_t)(edx);
    /* 15B55C: mov edx, dword ptr [ecx + 0xbc] */
    edx = U32((ecx + 0xBCu), 0);
    /* 15B562: mov dword ptr [eax + 0xbc], edx */
    U32((eax + 0xBCu), 0) = (uint32_t)(edx);
    /* 15B568: mov edx, dword ptr [ecx + 0xc0] */
    edx = U32((ecx + 0xC0u), 0);
    /* 15B56E: mov dword ptr [eax + 0xc0], edx */
    U32((eax + 0xC0u), 0) = (uint32_t)(edx);
    /* 15B574: mov edx, dword ptr [ecx + 0xc4] */
    edx = U32((ecx + 0xC4u), 0);
    /* 15B57A: mov dword ptr [eax + 0xc4], edx */
    U32((eax + 0xC4u), 0) = (uint32_t)(edx);
    /* 15B580: mov edx, dword ptr [ecx + 0xc8] */
    edx = U32((ecx + 0xC8u), 0);
    /* 15B586: mov dword ptr [eax + 0xc8], edx */
    U32((eax + 0xC8u), 0) = (uint32_t)(edx);
    /* 15B58C: mov edx, dword ptr [ecx + 0xcc] */
    edx = U32((ecx + 0xCCu), 0);
    /* 15B592: mov dword ptr [eax + 0xcc], edx */
    U32((eax + 0xCCu), 0) = (uint32_t)(edx);
    /* 15B598: mov cl, byte ptr [ecx + 0xd0] */
    SET_LO8(ecx, U8((ecx + 0xD0u), 0));
    /* 15B59E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15B59F: mov byte ptr [eax + 0xd0], cl */
    U8((eax + 0xD0u), 0) = (uint8_t)(LO8(ecx));
    /* 15B5A5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15B5A6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
