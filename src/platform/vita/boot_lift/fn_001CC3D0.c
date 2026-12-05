/* 0x001CC3D0 — elevado automáticamente de 174 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_001CC3D0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(4149);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1CC3D0: ;
    /* 1CC3D0: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 1CC3D3: mov edx, dword ptr [eax + 0x1c] */
    edx = U32((eax + 0x1Cu), 0);
    /* 1CC3D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC3D7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC3D8: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1CC3DC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC3DE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC3E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC3E1: je 0x1cc404 */
    if (CC_E(fl)) goto L_1CC404;
    /* 1CC3E3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC3E5: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC3E7: jle 0x1cc3ff */
    if (CC_LE(fl)) goto L_1CC3FF;
    /* 1CC3E9: lea esp, [esp] */
    esp = (esp);
L_1CC3F0: ;
    /* 1CC3F0: mov edx, dword ptr [eax + 0x24] */
    edx = U32((eax + 0x24u), 0);
    /* 1CC3F3: mov byte ptr [edx + ecx*8 + 4], bl */
    U8((edx + ecx * 8 + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* 1CC3F7: mov edx, dword ptr [eax + 0x1c] */
    edx = U32((eax + 0x1Cu), 0);
    /* 1CC3FA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CC3FB: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC3FD: jl 0x1cc3f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1CC3F0; }
L_1CC3FF: ;
    /* 1CC3FF: mov dword ptr [eax + 0x30], ebx */
    U32((eax + 0x30u), 0) = (uint32_t)(ebx);
    /* 1CC402: jmp 0x1cc42a */
    goto L_1CC42A;
L_1CC404: ;
    /* 1CC404: mov esi, dword ptr [ebp + 0x134] */
    esi = U32((ebp + 0x134u), 0);
    /* 1CC40A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC40C: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC40E: jle 0x1cc42a */
    if (CC_LE(fl)) goto L_1CC42A;
    /* 1CC410: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC411: mov edi, dword ptr [eax + 0x24] */
    edi = U32((eax + 0x24u), 0);
    /* 1CC414: mov edx, edi */
    edx = edi;
L_1CC416: ;
    /* 1CC416: cmp dword ptr [edx], esi */
    (void)lf_sub(&fl, U32((edx), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC418: je 0x1cc425 */
    if (CC_E(fl)) goto L_1CC425;
    /* 1CC41A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CC41B: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC41E: cmp ecx, dword ptr [eax + 0x1c] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1CC421: jl 0x1cc416 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1CC416; }
    /* 1CC423: jmp 0x1cc429 */
    goto L_1CC429;
L_1CC425: ;
    /* 1CC425: mov byte ptr [edi + ecx*8 + 4], bl */
    U8((edi + ecx * 8 + 0x4u), 0) = (uint8_t)(LO8(ebx));
L_1CC429: ;
    /* 1CC429: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1CC42A: ;
    /* 1CC42A: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 1CC42D: mov dword ptr [ebp + 0x134], ebx */
    U32((ebp + 0x134u), 0) = (uint32_t)(ebx);
    /* 1CC433: mov dword ptr [ebp + 0x138], ebx */
    U32((ebp + 0x138u), 0) = (uint32_t)(ebx);
    /* 1CC439: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1CC43B: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC43D: je 0x1cc445 */
    if (CC_E(fl)) goto L_1CC445;
    /* 1CC43F: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 1CC442: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_1CC445: ;
    /* 1CC445: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1CC448: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC44A: je 0x1cc455 */
    if (CC_E(fl)) goto L_1CC455;
    /* 1CC44C: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 1CC44E: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 1CC450: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 1CC453: jmp 0x1cc45a */
    goto L_1CC45A;
L_1CC455: ;
    /* 1CC455: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1CC457: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
L_1CC45A: ;
    /* 1CC45A: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 1CC45D: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* 1CC460: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CC461: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CC462: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC464: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1CC466: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CC467: je 0x1cc475 */
    if (CC_E(fl)) goto L_1CC475;
    /* 1CC469: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 1CC46C: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 1CC46F: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 1CC472: ret 4 */
    goto Lret;
L_1CC475: ;
    /* 1CC475: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 1CC478: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 1CC47B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
