/* 0x00248B2E — elevado automáticamente de 1956 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244455(void);
extern void fn_0024454D(void);
extern void fn_00248AA7(void);
extern void fn_00248ACC(void);
extern void fn_00248AF1(void);
extern void fn_0024B590(void);
extern void fn_0024B6E2(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00248B2E(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6490);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1360), esp;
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
    esp = lf_base + 1360 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_248B2E: ;
    /* 248B2E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248B2F: mov ebp, esp */
    ebp = esp;
    /* 248B31: sub esp, 0x454 */
    esp = lf_sub(&fl, esp, 0x454u, 0xFFFFFFFFu, 0x80000000u);
    /* 248B37: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 248B3A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248B3C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248B3D: mov bx, word ptr [edx] */
    SET_LO16(ebx, U16((edx), 0));
    /* 248B40: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 248B42: cmp bx, ax */
    (void)lf_sub(&fl, LO16(ebx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 248B45: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 248B48: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 248B4B: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 248B4E: je 0x2492cc */
    if (CC_E(fl)) goto L_2492CC;
    /* 248B54: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248B55: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248B56: jmp 0x248b5b */
    goto L_248B5B;
L_248B58: ;
    /* 248B58: mov ecx, dword ptr [ebp - 0x3c] */
    ecx = U32((ebp + 0xFFFFFFC4u), 0);
L_248B5B: ;
    /* 248B5B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 248B5D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 248B5E: add dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 248B61: cmp dword ptr [ebp - 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 248B65: jl 0x2492ca */
    if (CC_L(fl)) goto L_2492CA;
    /* 248B6B: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 248B6D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 248B6E: cmp bx, si */
    (void)lf_sub(&fl, LO16(ebx), LO16(esi), 0xFFFFu, 0x8000u);
    /* 248B71: jb 0x248b88 */
    if (CC_B(fl)) goto L_248B88;
    /* 248B73: cmp bx, 0x78 */
    (void)lf_sub(&fl, LO16(ebx), 0x78u, 0xFFFFu, 0x8000u);
    /* 248B77: ja 0x248b88 */
    if (CC_A(fl)) goto L_248B88;
    /* 248B79: movzx eax, bx */
    eax = LO16(ebx);
    /* 248B7C: movsx eax, byte ptr [eax + 0x374468] */
    eax = SX8(U8((eax + 0x374468u), 0));
    /* 248B83: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 248B86: jmp 0x248b8a */
    goto L_248B8A;
L_248B88: ;
    /* 248B88: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_248B8A: ;
    /* 248B8A: movsx eax, byte ptr [ecx + eax*8 + 0x374488] */
    eax = SX8(U8((ecx + eax * 8 + 0x374488u), 0));
    /* 248B92: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 248B94: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 248B97: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248B98: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 248B9A: mov dword ptr [ebp - 0x3c], eax */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(eax);
    /* 248B9D: ja 0x2492bb */
    if (CC_A(fl)) goto L_2492BB;
    /* 248BA3: jmp dword ptr [eax*4 + 0x2492d2] */
    switch (eax) {
    case 0: goto L_248D44;
    case 1: goto L_248BAA;
    case 2: goto L_248BC7;
    case 3: goto L_248C11;
    case 4: goto L_248C4D;
    case 5: goto L_248C56;
    case 6: goto L_248C8F;
    case 7: goto L_248D5C;
    default: goto Lret;
    }
L_248BAA: ;
    /* 248BAA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248BAC: or dword ptr [ebp - 8], 0xffffffff */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 248BB0: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 248BB3: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 248BB6: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 248BB9: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 248BBC: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 248BBF: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 248BC2: jmp 0x2492bb */
    goto L_2492BB;
L_248BC7: ;
    /* 248BC7: movzx eax, bx */
    eax = LO16(ebx);
    /* 248BCA: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 248BCC: je 0x248c09 */
    if (CC_E(fl)) goto L_248C09;
    /* 248BCE: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 248BD1: je 0x248c00 */
    if (CC_E(fl)) goto L_248C00;
    /* 248BD3: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 248BD6: je 0x248bf7 */
    if (CC_E(fl)) goto L_248BF7;
    /* 248BD8: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 248BDA: je 0x248bee */
    if (CC_E(fl)) goto L_248BEE;
    /* 248BDC: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 248BDF: jne 0x2492bb */
    if (CC_NE(fl)) goto L_2492BB;
    /* 248BE5: or dword ptr [ebp - 4], 8 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 248BE9: jmp 0x2492bb */
    goto L_2492BB;
L_248BEE: ;
    /* 248BEE: or dword ptr [ebp - 4], 4 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 248BF2: jmp 0x2492bb */
    goto L_2492BB;
L_248BF7: ;
    /* 248BF7: or dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 248BFB: jmp 0x2492bb */
    goto L_2492BB;
L_248C00: ;
    /* 248C00: or byte ptr [ebp - 4], 0x80 */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) | 0x80u, 0xFFu, 0x80u));
    /* 248C04: jmp 0x2492bb */
    goto L_2492BB;
L_248C09: ;
    /* 248C09: or dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | edi, 0xFFFFFFFFu, 0x80000000u));
    /* 248C0C: jmp 0x2492bb */
    goto L_2492BB;
