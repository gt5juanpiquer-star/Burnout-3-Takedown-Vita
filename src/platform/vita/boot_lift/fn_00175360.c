/* 0x00175360 — elevado automáticamente de 150 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00175360(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3531);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_175360: ;
    /* 175360: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 175363: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 175366: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175367: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175368: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175369: mov esi, eax */
    esi = eax;
    /* 17536B: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 17536F: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 175372: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 175375: lea edx, [ecx + edx*2] */
    edx = (ecx + edx * 2);
    /* 175378: mov dl, byte ptr [edx + esi + 4] */
    SET_LO8(edx, U8((edx + esi + 0x4u), 0));
    /* 17537C: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 17537F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175380: je 0x1753ed */
    if (CC_E(fl)) goto L_1753ED;
    /* 175382: lea esi, [esi + eax*4] */
    esi = (esi + eax * 4);
    /* 175385: movzx ebp, dl */
    ebp = LO8(edx);
    /* 175388: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17538A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17538C: mov ax, word ptr [ecx + esi*2 + 6] */
    SET_LO16(eax, U16((ecx + esi * 2 + 0x6u), 0));
    /* 175391: lea ebp, [ebp*8 + 0x60eddc] */
    ebp = (ebp * 8 + 0x60EDDCu);
    /* 175398: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 17539A: je 0x1753ed */
    if (CC_E(fl)) goto L_1753ED;
    /* 17539C: mov ebx, dword ptr [ebp + 4] */
    ebx = U32((ebp + 0x4u), 0);
    /* 17539F: mov edi, dword ptr [ebx + 8] */
    edi = U32((ebx + 0x8u), 0);
    /* 1753A2: mov esi, 1 */
    esi = 0x1u;
    /* 1753A7: mov edx, eax */
    edx = eax;
    /* 1753A9: lea esp, [esp] */
    esp = (esp);
L_1753B0: ;
    /* 1753B0: movzx ecx, dx */
    ecx = LO16(edx);
    /* 1753B3: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 1753B6: mov cl, byte ptr [edi + ecx*2 + 3] */
    SET_LO8(ecx, U8((edi + ecx * 2 + 0x3u), 0));
    /* 1753BA: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 1753BD: add esi, 0xffff */
    esi = lf_add(&fl, esi, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1753C3: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 1753C6: je 0x1753ed */
    if (CC_E(fl)) goto L_1753ED;
    /* 1753C8: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1753C9: cmp dx, word ptr [ebx + 0xc] */
    (void)lf_sub(&fl, LO16(edx), U16((ebx + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 1753CD: jb 0x1753d8 */
    if (CC_B(fl)) goto L_1753D8;
    /* 1753CF: mov cl, byte ptr [ebx + 0xe] */
    SET_LO8(ecx, U8((ebx + 0xEu), 0));
    /* 1753D2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1753D4: je 0x1753dd */
    if (CC_E(fl)) goto L_1753DD;
    /* 1753D6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_1753D8: ;
    /* 1753D8: test si, si */
    (void)lf_logic(&fl, LO16(esi) & LO16(esi), 0xFFFFu, 0x8000u);
    /* 1753DB: jne 0x1753b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1753B0; }
L_1753DD: ;
    /* 1753DD: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1753E1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1753E2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1753E3: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 1753E6: mov eax, ebp */
    eax = ebp;
    /* 1753E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1753E9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1753EA: ret 4 */
    goto Lret;
L_1753ED: ;
    /* 1753ED: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1753EE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1753EF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1753F0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1753F2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1753F3: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
