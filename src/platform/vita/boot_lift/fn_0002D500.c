/* 0x0002D500 — elevado automáticamente de 134 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0002D500(uint32_t ecx)
{
    XB_COV(1460);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2D500: ;
    /* 2D500: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 2D503: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D504: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D505: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D507: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D509: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D50A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D50B: jg 0x2d536 */
    if (CC_G(fl)) goto L_2D536;
    /* 2D50D: lea edi, [ecx + 0x4a] */
    edi = (ecx + 0x4Au);
    /* 2D510: mov esi, ecx */
    esi = ecx;
    /* 2D512: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D514: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D516: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 2D519: lea edx, [ecx + 0x2c] */
    edx = (ecx + 0x2Cu);
    /* 2D51C: lea ebp, [esi + 0x44] */
    ebp = (esi + 0x44u);
    /* 2D51F: nop  */
L_2D520: ;
    /* 2D520: lea esi, [edi + eax] */
    esi = (edi + eax);
    /* 2D523: mov dword ptr [edx - 0x18], ebx */
    U32((edx + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 2D526: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 2D528: mov byte ptr [esi + ebp], al */
    U8((esi + ebp), 0) = (uint8_t)(LO8(eax));
    /* 2D52B: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 2D52D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D52E: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D531: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D534: jl 0x2d520 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D520; }
L_2D536: ;
    /* 2D536: cmp byte ptr [ecx + 0x58], bl */
    (void)lf_sub(&fl, U8((ecx + 0x58u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 2D539: je 0x2d542 */
    if (CC_E(fl)) goto L_2D542;
    /* 2D53B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D53C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D53D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D53E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2D540: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D541: ret  */
    goto Lret;
L_2D542: ;
    /* 2D542: lea edi, [ecx + 0x4a] */
    edi = (ecx + 0x4Au);
    /* 2D545: mov esi, ecx */
    esi = ecx;
    /* 2D547: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D549: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D54B: lea edx, [ecx + 0x2c] */
    edx = (ecx + 0x2Cu);
    /* 2D54E: lea ebp, [esi + 0x44] */
    ebp = (esi + 0x44u);
L_2D551: ;
    /* 2D551: lea esi, [edi + eax] */
    esi = (edi + eax);
    /* 2D554: mov dword ptr [edx - 0x18], ebx */
    U32((edx + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 2D557: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 2D559: mov byte ptr [esi + ebp], al */
    U8((esi + ebp), 0) = (uint8_t)(LO8(eax));
    /* 2D55C: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 2D55E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D55F: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D562: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D565: jl 0x2d551 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D551; }
    /* 2D567: mov eax, dword ptr [0x463fc8] */
    eax = U32(0x00463FC8u, 0);
    /* 2D56C: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 2D56F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D570: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 2D573: mov eax, dword ptr [edx*4 + 0x463fdc] */
    eax = U32((edx * 4 + 0x463FDCu), 0);
    /* 2D57A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D57B: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 2D57E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2D580: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D581: mov byte ptr [ecx + 0x58], al */
    U8((ecx + 0x58u), 0) = (uint8_t)(LO8(eax));
    /* 2D584: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D585: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
