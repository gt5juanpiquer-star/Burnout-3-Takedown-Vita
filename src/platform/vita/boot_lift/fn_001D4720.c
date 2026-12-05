/* 0x001D4720 — elevado automáticamente de 395 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RtlpFindAndCommitPages [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D466C(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001D4720(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(4372);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_1D4720: ;
    /* 1D4720: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4721: mov ebp, esp */
    ebp = esp;
    /* 1D4723: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4724: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4725: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D4729: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D472A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D472B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D472C: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1D472F: lea eax, [edi + 0x38] */
    eax = (edi + 0x38u);
    /* 1D4732: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 1D4734: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4736: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 1D4739: je 0x1d475d */
    if (CC_E(fl)) goto L_1D475D;
    /* 1D473B: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 1D473E: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1D4740: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
L_1D4743: ;
    /* 1D4743: cmp dword ptr [esi + 8], eax */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4746: jb 0x1d4751 */
    if (CC_B(fl)) goto L_1D4751;
    /* 1D4748: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D474A: je 0x1d4766 */
    if (CC_E(fl)) goto L_1D4766;
    /* 1D474C: cmp dword ptr [esi + 4], ecx */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D474F: je 0x1d4766 */
    if (CC_E(fl)) goto L_1D4766;
L_1D4751: ;
    /* 1D4751: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 1D4754: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 1D4757: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1D4759: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D475B: jne 0x1d4743 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D4743; }
L_1D475D: ;
    /* 1D475D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D475F: ;
    /* 1D475F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D4760: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D4761: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D4762: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D4763: ret 0x10 */
    goto Lret;
L_1D4766: ;
    /* 1D4766: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1D4769: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1D476C: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1D476F: mov eax, dword ptr [ecx + 0x584] */
    eax = U32((ecx + 0x584u), 0);
    /* 1D4775: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4777: je 0x1d4783 */
    if (CC_E(fl)) goto L_1D4783;
    /* 1D4779: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D477A: lea edx, [ebp + 0xc] */
    edx = (ebp + 0xCu);
    /* 1D477D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D477E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D477F: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D4781: jmp 0x1d4797 */
    goto L_1D4797;
