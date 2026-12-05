/* 0x0035A9D6 — elevado automáticamente de 504 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0035A9D6(uint32_t esi, uint32_t a_s0)
{
    XB_COV(8646);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_35A9D6: ;
    /* 35A9D6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A9D7: mov ebp, esp */
    ebp = esp;
    /* 35A9D9: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A9DC: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 35A9DE: mov ecx, dword ptr [eax + 0x2500] */
    ecx = U32((eax + 0x2500u), 0);
    /* 35A9E4: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 35A9E7: mov ecx, dword ptr [eax + 0x3200] */
    ecx = U32((eax + 0x3200u), 0);
    /* 35A9ED: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 35A9F0: mov ecx, dword ptr [eax + 0x3250] */
    ecx = U32((eax + 0x3250u), 0);
    /* 35A9F6: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 35A9F9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A9FB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A9FC: mov ebx, dword ptr [esi + 0x128] */
    ebx = U32((esi + 0x128u), 0);
    /* 35AA02: mov dword ptr [eax + 0x2500], ecx */
    U32((eax + 0x2500u), 0) = (uint32_t)(ecx);
    /* 35AA08: mov dword ptr [eax + 0x3200], ecx */
    U32((eax + 0x3200u), 0) = (uint32_t)(ecx);
    /* 35AA0E: mov dword ptr [eax + 0x3250], ecx */
    U32((eax + 0x3250u), 0) = (uint32_t)(ecx);
    /* 35AA14: mov ecx, dword ptr [eax + 0x3204] */
    ecx = U32((eax + 0x3204u), 0);
    /* 35AA1A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35AA1B: mov edi, dword ptr [eax + 0x3240] */
    edi = U32((eax + 0x3240u), 0);
    /* 35AA21: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 35AA24: mov edx, ecx */
    edx = ecx;
    /* 35AA26: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 35AA29: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35AA2B: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35AA2D: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 35AA2F: mov edi, dword ptr [eax + 0x3244] */
    edi = U32((eax + 0x3244u), 0);
    /* 35AA35: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
    /* 35AA38: mov edi, dword ptr [eax + 0x3248] */
    edi = U32((eax + 0x3248u), 0);
    /* 35AA3E: mov dword ptr [edx + 8], edi */
    U32((edx + 0x8u), 0) = (uint32_t)(edi);
    /* 35AA41: mov edi, dword ptr [eax + 0x322c] */
    edi = U32((eax + 0x322Cu), 0);
    /* 35AA47: mov dword ptr [edx + 0xc], edi */
    U32((edx + 0xCu), 0) = (uint32_t)(edi);
    /* 35AA4A: mov edi, dword ptr [eax + 0x3228] */
    edi = U32((eax + 0x3228u), 0);
    /* 35AA50: mov dword ptr [edx + 0x10], edi */
    U32((edx + 0x10u), 0) = (uint32_t)(edi);
    /* 35AA53: mov edi, dword ptr [eax + 0x3224] */
    edi = U32((eax + 0x3224u), 0);
    /* 35AA59: mov dword ptr [edx + 0x14], edi */
    U32((edx + 0x14u), 0) = (uint32_t)(edi);
    /* 35AA5C: mov edi, dword ptr [eax + 0x3280] */
    edi = U32((eax + 0x3280u), 0);
    /* 35AA62: mov dword ptr [edx + 0x18], edi */
    U32((edx + 0x18u), 0) = (uint32_t)(edi);
    /* 35AA65: mov edi, dword ptr [eax + 0x3254] */
    edi = U32((eax + 0x3254u), 0);
    /* 35AA6B: mov dword ptr [edx + 0x1c], edi */
    U32((edx + 0x1Cu), 0) = (uint32_t)(edi);
    /* 35AA6E: mov edi, dword ptr [eax + 0x3268] */
    edi = U32((eax + 0x3268u), 0);
    /* 35AA74: mov dword ptr [edx + 0x20], edi */
    U32((edx + 0x20u), 0) = (uint32_t)(edi);
    /* 35AA77: mov edi, dword ptr [eax + 0x3264] */
    edi = U32((eax + 0x3264u), 0);
    /* 35AA7D: mov dword ptr [edx + 0x24], edi */
    U32((edx + 0x24u), 0) = (uint32_t)(edi);
    /* 35AA80: mov edi, dword ptr [eax + 0x3260] */
    edi = U32((eax + 0x3260u), 0);
    /* 35AA86: mov dword ptr [edx + 0x28], edi */
    U32((edx + 0x28u), 0) = (uint32_t)(edi);
    /* 35AA89: mov edi, dword ptr [eax + 0x326c] */
    edi = U32((eax + 0x326Cu), 0);
    /* 35AA8F: mov dword ptr [edx + 0x2c], edi */
    U32((edx + 0x2Cu), 0) = (uint32_t)(edi);
    /* 35AA92: mov edi, dword ptr [eax + 0x324c] */
    edi = U32((eax + 0x324Cu), 0);
    /* 35AA98: mov dword ptr [edx + 0x30], edi */
    U32((edx + 0x30u), 0) = (uint32_t)(edi);
    /* 35AA9B: mov edx, dword ptr [eax + 0x3204] */
    edx = U32((eax + 0x3204u), 0);
    /* 35AAA1: mov edi, 0x100 */
    edi = 0x100u;
    /* 35AAA6: test edi, edx */
    (void)lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35AAA8: je 0x35aadb */
    if (CC_E(fl)) goto L_35AADB;
    /* 35AAAA: mov edx, dword ptr [eax + 0x2508] */
    edx = U32((eax + 0x2508u), 0);
    /* 35AAB0: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 35AAB7: shl dword ptr [ebp - 4], cl */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0xFFFFFFFCu), 0), LO8(ecx), 0xFFFFFFFFu, 0x80000000u));
    /* 35AABA: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 35AABD: not ecx */
    ecx = ~ecx;
    /* 35AABF: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35AAC1: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 35AAC4: mov edx, dword ptr [eax + 0x3240] */
    edx = U32((eax + 0x3240u), 0);
    /* 35AACA: cmp edx, dword ptr [eax + 0x3244] */
    (void)lf_sub(&fl, edx, U32((eax + 0x3244u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35AAD0: je 0x35aad5 */
    if (CC_E(fl)) goto L_35AAD5;
    /* 35AAD2: or ecx, dword ptr [ebp - 4] */
    ecx = lf_logic(&fl, ecx | U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
L_35AAD5: ;
    /* 35AAD5: mov dword ptr [eax + 0x2508], ecx */
    U32((eax + 0x2508u), 0) = (uint32_t)(ecx);
L_35AADB: ;
    /* 35AADB: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 35AADE: mov edx, ecx */
    edx = ecx;
    /* 35AAE0: and edx, 0x1f */
    edx = lf_logic(&fl, edx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 35AAE3: mov dword ptr [eax + 0x3204], edx */
    U32((eax + 0x3204u), 0) = (uint32_t)(edx);
    /* 35AAE9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35AAEB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35AAEC: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 35AAEE: test dword ptr [esi + 0x104], edx */
    (void)lf_logic(&fl, U32((esi + 0x104u), 0) & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35AAF4: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 35AAF7: je 0x35ab0c */
    if (CC_E(fl)) goto L_35AB0C;
    /* 35AAF9: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35AAFC: je 0x35ab0c */
    if (CC_E(fl)) goto L_35AB0C;
    /* 35AAFE: mov ecx, dword ptr [eax + 0x3204] */
    ecx = U32((eax + 0x3204u), 0);
    /* 35AB04: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35AB06: mov dword ptr [eax + 0x3204], ecx */
    U32((eax + 0x3204u), 0) = (uint32_t)(ecx);
L_35AB0C: ;
    /* 35AB0C: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 35AB0F: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 35AB12: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35AB14: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35AB16: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 35AB18: mov dword ptr [eax + 0x3240], edx */
    U32((eax + 0x3240u), 0) = (uint32_t)(edx);
    /* 35AB1E: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 35AB21: mov dword ptr [eax + 0x3244], edx */
    U32((eax + 0x3244u), 0) = (uint32_t)(edx);
    /* 35AB27: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 35AB2A: mov dword ptr [eax + 0x3248], edx */
    U32((eax + 0x3248u), 0) = (uint32_t)(edx);
    /* 35AB30: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 35AB33: mov dword ptr [eax + 0x322c], edx */
    U32((eax + 0x322Cu), 0) = (uint32_t)(edx);
    /* 35AB39: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 35AB3C: mov dword ptr [eax + 0x3228], edx */
    U32((eax + 0x3228u), 0) = (uint32_t)(edx);
    /* 35AB42: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 35AB45: mov dword ptr [eax + 0x3224], edx */
    U32((eax + 0x3224u), 0) = (uint32_t)(edx);
    /* 35AB4B: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 35AB4E: mov dword ptr [eax + 0x3280], edx */
    U32((eax + 0x3280u), 0) = (uint32_t)(edx);
    /* 35AB54: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* 35AB57: mov dword ptr [eax + 0x3254], edx */
    U32((eax + 0x3254u), 0) = (uint32_t)(edx);
    /* 35AB5D: mov edx, dword ptr [ecx + 0x20] */
    edx = U32((ecx + 0x20u), 0);
    /* 35AB60: mov dword ptr [eax + 0x3268], edx */
    U32((eax + 0x3268u), 0) = (uint32_t)(edx);
    /* 35AB66: mov edx, dword ptr [ecx + 0x24] */
    edx = U32((ecx + 0x24u), 0);
    /* 35AB69: mov dword ptr [eax + 0x3264], edx */
    U32((eax + 0x3264u), 0) = (uint32_t)(edx);
    /* 35AB6F: mov edx, dword ptr [ecx + 0x28] */
    edx = U32((ecx + 0x28u), 0);
    /* 35AB72: mov dword ptr [eax + 0x3260], edx */
    U32((eax + 0x3260u), 0) = (uint32_t)(edx);
    /* 35AB78: mov edx, dword ptr [ecx + 0x2c] */
    edx = U32((ecx + 0x2Cu), 0);
    /* 35AB7B: mov dword ptr [eax + 0x326c], edx */
    U32((eax + 0x326Cu), 0) = (uint32_t)(edx);
    /* 35AB81: mov ecx, dword ptr [ecx + 0x30] */
    ecx = U32((ecx + 0x30u), 0);
    /* 35AB84: mov dword ptr [eax + 0x324c], ecx */
    U32((eax + 0x324Cu), 0) = (uint32_t)(ecx);
    /* 35AB8A: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 35AB8D: test dword ptr [esi + 0x104], ecx */
    (void)lf_logic(&fl, U32((esi + 0x104u), 0) & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35AB93: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35AB94: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35AB95: je 0x35aba5 */
    if (CC_E(fl)) goto L_35ABA5;
    /* 35AB97: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35AB99: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35AB9A: cmp dword ptr [ebp + 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35AB9D: je 0x35aba5 */
    if (CC_E(fl)) goto L_35ABA5;
    /* 35AB9F: mov dword ptr [eax + 0x3220], ecx */
    U32((eax + 0x3220u), 0) = (uint32_t)(ecx);
L_35ABA5: ;
    /* 35ABA5: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 35ABA8: mov dword ptr [eax + 0x204c], 0x1fffff */
    U32((eax + 0x204Cu), 0) = (uint32_t)(0x1FFFFFu);
    /* 35ABB2: mov dword ptr [eax + 0x3250], ecx */
    U32((eax + 0x3250u), 0) = (uint32_t)(ecx);
    /* 35ABB8: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 35ABBB: mov dword ptr [eax + 0x3200], ecx */
    U32((eax + 0x3200u), 0) = (uint32_t)(ecx);
    /* 35ABC1: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 35ABC4: mov dword ptr [eax + 0x2500], ecx */
    U32((eax + 0x2500u), 0) = (uint32_t)(ecx);
    /* 35ABCA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 35ABCB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
