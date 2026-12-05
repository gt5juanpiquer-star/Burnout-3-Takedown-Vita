/* 0x001ED1B0 — elevado automáticamente de 278 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001ED1B0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4758);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(512), esp;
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
    esp = lf_base + 512 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1ED1B0: ;
    /* 1ED1B0: sub esp, 0x18c */
    esp = lf_sub(&fl, esp, 0x18Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED1B6: mov edx, dword ptr [esp + 0x198] */
    edx = P_U32((esp + 0x198u), 0);
    /* 1ED1BD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED1BE: mov ebx, dword ptr [esp + 0x198] */
    ebx = P_U32((esp + 0x198u), 0);
    /* 1ED1C5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED1C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED1C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED1C8: mov edi, dword ptr [esp + 0x1a0] */
    edi = P_U32((esp + 0x1A0u), 0);
    /* 1ED1CF: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1ED1D3: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1ED1D7: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1ED1DB: lea ebp, [esp + 0x28] */
    ebp = (esp + 0x28u);
    /* 1ED1DF: nop  */
L_1ED1E0: ;
    /* 1ED1E0: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1ED1E3: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1ED1E6: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1ED1E9: sub ebp, 0xc */
    ebp = lf_sub(&fl, ebp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED1EC: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 1ED1F0: mov dword ptr [esp + 0x1a8], esi */
    P_U32((esp + 0x1A8u), 0) = (uint32_t)(esi);
    /* 1ED1F7: jmp 0x1ed200 */
    goto L_1ED200;
L_1ED200: ;
    /* 1ED200: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1ED204: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
L_1ED208: ;
    /* 1ED208: test dword ptr [edx + ebx], esi */
    (void)lf_logic(&fl, U32((edx + ebx), 0) & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED20B: jne 0x1ed21b */
    if (CC_NE(fl)) goto L_1ED21B;
    /* 1ED20D: lea ecx, [ecx] */
    ecx = (ecx);
L_1ED210: ;
    /* 1ED210: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED212: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED214: ja 0x1ed271 */
    if (CC_A(fl)) goto L_1ED271;
    /* 1ED216: test dword ptr [edx + ebx], esi */
    (void)lf_logic(&fl, U32((edx + ebx), 0) & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED219: je 0x1ed210 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1ED210; }
L_1ED21B: ;
    /* 1ED21B: test dword ptr [ecx + ebx], esi */
    (void)lf_logic(&fl, U32((ecx + ebx), 0) & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED21E: je 0x1ed22b */
    if (CC_E(fl)) goto L_1ED22B;
L_1ED220: ;
    /* 1ED220: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED222: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED224: ja 0x1ed271 */
    if (CC_A(fl)) goto L_1ED271;
    /* 1ED226: test dword ptr [ecx + ebx], esi */
    (void)lf_logic(&fl, U32((ecx + ebx), 0) & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED229: jne 0x1ed220 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ED220; }
L_1ED22B: ;
    /* 1ED22B: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED22E: mov eax, edx */
    eax = edx;
    /* 1ED230: jb 0x1ed269 */
    if (CC_B(fl)) goto L_1ED269;
    /* 1ED232: mov esi, ecx */
    esi = ecx;
    /* 1ED234: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED236: shr edi, 2 */
    edi = lf_shr(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED239: lea esp, [esp] */
    esp = (esp);
L_1ED240: ;
    /* 1ED240: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* 1ED242: mov ebx, dword ptr [esi + eax] */
    ebx = U32((esi + eax), 0);
    /* 1ED245: mov dword ptr [esi + eax], ebp */
    U32((esi + eax), 0) = (uint32_t)(ebp);
    /* 1ED248: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1ED24A: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED24D: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED24E: jne 0x1ed240 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ED240; }
    /* 1ED250: mov ebx, dword ptr [esp + 0x1a4] */
    ebx = P_U32((esp + 0x1A4u), 0);
    /* 1ED257: mov esi, dword ptr [esp + 0x1a8] */
    esi = P_U32((esp + 0x1A8u), 0);
    /* 1ED25E: mov edi, dword ptr [esp + 0x1a0] */
    edi = P_U32((esp + 0x1A0u), 0);
    /* 1ED265: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
L_1ED269: ;
    /* 1ED269: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED26B: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED26D: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED26F: jbe 0x1ed208 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_1ED208; }
L_1ED271: ;
    /* 1ED271: shr esi, 1 */
    esi = lf_shr(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED273: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED275: mov dword ptr [esp + 0x1a8], esi */
    P_U32((esp + 0x1A8u), 0) = (uint32_t)(esi);
    /* 1ED27C: je 0x1ed2b6 */
    if (CC_E(fl)) goto L_1ED2B6;
    /* 1ED27E: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED280: lea eax, [edi + edi*4] */
    eax = (edi + edi * 4);
    /* 1ED283: lea ebp, [eax + ecx] */
    ebp = (eax + ecx);
    /* 1ED286: cmp dword ptr [esp + 0x14], ebp */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED28A: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 1ED28E: jb 0x1ed2a4 */
    if (CC_B(fl)) goto L_1ED2A4;
    /* 1ED290: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 1ED293: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1ED297: mov dword ptr [ebp + 4], ecx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ecx);
    /* 1ED29A: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 1ED29D: add ebp, 0xc */
    ebp = lf_add(&fl, ebp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED2A0: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
L_1ED2A4: ;
    /* 1ED2A4: mov ecx, edx */
    ecx = edx;
    /* 1ED2A6: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1ED2AA: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED2AC: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED2AE: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED2B0: jae 0x1ed200 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_1ED200; }
L_1ED2B6: ;
    /* 1ED2B6: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1ED2BA: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED2BC: jne 0x1ed1e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ED1E0; }
    /* 1ED2C2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ED2C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ED2C4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ED2C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1ED2C6: add esp, 0x18c */
    esp = lf_add(&fl, esp, 0x18Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED2CC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
