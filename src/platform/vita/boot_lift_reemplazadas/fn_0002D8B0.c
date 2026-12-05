/* 0x0002D8B0 — elevado automáticamente de 193 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0002D8B0(uint32_t ecx)
{
    XB_COV(1471);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2D8B0: ;
    /* 2D8B0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D8B3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D8B5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D8B6: mov dword ptr [ecx + 4], 2 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x2u);
    /* 2D8BD: mov byte ptr [ecx + 0xb4], dl */
    U8((ecx + 0xB4u), 0) = (uint8_t)(LO8(edx));
    /* 2D8C3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D8C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D8C5: lea ebx, [ecx + 0xa0] */
    ebx = (ecx + 0xA0u);
    /* 2D8CB: mov esi, ecx */
    esi = ecx;
    /* 2D8CD: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D8CF: add esi, 0x98 */
    esi = lf_add(&fl, esi, 0x98u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D8D5: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 2D8D9: mov esi, ecx */
    esi = ecx;
    /* 2D8DB: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D8DD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D8DF: add esi, 0xa8 */
    esi = lf_add(&fl, esi, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D8E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D8E6: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 2D8E9: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 2D8EC: mov dword ptr [ecx + 0x30], edx */
    U32((ecx + 0x30u), 0) = (uint32_t)(edx);
    /* 2D8EF: mov dword ptr [ecx + 0x34], edx */
    U32((ecx + 0x34u), 0) = (uint32_t)(edx);
    /* 2D8F2: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* 2D8F5: mov dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(edx);
    /* 2D8F8: mov dword ptr [ecx + 0x38], edx */
    U32((ecx + 0x38u), 0) = (uint32_t)(edx);
    /* 2D8FB: mov dword ptr [ecx + 0x3c], edx */
    U32((ecx + 0x3Cu), 0) = (uint32_t)(edx);
    /* 2D8FE: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
    /* 2D901: mov dword ptr [ecx + 0x1c], edx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edx);
    /* 2D904: mov dword ptr [ecx + 0x40], edx */
    U32((ecx + 0x40u), 0) = (uint32_t)(edx);
    /* 2D907: mov dword ptr [ecx + 0x44], edx */
    U32((ecx + 0x44u), 0) = (uint32_t)(edx);
    /* 2D90A: mov dword ptr [ecx + 0x20], edx */
    U32((ecx + 0x20u), 0) = (uint32_t)(edx);
    /* 2D90D: mov dword ptr [ecx + 0x24], edx */
    U32((ecx + 0x24u), 0) = (uint32_t)(edx);
    /* 2D910: mov dword ptr [ecx + 0x48], edx */
    U32((ecx + 0x48u), 0) = (uint32_t)(edx);
    /* 2D913: mov dword ptr [ecx + 0x4c], edx */
    U32((ecx + 0x4Cu), 0) = (uint32_t)(edx);
    /* 2D916: mov dword ptr [ecx + 0x28], edx */
    U32((ecx + 0x28u), 0) = (uint32_t)(edx);
    /* 2D919: mov dword ptr [ecx + 0x2c], edx */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(edx);
    /* 2D91C: mov dword ptr [ecx + 0x50], edx */
    U32((ecx + 0x50u), 0) = (uint32_t)(edx);
    /* 2D91F: mov dword ptr [ecx + 0x54], edx */
    U32((ecx + 0x54u), 0) = (uint32_t)(edx);
    /* 2D922: lea edi, [ecx + 0x78] */
    edi = (ecx + 0x78u);
    /* 2D925: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 2D929: lea esp, [esp] */
    esp = (esp);
L_2D930: ;
    /* 2D930: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 2D934: lea esi, [ebx + eax] */
    esi = (ebx + eax);
    /* 2D937: mov dword ptr [edi - 0x20], edx */
    U32((edi + 0xFFFFFFE0u), 0) = (uint32_t)(edx);
    /* 2D93A: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 2D93C: mov byte ptr [esi + ebp], dl */
    U8((esi + ebp), 0) = (uint8_t)(LO8(edx));
    /* 2D93F: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 2D943: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 2D945: mov byte ptr [esi + ebp], al */
    U8((esi + ebp), 0) = (uint8_t)(LO8(eax));
    /* 2D948: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D949: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D94C: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D94F: jl 0x2d930 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D930; }
    /* 2D951: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D952: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D953: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D954: mov byte ptr [ecx + 0xb0], dl */
    U8((ecx + 0xB0u), 0) = (uint8_t)(LO8(edx));
    /* 2D95A: mov byte ptr [ecx + 0xb1], dl */
    U8((ecx + 0xB1u), 0) = (uint8_t)(LO8(edx));
    /* 2D960: mov byte ptr [ecx + 0xb2], dl */
    U8((ecx + 0xB2u), 0) = (uint8_t)(LO8(edx));
    /* 2D966: mov byte ptr [ecx + 0xb3], dl */
    U8((ecx + 0xB3u), 0) = (uint8_t)(LO8(edx));
    /* 2D96C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D96D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D970: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
