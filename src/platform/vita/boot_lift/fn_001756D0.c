/* 0x001756D0 — elevado automáticamente de 281 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001756D0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3537);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1756D0: ;
    /* 1756D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1756D1: mov ebp, esp */
    ebp = esp;
    /* 1756D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1756D6: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1756D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1756DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1756DB: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1756DE: mov edx, 1 */
    edx = 0x1u;
    /* 1756E3: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1756E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1756E6: movzx eax, ax */
    eax = LO16(eax);
    /* 1756E9: jne 0x175700 */
    if (CC_NE(fl)) goto L_175700;
    /* 1756EB: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1756EE: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 1756F0: movzx edx, word ptr [edx + eax*4] */
    edx = U16((edx + eax * 4), 0);
    /* 1756F4: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1756F6: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1756FA: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 1756FE: jmp 0x175714 */
    goto L_175714;
L_175700: ;
    /* 175700: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 175703: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 175705: movzx esi, word ptr [esi + eax*4 + 2] */
    esi = U16((esi + eax * 4 + 0x2u), 0);
    /* 17570A: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 17570E: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 175712: mov esi, edx */
    esi = edx;
L_175714: ;
    /* 175714: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 175717: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
L_17571A: ;
    /* 17571A: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 17571D: lea edx, [ecx + edx*2] */
    edx = (ecx + edx * 2);
    /* 175720: mov dl, byte ptr [edx + esi + 4] */
    SET_LO8(edx, U8((edx + esi + 0x4u), 0));
    /* 175724: lea esi, [esi + eax*4] */
    esi = (esi + eax * 4);
    /* 175727: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175729: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 17572C: mov ax, word ptr [ecx + esi*2 + 6] */
    SET_LO16(eax, U16((ecx + esi * 2 + 0x6u), 0));
    /* 175731: mov word ptr [esp + 0x14], ax */
    P_U16((esp + 0x14u), 0) = (uint16_t)(LO16(eax));
    /* 175736: je 0x1757c9 */
    if (CC_E(fl)) goto L_1757C9;
    /* 17573C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 175740: movzx edx, dl */
    edx = LO8(edx);
    /* 175743: shl edx, 3 */
    edx = lf_shl(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 175746: mov ebx, dword ptr [edx + 0x60ede0] */
    ebx = U32((edx + 0x60EDE0u), 0);
    /* 17574C: mov edi, dword ptr [ebx + 8] */
    edi = U32((ebx + 0x8u), 0);
    /* 17574F: mov esi, 1 */
    esi = 0x1u;
L_175754: ;
    /* 175754: movzx eax, cx */
    eax = LO16(ecx);
    /* 175757: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 17575A: mov al, byte ptr [edi + eax*2 + 3] */
    SET_LO8(eax, U8((edi + eax * 2 + 0x3u), 0));
    /* 17575E: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 175760: add esi, 0xffff */
    esi = lf_add(&fl, esi, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 175766: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 175768: je 0x1757c9 */
    if (CC_E(fl)) goto L_1757C9;
    /* 17576A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17576B: cmp cx, word ptr [ebx + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebx + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 17576F: jb 0x17577a */
    if (CC_B(fl)) goto L_17577A;
    /* 175771: mov al, byte ptr [ebx + 0xe] */
    SET_LO8(eax, U8((ebx + 0xEu), 0));
    /* 175774: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 175776: je 0x17577f */
    if (CC_E(fl)) goto L_17577F;
    /* 175778: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_17577A: ;
    /* 17577A: test si, si */
    (void)lf_logic(&fl, LO16(esi) & LO16(esi), 0xFFFFu, 0x8000u);
    /* 17577D: jne 0x175754 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_175754; }
L_17577F: ;
    /* 17577F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 175782: mov ecx, dword ptr [edx + 0x60ede0] */
    ecx = U32((edx + 0x60EDE0u), 0);
    /* 175788: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 17578A: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17578D: movzx eax, word ptr [esp + 0x14] */
    eax = P_U16((esp + 0x14u), 0);
    /* 175792: jne 0x1757ae */
    if (CC_NE(fl)) goto L_1757AE;
    /* 175794: movzx ecx, word ptr [ecx + eax*4] */
    ecx = U16((ecx + eax * 4), 0);
    /* 175798: mov edx, dword ptr [edx + 0x60ede0] */
    edx = U32((edx + 0x60EDE0u), 0);
    /* 17579E: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1757A2: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1757A6: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1757A9: jmp 0x17571a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_17571A; }
L_1757AE: ;
    /* 1757AE: movzx ecx, word ptr [ecx + eax*4 + 2] */
    ecx = U16((ecx + eax * 4 + 0x2u), 0);
    /* 1757B3: mov edx, dword ptr [edx + 0x60ede0] */
    edx = U32((edx + 0x60EDE0u), 0);
    /* 1757B9: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1757BD: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1757C1: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1757C4: jmp 0x17571a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_17571A; }
L_1757C9: ;
    /* 1757C9: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1757CD: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 1757D3: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1757D6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1757D7: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1757DA: movaps xmm0, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm0, (eax + ecx));
    /* 1757DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1757DF: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 1757E2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1757E3: mov esp, ebp */
    esp = ebp;
    /* 1757E5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1757E6: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
