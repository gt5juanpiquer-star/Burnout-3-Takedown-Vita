/* 0x001EA6E0 — elevado automáticamente de 1140 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwPalQuantMatchImage [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E9370(void);
extern void fn_001EA1E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001EA6E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4723);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1EA6E0: ;
    /* 1EA6E0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA6E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA6E4: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* 1EA6E8: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 1EA6EB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA6EC: mov ebp, dword ptr [ebx + 0x14] */
    ebp = U32((ebx + 0x14u), 0);
    /* 1EA6EF: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1EA6F3: cmp dword ptr [esp + 0x28], 4 */
    (void)lf_sub(&fl, P_U32((esp + 0x28u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA6F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA6F9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA6FA: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 1EA6FE: jne 0x1ea92b */
    if (CC_NE(fl)) goto L_1EA92B;
    /* 1EA704: cmp dword ptr [esp + 0x34], 1 */
    (void)lf_sub(&fl, P_U32((esp + 0x34u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA709: jne 0x1ea92b */
    if (CC_NE(fl)) goto L_1EA92B;
    /* 1EA70F: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 1EA712: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA715: je 0x1ea7f6 */
    if (CC_E(fl)) goto L_1EA7F6;
    /* 1EA71B: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA71E: je 0x1ea7f6 */
    if (CC_E(fl)) goto L_1EA7F6;
    /* 1EA724: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA727: jne 0x1eab54 */
    if (CC_NE(fl)) goto L_1EAB54;
    /* 1EA72D: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 1EA730: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA732: je 0x1eab54 */
    if (CC_E(fl)) goto L_1EAB54;
    /* 1EA738: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 1EA73C: lea esp, [esp] */
    esp = (esp);
L_1EA740: ;
    /* 1EA740: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1EA743: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA745: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 1EA749: mov edi, ebp */
    edi = ebp;
    /* 1EA74B: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1EA74F: mov dword ptr [esp + 0x30], 0 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x0u);
    /* 1EA757: jbe 0x1ea7cb */
    if (CC_BE(fl)) goto L_1EA7CB;
    /* 1EA759: lea esp, [esp] */
    esp = (esp);
L_1EA760: ;
    /* 1EA760: mov eax, edi */
    eax = edi;
    /* 1EA762: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA765: call 0x1e9370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E9370)(eax);
    /* 1EA76A: mov edx, dword ptr [0x3c10bc] */
    edx = U32(0x003C10BCu, 0);
    /* 1EA770: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA772: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 1EA776: mov ecx, dword ptr [ecx + 0x4000] */
    ecx = U32((ecx + 0x4000u), 0);
    /* 1EA77C: jne 0x1ea783 */
    if (CC_NE(fl)) goto L_1EA783;
    /* 1EA77E: mov al, byte ptr [ecx + 0x18] */
    SET_LO8(eax, U8((ecx + 0x18u), 0));
    /* 1EA781: jmp 0x1ea79b */
    goto L_1EA79B;
L_1EA783: ;
    /* 1EA783: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA784: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA785: mov edx, eax */
    edx = eax;
    /* 1EA787: shr edx, 4 */
    edx = lf_shr(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA78A: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA78D: mov eax, dword ptr [ecx + eax*4 + 0x1c] */
    eax = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* 1EA791: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA792: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA793: call 0x1ea1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EA1E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EA798: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1EA79B: ;
    /* 1EA79B: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1EA79F: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 1EA7A2: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 1EA7A4: je 0x1ea7b3 */
    if (CC_E(fl)) goto L_1EA7B3;
    /* 1EA7A6: and dl, 0xf */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFu, 0xFFu, 0x80u));
    /* 1EA7A9: shl al, 4 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u));
    /* 1EA7AC: or dl, al */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | LO8(eax), 0xFFu, 0x80u));
    /* 1EA7AE: mov byte ptr [esi], dl */
    U8((esi), 0) = (uint8_t)(LO8(edx));
    /* 1EA7B0: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA7B1: jmp 0x1ea7be */
    goto L_1EA7BE;
L_1EA7B3: ;
    /* 1EA7B3: xor dl, al */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1EA7B5: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 1EA7B7: and dl, 0xf */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFu, 0xFFu, 0x80u));
    /* 1EA7BA: xor al, dl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(edx), 0xFFu, 0x80u));
    /* 1EA7BC: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
L_1EA7BE: ;
    /* 1EA7BE: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1EA7C2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA7C3: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA7C5: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1EA7C9: jb 0x1ea760 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EA760; }
L_1EA7CB: ;
    /* 1EA7CB: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1EA7CF: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1EA7D3: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1EA7D7: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA7D9: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 1EA7DD: add ebp, edx */
    ebp = lf_add(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA7DF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA7E0: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 1EA7E4: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 1EA7E8: jne 0x1ea740 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EA740; }
    /* 1EA7EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EA7EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EA7F0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EA7F1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EA7F2: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA7F5: ret  */
    goto Lret;
L_1EA7F6: ;
    /* 1EA7F6: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 1EA7F9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA7FB: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 1EA7FE: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1EA802: je 0x1eab54 */
    if (CC_E(fl)) goto L_1EAB54;
    /* 1EA808: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1EA80C: lea esp, [esp] */
    esp = (esp);
L_1EA810: ;
    /* 1EA810: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1EA813: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA815: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 1EA819: mov esi, ebp */
    esi = ebp;
    /* 1EA81B: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1EA81F: mov dword ptr [esp + 0x30], 0 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x0u);
    /* 1EA827: jbe 0x1ea8fc */
    if (CC_BE(fl)) goto L_1EA8FC;
    /* 1EA82D: mov ecx, dword ptr [0x3c10bc] */
    ecx = U32(0x003C10BCu, 0);
    /* 1EA833: mov eax, 8 */
    eax = 0x8u;
    /* 1EA838: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA83A: movzx ebx, al */
    ebx = LO8(eax);
    /* 1EA83D: lea ecx, [ecx] */
    ecx = (ecx);
L_1EA840: ;
    /* 1EA840: movzx edx, byte ptr [esi] */
    edx = U8((esi), 0);
    /* 1EA843: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1EA847: movzx ebp, byte ptr [eax + edx*4 + 1] */
    ebp = U8((eax + edx * 4 + 0x1u), 0);
    /* 1EA84C: lea edx, [eax + edx*4] */
    edx = (eax + edx * 4);
    /* 1EA84F: movzx eax, byte ptr [edx] */
    eax = U8((edx), 0);
    /* 1EA852: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 1EA854: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EA856: shr ebp, cl */
    ebp = lf_shr(&fl, ebp, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EA858: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA859: mov eax, dword ptr [eax*4 + 0x41b1c8] */
    eax = U32((eax * 4 + 0x41B1C8u), 0);
    /* 1EA860: mov ecx, dword ptr [ebp*4 + 0x41b1c8] */
    ecx = U32((ebp * 4 + 0x41B1C8u), 0);
    /* 1EA867: movzx ebp, byte ptr [edx + 2] */
    ebp = U8((edx + 0x2u), 0);
    /* 1EA86B: movzx edx, byte ptr [edx + 3] */
    edx = U8((edx + 0x3u), 0);
    /* 1EA86F: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA871: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA873: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 1EA875: shr ebp, cl */
    ebp = lf_shr(&fl, ebp, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EA877: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA879: or eax, dword ptr [ebp*4 + 0x41b1c8] */
    eax = lf_logic(&fl, eax | U32((ebp * 4 + 0x41B1C8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EA880: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 1EA882: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EA884: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA886: mov ecx, dword ptr [edx*4 + 0x41b1c8] */
    ecx = U32((edx * 4 + 0x41B1C8u), 0);
    /* 1EA88D: mov edx, dword ptr [0x3c10bc] */
    edx = U32(0x003C10BCu, 0);
    /* 1EA893: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA895: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA897: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 1EA89B: mov ecx, dword ptr [ecx + 0x4000] */
    ecx = U32((ecx + 0x4000u), 0);
    /* 1EA8A1: jne 0x1ea8a8 */
    if (CC_NE(fl)) goto L_1EA8A8;
    /* 1EA8A3: mov al, byte ptr [ecx + 0x18] */
    SET_LO8(eax, U8((ecx + 0x18u), 0));
    /* 1EA8A6: jmp 0x1ea8c0 */
    goto L_1EA8C0;
L_1EA8A8: ;
    /* 1EA8A8: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA8A9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA8AA: mov edx, eax */
    edx = eax;
    /* 1EA8AC: shr edx, 4 */
    edx = lf_shr(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA8AF: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA8B2: mov eax, dword ptr [ecx + eax*4 + 0x1c] */
    eax = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* 1EA8B6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA8B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA8B8: call 0x1ea1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EA1E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EA8BD: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1EA8C0: ;
    /* 1EA8C0: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1EA8C4: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 1EA8C7: mov dl, byte ptr [edi] */
    SET_LO8(edx, U8((edi), 0));
    /* 1EA8C9: je 0x1ea8d8 */
    if (CC_E(fl)) goto L_1EA8D8;
    /* 1EA8CB: and dl, 0xf */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFu, 0xFFu, 0x80u));
    /* 1EA8CE: shl al, 4 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u));
    /* 1EA8D1: or dl, al */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | LO8(eax), 0xFFu, 0x80u));
    /* 1EA8D3: mov byte ptr [edi], dl */
    U8((edi), 0) = (uint8_t)(LO8(edx));
    /* 1EA8D5: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA8D6: jmp 0x1ea8e3 */
    goto L_1EA8E3;
L_1EA8D8: ;
    /* 1EA8D8: xor dl, al */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1EA8DA: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 1EA8DC: and dl, 0xf */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFu, 0xFFu, 0x80u));
    /* 1EA8DF: xor al, dl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(edx), 0xFFu, 0x80u));
    /* 1EA8E1: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
L_1EA8E3: ;
    /* 1EA8E3: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1EA8E7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA8E8: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA8EA: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1EA8EE: jb 0x1ea840 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EA840; }
    /* 1EA8F4: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* 1EA8F8: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
L_1EA8FC: ;
    /* 1EA8FC: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1EA900: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1EA904: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1EA908: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA90A: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1EA90E: add ebp, edx */
    ebp = lf_add(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA910: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA911: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 1EA915: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 1EA919: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1EA91D: jne 0x1ea810 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EA810; }
    /* 1EA923: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EA924: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EA925: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EA926: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EA927: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA92A: ret  */
    goto Lret;
L_1EA92B: ;
    /* 1EA92B: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 1EA92E: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA931: je 0x1eaa47 */
    if (CC_E(fl)) goto L_1EAA47;
    /* 1EA937: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA93A: je 0x1eaa47 */
    if (CC_E(fl)) goto L_1EAA47;
    /* 1EA940: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA943: jne 0x1eab54 */
    if (CC_NE(fl)) goto L_1EAB54;
    /* 1EA949: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 1EA94C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA94E: je 0x1eab54 */
    if (CC_E(fl)) goto L_1EAB54;
    /* 1EA954: mov edi, dword ptr [0x3c10bc] */
    edi = U32(0x003C10BCu, 0);
    /* 1EA95A: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1EA95E: mov edi, edi */
    edi = edi;
L_1EA960: ;
    /* 1EA960: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1EA964: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1EA968: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1EA96B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA96D: mov esi, ebp */
    esi = ebp;
    /* 1EA96F: je 0x1eaa18 */
    if (CC_E(fl)) goto L_1EAA18;
    /* 1EA975: mov eax, 8 */
    eax = 0x8u;
    /* 1EA97A: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA97C: movzx ebx, al */
    ebx = LO8(eax);
    /* 1EA97F: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
L_1EA983: ;
    /* 1EA983: mov edx, esi */
    edx = esi;
    /* 1EA985: movzx eax, byte ptr [edx] */
    eax = U8((edx), 0);
    /* 1EA988: movzx ebp, byte ptr [edx + 1] */
    ebp = U8((edx + 0x1u), 0);
    /* 1EA98C: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 1EA98E: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EA990: shr ebp, cl */
    ebp = lf_shr(&fl, ebp, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EA992: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA995: mov eax, dword ptr [eax*4 + 0x41b1c8] */
    eax = U32((eax * 4 + 0x41B1C8u), 0);
    /* 1EA99C: mov ecx, dword ptr [ebp*4 + 0x41b1c8] */
    ecx = U32((ebp * 4 + 0x41B1C8u), 0);
    /* 1EA9A3: movzx ebp, byte ptr [edx + 2] */
    ebp = U8((edx + 0x2u), 0);
    /* 1EA9A7: movzx edx, byte ptr [edx + 3] */
    edx = U8((edx + 0x3u), 0);
    /* 1EA9AB: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA9AD: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA9AF: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 1EA9B1: shr ebp, cl */
    ebp = lf_shr(&fl, ebp, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EA9B3: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA9B5: or eax, dword ptr [ebp*4 + 0x41b1c8] */
    eax = lf_logic(&fl, eax | U32((ebp * 4 + 0x41B1C8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EA9BC: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 1EA9BE: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EA9C0: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 1EA9C4: mov ecx, dword ptr [ecx + 0x4000] */
    ecx = U32((ecx + 0x4000u), 0);
    /* 1EA9CA: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA9CC: or eax, dword ptr [edx*4 + 0x41b1c8] */
    eax = lf_logic(&fl, eax | U32((edx * 4 + 0x41B1C8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EA9D3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA9D5: jne 0x1ea9dc */
    if (CC_NE(fl)) goto L_1EA9DC;
    /* 1EA9D7: mov al, byte ptr [ecx + 0x18] */
    SET_LO8(eax, U8((ecx + 0x18u), 0));
    /* 1EA9DA: jmp 0x1ea9f6 */
    goto L_1EA9F6;
L_1EA9DC: ;
    /* 1EA9DC: lea edx, [edi - 1] */
    edx = (edi + 0xFFFFFFFFu);
    /* 1EA9DF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA9E0: mov edx, eax */
    edx = eax;
    /* 1EA9E2: shr edx, 4 */
    edx = lf_shr(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA9E5: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA9E8: mov eax, dword ptr [ecx + eax*4 + 0x1c] */
    eax = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* 1EA9EC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA9ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA9EE: call 0x1ea1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EA1E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EA9F3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1EA9F6: ;
    /* 1EA9F6: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1EA9FA: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1EA9FC: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1EAA00: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EAA01: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EAA02: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1EAA06: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1EAA0A: jne 0x1ea983 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EA983; }
    /* 1EAA10: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 1EAA14: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
L_1EAA18: ;
    /* 1EAA18: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1EAA1C: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1EAA20: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1EAA24: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1EAA28: add ebp, esi */
    ebp = lf_add(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAA2A: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAA2C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EAA2D: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 1EAA31: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 1EAA35: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1EAA39: jne 0x1ea960 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EA960; }
    /* 1EAA3F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EAA40: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EAA41: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EAA42: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EAA43: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAA46: ret  */
    goto Lret;
L_1EAA47: ;
    /* 1EAA47: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 1EAA4A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAA4C: mov edx, dword ptr [ebx + 0x18] */
    edx = U32((ebx + 0x18u), 0);
    /* 1EAA4F: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1EAA53: je 0x1eab54 */
    if (CC_E(fl)) goto L_1EAB54;
    /* 1EAA59: mov edi, dword ptr [0x3c10bc] */
    edi = U32(0x003C10BCu, 0);
    /* 1EAA5F: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_1EAA63: ;
    /* 1EAA63: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1EAA66: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAA68: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1EAA6C: mov esi, ebp */
    esi = ebp;
    /* 1EAA6E: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1EAA72: je 0x1eab2d */
    if (CC_E(fl)) goto L_1EAB2D;
    /* 1EAA78: mov eax, 8 */
    eax = 0x8u;
    /* 1EAA7D: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAA7F: movzx ebx, al */
    ebx = LO8(eax);
    /* 1EAA82: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1EAA86: jmp 0x1eaa90 */
    goto L_1EAA90;
L_1EAA90: ;
    /* 1EAA90: movzx ecx, byte ptr [esi] */
    ecx = U8((esi), 0);
    /* 1EAA93: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1EAA97: movzx eax, byte ptr [edx + ecx*4] */
    eax = U8((edx + ecx * 4), 0);
    /* 1EAA9B: movzx ebp, byte ptr [edx + ecx*4 + 1] */
    ebp = U8((edx + ecx * 4 + 0x1u), 0);
    /* 1EAAA0: lea edx, [edx + ecx*4] */
    edx = (edx + ecx * 4);
    /* 1EAAA3: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 1EAAA5: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EAAA7: shr ebp, cl */
    ebp = lf_shr(&fl, ebp, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EAAA9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EAAAA: mov eax, dword ptr [eax*4 + 0x41b1c8] */
    eax = U32((eax * 4 + 0x41B1C8u), 0);
    /* 1EAAB1: mov ecx, dword ptr [ebp*4 + 0x41b1c8] */
    ecx = U32((ebp * 4 + 0x41B1C8u), 0);
    /* 1EAAB8: movzx ebp, byte ptr [edx + 2] */
    ebp = U8((edx + 0x2u), 0);
    /* 1EAABC: movzx edx, byte ptr [edx + 3] */
    edx = U8((edx + 0x3u), 0);
    /* 1EAAC0: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAAC2: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAAC4: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 1EAAC6: shr ebp, cl */
    ebp = lf_shr(&fl, ebp, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EAAC8: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAACA: or eax, dword ptr [ebp*4 + 0x41b1c8] */
    eax = lf_logic(&fl, eax | U32((ebp * 4 + 0x41B1C8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EAAD1: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 1EAAD3: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1EAAD5: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 1EAAD9: mov ecx, dword ptr [ecx + 0x4000] */
    ecx = U32((ecx + 0x4000u), 0);
    /* 1EAADF: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAAE1: or eax, dword ptr [edx*4 + 0x41b1c8] */
    eax = lf_logic(&fl, eax | U32((edx * 4 + 0x41B1C8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EAAE8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAAEA: jne 0x1eaaf1 */
    if (CC_NE(fl)) goto L_1EAAF1;
    /* 1EAAEC: mov al, byte ptr [ecx + 0x18] */
    SET_LO8(eax, U8((ecx + 0x18u), 0));
    /* 1EAAEF: jmp 0x1eab0b */
    goto L_1EAB0B;
L_1EAAF1: ;
    /* 1EAAF1: lea edx, [edi - 1] */
    edx = (edi + 0xFFFFFFFFu);
    /* 1EAAF4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EAAF5: mov edx, eax */
    edx = eax;
    /* 1EAAF7: shr edx, 4 */
    edx = lf_shr(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAAFA: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAAFD: mov eax, dword ptr [ecx + eax*4 + 0x1c] */
    eax = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* 1EAB01: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EAB02: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EAB03: call 0x1ea1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001EA1E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EAB08: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1EAB0B: ;
    /* 1EAB0B: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1EAB0F: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1EAB11: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1EAB15: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EAB16: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EAB17: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1EAB1B: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1EAB1F: jne 0x1eaa90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EAA90; }
    /* 1EAB25: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* 1EAB29: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
L_1EAB2D: ;
    /* 1EAB2D: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1EAB31: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1EAB35: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1EAB39: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1EAB3D: add ebp, esi */
    ebp = lf_add(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAB3F: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAB41: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EAB42: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 1EAB46: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 1EAB4A: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1EAB4E: jne 0x1eaa63 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EAA63; }
L_1EAB54: ;
    /* 1EAB54: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EAB55: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EAB56: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EAB57: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EAB58: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EAB5B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
