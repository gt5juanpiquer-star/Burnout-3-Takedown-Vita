/* 0x00357A61 — elevado automáticamente de 611 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003521F0(void);
extern void fn_00356D88(void);
extern void fn_003579C9(void);
extern void fn_003579E8(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00357A61(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(8618);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_357A61: ;
    /* 357A61: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357A62: mov ebp, esp */
    ebp = esp;
    /* 357A64: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 357A67: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 357A6A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357A6B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357A6C: call 0x3521f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003521F0)(eax);
    /* 357A71: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
    /* 357A74: call 0x3579e8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003579E8)();
    /* 357A79: mov edi, eax */
    edi = eax;
    /* 357A7B: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 357A7E: call 0x3579c9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003579C9)();
    /* 357A83: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 357A85: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 357A88: and dword ptr [ebp - 0x14], 0 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFECu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 357A8C: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 357A8F: mov edi, 0xff */
    edi = 0xFFu;
    /* 357A94: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 357A96: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 357A99: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 357A9C: mov ecx, edx */
    ecx = edx;
    /* 357A9E: and ecx, 0x60 */
    ecx = lf_logic(&fl, ecx & 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 357AA1: and ebx, edi */
    ebx = lf_logic(&fl, ebx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 357AA3: and eax, 0xc00000 */
    eax = lf_logic(&fl, eax & 0xC00000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357AA8: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 357AAA: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 357AAD: jns 0x357ab5 */
    if (CC_NS(fl)) goto L_357AB5;
    /* 357AAF: and ecx, 0xffffffdf */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFDFu, 0xFFFFFFFFu, 0x80000000u);
    /* 357AB2: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
L_357AB5: ;
    /* 357AB5: cmp dword ptr [ebp - 0x10], 4 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 357AB9: jne 0x357ac7 */
    if (CC_NE(fl)) goto L_357AC7;
    /* 357ABB: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 357ABE: and ecx, 0xe0000 */
    ecx = lf_logic(&fl, ecx & 0xE0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357AC4: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
L_357AC7: ;
    /* 357AC7: cmp dword ptr [ebp + 0x10], 0x32 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x32u, 0xFFFFFFFFu, 0x80000000u);
    /* 357ACB: je 0x357b7c */
    if (CC_E(fl)) goto L_357B7C;
    /* 357AD1: cmp dword ptr [ebp + 0x10], 0x3c */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 357AD5: jne 0x357b32 */
    if (CC_NE(fl)) goto L_357B32;
    /* 357AD7: test dh, 2 */
    (void)lf_logic(&fl, HI8(edx) & 0x2u, 0xFFu, 0x80u);
    /* 357ADA: je 0x357b75 */
    if (CC_E(fl)) goto L_357B75;
    /* 357AE0: test eax, 0x800000 */
    (void)lf_logic(&fl, eax & 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357AE5: je 0x357b75 */
    if (CC_E(fl)) goto L_357B75;
    /* 357AEB: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 357AED: and dword ptr [esi + 0x824], 0 */
    U32((esi + 0x824u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x824u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 357AF4: lea edx, [eax + 0x9410] */
    edx = (eax + 0x9410u);
    /* 357AFA: mov dword ptr [esi + 0x820], 0xfe9156 */
    U32((esi + 0x820u), 0) = (uint32_t)(0xFE9156u);
    /* 357B04: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 357B06: mov ecx, dword ptr [eax + 0x9400] */
    ecx = U32((eax + 0x9400u), 0);
    /* 357B0C: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 357B0E: add ecx, 0xfe9156 */
    ecx = lf_add(&fl, ecx, 0xFE9156u, 0xFFFFFFFFu, 0x80000000u);
    /* 357B14: adc edx, 0 */
    edx = lf_adc(&fl, edx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 357B17: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 357B19: lea eax, [esi + 0x828] */
    eax = (esi + 0x828u);
    /* 357B1F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357B20: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 357B22: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 357B25: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357B26: mov eax, esi */
    eax = esi;
    /* 357B28: call 0x356d88 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00356D88)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_357B2D: ;
    /* 357B2D: mov eax, 0x800000 */
    eax = 0x800000u;
L_357B32: ;
    /* 357B32: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357B34: cmp dword ptr [ebp - 0x10], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357B37: jne 0x357c70 */
    if (CC_NE(fl)) goto L_357C70;
    /* 357B3D: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
L_357B40: ;
    /* 357B40: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 357B43: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 357B46: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 357B49: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 357B4C: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 357B4F: mov ecx, dword ptr [esi + 0x7e4] */
    ecx = U32((esi + 0x7E4u), 0);
    /* 357B55: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 357B57: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 357B58: mov dword ptr [esi + ecx*4 + 0x7dc], eax */
    U32((esi + ecx * 4 + 0x7DCu), 0) = (uint32_t)(eax);
    /* 357B5F: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 357B61: mov dword ptr [esi + 0x1b8], eax */
    U32((esi + 0x1B8u), 0) = (uint32_t)(eax);
    /* 357B67: mov dword ptr [esi + 0x1b4], ecx */
    U32((esi + 0x1B4u), 0) = (uint32_t)(ecx);
    /* 357B6D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_357B6F: ;
    /* 357B6F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 357B70: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 357B71: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 357B72: ret 0x18 */
    goto Lret;
L_357B75: ;
    /* 357B75: mov eax, 0x400000 */
    eax = 0x400000u;
    /* 357B7A: jmp 0x357b32 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_357B32; }
L_357B7C: ;
    /* 357B7C: test dh, 2 */
    (void)lf_logic(&fl, HI8(edx) & 0x2u, 0xFFu, 0x80u);
    /* 357B7F: je 0x357b2d */
    if (CC_E(fl)) { XB_PUNTO(); goto L_357B2D; }
    /* 357B81: test eax, 0x400000 */
    (void)lf_logic(&fl, eax & 0x400000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357B86: je 0x357b2d */
    if (CC_E(fl)) { XB_PUNTO(); goto L_357B2D; }
    /* 357B88: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 357B8A: and dword ptr [esi + 0x824], 0 */
    U32((esi + 0x824u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x824u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 357B91: lea edx, [eax + 0x9410] */
    edx = (eax + 0x9410u);
    /* 357B97: mov dword ptr [esi + 0x820], 0x1312d00 */
    U32((esi + 0x820u), 0) = (uint32_t)(0x1312D00u);
    /* 357BA1: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 357BA3: mov ecx, dword ptr [eax + 0x9400] */
    ecx = U32((eax + 0x9400u), 0);
    /* 357BA9: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 357BAB: add ecx, 0x1312d00 */
    ecx = lf_add(&fl, ecx, 0x1312D00u, 0xFFFFFFFFu, 0x80000000u);
    /* 357BB1: adc edx, 0 */
    edx = lf_adc(&fl, edx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 357BB4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 357BB6: lea eax, [esi + 0x828] */
    eax = (esi + 0x828u);
    /* 357BBC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357BBD: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 357BBF: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 357BC2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357BC3: mov eax, esi */
    eax = esi;
    /* 357BC5: call 0x356d88 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00356D88)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 357BCA: jmp 0x357b75 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_357B75; }
L_357BCC: ;
    /* 357BCC: cmp dword ptr [ebp - 0x10], 4 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 357BD0: jne 0x357be3 */
    if (CC_NE(fl)) goto L_357BE3;
    /* 357BD2: test dword ptr [ebp - 0x14], ecx */
    (void)lf_logic(&fl, U32((ebp + 0xFFFFFFECu), 0) & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357BD5: jne 0x357be3 */
    if (CC_NE(fl)) goto L_357BE3;
    /* 357BD7: test ecx, 0xe0000 */
    (void)lf_logic(&fl, ecx & 0xE0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357BDD: jne 0x357c6c */
    if (CC_NE(fl)) goto L_357C6C;
L_357BE3: ;
    /* 357BE3: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 357BE6: movzx edx, word ptr [edx + 4] */
    edx = U16((edx + 0x4u), 0);
    /* 357BEA: cmp edx, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 357BED: jne 0x357c6c */
    if (CC_NE(fl)) goto L_357C6C;
    /* 357BEF: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 357BF2: movzx edx, word ptr [edx + 6] */
    edx = U16((edx + 0x6u), 0);
    /* 357BF6: cmp edx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 357BF9: jne 0x357c6c */
    if (CC_NE(fl)) goto L_357C6C;
    /* 357BFB: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 357BFE: shr ecx, 0x10 */
    ecx = lf_shr(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 357C01: shr edx, 4 */
    edx = lf_shr(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 357C04: not ecx */
    ecx = ~ecx;
    /* 357C06: not edx */
    edx = ~edx;
    /* 357C08: xor ecx, edx */
    ecx = lf_logic(&fl, ecx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357C0A: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 357C0D: jne 0x357c6c */
    if (CC_NE(fl)) goto L_357C6C;
    /* 357C0F: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 357C12: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 357C14: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 357C17: shr ecx, 0x18 */
    ecx = lf_shr(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 357C1A: shr edx, 7 */
    edx = lf_shr(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 357C1D: not ecx */
    ecx = ~ecx;
    /* 357C1F: not edx */
    edx = ~edx;
    /* 357C21: xor ecx, edx */
    ecx = lf_logic(&fl, ecx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357C23: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 357C26: jne 0x357c6c */
    if (CC_NE(fl)) goto L_357C6C;
    /* 357C28: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 357C2B: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 357C2D: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 357C30: shr ecx, 0x19 */
    ecx = lf_shr(&fl, ecx, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 357C33: shr edx, 8 */
    edx = lf_shr(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 357C36: not ecx */
    ecx = ~ecx;
    /* 357C38: not edx */
    edx = ~edx;
    /* 357C3A: xor ecx, edx */
    ecx = lf_logic(&fl, ecx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357C3C: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 357C3F: jne 0x357c6c */
    if (CC_NE(fl)) goto L_357C6C;
    /* 357C41: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 357C44: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 357C46: test eax, ecx */
    (void)lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357C48: je 0x357c6c */
    if (CC_E(fl)) goto L_357C6C;
    /* 357C4A: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 357C4E: je 0x357c83 */
    if (CC_E(fl)) goto L_357C83;
    /* 357C50: test byte ptr [ebp - 8], 0x20 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFF8u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 357C54: je 0x357c5e */
    if (CC_E(fl)) goto L_357C5E;
    /* 357C56: test ecx, 0x200000 */
    (void)lf_logic(&fl, ecx & 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357C5C: jne 0x357c83 */
    if (CC_NE(fl)) goto L_357C83;
L_357C5E: ;
    /* 357C5E: test byte ptr [ebp - 8], 0x40 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFF8u), 0) & 0x40u, 0xFFu, 0x80u);
    /* 357C62: je 0x357c6c */
    if (CC_E(fl)) goto L_357C6C;
    /* 357C64: test ecx, 0x200000 */
    (void)lf_logic(&fl, ecx & 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357C6A: je 0x357c83 */
    if (CC_E(fl)) goto L_357C83;
L_357C6C: ;
    /* 357C6C: add dword ptr [ebp - 4], 0xc */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u));
L_357C70: ;
    /* 357C70: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 357C73: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 357C75: mov edx, ecx */
    edx = ecx;
    /* 357C77: and edx, edi */
    edx = lf_logic(&fl, edx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 357C79: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 357C7B: je 0x357bcc */
    if (CC_E(fl)) { XB_PUNTO(); goto L_357BCC; }
    /* 357C81: jmp 0x357cba */
    goto L_357CBA;
L_357C83: ;
    /* 357C83: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 357C86: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 357C89: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357C8B: je 0x357cba */
    if (CC_E(fl)) goto L_357CBA;
    /* 357C8D: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 357C90: test edi, eax */
    (void)lf_logic(&fl, edi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 357C92: jne 0x357c96 */
    if (CC_NE(fl)) goto L_357C96;
    /* 357C94: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_357C96: ;
    /* 357C96: cmp dword ptr [ebp - 0x10], 4 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 357C9A: jne 0x357ca2 */
    if (CC_NE(fl)) goto L_357CA2;
    /* 357C9C: test byte ptr [edx + 2], 6 */
    (void)lf_logic(&fl, U8((edx + 0x2u), 0) & 0x6u, 0xFFu, 0x80u);
    /* 357CA0: jne 0x357cb2 */
    if (CC_NE(fl)) goto L_357CB2;
L_357CA2: ;
    /* 357CA2: test byte ptr [ebp + 0x14], 0x10 */
    (void)lf_logic(&fl, U8((ebp + 0x14u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 357CA6: je 0x357cb2 */
    if (CC_E(fl)) goto L_357CB2;
    /* 357CA8: test edi, 0x10000 */
    (void)lf_logic(&fl, edi & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357CAE: jne 0x357cb2 */
    if (CC_NE(fl)) goto L_357CB2;
    /* 357CB0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_357CB2: ;
    /* 357CB2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357CB4: jne 0x357b40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_357B40; }
L_357CBA: ;
    /* 357CBA: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 357CBF: jmp 0x357b6f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_357B6F; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
