/* 0x0036364A — elevado automáticamente de 329 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0036364A(uint32_t ecx)
{
    XB_COV(8683);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_36364A: ;
    /* 36364A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36364B: mov ebp, esp */
    ebp = esp;
    /* 36364D: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 363650: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363651: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 363653: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363654: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 363656: mov byte ptr [ecx + 0xa0], 0x10 */
    U8((ecx + 0xA0u), 0) = (uint8_t)(0x10u);
    /* 36365D: cmp byte ptr [0x362eb0], al */
    (void)lf_sub(&fl, U8(0x00362EB0u, 0), LO8(eax), 0xFFu, 0x80u);
    /* 363663: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363664: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 363667: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 36366A: je 0x363673 */
    if (CC_E(fl)) goto L_363673;
    /* 36366C: mov byte ptr [ecx + 0xa0], 0x30 */
    U8((ecx + 0xA0u), 0) = (uint8_t)(0x30u);
L_363673: ;
    /* 363673: mov al, byte ptr [ecx + 2] */
    SET_LO8(eax, U8((ecx + 0x2u), 0));
    /* 363676: mov dl, byte ptr [ecx + 0x34] */
    SET_LO8(edx, U8((ecx + 0x34u), 0));
    /* 363679: add dl, al */
    SET_LO8(edx, lf_add(&fl, LO8(edx), LO8(eax), 0xFFu, 0x80u));
    /* 36367B: add dl, byte ptr [ecx + 0x66] */
    SET_LO8(edx, lf_add(&fl, LO8(edx), U8((ecx + 0x66u), 0), 0xFFu, 0x80u));
    /* 36367E: shl dl, 2 */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), 0x2u, 0xFFu, 0x80u));
    /* 363681: add dl, 3 */
    SET_LO8(edx, lf_add(&fl, LO8(edx), 0x3u, 0xFFu, 0x80u));
    /* 363684: add byte ptr [ecx + 0xa0], dl */
    U8((ecx + 0xA0u), 0) = (uint8_t)(lf_add(&fl, U8((ecx + 0xA0u), 0), LO8(edx), 0xFFu, 0x80u));
    /* 36368A: cmp al, byte ptr [ecx + 0xa1] */
    (void)lf_sub(&fl, LO8(eax), U8((ecx + 0xA1u), 0), 0xFFu, 0x80u);
    /* 363690: jbe 0x363698 */
    if (CC_BE(fl)) goto L_363698;
    /* 363692: mov byte ptr [ecx + 0xa1], al */
    U8((ecx + 0xA1u), 0) = (uint8_t)(LO8(eax));
L_363698: ;
    /* 363698: mov al, byte ptr [ecx + 0x66] */
    SET_LO8(eax, U8((ecx + 0x66u), 0));
    /* 36369B: cmp al, byte ptr [ecx + 0xa1] */
    (void)lf_sub(&fl, LO8(eax), U8((ecx + 0xA1u), 0), 0xFFu, 0x80u);
    /* 3636A1: jbe 0x3636a9 */
    if (CC_BE(fl)) goto L_3636A9;
    /* 3636A3: mov byte ptr [ecx + 0xa1], al */
    U8((ecx + 0xA1u), 0) = (uint8_t)(LO8(eax));
L_3636A9: ;
    /* 3636A9: mov al, byte ptr [ecx + 0x34] */
    SET_LO8(eax, U8((ecx + 0x34u), 0));
    /* 3636AC: cmp al, byte ptr [ecx + 0xa1] */
    (void)lf_sub(&fl, LO8(eax), U8((ecx + 0xA1u), 0), 0xFFu, 0x80u);
    /* 3636B2: jbe 0x3636ba */
    if (CC_BE(fl)) goto L_3636BA;
    /* 3636B4: mov byte ptr [ecx + 0xa1], al */
    U8((ecx + 0xA1u), 0) = (uint8_t)(LO8(eax));