L_1D4783: ;
    /* 1D4783: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D4785: push 0x1000 */
    esp -= 4;
    P_U32(esp, 0) = 0x1000u;
    /* 1D478A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D478B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D478D: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 1D4790: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4791: call dword ptr [0x36bca8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BCA8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_1D4797: ;
    /* 1D4797: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4799: jl 0x1d475d */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1D475D; }
    /* 1D479B: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1D479D: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D47A0: sub dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(lf_sub(&fl, U32((edi + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D47A3: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* 1D47A6: cmp eax, dword ptr [esi + 8] */
    (void)lf_sub(&fl, eax, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D47A9: jne 0x1d47af */
    if (CC_NE(fl)) goto L_1D47AF;
    /* 1D47AB: and dword ptr [edi + 0x1c], 0 */
    U32((edi + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_1D47AF: ;
    /* 1D47AF: mov ebx, dword ptr [edi + 0x40] */
    ebx = U32((edi + 0x40u), 0);
    /* 1D47B2: test byte ptr [ebx + 5], 0x10 */
    (void)lf_logic(&fl, U8((ebx + 0x5u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1D47B6: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D47B9: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 1D47BC: je 0x1d47cb */
    if (CC_E(fl)) goto L_1D47CB;
    /* 1D47BE: movzx ecx, word ptr [ebx] */
    ecx = U16((ebx), 0);
    /* 1D47C1: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D47C4: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D47C6: cmp ecx, dword ptr [esi + 4] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D47C9: je 0x1d4812 */
    if (CC_E(fl)) goto L_1D4812;
L_1D47CB: ;
    /* 1D47CB: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D47CE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D47D0: jne 0x1d47d7 */
    if (CC_NE(fl)) goto L_1D47D7;
    /* 1D47D2: mov ebx, dword ptr [edi + 0x28] */
    ebx = U32((edi + 0x28u), 0);
    /* 1D47D5: jmp 0x1d47e0 */
    goto L_1D47E0;
L_1D47D7: ;
    /* 1D47D7: mov ebx, dword ptr [ecx + 8] */
    ebx = U32((ecx + 0x8u), 0);
    /* 1D47DA: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D47DD: add ebx, dword ptr [ecx + 4] */
    ebx = lf_add(&fl, ebx, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
L_1D47E0: ;
    /* 1D47E0: test byte ptr [ebx + 5], 0x10 */
    (void)lf_logic(&fl, U8((ebx + 0x5u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1D47E4: jne 0x1d4812 */
    if (CC_NE(fl)) goto L_1D4812;
    /* 1D47E6: mov ecx, dword ptr [edi + 0x2c] */
    ecx = U32((edi + 0x2Cu), 0);
L_1D47E9: ;
    /* 1D47E9: movzx edx, word ptr [ebx] */
    edx = U16((ebx), 0);
    /* 1D47EC: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D47EF: mov dword ptr [ebp + 0x14], ebx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ebx);
    /* 1D47F2: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D47F4: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D47F6: jae 0x1d4806 */
    if (CC_AE(fl)) goto L_1D4806;
    /* 1D47F8: cmp word ptr [ebx], 0 */
    (void)lf_sub(&fl, U16((ebx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1D47FC: je 0x1d4806 */
    if (CC_E(fl)) goto L_1D4806;
    /* 1D47FE: test byte ptr [ebx + 5], 0x10 */
    (void)lf_logic(&fl, U8((ebx + 0x5u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1D4802: je 0x1d47e9 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1D47E9; }
    /* 1D4804: jmp 0x1d4812 */
    goto L_1D4812;
L_1D4806: ;
    /* 1D4806: cmp ebx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D4809: jne 0x1d475d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D475D; }
    /* 1D480F: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
L_1D4812: ;
    /* 1D4812: and byte ptr [ebx + 5], 0xef */
    U8((ebx + 0x5u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x5u), 0) & 0xEFu, 0xFFu, 0x80u));
    /* 1D4816: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1D4819: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1D481B: add dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x4u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D481E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1D4820: sub dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D4823: jne 0x1d4856 */
    if (CC_NE(fl)) goto L_1D4856;
    /* 1D4825: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1D4828: cmp ecx, dword ptr [edi + 0x2c] */
    (void)lf_sub(&fl, ecx, U32((edi + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D482B: jne 0x1d4833 */
    if (CC_NE(fl)) goto L_1D4833;
    /* 1D482D: mov byte ptr [eax + 5], 0x10 */
    U8((eax + 0x5u), 0) = (uint8_t)(0x10u);
    /* 1D4831: jmp 0x1d483a */
    goto L_1D483A;
L_1D4833: ;
    /* 1D4833: mov byte ptr [eax + 5], 0 */
    U8((eax + 0x5u), 0) = (uint8_t)(0x0u);
    /* 1D4837: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
L_1D483A: ;
    /* 1D483A: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D483D: mov dword ptr [edi + 0x40], eax */
    U32((edi + 0x40u), 0) = (uint32_t)(eax);
    /* 1D4840: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1D4842: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4843: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4844: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D4846: call 0x1d466c */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D466C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D484B: dec dword ptr [edi + 0x34] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x34u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D484E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D4851: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1D4854: jmp 0x1d485d */
    goto L_1D485D;
L_1D4856: ;
    /* 1D4856: mov byte ptr [eax + 5], 0x10 */
    U8((eax + 0x5u), 0) = (uint8_t)(0x10u);
    /* 1D485A: mov dword ptr [edi + 0x40], eax */
    U32((edi + 0x40u), 0) = (uint32_t)(eax);
L_1D485D: ;
    /* 1D485D: mov dl, byte ptr [ebx + 4] */
    SET_LO8(edx, U8((ebx + 0x4u), 0));
    /* 1D4860: mov byte ptr [eax + 4], dl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(edx));
    /* 1D4863: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1D4865: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4868: test byte ptr [eax + 5], 0x10 */
    (void)lf_logic(&fl, U8((eax + 0x5u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1D486C: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 1D486F: mov cx, word ptr [ebx] */
    SET_LO16(ecx, U16((ebx), 0));
    /* 1D4872: mov word ptr [eax + 2], cx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 1D4876: jne 0x1d4886 */
    if (CC_NE(fl)) goto L_1D4886;
    /* 1D4878: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 1D487B: movzx edx, cx */
    edx = LO16(ecx);
    /* 1D487E: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4881: mov word ptr [edx + eax + 2], cx */
    U16((edx + eax + 0x2u), 0) = (uint16_t)(LO16(ecx));
L_1D4886: ;
    /* 1D4886: cmp dword ptr [edi + 0x1c], 0 */
    (void)lf_sub(&fl, U32((edi + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D488A: jne 0x1d475f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D475F; }
    /* 1D4890: mov ecx, dword ptr [edi + 0x38] */
    ecx = U32((edi + 0x38u), 0);
    /* 1D4893: jmp 0x1d48a2 */
    goto L_1D48A2;
L_1D4895: ;
    /* 1D4895: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1D4898: cmp edx, dword ptr [edi + 0x1c] */
    (void)lf_sub(&fl, edx, U32((edi + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D489B: jb 0x1d48a0 */
    if (CC_B(fl)) goto L_1D48A0;
    /* 1D489D: mov dword ptr [edi + 0x1c], edx */
    U32((edi + 0x1Cu), 0) = (uint32_t)(edx);
L_1D48A0: ;
    /* 1D48A0: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
L_1D48A2: ;
    /* 1D48A2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D48A4: jne 0x1d4895 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D4895; }
    /* 1D48A6: jmp 0x1d475f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D475F; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