L_248C11: ;
    /* 248C11: cmp bx, 0x2a */
    (void)lf_sub(&fl, LO16(ebx), 0x2Au, 0xFFFFu, 0x8000u);
    /* 248C15: jne 0x248c38 */
    if (CC_NE(fl)) goto L_248C38;
    /* 248C17: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 248C1B: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 248C1E: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 248C21: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248C23: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 248C26: jge 0x2492bb */
    if (CC_GE(fl)) goto L_2492BB;
    /* 248C2C: or dword ptr [ebp - 4], 4 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 248C30: neg dword ptr [ebp - 0x20] */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_neg(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
    /* 248C33: jmp 0x2492bb */
    goto L_2492BB;
L_248C38: ;
    /* 248C38: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 248C3B: movzx ecx, bx */
    ecx = LO16(ebx);
    /* 248C3E: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 248C41: lea eax, [ecx + eax*2 - 0x30] */
    eax = (ecx + eax * 2 + 0xFFFFFFD0u);
    /* 248C45: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 248C48: jmp 0x2492bb */
    goto L_2492BB;
L_248C4D: ;
    /* 248C4D: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 248C51: jmp 0x2492bb */
    goto L_2492BB;
L_248C56: ;
    /* 248C56: cmp bx, 0x2a */
    (void)lf_sub(&fl, LO16(ebx), 0x2Au, 0xFFFFu, 0x8000u);
    /* 248C5A: jne 0x248c7a */
    if (CC_NE(fl)) goto L_248C7A;
    /* 248C5C: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 248C60: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 248C63: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 248C66: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248C68: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 248C6B: jge 0x2492bb */
    if (CC_GE(fl)) goto L_2492BB;
    /* 248C71: or dword ptr [ebp - 8], 0xffffffff */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 248C75: jmp 0x2492bb */
    goto L_2492BB;
L_248C7A: ;
    /* 248C7A: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 248C7D: movzx ecx, bx */
    ecx = LO16(ebx);
    /* 248C80: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 248C83: lea eax, [ecx + eax*2 - 0x30] */
    eax = (ecx + eax * 2 + 0xFFFFFFD0u);
    /* 248C87: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 248C8A: jmp 0x2492bb */
    goto L_2492BB;
L_248C8F: ;
    /* 248C8F: movzx eax, bx */
    eax = LO16(ebx);
    /* 248C92: cmp eax, 0x49 */
    (void)lf_sub(&fl, eax, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* 248C95: je 0x248cc4 */
    if (CC_E(fl)) goto L_248CC4;
    /* 248C97: cmp eax, 0x68 */
    (void)lf_sub(&fl, eax, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 248C9A: je 0x248cbc */
    if (CC_E(fl)) goto L_248CBC;
    /* 248C9C: cmp eax, 0x6c */
    (void)lf_sub(&fl, eax, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 248C9F: je 0x248cb3 */
    if (CC_E(fl)) goto L_248CB3;
    /* 248CA1: cmp eax, 0x77 */
    (void)lf_sub(&fl, eax, 0x77u, 0xFFFFFFFFu, 0x80000000u);
    /* 248CA4: jne 0x2492bb */
    if (CC_NE(fl)) goto L_2492BB;
    /* 248CAA: or byte ptr [ebp - 3], 8 */
    U8((ebp + 0xFFFFFFFDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) | 0x8u, 0xFFu, 0x80u));
    /* 248CAE: jmp 0x2492bb */
    goto L_2492BB;
L_248CB3: ;
    /* 248CB3: or dword ptr [ebp - 4], 0x10 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 248CB7: jmp 0x2492bb */
    goto L_2492BB;
L_248CBC: ;
    /* 248CBC: or dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | esi, 0xFFFFFFFFu, 0x80000000u));
    /* 248CBF: jmp 0x2492bb */
    goto L_2492BB;
L_248CC4: ;
    /* 248CC4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 248CC7: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* 248CCA: cmp ax, 0x36 */
    (void)lf_sub(&fl, LO16(eax), 0x36u, 0xFFFFu, 0x8000u);
    /* 248CCE: jne 0x248ce7 */
    if (CC_NE(fl)) goto L_248CE7;
    /* 248CD0: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 248CD3: cmp word ptr [ecx + 2], 0x34 */
    (void)lf_sub(&fl, U16((ecx + 0x2u), 0), 0x34u, 0xFFFFu, 0x8000u);
    /* 248CD8: jne 0x248ce7 */
    if (CC_NE(fl)) goto L_248CE7;
    /* 248CDA: add dword ptr [ebp + 0xc], 4 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 248CDE: or byte ptr [ebp - 3], 0x80 */
    U8((ebp + 0xFFFFFFFDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) | 0x80u, 0xFFu, 0x80u));
    /* 248CE2: jmp 0x2492bb */
    goto L_2492BB;
L_248CE7: ;
    /* 248CE7: cmp ax, 0x33 */
    (void)lf_sub(&fl, LO16(eax), 0x33u, 0xFFFFu, 0x8000u);
    /* 248CEB: jne 0x248d04 */
    if (CC_NE(fl)) goto L_248D04;
    /* 248CED: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 248CF0: cmp word ptr [ecx + 2], 0x32 */
    (void)lf_sub(&fl, U16((ecx + 0x2u), 0), 0x32u, 0xFFFFu, 0x8000u);
    /* 248CF5: jne 0x248d04 */
    if (CC_NE(fl)) goto L_248D04;
    /* 248CF7: add dword ptr [ebp + 0xc], 4 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 248CFB: and byte ptr [ebp - 3], 0x7f */
    U8((ebp + 0xFFFFFFFDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) & 0x7Fu, 0xFFu, 0x80u));
    /* 248CFF: jmp 0x2492bb */
    goto L_2492BB;
L_248D04: ;
    /* 248D04: cmp ax, 0x64 */
    (void)lf_sub(&fl, LO16(eax), 0x64u, 0xFFFFu, 0x8000u);
    /* 248D08: je 0x2492bb */
    if (CC_E(fl)) goto L_2492BB;
    /* 248D0E: cmp ax, 0x69 */
    (void)lf_sub(&fl, LO16(eax), 0x69u, 0xFFFFu, 0x8000u);
    /* 248D12: je 0x2492bb */
    if (CC_E(fl)) goto L_2492BB;
    /* 248D18: cmp ax, 0x6f */
    (void)lf_sub(&fl, LO16(eax), 0x6Fu, 0xFFFFu, 0x8000u);
    /* 248D1C: je 0x2492bb */
    if (CC_E(fl)) goto L_2492BB;
    /* 248D22: cmp ax, 0x75 */
    (void)lf_sub(&fl, LO16(eax), 0x75u, 0xFFFFu, 0x8000u);
    /* 248D26: je 0x2492bb */
    if (CC_E(fl)) goto L_2492BB;
    /* 248D2C: cmp ax, 0x78 */
    (void)lf_sub(&fl, LO16(eax), 0x78u, 0xFFFFu, 0x8000u);
    /* 248D30: je 0x2492bb */
    if (CC_E(fl)) goto L_2492BB;
    /* 248D36: cmp ax, 0x58 */
    (void)lf_sub(&fl, LO16(eax), 0x58u, 0xFFFFu, 0x8000u);
    /* 248D3A: je 0x2492bb */
    if (CC_E(fl)) goto L_2492BB;
    /* 248D40: and dword ptr [ebp - 0x3c], 0 */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFC4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_248D44: ;
    /* 248D44: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 248D47: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248D48: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 248D4B: mov dword ptr [ebp - 0x1c], 1 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0x1u);
    /* 248D52: call 0x248aa7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00248AA7)(eax, esi, P_U32(esp, 0));
    /* 248D57: jmp 0x2492ba */
    goto L_2492BA;
L_248D5C: ;
    /* 248D5C: movzx eax, bx */
    eax = LO16(ebx);
    /* 248D5F: cmp eax, 0x67 */
    (void)lf_sub(&fl, eax, 0x67u, 0xFFFFFFFFu, 0x80000000u);
    /* 248D62: jg 0x248fee */
    if (CC_G(fl)) goto L_248FEE;
    /* 248D68: cmp eax, 0x65 */
    (void)lf_sub(&fl, eax, 0x65u, 0xFFFFFFFFu, 0x80000000u);
    /* 248D6B: jge 0x248e15 */
    if (CC_GE(fl)) goto L_248E15;
    /* 248D71: cmp eax, 0x58 */
    (void)lf_sub(&fl, eax, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 248D74: jg 0x248e86 */
    if (CC_G(fl)) goto L_248E86;
    /* 248D7A: je 0x249062 */
    if (CC_E(fl)) goto L_249062;
    /* 248D80: sub eax, 0x43 */
    eax = lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 248D83: je 0x248e38 */
    if (CC_E(fl)) goto L_248E38;
    /* 248D89: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 248D8B: je 0x248e0c */
    if (CC_E(fl)) goto L_248E0C;
    /* 248D8D: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 248D8F: je 0x248e0c */
    if (CC_E(fl)) goto L_248E0C;
    /* 248D91: sub eax, 0xc */
    eax = lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 248D94: jne 0x2491b0 */
    if (CC_NE(fl)) goto L_2491B0;
    /* 248D9A: test word ptr [ebp - 4], 0x830 */
    (void)lf_logic(&fl, U16((ebp + 0xFFFFFFFCu), 0) & 0x830u, 0xFFFFu, 0x8000u);
    /* 248DA0: jne 0x248da5 */
    if (CC_NE(fl)) goto L_248DA5;
    /* 248DA2: or dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | esi, 0xFFFFFFFFu, 0x80000000u));
L_248DA5: ;
    /* 248DA5: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 248DA8: cmp edx, -1 */
    (void)lf_sub(&fl, edx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 248DAB: jne 0x248db2 */
    if (CC_NE(fl)) goto L_248DB2;
    /* 248DAD: mov edx, 0x7fffffff */
    edx = 0x7FFFFFFFu;
L_248DB2: ;
    /* 248DB2: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 248DB6: test byte ptr [ebp - 4], 0x20 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0x20u, 0xFFu, 0x80u);
    /* 248DBA: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 248DBD: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 248DC0: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 248DC3: je 0x24902d */
    if (CC_E(fl)) goto L_24902D;
    /* 248DC9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248DCB: jne 0x248dd4 */
    if (CC_NE(fl)) goto L_248DD4;
    /* 248DCD: mov dword ptr [ebp - 0xc], 0x3744e4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x3744E4u);
L_248DD4: ;
    /* 248DD4: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 248DD8: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 248DDA: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 248DDD: jle 0x2491b0 */
    if (CC_LE(fl)) goto L_2491B0;
L_248DE3: ;
    /* 248DE3: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 248DE5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 248DE7: je 0x2491b0 */
    if (CC_E(fl)) goto L_2491B0;
    /* 248DED: mov esi, dword ptr [0x3c68a8] */
    esi = U32(0x003C68A8u, 0);
    /* 248DF3: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 248DF6: test byte ptr [esi + ecx*2 + 1], 0x80 */
    (void)lf_logic(&fl, U8((esi + ecx * 2 + 0x1u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 248DFB: je 0x248dfe */
    if (CC_E(fl)) goto L_248DFE;
    /* 248DFD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_248DFE: ;
    /* 248DFE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 248DFF: inc dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 248E02: cmp dword ptr [ebp - 0x10], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 248E05: jl 0x248de3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_248DE3; }
    /* 248E07: jmp 0x2491b0 */
    goto L_2491B0;
L_248E0C: ;
    /* 248E0C: mov dword ptr [ebp - 0x40], 1 */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(0x1u);
    /* 248E13: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
L_248E15: ;
    /* 248E15: or dword ptr [ebp - 4], 0x40 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 248E19: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 248E1D: lea edi, [ebp - 0x454] */
    edi = (ebp + 0xFFFFFBACu);
    /* 248E23: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 248E26: jge 0x248f2f */
    if (CC_GE(fl)) goto L_248F2F;
    /* 248E2C: mov dword ptr [ebp - 8], 6 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x6u);
    /* 248E33: jmp 0x248f77 */
    goto L_248F77;
L_248E38: ;
    /* 248E38: test word ptr [ebp - 4], 0x830 */
    (void)lf_logic(&fl, U16((ebp + 0xFFFFFFFCu), 0) & 0x830u, 0xFFFFu, 0x8000u);
    /* 248E3E: jne 0x248e43 */
    if (CC_NE(fl)) goto L_248E43;
    /* 248E40: or dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | esi, 0xFFFFFFFFu, 0x80000000u));
L_248E43: ;
    /* 248E43: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 248E47: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 248E4A: movzx eax, word ptr [eax - 4] */
    eax = U16((eax + 0xFFFFFFFCu), 0);
    /* 248E4E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 248E50: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 248E51: test byte ptr [ebp - 4], 0x20 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0x20u, 0xFFu, 0x80u);
    /* 248E55: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 248E58: mov dword ptr [ebp - 0x44], eax */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(eax);
    /* 248E5B: je 0x248ec5 */
    if (CC_E(fl)) goto L_248EC5;
    /* 248E5D: push dword ptr [0x3c68b0] */
    { uint32_t lf_v = U32(0x003C68B0u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248E63: mov byte ptr [ebp - 0x28], al */
    U8((ebp + 0xFFFFFFD8u), 0) = (uint8_t)(LO8(eax));
    /* 248E66: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 248E69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248E6A: lea eax, [ebp - 0x454] */
    eax = (ebp + 0xFFFFFBACu);
    /* 248E70: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248E71: mov byte ptr [ebp - 0x27], 0 */
    U8((ebp + 0xFFFFFFD9u), 0) = (uint8_t)(0x0u);
    /* 248E75: call 0x24b6e2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024B6E2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 248E7A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 248E7D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248E7F: jge 0x248ecc */
    if (CC_GE(fl)) goto L_248ECC;
    /* 248E81: mov dword ptr [ebp - 0x34], esi */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(esi);
    /* 248E84: jmp 0x248ecc */
    goto L_248ECC;
L_248E86: ;
    /* 248E86: sub eax, 0x5a */
    eax = lf_sub(&fl, eax, 0x5Au, 0xFFFFFFFFu, 0x80000000u);
    /* 248E89: je 0x248edd */
    if (CC_E(fl)) goto L_248EDD;
    /* 248E8B: sub eax, 9 */
    eax = lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 248E8E: je 0x248e43 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_248E43; }
    /* 248E90: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 248E91: jne 0x2491b0 */
    if (CC_NE(fl)) goto L_2491B0;
L_248E97: ;
    /* 248E97: or dword ptr [ebp - 4], 0x40 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
L_248E9B: ;
    /* 248E9B: mov dword ptr [ebp - 0x10], 0xa */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0xAu);
L_248EA2: ;
    /* 248EA2: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 248EA5: mov esi, 0x8000 */
    esi = 0x8000u;
    /* 248EAA: test esi, ebx */
    (void)lf_logic(&fl, esi & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 248EAC: je 0x2490d2 */
    if (CC_E(fl)) goto L_2490D2;
    /* 248EB2: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 248EB5: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 248EB7: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 248EBA: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 248EBD: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
    /* 248EC0: jmp 0x2490fa */
    goto L_2490FA;
L_248EC5: ;
    /* 248EC5: mov word ptr [ebp - 0x454], ax */
    U16((ebp + 0xFFFFFBACu), 0) = (uint16_t)(LO16(eax));
L_248ECC: ;
    /* 248ECC: lea eax, [ebp - 0x454] */
    eax = (ebp + 0xFFFFFBACu);
    /* 248ED2: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 248ED5: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 248ED8: jmp 0x2491b0 */
    goto L_2491B0;
L_248EDD: ;
    /* 248EDD: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 248EE1: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 248EE4: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 248EE7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248EE9: je 0x248f18 */
    if (CC_E(fl)) goto L_248F18;
    /* 248EEB: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 248EEE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 248EF0: je 0x248f18 */
    if (CC_E(fl)) goto L_248F18;
    /* 248EF2: test byte ptr [ebp - 3], 8 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 248EF6: movsx eax, word ptr [eax] */
    eax = SX16(U16((eax), 0));
    /* 248EF9: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 248EFC: je 0x248f0f */
    if (CC_E(fl)) goto L_248F0F;
    /* 248EFE: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 248EFF: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 248F01: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 248F03: mov dword ptr [ebp - 0x1c], 1 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0x1u);
    /* 248F0A: jmp 0x2491ad */
    goto L_2491AD;
L_248F0F: ;
    /* 248F0F: and dword ptr [ebp - 0x1c], 0 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 248F13: jmp 0x2491ad */
    goto L_2491AD;
L_248F18: ;
    /* 248F18: mov eax, 0x3744e4 */
    eax = 0x3744E4u;
    /* 248F1D: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 248F20: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_248F23: ;
    /* 248F23: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 248F25: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 248F26: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 248F28: jne 0x248f23 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_248F23; }
    /* 248F2A: jmp 0x248fe7 */
    goto L_248FE7;
L_248F2F: ;
    /* 248F2F: jne 0x248f40 */
    if (CC_NE(fl)) goto L_248F40;
    /* 248F31: cmp bx, 0x67 */
    (void)lf_sub(&fl, LO16(ebx), 0x67u, 0xFFFFu, 0x8000u);
    /* 248F35: jne 0x248f77 */
    if (CC_NE(fl)) goto L_248F77;
    /* 248F37: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
    /* 248F3E: jmp 0x248f77 */
    goto L_248F77;
L_248F40: ;
    /* 248F40: mov eax, 0x200 */
    eax = 0x200u;
    /* 248F45: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248F48: jle 0x248f4d */
    if (CC_LE(fl)) goto L_248F4D;
    /* 248F4A: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_248F4D: ;
    /* 248F4D: mov esi, 0xa3 */
    esi = 0xA3u;
    /* 248F52: cmp dword ptr [ebp - 8], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 248F55: jle 0x248f77 */
    if (CC_LE(fl)) goto L_248F77;
    /* 248F57: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 248F5A: add eax, 0x15d */
    eax = lf_add(&fl, eax, 0x15Du, 0xFFFFFFFFu, 0x80000000u);
    /* 248F5F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248F60: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 248F65: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248F67: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248F68: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 248F6B: je 0x248f74 */
    if (CC_E(fl)) goto L_248F74;
    /* 248F6D: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 248F70: mov edi, eax */
    edi = eax;
    /* 248F72: jmp 0x248f77 */
    goto L_248F77;
L_248F74: ;
    /* 248F74: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
L_248F77: ;
    /* 248F77: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 248F7A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 248F7C: push dword ptr [ebp - 0x40] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248F7F: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 248F82: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248F85: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 248F88: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 248F8B: mov dword ptr [ebp - 0x50], eax */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(eax);
    /* 248F8E: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 248F91: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248F92: lea eax, [ebp - 0x54] */
    eax = (ebp + 0xFFFFFFACu);
    /* 248F95: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248F96: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248F97: mov dword ptr [ebp - 0x54], ecx */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(ecx);
    /* 248F9A: call dword ptr [0x3c69f0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x003C69F0u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 248FA0: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 248FA3: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 248FA6: and esi, 0x80 */
    esi = lf_logic(&fl, esi & 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 248FAC: je 0x248fbc */
    if (CC_E(fl)) goto L_248FBC;
    /* 248FAE: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 248FB2: jne 0x248fbc */
    if (CC_NE(fl)) goto L_248FBC;
    /* 248FB4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248FB5: call dword ptr [0x3c69fc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x003C69FCu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 248FBB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_248FBC: ;
    /* 248FBC: cmp bx, 0x67 */
    (void)lf_sub(&fl, LO16(ebx), 0x67u, 0xFFFFu, 0x8000u);
    /* 248FC0: jne 0x248fce */
    if (CC_NE(fl)) goto L_248FCE;
    /* 248FC2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 248FC4: jne 0x248fce */
    if (CC_NE(fl)) goto L_248FCE;
    /* 248FC6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248FC7: call dword ptr [0x3c69f4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x003C69F4u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 248FCD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_248FCE: ;
    /* 248FCE: cmp byte ptr [edi], 0x2d */
    (void)lf_sub(&fl, U8((edi), 0), 0x2Du, 0xFFu, 0x80u);
    /* 248FD1: jne 0x248fdb */
    if (CC_NE(fl)) goto L_248FDB;
    /* 248FD3: or byte ptr [ebp - 3], 1 */
    U8((ebp + 0xFFFFFFFDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) | 0x1u, 0xFFu, 0x80u));
    /* 248FD7: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 248FD8: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
L_248FDB: ;
    /* 248FDB: mov eax, edi */
    eax = edi;
    /* 248FDD: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_248FE0: ;
    /* 248FE0: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 248FE2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 248FE3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 248FE5: jne 0x248fe0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_248FE0; }
L_248FE7: ;
    /* 248FE7: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 248FE9: jmp 0x2491ad */
    goto L_2491AD;
L_248FEE: ;
    /* 248FEE: sub eax, 0x69 */
    eax = lf_sub(&fl, eax, 0x69u, 0xFFFFFFFFu, 0x80000000u);
    /* 248FF1: je 0x248e97 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_248E97; }
    /* 248FF7: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 248FFA: je 0x2490a8 */
    if (CC_E(fl)) goto L_2490A8;
    /* 249000: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 249001: je 0x24908e */
    if (CC_E(fl)) goto L_24908E;
    /* 249007: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 249008: je 0x24905b */
    if (CC_E(fl)) goto L_24905B;
    /* 24900A: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24900D: je 0x248da5 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_248DA5; }
    /* 249013: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 249015: je 0x248e9b */
    if (CC_E(fl)) { XB_PUNTO(); goto L_248E9B; }
    /* 24901B: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24901E: jne 0x2491b0 */
    if (CC_NE(fl)) goto L_2491B0;
    /* 249024: mov dword ptr [ebp - 0x30], 0x27 */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(0x27u);
    /* 24902B: jmp 0x249065 */
    goto L_249065;
L_24902D: ;
    /* 24902D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24902F: jne 0x249038 */
    if (CC_NE(fl)) goto L_249038;
    /* 249031: mov dword ptr [ebp - 0xc], 0x3744ec */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x3744ECu);
L_249038: ;
    /* 249038: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 24903B: mov dword ptr [ebp - 0x1c], 1 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0x1u);
    /* 249042: jmp 0x24904d */
    goto L_24904D;
L_249044: ;
    /* 249044: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 249045: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 249049: je 0x249051 */
    if (CC_E(fl)) goto L_249051;
    /* 24904B: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
L_24904D: ;
    /* 24904D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24904F: jne 0x249044 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_249044; }
L_249051: ;
    /* 249051: sub eax, dword ptr [ebp - 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 249054: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 249056: jmp 0x2491ad */
    goto L_2491AD;
L_24905B: ;
    /* 24905B: mov dword ptr [ebp - 8], 8 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x8u);
L_249062: ;
    /* 249062: mov dword ptr [ebp - 0x30], ecx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ecx);
L_249065: ;
    /* 249065: test byte ptr [ebp - 4], 0x80 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0x80u, 0xFFu, 0x80u);
    /* 249069: mov dword ptr [ebp - 0x10], 0x10 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x10u);
    /* 249070: je 0x248ea2 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_248EA2; }
    /* 249076: mov eax, dword ptr [ebp - 0x30] */
    eax = U32((ebp + 0xFFFFFFD0u), 0);
    /* 249079: add eax, 0x51 */
    eax = lf_add(&fl, eax, 0x51u, 0xFFFFFFFFu, 0x80000000u);
    /* 24907C: mov word ptr [ebp - 0x24], 0x30 */
    U16((ebp + 0xFFFFFFDCu), 0) = (uint16_t)(0x30u);
    /* 249082: mov word ptr [ebp - 0x22], ax */
    U16((ebp + 0xFFFFFFDEu), 0) = (uint16_t)(LO16(eax));
    /* 249086: mov dword ptr [ebp - 0x18], edi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edi);
    /* 249089: jmp 0x248ea2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_248EA2; }
L_24908E: ;
    /* 24908E: test byte ptr [ebp - 4], 0x80 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0x80u, 0xFFu, 0x80u);
    /* 249092: mov dword ptr [ebp - 0x10], 8 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x8u);
    /* 249099: je 0x248ea2 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_248EA2; }
    /* 24909F: or byte ptr [ebp - 3], 2 */
    U8((ebp + 0xFFFFFFFDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) | 0x2u, 0xFFu, 0x80u));
    /* 2490A3: jmp 0x248ea2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_248EA2; }
L_2490A8: ;
    /* 2490A8: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 2490AC: test byte ptr [ebp - 4], 0x20 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0x20u, 0xFFu, 0x80u);
    /* 2490B0: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2490B3: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 2490B6: je 0x2490c1 */
    if (CC_E(fl)) goto L_2490C1;
    /* 2490B8: mov cx, word ptr [ebp - 0x14] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFECu), 0));
    /* 2490BC: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 2490BF: jmp 0x2490c6 */
    goto L_2490C6;
L_2490C1: ;
    /* 2490C1: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 2490C4: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_2490C6: ;
    /* 2490C6: mov dword ptr [ebp - 0x34], 1 */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(0x1u);
    /* 2490CD: jmp 0x2492a8 */
    goto L_2492A8;
L_2490D2: ;
    /* 2490D2: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 2490D6: test bl, 0x20 */
    (void)lf_logic(&fl, LO8(ebx) & 0x20u, 0xFFu, 0x80u);
    /* 2490D9: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2490DC: je 0x2490f0 */
    if (CC_E(fl)) goto L_2490F0;
    /* 2490DE: test bl, 0x40 */
    (void)lf_logic(&fl, LO8(ebx) & 0x40u, 0xFFu, 0x80u);
    /* 2490E1: je 0x2490ea */
    if (CC_E(fl)) goto L_2490EA;
    /* 2490E3: movsx eax, word ptr [eax - 4] */
    eax = SX16(U16((eax + 0xFFFFFFFCu), 0));
L_2490E7: ;
    /* 2490E7: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2490E8: jmp 0x2490fa */
    goto L_2490FA;
L_2490EA: ;
    /* 2490EA: movzx eax, word ptr [eax - 4] */
    eax = U16((eax + 0xFFFFFFFCu), 0);
    /* 2490EE: jmp 0x2490e7 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2490E7; }
L_2490F0: ;
    /* 2490F0: test bl, 0x40 */
    (void)lf_logic(&fl, LO8(ebx) & 0x40u, 0xFFu, 0x80u);
    /* 2490F3: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 2490F6: jne 0x2490e7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2490E7; }
    /* 2490F8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_2490FA: ;
    /* 2490FA: test bl, 0x40 */
    (void)lf_logic(&fl, LO8(ebx) & 0x40u, 0xFFu, 0x80u);
    /* 2490FD: je 0x249114 */
    if (CC_E(fl)) goto L_249114;
    /* 2490FF: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 249101: jg 0x249114 */
    if (CC_G(fl)) goto L_249114;
    /* 249103: jl 0x249109 */
    if (CC_L(fl)) goto L_249109;
    /* 249105: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 249107: jae 0x249114 */
    if (CC_AE(fl)) goto L_249114;
L_249109: ;
    /* 249109: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24910B: adc edx, 0 */
    edx = lf_adc(&fl, edx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24910E: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 249110: or byte ptr [ebp - 3], 1 */
    U8((ebp + 0xFFFFFFFDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) | 0x1u, 0xFFu, 0x80u));
L_249114: ;
    /* 249114: test dword ptr [ebp - 4], esi */
    (void)lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 249117: mov ebx, eax */
    ebx = eax;
    /* 249119: mov edi, edx */
    edi = edx;
    /* 24911B: jne 0x24911f */
    if (CC_NE(fl)) goto L_24911F;
    /* 24911D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_24911F: ;
    /* 24911F: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 249123: jge 0x24912e */
    if (CC_GE(fl)) goto L_24912E;
    /* 249125: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
    /* 24912C: jmp 0x24913f */
    goto L_24913F;
L_24912E: ;
    /* 24912E: and dword ptr [ebp - 4], 0xfffffff7 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u));
    /* 249132: mov eax, 0x200 */
    eax = 0x200u;
    /* 249137: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24913A: jle 0x24913f */
    if (CC_LE(fl)) goto L_24913F;
    /* 24913C: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_24913F: ;
    /* 24913F: mov eax, ebx */
    eax = ebx;
    /* 249141: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 249143: jne 0x249149 */
    if (CC_NE(fl)) goto L_249149;
    /* 249145: and dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_249149: ;
    /* 249149: lea esi, [ebp - 0x255] */
    esi = (ebp + 0xFFFFFDABu);
L_24914F: ;
    /* 24914F: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 249152: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 249155: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 249157: jg 0x24915f */
    if (CC_G(fl)) goto L_24915F;
    /* 249159: mov eax, ebx */
    eax = ebx;
    /* 24915B: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24915D: je 0x249183 */
    if (CC_E(fl)) goto L_249183;
L_24915F: ;
    /* 24915F: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 249162: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 249163: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249164: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249165: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249166: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249167: call 0x24b590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0024B590)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    ecx = xb_xr_ecx;
    ebx = xb_xr_ebx;
    esp += 16;
    /* 24916C: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 24916F: cmp ecx, 0x39 */
    (void)lf_sub(&fl, ecx, 0x39u, 0xFFFFFFFFu, 0x80000000u);
    /* 249172: mov dword ptr [ebp - 0x48], ebx */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(ebx);
    /* 249175: mov ebx, eax */
    ebx = eax;
    /* 249177: mov edi, edx */
    edi = edx;
    /* 249179: jle 0x24917e */
    if (CC_LE(fl)) goto L_24917E;
    /* 24917B: add ecx, dword ptr [ebp - 0x30] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0xFFFFFFD0u), 0), 0xFFFFFFFFu, 0x80000000u);
L_24917E: ;
    /* 24917E: mov byte ptr [esi], cl */
    U8((esi), 0) = (uint8_t)(LO8(ecx));
    /* 249180: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 249181: jmp 0x24914f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24914F; }
L_249183: ;
    /* 249183: lea eax, [ebp - 0x255] */
    eax = (ebp + 0xFFFFFDABu);
    /* 249189: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24918B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24918C: test byte ptr [ebp - 3], 2 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 249190: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 249193: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 249196: je 0x2491b0 */
    if (CC_E(fl)) goto L_2491B0;
    /* 249198: mov ecx, esi */
    ecx = esi;
    /* 24919A: cmp byte ptr [ecx], 0x30 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x30u, 0xFFu, 0x80u);
    /* 24919D: jne 0x2491a3 */
    if (CC_NE(fl)) goto L_2491A3;
    /* 24919F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2491A1: jne 0x2491b0 */
    if (CC_NE(fl)) goto L_2491B0;
L_2491A3: ;
    /* 2491A3: dec dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2491A6: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2491A9: mov byte ptr [ecx], 0x30 */
    U8((ecx), 0) = (uint8_t)(0x30u);
    /* 2491AC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2491AD: ;
    /* 2491AD: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
L_2491B0: ;
    /* 2491B0: cmp dword ptr [ebp - 0x34], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFCCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2491B4: jne 0x2492a8 */
    if (CC_NE(fl)) goto L_2492A8;
    /* 2491BA: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2491BD: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 2491BF: je 0x2491eb */
    if (CC_E(fl)) goto L_2491EB;
    /* 2491C1: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2491C4: je 0x2491ce */
    if (CC_E(fl)) goto L_2491CE;
    /* 2491C6: mov word ptr [ebp - 0x24], 0x2d */
    U16((ebp + 0xFFFFFFDCu), 0) = (uint16_t)(0x2Du);
    /* 2491CC: jmp 0x2491e4 */
    goto L_2491E4;
L_2491CE: ;
    /* 2491CE: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2491D0: je 0x2491da */
    if (CC_E(fl)) goto L_2491DA;
    /* 2491D2: mov word ptr [ebp - 0x24], 0x2b */
    U16((ebp + 0xFFFFFFDCu), 0) = (uint16_t)(0x2Bu);
    /* 2491D8: jmp 0x2491e4 */
    goto L_2491E4;
L_2491DA: ;
    /* 2491DA: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 2491DC: je 0x2491eb */
    if (CC_E(fl)) goto L_2491EB;
    /* 2491DE: mov word ptr [ebp - 0x24], 0x20 */
    U16((ebp + 0xFFFFFFDCu), 0) = (uint16_t)(0x20u);
L_2491E4: ;
    /* 2491E4: mov dword ptr [ebp - 0x18], 1 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x1u);
L_2491EB: ;
    /* 2491EB: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 2491EE: sub ebx, dword ptr [ebp - 0x18] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2491F1: sub ebx, dword ptr [ebp - 0x10] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2491F4: test byte ptr [ebp - 4], 0xc */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0xCu, 0xFFu, 0x80u);
    /* 2491F8: jne 0x24920b */
    if (CC_NE(fl)) goto L_24920B;
    /* 2491FA: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2491FD: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 249200: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249201: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 249203: call 0x248acc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00248ACC)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 249208: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_24920B: ;
    /* 24920B: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24920E: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 249211: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 249214: lea ecx, [ebp - 0x24] */
    ecx = (ebp + 0xFFFFFFDCu);
    /* 249217: call 0x248af1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00248AF1)(eax, ecx, edi, P_U32(esp, 0));
    /* 24921C: test byte ptr [ebp - 4], 8 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 249220: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 249221: je 0x249238 */
    if (CC_E(fl)) goto L_249238;
    /* 249223: test byte ptr [ebp - 4], 4 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 249227: jne 0x249238 */
    if (CC_NE(fl)) goto L_249238;
    /* 249229: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24922A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24922B: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 24922D: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 249230: call 0x248acc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00248ACC)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 249235: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_249238: ;
    /* 249238: cmp dword ptr [ebp - 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24923C: jne 0x249282 */
    if (CC_NE(fl)) goto L_249282;
    /* 24923E: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 249241: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 249243: jle 0x249282 */
    if (CC_LE(fl)) goto L_249282;
    /* 249245: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 249248: mov dword ptr [ebp - 0x38], eax */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(eax);
L_24924B: ;
    /* 24924B: push dword ptr [0x3c68b0] */
    { uint32_t lf_v = U32(0x003C68B0u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249251: dec dword ptr [ebp - 0x38] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 249254: lea eax, [ebp - 0x44] */
    eax = (ebp + 0xFFFFFFBCu);
    /* 249257: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249258: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249259: call 0x24b6e2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024B6E2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24925E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 249261: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 249263: mov dword ptr [ebp - 0x48], eax */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* 249266: jle 0x249291 */
    if (CC_LE(fl)) goto L_249291;
    /* 249268: push dword ptr [ebp - 0x44] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFBCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24926B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24926E: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 249271: call 0x248aa7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00248AA7)(eax, esi, P_U32(esp, 0));
    /* 249276: add edi, dword ptr [ebp - 0x48] */
    edi = lf_add(&fl, edi, U32((ebp + 0xFFFFFFB8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 249279: cmp dword ptr [ebp - 0x38], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24927D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24927E: jg 0x24924b */
    if (CC_G(fl)) { XB_PUNTO(); goto L_24924B; }
    /* 249280: jmp 0x249291 */
    goto L_249291;
L_249282: ;
    /* 249282: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249285: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 249288: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 24928B: call 0x248af1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00248AF1)(eax, ecx, edi, P_U32(esp, 0));
    /* 249290: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_249291: ;
    /* 249291: test byte ptr [ebp - 4], 4 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 249295: je 0x2492a8 */
    if (CC_E(fl)) goto L_2492A8;
    /* 249297: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24929A: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 24929D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24929E: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 2492A0: call 0x248acc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00248ACC)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2492A5: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2492A8: ;
    /* 2492A8: cmp dword ptr [ebp - 0x2c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2492AC: je 0x2492bb */
    if (CC_E(fl)) goto L_2492BB;
    /* 2492AE: push dword ptr [ebp - 0x2c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFD4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2492B1: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 2492B6: and dword ptr [ebp - 0x2c], 0 */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFD4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2492BA: ;
    /* 2492BA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_2492BB: ;
    /* 2492BB: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2492BE: mov bx, word ptr [eax] */
    SET_LO16(ebx, U16((eax), 0));
    /* 2492C1: test bx, bx */
    (void)lf_logic(&fl, LO16(ebx) & LO16(ebx), 0xFFFFu, 0x8000u);
    /* 2492C4: jne 0x248b58 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_248B58; }
L_2492CA: ;
    /* 2492CA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2492CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2492CC: ;
    /* 2492CC: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 2492CF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2492D0: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2492D1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