L_3636BA: ;
    /* 3636BA: mov al, byte ptr [ecx + 0xa1] */
    SET_LO8(eax, U8((ecx + 0xA1u), 0));
    /* 3636C0: add byte ptr [ecx + 0xa0], al */
    U8((ecx + 0xA0u), 0) = (uint8_t)(lf_add(&fl, U8((ecx + 0xA0u), 0), LO8(eax), 0xFFu, 0x80u));
    /* 3636C6: lea eax, [ecx + 0x37] */
    eax = (ecx + 0x37u);
    /* 3636C9: mov dword ptr [ebp - 0xc], 4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x4u);
L_3636D0: ;
    /* 3636D0: movzx edi, byte ptr [eax + 0x32] */
    edi = U8((eax + 0x32u), 0);
    /* 3636D4: movzx edx, byte ptr [eax - 0x32] */
    edx = U8((eax + 0xFFFFFFCEu), 0);
    /* 3636D8: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3636DA: movzx edi, byte ptr [eax] */
    edi = U8((eax), 0);
    /* 3636DD: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3636DF: lea esi, [edi + edx] */
    esi = (edi + edx);
    /* 3636E2: movzx edi, byte ptr [eax + 0x30] */
    edi = U8((eax + 0x30u), 0);
    /* 3636E6: movzx edx, byte ptr [eax - 0x34] */
    edx = U8((eax + 0xFFFFFFCCu), 0);
    /* 3636EA: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3636EC: movzx edi, byte ptr [eax - 2] */
    edi = U8((eax + 0xFFFFFFFEu), 0);
    /* 3636F0: add edi, dword ptr [ebp - 4] */
    edi = lf_add(&fl, edi, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3636F3: add eax, 0xa */
    eax = lf_add(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 3636F6: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3636F8: movzx edx, byte ptr [eax - 0x3d] */
    edx = U8((eax + 0xFFFFFFC3u), 0);
    /* 3636FC: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 3636FF: movzx edi, byte ptr [eax + 0x27] */
    edi = U8((eax + 0x27u), 0);
    /* 363703: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 363705: movzx edi, byte ptr [eax - 0xb] */
    edi = U8((eax + 0xFFFFFFF5u), 0);
    /* 363709: add edi, dword ptr [ebp - 8] */
    edi = lf_add(&fl, edi, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 36370C: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36370E: movzx edx, byte ptr [eax - 0x39] */
    edx = U8((eax + 0xFFFFFFC7u), 0);
    /* 363712: add dword ptr [ecx + 0xa8], edx */
    U32((ecx + 0xA8u), 0) = (uint32_t)(lf_add(&fl, U32((ecx + 0xA8u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 363718: movzx ebx, byte ptr [eax + 0x2b] */
    ebx = U8((eax + 0x2Bu), 0);
    /* 36371C: mov edx, dword ptr [ecx + 0xa8] */
    edx = U32((ecx + 0xA8u), 0);
    /* 363722: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 363724: mov dword ptr [ecx + 0xa8], edx */
    U32((ecx + 0xA8u), 0) = (uint32_t)(edx);
    /* 36372A: movzx ebx, byte ptr [eax - 7] */
    ebx = U8((eax + 0xFFFFFFF9u), 0);
    /* 36372E: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 363730: dec dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 363733: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 363736: mov dword ptr [ecx + 0xa8], ebx */
    U32((ecx + 0xA8u), 0) = (uint32_t)(ebx);
    /* 36373C: jne 0x3636d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3636D0; }
    /* 36373E: cmp byte ptr [0x362eb0], 0 */
    (void)lf_sub(&fl, U8(0x00362EB0u, 0), 0x0u, 0xFFu, 0x80u);
    /* 363745: je 0x363750 */
    if (CC_E(fl)) goto L_363750;
    /* 363747: add esi, 0xd */
    esi = lf_add(&fl, esi, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 36374A: add dword ptr [ebp - 4], 0xd */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xDu, 0xFFFFFFFFu, 0x80000000u));
    /* 36374E: jmp 0x363757 */
    goto L_363757;
L_363750: ;
    /* 363750: add esi, 5 */
    esi = lf_add(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 363753: add dword ptr [ebp - 4], 5 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u));
L_363757: ;
    /* 363757: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 36375A: lea edx, [ecx + 0xb0] */
    edx = (ecx + 0xB0u);
    /* 363760: cmp byte ptr [edx], 0xd */
    (void)lf_sub(&fl, U8((edx), 0), 0xDu, 0xFFu, 0x80u);
    /* 363763: jae 0x363768 */
    if (CC_AE(fl)) goto L_363768;
    /* 363765: mov byte ptr [edx], 0xd */
    U8((edx), 0) = (uint8_t)(0xDu);
L_363768: ;
    /* 363768: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 36376B: movzx edx, byte ptr [edx] */
    edx = U8((edx), 0);
    /* 36376E: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 363770: movzx edi, byte ptr [ecx + 0xb1] */
    edi = U8((ecx + 0xB1u), 0);
    /* 363777: lea ebx, [eax + esi*2] */
    ebx = (eax + esi * 2);
    /* 36377A: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 36377C: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 36377E: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 363780: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 363781: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 363783: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 363784: mov dword ptr [ecx + 0xac], edx */
    U32((ecx + 0xACu), 0) = (uint32_t)(edx);
    /* 36378A: mov dword ptr [ecx + 0xa4], eax */
    U32((ecx + 0xA4u), 0) = (uint32_t)(eax);
    /* 363790: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 363791: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 363792: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
