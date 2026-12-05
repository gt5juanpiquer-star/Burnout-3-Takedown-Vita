/* 0x00175400 — elevado automáticamente de 197 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00175400(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3532);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_175400: ;
    /* 175400: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 175404: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 175407: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 17540A: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 17540D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17540E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17540F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175410: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 175414: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 175417: lea edx, [ecx + edx*2] */
    edx = (ecx + edx * 2);
    /* 17541A: mov dl, byte ptr [edx + esi + 4] */
    SET_LO8(edx, U8((edx + esi + 0x4u), 0));
    /* 17541E: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 175421: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175422: je 0x1754bc */
    if (CC_E(fl)) goto L_1754BC;
    /* 175428: lea esi, [esi + eax*4] */
    esi = (esi + eax * 4);
    /* 17542B: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17542D: movzx eax, dl */
    eax = LO8(edx);
    /* 175430: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 175432: mov bx, word ptr [ecx + esi*2 + 6] */
    SET_LO16(ebx, U16((ecx + esi * 2 + 0x6u), 0));
    /* 175437: lea eax, [eax*8 + 0x60eddc] */
    eax = (eax * 8 + 0x60EDDCu);
    /* 17543E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175440: je 0x1754bc */
    if (CC_E(fl)) goto L_1754BC;
L_175442: ;
    /* 175442: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 175445: mov ebp, dword ptr [edi + 8] */
    ebp = U32((edi + 0x8u), 0);
    /* 175448: mov esi, 1 */
    esi = 0x1u;
    /* 17544D: mov edx, ebx */
    edx = ebx;
    /* 17544F: nop  */
L_175450: ;
    /* 175450: movzx ecx, dx */
    ecx = LO16(edx);
    /* 175453: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 175456: mov cl, byte ptr [ebp + ecx*2 + 3] */
    SET_LO8(ecx, U8((ebp + ecx * 2 + 0x3u), 0));
    /* 17545A: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 17545D: add esi, 0xffff */
    esi = lf_add(&fl, esi, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 175463: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 175466: je 0x17548b */
    if (CC_E(fl)) goto L_17548B;
    /* 175468: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 175469: cmp dx, word ptr [edi + 0xc] */
    (void)lf_sub(&fl, LO16(edx), U16((edi + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 17546D: jb 0x175478 */
    if (CC_B(fl)) goto L_175478;
    /* 17546F: mov cl, byte ptr [edi + 0xe] */
    SET_LO8(ecx, U8((edi + 0xEu), 0));
    /* 175472: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 175474: je 0x17547d */
    if (CC_E(fl)) goto L_17547D;
    /* 175476: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_175478: ;
    /* 175478: test si, si */
    (void)lf_logic(&fl, LO16(esi) & LO16(esi), 0xFFFFu, 0x8000u);
    /* 17547B: jne 0x175450 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_175450; }
L_17547D: ;
    /* 17547D: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 175481: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 175482: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 175483: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 175484: mov word ptr [ecx], bx */
    U16((ecx), 0) = (uint16_t)(LO16(ebx));
    /* 175487: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 175488: ret 8 */
    goto Lret;
L_17548B: ;
    /* 17548B: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 17548E: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 175492: movzx eax, bx */
    eax = LO16(ebx);
    /* 175495: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 175498: lea edx, [ecx + edx*2] */
    edx = (ecx + edx * 2);
    /* 17549B: mov dl, byte ptr [edx + esi + 4] */
    SET_LO8(edx, U8((edx + esi + 0x4u), 0));
    /* 17549F: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 1754A2: je 0x1754bc */
    if (CC_E(fl)) goto L_1754BC;
    /* 1754A4: lea esi, [esi + eax*4] */
    esi = (esi + eax * 4);
    /* 1754A7: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1754A9: mov bx, word ptr [ecx + esi*2 + 6] */
    SET_LO16(ebx, U16((ecx + esi * 2 + 0x6u), 0));
    /* 1754AE: movzx eax, dl */
    eax = LO8(edx);
    /* 1754B1: lea eax, [eax*8 + 0x60eddc] */
    eax = (eax * 8 + 0x60EDDCu);
    /* 1754B8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1754BA: jne 0x175442 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_175442; }
L_1754BC: ;
    /* 1754BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1754BD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1754BE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1754BF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1754C1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1754C2: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
