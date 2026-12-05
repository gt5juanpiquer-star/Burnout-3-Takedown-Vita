/* 0x00307658 — elevado automáticamente de 396 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn10)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00307658(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7542);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_307658: ;
    /* 307658: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307659: mov ebp, esp */
    ebp = esp;
    /* 30765B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30765C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30765D: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 307661: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307662: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307663: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 307666: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307667: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 30766A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30766B: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30766E: lea edi, [esi + 0x1c] */
    edi = (esi + 0x1Cu);
    /* 307671: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307672: lea ebx, [esi + 0x18] */
    ebx = (esi + 0x18u);
    /* 307675: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307676: call dword ptr [esi] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn10, U32((esi), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 40;
    /* 307678: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30767A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30767C: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30767F: jl 0x3077da */
    if (CC_L(fl)) goto L_3077DA;
    /* 307685: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 307688: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 30768A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30768C: cmp dword ptr [ebp + 8], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 307690: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 307693: cmp dword ptr [edi], ecx */
    (void)lf_sub(&fl, U32((edi), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307695: jne 0x3076ae */
    if (CC_NE(fl)) goto L_3076AE;
    /* 307697: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 30769A: mov dword ptr [eax + 0x28], 1 */
    U32((eax + 0x28u), 0) = (uint32_t)(0x1u);
    /* 3076A1: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3076A4: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 3076A6: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 3076A9: jmp 0x3077da */
    goto L_3077DA;
L_3076AE: ;
    /* 3076AE: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3076B0: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 3076B3: mov dword ptr [edx + 0x28], ecx */
    U32((edx + 0x28u), 0) = (uint32_t)(ecx);
    /* 3076B6: je 0x3076c2 */
    if (CC_E(fl)) goto L_3076C2;
    /* 3076B8: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 3076BA: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 3076BD: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 3076BF: mov dword ptr [esi + 0x14], edx */
    U32((esi + 0x14u), 0) = (uint32_t)(edx);
L_3076C2: ;
    /* 3076C2: cmp dword ptr [esi + 0x2c], ecx */
    (void)lf_sub(&fl, U32((esi + 0x2Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3076C5: jne 0x3076e0 */
    if (CC_NE(fl)) goto L_3076E0;
    /* 3076C7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3076C9: je 0x30778d */
    if (CC_E(fl)) goto L_30778D;
    /* 3076CF: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 3076D2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3076D3: and eax, 0x3ff */
    eax = lf_logic(&fl, eax & 0x3FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3076D8: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 3076DB: jmp 0x30778d */
    goto L_30778D;
L_3076E0: ;
    /* 3076E0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3076E2: je 0x30778d */
    if (CC_E(fl)) goto L_30778D;
    /* 3076E8: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 3076EB: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3076ED: cmp dword ptr [eax + 0x64], ecx */
    (void)lf_sub(&fl, U32((eax + 0x64u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3076F0: je 0x3076f9 */
    if (CC_E(fl)) goto L_3076F9;
    /* 3076F2: mov al, byte ptr [eax + 8] */
    SET_LO8(eax, U8((eax + 0x8u), 0));
    /* 3076F5: add al, 0xb */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0xBu, 0xFFu, 0x80u));
    /* 3076F7: jmp 0x3076fb */
    goto L_3076FB;
L_3076F9: ;
    /* 3076F9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_3076FB: ;
    /* 3076FB: movzx eax, al */
    eax = LO8(eax);
    /* 3076FE: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 307701: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 307702: and dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 307706: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 307708: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 307709: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 30770B: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 30770D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30770F: mov ch, byte ptr [eax] */
    SET_HI8(ecx, U8((eax), 0));
    /* 307711: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 307714: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 307717: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 30771A: movzx edx, byte ptr [eax + 2] */
    edx = U8((eax + 0x2u), 0);
    /* 30771E: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 307720: movzx edx, byte ptr [eax + 3] */
    edx = U8((eax + 0x3u), 0);
    /* 307724: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 307727: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 307729: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 30772C: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 30772F: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 307732: sub dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(lf_sub(&fl, U32((edi), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 307734: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307736: mov ecx, dword ptr [esi + 0x28] */
    ecx = U32((esi + 0x28u), 0);
    /* 307739: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 30773B: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 30773E: shr eax, 0x1c */
    eax = lf_shr(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 307741: cmp dword ptr [esi + 0x30], 0 */
    (void)lf_sub(&fl, U32((esi + 0x30u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 307745: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 307748: jne 0x307787 */
    if (CC_NE(fl)) goto L_307787;
    /* 30774A: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30774C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30774F: je 0x30778b */
    if (CC_E(fl)) goto L_30778B;
    /* 307751: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 307754: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307757: je 0x30778b */
    if (CC_E(fl)) goto L_30778B;
    /* 307759: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 30775C: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 30775F: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 307762: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 307765: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 307767: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 30776A: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30776D: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 30776F: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 307772: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 307775: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 307777: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 307778: sub eax, dword ptr [ebp - 8] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30777B: mov dword ptr [ebp + 8], 0x80040001 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x80040001u);
    /* 307782: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 307785: jmp 0x3077da */
    goto L_3077DA;
L_307787: ;
    /* 307787: and dword ptr [esi + 0x30], 0 */
    U32((esi + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x30u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_30778B: ;
    /* 30778B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_30778D: ;
    /* 30778D: cmp dword ptr [edi], ecx */
    (void)lf_sub(&fl, U32((edi), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30778F: jle 0x3077d3 */
    if (CC_LE(fl)) goto L_3077D3;
L_307791: ;
    /* 307791: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 307794: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 307797: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 30779A: ja 0x3077d3 */
    if (CC_A(fl)) goto L_3077D3;
    /* 30779C: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 30779E: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 3077A0: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 3077A3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3077A4: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 3077A6: dec dword ptr [edi] */
    { uint32_t lf_c = fl.cf;
      U32((edi), 0) = (uint32_t)(lf_dec(&fl, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3077A8: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 3077AA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3077AB: sub ecx, dword ptr [ebp - 4] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3077AE: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3077B0: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3077B3: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3077B7: shl al, cl */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u));
    /* 3077B9: movzx eax, al */
    eax = LO8(eax);
    /* 3077BC: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3077BE: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3077C0: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3077C3: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3077C5: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3077C8: mov dword ptr [esi + 0x20], edx */
    U32((esi + 0x20u), 0) = (uint32_t)(edx);
    /* 3077CB: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 3077CE: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3077D1: jg 0x307791 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_307791; }
L_3077D3: ;
    /* 3077D3: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3077D5: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 3077D8: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_3077DA: ;
    /* 3077DA: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3077DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3077DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3077DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3077E0: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3077E1: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
