/* 0x0024CEBF — elevado automáticamente de 631 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024C8C1(void);
extern void fn_0024C91F(void);
extern void fn_0024C94D(void);
extern void fn_0024D259(void);
extern void fn_0024D47B(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0024CEBF(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6604);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_24CEBF: ;
    /* 24CEBF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CEC0: mov ebp, esp */
    ebp = esp;
    /* 24CEC2: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 24CEC5: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 24CEC8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CEC9: mov ebx, dword ptr [ebp + 0x1c] */
    ebx = U32((ebp + 0x1Cu), 0);
    /* 24CECC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CECD: mov ecx, eax */
    ecx = eax;
    /* 24CECF: mov esi, 0x7fff */
    esi = 0x7FFFu;
    /* 24CED4: and ecx, 0x8000 */
    ecx = lf_logic(&fl, ecx & 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CEDA: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24CEDC: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 24CEDF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CEE0: mov byte ptr [ebp - 0x20], 0xcc */
    U8((ebp + 0xFFFFFFE0u), 0) = (uint8_t)(0xCCu);
    /* 24CEE4: mov byte ptr [ebp - 0x1f], 0xcc */
    U8((ebp + 0xFFFFFFE1u), 0) = (uint8_t)(0xCCu);
    /* 24CEE8: mov byte ptr [ebp - 0x1e], 0xcc */
    U8((ebp + 0xFFFFFFE2u), 0) = (uint8_t)(0xCCu);
    /* 24CEEC: mov byte ptr [ebp - 0x1d], 0xcc */
    U8((ebp + 0xFFFFFFE3u), 0) = (uint8_t)(0xCCu);
    /* 24CEF0: mov byte ptr [ebp - 0x1c], 0xcc */
    U8((ebp + 0xFFFFFFE4u), 0) = (uint8_t)(0xCCu);
    /* 24CEF4: mov byte ptr [ebp - 0x1b], 0xcc */
    U8((ebp + 0xFFFFFFE5u), 0) = (uint8_t)(0xCCu);
    /* 24CEF8: mov byte ptr [ebp - 0x1a], 0xcc */
    U8((ebp + 0xFFFFFFE6u), 0) = (uint8_t)(0xCCu);
    /* 24CEFC: mov byte ptr [ebp - 0x19], 0xcc */
    U8((ebp + 0xFFFFFFE7u), 0) = (uint8_t)(0xCCu);
    /* 24CF00: mov byte ptr [ebp - 0x18], 0xcc */
    U8((ebp + 0xFFFFFFE8u), 0) = (uint8_t)(0xCCu);
    /* 24CF04: mov byte ptr [ebp - 0x17], 0xcc */
    U8((ebp + 0xFFFFFFE9u), 0) = (uint8_t)(0xCCu);
    /* 24CF08: mov byte ptr [ebp - 0x16], 0xfb */
    U8((ebp + 0xFFFFFFEAu), 0) = (uint8_t)(0xFBu);
    /* 24CF0C: mov byte ptr [ebp - 0x15], 0x3f */
    U8((ebp + 0xFFFFFFEBu), 0) = (uint8_t)(0x3Fu);
    /* 24CF10: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 24CF17: mov edx, eax */
    edx = eax;
    /* 24CF19: je 0x24cf21 */
    if (CC_E(fl)) goto L_24CF21;
    /* 24CF1B: mov byte ptr [ebx + 2], 0x2d */
    U8((ebx + 0x2u), 0) = (uint8_t)(0x2Du);
    /* 24CF1F: jmp 0x24cf25 */
    goto L_24CF25;
L_24CF21: ;
    /* 24CF21: mov byte ptr [ebx + 2], 0x20 */
    U8((ebx + 0x2u), 0) = (uint8_t)(0x20u);
L_24CF25: ;
    /* 24CF25: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 24CF28: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 24CF2B: jne 0x24cf3a */
    if (CC_NE(fl)) goto L_24CF3A;
    /* 24CF2D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24CF2F: jne 0x24cf3a */
    if (CC_NE(fl)) goto L_24CF3A;
    /* 24CF31: cmp dword ptr [ebp + 8], edi */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24CF34: je 0x24d026 */
    if (CC_E(fl)) goto L_24D026;
L_24CF3A: ;
    /* 24CF3A: cmp dx, si */
    (void)lf_sub(&fl, LO16(edx), LO16(esi), 0xFFFFu, 0x8000u);
    /* 24CF3D: jne 0x24cfb0 */
    if (CC_NE(fl)) goto L_24CFB0;
    /* 24CF3F: mov eax, 0x80000000 */
    eax = 0x80000000u;
    /* 24CF44: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24CF46: mov word ptr [ebx], 1 */
    U16((ebx), 0) = (uint16_t)(0x1u);
    /* 24CF4B: jne 0x24cf53 */
    if (CC_NE(fl)) goto L_24CF53;
    /* 24CF4D: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CF51: je 0x24cf62 */
    if (CC_E(fl)) goto L_24CF62;
L_24CF53: ;
    /* 24CF53: test edi, 0x40000000 */
    (void)lf_logic(&fl, edi & 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CF59: jne 0x24cf62 */
    if (CC_NE(fl)) goto L_24CF62;
    /* 24CF5B: mov esi, 0x375054 */
    esi = 0x375054u;
    /* 24CF60: jmp 0x24cfa3 */
    goto L_24CFA3;
L_24CF62: ;
    /* 24CF62: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 24CF65: je 0x24cf7c */
    if (CC_E(fl)) goto L_24CF7C;
    /* 24CF67: cmp edi, 0xc0000000 */
    (void)lf_sub(&fl, edi, 0xC0000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CF6D: jne 0x24cf7c */
    if (CC_NE(fl)) goto L_24CF7C;
    /* 24CF6F: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CF73: jne 0x24cf9e */
    if (CC_NE(fl)) goto L_24CF9E;
    /* 24CF75: mov esi, 0x37504c */
    esi = 0x37504Cu;
    /* 24CF7A: jmp 0x24cf8b */
    goto L_24CF8B;
L_24CF7C: ;
    /* 24CF7C: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24CF7E: jne 0x24cf9e */
    if (CC_NE(fl)) goto L_24CF9E;
    /* 24CF80: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CF84: jne 0x24cf9e */
    if (CC_NE(fl)) goto L_24CF9E;
    /* 24CF86: mov esi, 0x375044 */
    esi = 0x375044u;
L_24CF8B: ;
    /* 24CF8B: lea edi, [ebx + 4] */
    edi = (ebx + 0x4u);
    /* 24CF8E: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24CF8F: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 24CF91: mov byte ptr [ebx + 3], 5 */
    U8((ebx + 0x3u), 0) = (uint8_t)(0x5u);
L_24CF95: ;
    /* 24CF95: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24CF99: jmp 0x24d108 */
    goto L_24D108;
L_24CF9E: ;
    /* 24CF9E: mov esi, 0x37503c */
    esi = 0x37503Cu;
L_24CFA3: ;
    /* 24CFA3: lea edi, [ebx + 4] */
    edi = (ebx + 0x4u);
    /* 24CFA6: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24CFA7: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 24CFA9: movsb byte ptr es:[edi], byte ptr [esi] */
    U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1);
    /* 24CFAA: mov byte ptr [ebx + 3], 6 */
    U8((ebx + 0x3u), 0) = (uint8_t)(0x6u);
    /* 24CFAE: jmp 0x24cf95 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24CF95; }
L_24CFB0: ;
    /* 24CFB0: movzx eax, dx */
    eax = LO16(edx);
    /* 24CFB3: mov esi, eax */
    esi = eax;
    /* 24CFB5: imul eax, eax, 0x4d10 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x4D10u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24CFBB: and word ptr [ebp - 0x14], 0 */
    U16((ebp + 0xFFFFFFECu), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFECu), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 24CFC0: mov ecx, edi */
    ecx = edi;
    /* 24CFC2: shr ecx, 0x18 */
    ecx = lf_shr(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CFC5: shr esi, 8 */
    esi = lf_shr(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CFC8: lea ecx, [esi + ecx*2] */
    ecx = (esi + ecx * 2);
    /* 24CFCB: imul ecx, ecx, 0x4d */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x4Du; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24CFCE: lea esi, [ecx + eax - 0x134312f4] */
    esi = (ecx + eax + 0xECBCED0Cu);
    /* 24CFD5: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24CFD8: mov dword ptr [ebp - 0x12], eax */
    U32((ebp + 0xFFFFFFEEu), 0) = (uint32_t)(eax);
    /* 24CFDB: sar esi, 0x10 */
    esi = lf_sar(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CFDE: movsx eax, si */
    eax = SX16(LO16(esi));
    /* 24CFE1: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24CFE3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 24CFE5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CFE6: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 24CFE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CFEA: mov word ptr [ebp - 0xa], dx */
    U16((ebp + 0xFFFFFFF6u), 0) = (uint16_t)(LO16(edx));
    /* 24CFEE: mov dword ptr [ebp - 0xe], edi */
    U32((ebp + 0xFFFFFFF2u), 0) = (uint32_t)(edi);
    /* 24CFF1: call 0x24d47b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024D47B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24CFF6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24CFF9: cmp word ptr [ebp - 0xa], 0x3fff */
    (void)lf_sub(&fl, U16((ebp + 0xFFFFFFF6u), 0), 0x3FFFu, 0xFFFFu, 0x8000u);
    /* 24CFFF: jb 0x24d011 */
    if (CC_B(fl)) goto L_24D011;
    /* 24D001: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 24D004: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D005: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 24D008: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D009: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24D00A: call 0x24d259 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024D259)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24D00F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24D010: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_24D011: ;
    /* 24D011: test byte ptr [ebp + 0x18], 1 */
    (void)lf_logic(&fl, U8((ebp + 0x18u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 24D015: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 24D018: mov word ptr [ebx], si */
    U16((ebx), 0) = (uint16_t)(LO16(esi));
    /* 24D01B: je 0x24d02f */
    if (CC_E(fl)) goto L_24D02F;
    /* 24D01D: movsx eax, si */
    eax = SX16(LO16(esi));
    /* 24D020: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D022: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24D024: jg 0x24d02f */
    if (CC_G(fl)) goto L_24D02F;
L_24D026: ;
    /* 24D026: mov byte ptr [ebx + 4], 0x30 */
    U8((ebx + 0x4u), 0) = (uint8_t)(0x30u);
    /* 24D02A: jmp 0x24d121 */
    goto L_24D121;
L_24D02F: ;
    /* 24D02F: cmp edi, 0x15 */
    (void)lf_sub(&fl, edi, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D032: jle 0x24d037 */
    if (CC_LE(fl)) goto L_24D037;
    /* 24D034: push 0x15 */
    esp -= 4;
    P_U32(esp, 0) = 0x15u;
    /* 24D036: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_24D037: ;
    /* 24D037: movzx esi, word ptr [ebp - 0xa] */
    esi = U16((ebp + 0xFFFFFFF6u), 0);
    /* 24D03B: sub esi, 0x3ffe */
    esi = lf_sub(&fl, esi, 0x3FFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D041: and word ptr [ebp - 0xa], 0 */
    U16((ebp + 0xFFFFFFF6u), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFF6u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 24D046: mov dword ptr [ebp + 0x10], 8 */
    U32((ebp + 0x10u), 0) = (uint32_t)(0x8u);
L_24D04D: ;
    /* 24D04D: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 24D050: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D051: call 0x24c91f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C91F)(P_U32(esp, 0));
    /* 24D056: dec dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24D059: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24D05A: jne 0x24d04d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24D04D; }
    /* 24D05C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24D05E: jge 0x24d077 */
    if (CC_GE(fl)) goto L_24D077;
    /* 24D060: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24D062: and esi, 0xff */
    esi = lf_logic(&fl, esi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D068: jle 0x24d077 */
    if (CC_LE(fl)) goto L_24D077;
L_24D06A: ;
    /* 24D06A: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 24D06D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D06E: call 0x24c94d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C94D)(P_U32(esp, 0));
    /* 24D073: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24D074: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24D075: jne 0x24d06a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24D06A; }
L_24D077: ;
    /* 24D077: lea ecx, [edi + 1] */
    ecx = (edi + 0x1u);
    /* 24D07A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D07C: lea eax, [ebx + 4] */
    eax = (ebx + 0x4u);
    /* 24D07F: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 24D082: jle 0x24d0d4 */
    if (CC_LE(fl)) goto L_24D0D4;
    /* 24D084: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
L_24D087: ;
    /* 24D087: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 24D08A: lea edi, [ebp - 0x2c] */
    edi = (ebp + 0xFFFFFFD4u);
    /* 24D08D: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24D08E: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24D08F: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 24D092: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D093: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 24D094: call 0x24c91f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C91F)(P_U32(esp, 0));
    /* 24D099: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 24D09C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D09D: call 0x24c91f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C91F)(P_U32(esp, 0));
    /* 24D0A2: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 24D0A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D0A6: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 24D0A9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D0AA: call 0x24c8c1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024C8C1)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24D0AF: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 24D0B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D0B3: call 0x24c91f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C91F)(P_U32(esp, 0));
    /* 24D0B8: mov al, byte ptr [ebp - 9] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFF7u), 0));
    /* 24D0BB: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 24D0BE: add al, 0x30 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u));
    /* 24D0C0: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D0C3: inc dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24D0C6: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24D0C9: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 24D0CB: mov byte ptr [ebp - 9], 0 */
    U8((ebp + 0xFFFFFFF7u), 0) = (uint8_t)(0x0u);
    /* 24D0CF: jne 0x24d087 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24D087; }
    /* 24D0D1: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_24D0D4: ;
    /* 24D0D4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24D0D5: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 24D0D7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24D0D8: cmp cl, 0x35 */
    (void)lf_sub(&fl, LO8(ecx), 0x35u, 0xFFu, 0x80u);
    /* 24D0DB: lea ecx, [ebx + 4] */
    ecx = (ebx + 0x4u);
    /* 24D0DE: jl 0x24d116 */
    if (CC_L(fl)) goto L_24D116;
    /* 24D0E0: jmp 0x24d0eb */
    goto L_24D0EB;
L_24D0E2: ;
    /* 24D0E2: cmp byte ptr [eax], 0x39 */
    (void)lf_sub(&fl, U8((eax), 0), 0x39u, 0xFFu, 0x80u);
    /* 24D0E5: jne 0x24d0ef */
    if (CC_NE(fl)) goto L_24D0EF;
    /* 24D0E7: mov byte ptr [eax], 0x30 */
    U8((eax), 0) = (uint8_t)(0x30u);
    /* 24D0EA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24D0EB: ;
    /* 24D0EB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D0ED: jae 0x24d0e2 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_24D0E2; }
L_24D0EF: ;
    /* 24D0EF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D0F1: jae 0x24d0f7 */
    if (CC_AE(fl)) goto L_24D0F7;
    /* 24D0F3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24D0F4: inc word ptr [ebx] */
    { uint32_t lf_c = fl.cf;
      U16((ebx), 0) = (uint16_t)(lf_inc(&fl, U16((ebx), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_24D0F7: ;
    /* 24D0F7: inc byte ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U8((eax), 0) = (uint8_t)(lf_inc(&fl, U8((eax), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_24D0F9: ;
    /* 24D0F9: sub al, bl */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u));
    /* 24D0FB: sub al, 3 */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u));
    /* 24D0FD: mov byte ptr [ebx + 3], al */
    U8((ebx + 0x3u), 0) = (uint8_t)(LO8(eax));
    /* 24D100: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 24D103: mov byte ptr [eax + ebx + 4], 0 */
    U8((eax + ebx + 0x4u), 0) = (uint8_t)(0x0u);
L_24D108: ;
    /* 24D108: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
L_24D10B: ;
    /* 24D10B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24D10C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24D10D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24D10E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24D10F: ret  */
    goto Lret;
L_24D110: ;
    /* 24D110: cmp byte ptr [eax], 0x30 */
    (void)lf_sub(&fl, U8((eax), 0), 0x30u, 0xFFu, 0x80u);
    /* 24D113: jne 0x24d11a */
    if (CC_NE(fl)) goto L_24D11A;
    /* 24D115: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24D116: ;
    /* 24D116: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D118: jae 0x24d110 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_24D110; }
L_24D11A: ;
    /* 24D11A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D11C: jae 0x24d0f9 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_24D0F9; }
    /* 24D11E: mov byte ptr [ecx], 0x30 */
    U8((ecx), 0) = (uint8_t)(0x30u);
L_24D121: ;
    /* 24D121: and word ptr [ebx], 0 */
    U16((ebx), 0) = (uint16_t)(lf_logic(&fl, U16((ebx), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 24D125: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D127: mov byte ptr [ebx + 2], 0x20 */
    U8((ebx + 0x2u), 0) = (uint8_t)(0x20u);
    /* 24D12B: mov byte ptr [ebx + 3], 1 */
    U8((ebx + 0x3u), 0) = (uint8_t)(0x1u);
    /* 24D12F: mov byte ptr [ebx + 5], 0 */
    U8((ebx + 0x5u), 0) = (uint8_t)(0x0u);
    /* 24D133: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24D134: jmp 0x24d10b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24D10B; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
