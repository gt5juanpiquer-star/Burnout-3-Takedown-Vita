/* 0x001AC7D0 — elevado automáticamente de 2266 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011550(void);
extern void fn_00011560(void);
extern void fn_00011640(void);
typedef float (*lfs_float_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);

uint32_t fn_001AC7D0(uint32_t esi, uint32_t a_s0)
{
    XB_COV(3759);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1AC7D0: ;
    /* 1AC7D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC7D1: mov ebp, esp */
    ebp = esp;
    /* 1AC7D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC7D6: sub esp, 0x68 */
    esp = lf_sub(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC7D9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1AC7DC: mov dword ptr [esi + 0x24c8], 0 */
    U32((esi + 0x24C8u), 0) = (uint32_t)(0x0u);
    /* 1AC7E6: cmp eax, dword ptr [0x732340] */
    (void)lf_sub(&fl, eax, U32(0x00732340u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AC7EC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC7ED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AC7EE: jge 0x1ac7fd */
    if (CC_GE(fl)) goto L_1AC7FD;
    /* 1AC7F0: imul eax, eax, 0x4ad0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x4AD0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AC7F6: add eax, 0x668240 */
    eax = lf_add(&fl, eax, 0x668240u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC7FB: jmp 0x1ac7ff */
    goto L_1AC7FF;
L_1AC7FD: ;
    /* 1AC7FD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1AC7FF: ;
    /* 1AC7FF: movsx ecx, byte ptr [eax + 0x217] */
    ecx = SX8(U8((eax + 0x217u), 0));
    /* 1AC806: movsx edi, byte ptr [eax + 0x216] */
    edi = SX8(U8((eax + 0x216u), 0));
    /* 1AC80D: imul ecx, ecx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AC813: add ecx, 0x739b78 */
    ecx = lf_add(&fl, ecx, 0x739B78u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC819: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC81B: jl 0x1ac847 */
    if (CC_L(fl)) goto L_1AC847;
    /* 1AC81D: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* 1AC820: cmp eax, dword ptr [ecx + 0x2c] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AC823: je 0x1ac82d */
    if (CC_E(fl)) goto L_1AC82D;
    /* 1AC825: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AC826: idiv dword ptr [ecx + 0xc] */
    { int32_t lf_d = (int32_t)U32((ecx + 0xCu), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1AC829: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC82B: je 0x1ac847 */
    if (CC_E(fl)) goto L_1AC847;
L_1AC82D: ;
    /* 1AC82D: cmp edi, dword ptr [ecx + 0xc] */
    (void)lf_sub(&fl, edi, U32((ecx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AC830: jge 0x1ac847 */
    if (CC_GE(fl)) goto L_1AC847;
    /* 1AC832: mov ecx, dword ptr [ecx + edi*4 + 0x17c] */
    ecx = U32((ecx + edi * 4 + 0x17Cu), 0);
    /* 1AC839: cmp dword ptr [ecx], 2 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC83C: jne 0x1ac847 */
    if (CC_NE(fl)) goto L_1AC847;
    /* 1AC83E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC840: je 0x1ac847 */
    if (CC_E(fl)) goto L_1AC847;
    /* 1AC842: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1AC845: jmp 0x1ac84a */
    goto L_1AC84A;
L_1AC847: ;
    /* 1AC847: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1AC84A: ;
    /* 1AC84A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC84C: mov eax, 0x3f7a38 */
    eax = 0x3F7A38u;
L_1AC851: ;
    /* 1AC851: mov edi, dword ptr [eax - 8] */
    edi = U32((eax + 0xFFFFFFF8u), 0);
    /* 1AC854: cmp edi, dword ptr [0x73a540] */
    (void)lf_sub(&fl, edi, U32(0x0073A540u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AC85A: jne 0x1ac87a */
    if (CC_NE(fl)) goto L_1AC87A;
    /* 1AC85C: mov edi, dword ptr [eax - 4] */
    edi = U32((eax + 0xFFFFFFFCu), 0);
    /* 1AC85F: cmp edi, dword ptr [0x73a544] */
    (void)lf_sub(&fl, edi, U32(0x0073A544u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AC865: jne 0x1ac87a */
    if (CC_NE(fl)) goto L_1AC87A;
    /* 1AC867: cmp edx, dword ptr [eax] */
    (void)lf_sub(&fl, edx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AC869: jle 0x1ac870 */
    if (CC_LE(fl)) goto L_1AC870;
    /* 1AC86B: cmp edx, dword ptr [eax + 4] */
    (void)lf_sub(&fl, edx, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AC86E: jl 0x1ac88d */
    if (CC_L(fl)) goto L_1AC88D;
L_1AC870: ;
    /* 1AC870: cmp edx, dword ptr [eax + 0x10] */
    (void)lf_sub(&fl, edx, U32((eax + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AC873: jle 0x1ac87a */
    if (CC_LE(fl)) goto L_1AC87A;
    /* 1AC875: cmp edx, dword ptr [eax + 0x14] */
    (void)lf_sub(&fl, edx, U32((eax + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AC878: jl 0x1ac8a5 */
    if (CC_L(fl)) goto L_1AC8A5;
L_1AC87A: ;
    /* 1AC87A: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC87D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AC87E: cmp eax, 0x3f7a88 */
    (void)lf_sub(&fl, eax, 0x3F7A88u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC883: jl 0x1ac851 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AC851; }
    /* 1AC885: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AC886: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AC887: mov esp, ebp */
    esp = ebp;
    /* 1AC889: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AC88A: ret 4 */
    goto Lret;
L_1AC88D: ;
    /* 1AC88D: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 1AC890: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC893: mov eax, dword ptr [ecx + 0x3f7a40] */
    eax = U32((ecx + 0x3F7A40u), 0);
    /* 1AC899: mov ecx, dword ptr [ecx + 0x3f7a44] */
    ecx = U32((ecx + 0x3F7A44u), 0);
    /* 1AC89F: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1AC8A3: jmp 0x1ac8bb */
    goto L_1AC8BB;
L_1AC8A5: ;
    /* 1AC8A5: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 1AC8A8: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC8AB: mov edx, dword ptr [ecx + 0x3f7a54] */
    edx = U32((ecx + 0x3F7A54u), 0);
    /* 1AC8B1: mov eax, dword ptr [ecx + 0x3f7a50] */
    eax = U32((ecx + 0x3F7A50u), 0);
    /* 1AC8B7: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
L_1AC8BB: ;
    /* 1AC8BB: mov dx, word ptr [esi + 0x24d0] */
    SET_LO16(edx, U16((esi + 0x24D0u), 0));
    /* 1AC8C2: mov edi, dword ptr [esi + 0x24cc] */
    edi = U32((esi + 0x24CCu), 0);
    /* 1AC8C8: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* 1AC8CB: mov ebx, dword ptr [ebx + 8] */
    ebx = U32((ebx + 0x8u), 0);
    /* 1AC8CE: movzx ecx, dx */
    ecx = LO16(edx);
    /* 1AC8D1: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 1AC8D4: lea ecx, [ebx + ecx*2] */
    ecx = (ebx + ecx * 2);
    /* 1AC8D7: movsx ebx, word ptr [ecx] */
    ebx = SX16(U16((ecx), 0));
    /* 1AC8DA: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC8DC: mov ebx, eax */
    ebx = eax;
    /* 1AC8DE: mov al, byte ptr [ecx + 4] */
    SET_LO8(eax, U8((ecx + 0x4u), 0));
    /* 1AC8E1: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1AC8E3: movzx ecx, word ptr [ecx + 6] */
    ecx = U16((ecx + 0x6u), 0);
    /* 1AC8E7: je 0x1ac91a */
    if (CC_E(fl)) goto L_1AC91A;
    /* 1AC8E9: lea esp, [esp] */
    esp = (esp);
L_1AC8F0: ;
    /* 1AC8F0: movzx edi, al */
    edi = LO8(eax);
    /* 1AC8F3: movzx eax, cx */
    eax = LO16(ecx);
    /* 1AC8F6: mov edx, ecx */
    edx = ecx;
    /* 1AC8F8: mov ecx, dword ptr [edi*8 + 0x60ede0] */
    ecx = U32((edi * 8 + 0x60EDE0u), 0);
    /* 1AC8FF: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1AC902: lea edi, [edi*8 + 0x60eddc] */
    edi = (edi * 8 + 0x60EDDCu);
    /* 1AC909: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1AC90C: lea ecx, [ecx + eax*2] */
    ecx = (ecx + eax * 2);
    /* 1AC90F: mov al, byte ptr [ecx + 4] */
    SET_LO8(eax, U8((ecx + 0x4u), 0));
    /* 1AC912: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1AC914: movzx ecx, word ptr [ecx + 6] */
    ecx = U16((ecx + 0x6u), 0);
    /* 1AC918: jne 0x1ac8f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1AC8F0; }
L_1AC91A: ;
    /* 1AC91A: test bx, bx */
    (void)lf_logic(&fl, LO16(ebx) & LO16(ebx), 0xFFFFu, 0x8000u);
    /* 1AC91D: je 0x1ac99d */
    if (CC_E(fl)) goto L_1AC99D;
    /* 1AC91F: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1AC922: movzx edx, dx */
    edx = LO16(edx);
    /* 1AC925: movsx eax, bx */
    eax = SX16(LO16(ebx));
    /* 1AC928: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC92A: mov dl, byte ptr [ecx + 0xe] */
    SET_LO8(edx, U8((ecx + 0xEu), 0));
    /* 1AC92D: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1AC92F: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1AC933: je 0x1ac940 */
    if (CC_E(fl)) goto L_1AC940;
    /* 1AC935: movzx ecx, word ptr [ecx + 0xc] */
    ecx = U16((ecx + 0xCu), 0);
    /* 1AC939: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC93B: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AC93C: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1AC93E: jmp 0x1ac99d */
    goto L_1AC99D;
L_1AC940: ;
    /* 1AC940: movzx edx, word ptr [ecx + 0xc] */
    edx = U16((ecx + 0xCu), 0);
    /* 1AC944: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AC945: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1AC949: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 1AC951: movd mm0, dword ptr [esp + 0x14] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x14u), 0));
    /* 1AC956: movd mm1, dword ptr [esp + 0x14] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x14u), 0));
    /* 1AC95B: pcmpgtd mm0, qword ptr [esp + 0x20] */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], ((uint64_t)P_U32((esp + 0x20u), 0) | ((uint64_t)P_U32((esp + 0x20u), 4) << 32)));
    /* 1AC960: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 1AC963: pandn mm0, qword ptr [esp + 0x20] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x20u), 0) | ((uint64_t)P_U32((esp + 0x20u), 4) << 32));
    /* 1AC968: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 1AC96B: movd dword ptr [esp + 0x18], mm0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 1AC970: emms  */
    /* 1AC972: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1AC976: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1AC97A: movd mm0, dword ptr [esp + 0x20] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x20u), 0));
    /* 1AC97F: movd mm1, dword ptr [esp + 0x1c] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x1Cu), 0));
    /* 1AC984: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* 1AC987: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 1AC98A: pandn mm0, qword ptr [esp + 0x20] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x20u), 0) | ((uint64_t)P_U32((esp + 0x20u), 4) << 32));
    /* 1AC98F: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 1AC992: movd dword ptr [esp + 0x18], mm0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 1AC997: emms  */
    /* 1AC999: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
L_1AC99D: ;
    /* 1AC99D: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1AC9A0: movzx eax, dx */
    eax = LO16(edx);
    /* 1AC9A3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1AC9A5: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 1AC9AB: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1AC9AF: lea eax, [edx + eax*4] */
    eax = (edx + eax * 4);
    /* 1AC9B2: movzx edx, word ptr [eax] */
    edx = U16((eax), 0);
    /* 1AC9B5: movzx eax, word ptr [eax + 2] */
    eax = U16((eax + 0x2u), 0);
    /* 1AC9B9: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC9BC: movaps xmm1, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm1, (eax + ecx));
    /* 1AC9C0: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC9C3: movaps xmm0, xmmword ptr [edx + ecx] */
    lf_load_ps(&xm0, (edx + ecx));
    /* 1AC9C7: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1AC9CB: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1AC9D0: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* 1AC9D5: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1AC9DA: movaps xmmword ptr [esp + 0x60], xmm1 */
    lf_store_ps_p((esp + 0x60u), &xm1);
    /* 1AC9DF: call 0x11550 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00011550)(eax);
    /* 1AC9E4: subss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] - F32(0x003A7D24u, 0);
    /* 1AC9EC: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1AC9F0: call 0x11560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_00011560)(eax, xm0.f[0]);
    /* 1AC9F5: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1AC9F9: call 0x11550 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00011550)(eax);
    /* 1AC9FE: subss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] - F32(0x003A7D24u, 0);
    /* 1ACA06: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1ACA0A: call 0x11560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_00011560)(eax, xm0.f[0]);
    /* 1ACA0F: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 1ACA13: call 0x11550 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00011550)(eax);
    /* 1ACA18: addss xmm0, dword ptr [0x3a6468] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6468u, 0);
    /* 1ACA20: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 1ACA24: call 0x11560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_00011560)(eax, xm0.f[0]);
    /* 1ACA29: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 1ACA2D: call 0x11550 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00011550)(eax);
    /* 1ACA32: addss xmm0, dword ptr [0x3a6468] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6468u, 0);
    /* 1ACA3A: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 1ACA3E: call 0x11560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_00011560)(eax, xm0.f[0]);
    /* 1ACA43: mov ecx, dword ptr [esi + 0x24c8] */
    ecx = U32((esi + 0x24C8u), 0);
    /* 1ACA49: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* 1ACA4E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1ACA52: add ecx, 0x2a */
    ecx = lf_add(&fl, ecx, 0x2Au, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACA55: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACA58: movaps xmmword ptr [ecx + esi], xmm2 */
    lf_store_ps((ecx + esi), &xm2);
    /* 1ACA5C: mov edx, dword ptr [esi + 0x24c8] */
    edx = U32((esi + 0x24C8u), 0);
    /* 1ACA62: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACA65: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACA67: jne 0x1acb36 */
    if (CC_NE(fl)) goto L_1ACB36;
    /* 1ACA6D: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 1ACA72: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 1ACA77: movaps xmmword ptr [edx + esi + 0xa90], xmm1 */
    lf_store_ps((edx + esi + 0xA90u), &xm1);
    /* 1ACA7F: mov eax, dword ptr [esi + 0x24c8] */
    eax = U32((esi + 0x24C8u), 0);
    /* 1ACA85: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACA88: movaps xmmword ptr [eax + esi + 0xaa0], xmm0 */
    lf_store_ps((eax + esi + 0xAA0u), &xm0);
    /* 1ACA90: mov ecx, dword ptr [esi + 0x24c8] */
    ecx = U32((esi + 0x24C8u), 0);
    /* 1ACA96: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 1ACA99: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 1ACA9C: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1ACAA0: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 1ACAA4: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1ACAA7: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1ACAAB: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1ACAAE: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1ACAB2: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1ACAB5: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1ACAB8: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACABB: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1ACABE: movaps xmmword ptr [ecx + esi + 0xab0], xmm0 */
    lf_store_ps((ecx + esi + 0xAB0u), &xm0);
    /* 1ACAC6: mov edx, dword ptr [esi + 0x24c8] */
    edx = U32((esi + 0x24C8u), 0);
    /* 1ACACC: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACACF: lea eax, [edx + esi + 0xab0] */
    eax = (edx + esi + 0xAB0u);
    /* 1ACAD6: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1ACADB: mov ebx, dword ptr [esi + 0x24c8] */
    ebx = U32((esi + 0x24C8u), 0);
    /* 1ACAE1: movaps xmm3, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm3, (esp + 0x50u));
    /* 1ACAE6: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1ACAEB: movaps xmm2, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm2, (esp + 0x60u));
    /* 1ACAF0: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ACAF1: mov eax, ebx */
    eax = ebx;
    /* 1ACAF3: add eax, 0x2a */
    eax = lf_add(&fl, eax, 0x2Au, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACAF6: mov dword ptr [esi + 0x24c8], ebx */
    U32((esi + 0x24C8u), 0) = (uint32_t)(ebx);
    /* 1ACAFC: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACAFF: movaps xmmword ptr [eax + esi], xmm3 */
    lf_store_ps((eax + esi), &xm3);
    /* 1ACB03: mov eax, dword ptr [esi + 0x24c8] */
    eax = U32((esi + 0x24C8u), 0);
    /* 1ACB09: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACB0C: movaps xmmword ptr [eax + esi + 0xa90], xmm0 */
    lf_store_ps((eax + esi + 0xA90u), &xm0);
    /* 1ACB14: mov ecx, dword ptr [esi + 0x24c8] */
    ecx = U32((esi + 0x24C8u), 0);
    /* 1ACB1A: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACB1D: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1ACB20: movaps xmmword ptr [ecx + esi + 0xaa0], xmm2 */
    lf_store_ps((ecx + esi + 0xAA0u), &xm2);
    /* 1ACB28: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1ACB2B: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 1ACB2E: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1ACB31: jmp 0x1acbf4 */
    goto L_1ACBF4;
L_1ACB36: ;
    /* 1ACB36: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 1ACB3B: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1ACB40: movaps xmmword ptr [edx + esi + 0xa90], xmm1 */
    lf_store_ps((edx + esi + 0xA90u), &xm1);
    /* 1ACB48: mov eax, dword ptr [esi + 0x24c8] */
    eax = U32((esi + 0x24C8u), 0);
    /* 1ACB4E: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACB51: movaps xmmword ptr [eax + esi + 0xaa0], xmm0 */
    lf_store_ps((eax + esi + 0xAA0u), &xm0);
    /* 1ACB59: mov ecx, dword ptr [esi + 0x24c8] */
    ecx = U32((esi + 0x24C8u), 0);
    /* 1ACB5F: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 1ACB62: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 1ACB65: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1ACB69: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 1ACB6D: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1ACB70: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1ACB74: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1ACB77: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1ACB7B: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1ACB7E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1ACB81: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACB84: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1ACB87: movaps xmmword ptr [ecx + esi + 0xab0], xmm0 */
    lf_store_ps((ecx + esi + 0xAB0u), &xm0);
    /* 1ACB8F: mov edx, dword ptr [esi + 0x24c8] */
    edx = U32((esi + 0x24C8u), 0);
    /* 1ACB95: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACB98: lea eax, [edx + esi + 0xab0] */
    eax = (edx + esi + 0xAB0u);
    /* 1ACB9F: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1ACBA4: mov ebx, dword ptr [esi + 0x24c8] */
    ebx = U32((esi + 0x24C8u), 0);
    /* 1ACBAA: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1ACBAF: movaps xmm2, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm2, (esp + 0x50u));
    /* 1ACBB4: movaps xmm1, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm1, (esp + 0x60u));
    /* 1ACBB9: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ACBBA: mov eax, ebx */
    eax = ebx;
    /* 1ACBBC: add eax, 0x2a */
    eax = lf_add(&fl, eax, 0x2Au, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACBBF: mov dword ptr [esi + 0x24c8], ebx */
    U32((esi + 0x24C8u), 0) = (uint32_t)(ebx);
    /* 1ACBC5: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACBC8: movaps xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 1ACBCC: mov eax, dword ptr [esi + 0x24c8] */
    eax = U32((esi + 0x24C8u), 0);
    /* 1ACBD2: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACBD5: movaps xmmword ptr [eax + esi + 0xa90], xmm2 */
    lf_store_ps((eax + esi + 0xA90u), &xm2);
    /* 1ACBDD: mov ecx, dword ptr [esi + 0x24c8] */
    ecx = U32((esi + 0x24C8u), 0);
    /* 1ACBE3: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACBE6: movaps xmmword ptr [ecx + esi + 0xaa0], xmm1 */
    lf_store_ps((ecx + esi + 0xAA0u), &xm1);
    /* 1ACBEE: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 1ACBF1: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
L_1ACBF4: ;
    /* 1ACBF4: mov edx, dword ptr [esi + 0x24c8] */
    edx = U32((esi + 0x24C8u), 0);
    /* 1ACBFA: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1ACBFE: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 1ACC02: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1ACC05: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1ACC09: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1ACC0C: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1ACC10: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1ACC13: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1ACC16: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACC19: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1ACC1C: movaps xmmword ptr [edx + esi + 0xab0], xmm0 */
    lf_store_ps((edx + esi + 0xAB0u), &xm0);
    /* 1ACC24: mov eax, dword ptr [esi + 0x24c8] */
    eax = U32((esi + 0x24C8u), 0);
    /* 1ACC2A: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACC2D: lea eax, [eax + esi + 0xab0] */
    eax = (eax + esi + 0xAB0u);
    /* 1ACC34: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1ACC39: mov eax, dword ptr [esi + 0x24c8] */
    eax = U32((esi + 0x24C8u), 0);
    /* 1ACC3F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ACC40: mov dword ptr [esi + 0x24c8], eax */
    U32((esi + 0x24C8u), 0) = (uint32_t)(eax);
    /* 1ACC46: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 1ACC49: mov ebx, eax */
    ebx = eax;
    /* 1ACC4B: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1ACC4F: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 1ACC52: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 1ACC55: lea ecx, [eax + ecx*2] */
    ecx = (eax + ecx * 2);
    /* 1ACC58: mov al, byte ptr [ecx + 5] */
    SET_LO8(eax, U8((ecx + 0x5u), 0));
    /* 1ACC5B: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1ACC5D: mov cx, word ptr [ecx + 8] */
    SET_LO16(ecx, U16((ecx + 0x8u), 0));
    /* 1ACC61: je 0x1ad0a9 */
    if (CC_E(fl)) goto L_1AD0A9;
    /* 1ACC67: jmp 0x1acc70 */
    goto L_1ACC70;
L_1ACC70: ;
    /* 1ACC70: movzx eax, al */
    eax = LO8(eax);
    /* 1ACC73: lea eax, [eax*8 + 0x60eddc] */
    eax = (eax * 8 + 0x60EDDCu);
    /* 1ACC7A: movzx edi, cx */
    edi = LO16(ecx);
    /* 1ACC7D: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1ACC80: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1ACC82: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 1ACC88: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1ACC8C: lea eax, [edx + edi*4] */
    eax = (edx + edi * 4);
    /* 1ACC8F: movzx edx, word ptr [eax] */
    edx = U16((eax), 0);
    /* 1ACC92: movzx eax, word ptr [eax + 2] */
    eax = U16((eax + 0x2u), 0);
    /* 1ACC96: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACC99: movaps xmm1, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm1, (eax + ecx));
    /* 1ACC9D: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACCA0: movaps xmm0, xmmword ptr [edx + ecx] */
    lf_load_ps(&xm0, (edx + ecx));
    /* 1ACCA4: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1ACCA8: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1ACCAD: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* 1ACCB2: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1ACCB7: movaps xmmword ptr [esp + 0x60], xmm1 */
    lf_store_ps_p((esp + 0x60u), &xm1);
    /* 1ACCBC: call 0x11550 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00011550)(eax);
    /* 1ACCC1: subss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] - F32(0x003A7D24u, 0);
    /* 1ACCC9: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1ACCCD: call 0x11560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_00011560)(eax, xm0.f[0]);
    /* 1ACCD2: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1ACCD6: call 0x11550 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00011550)(eax);
    /* 1ACCDB: subss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] - F32(0x003A7D24u, 0);
    /* 1ACCE3: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1ACCE7: call 0x11560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_00011560)(eax, xm0.f[0]);
    /* 1ACCEC: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 1ACCF0: call 0x11550 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00011550)(eax);
    /* 1ACCF5: addss xmm0, dword ptr [0x3a6468] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6468u, 0);
    /* 1ACCFD: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 1ACD01: call 0x11560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_00011560)(eax, xm0.f[0]);
    /* 1ACD06: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 1ACD0A: call 0x11550 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00011550)(eax);
    /* 1ACD0F: addss xmm0, dword ptr [0x3a6468] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6468u, 0);
    /* 1ACD17: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 1ACD1B: call 0x11560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_00011560)(eax, xm0.f[0]);
    /* 1ACD20: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1ACD24: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm3, (esp + 0x30u));
    /* 1ACD29: movaps xmm4, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm4, (esp + 0x50u));
    /* 1ACD2E: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 1ACD33: add ebx, 0x2a */
    ebx = lf_add(&fl, ebx, 0x2Au, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACD36: shl ebx, 6 */
    ebx = lf_shl(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACD39: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACD3B: movaps xmmword ptr [ebx + esi], xmm3 */
    lf_store_ps((ebx + esi), &xm3);
    /* 1ACD3F: jne 0x1acecf */
    if (CC_NE(fl)) goto L_1ACECF;
    /* 1ACD45: mov ecx, dword ptr [esi + 0x24c8] */
    ecx = U32((esi + 0x24C8u), 0);
    /* 1ACD4B: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACD4E: movaps xmmword ptr [ecx + esi + 0xa90], xmm1 */
    lf_store_ps((ecx + esi + 0xA90u), &xm1);
    /* 1ACD56: mov edx, dword ptr [esi + 0x24c8] */
    edx = U32((esi + 0x24C8u), 0);
    /* 1ACD5C: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACD5F: movaps xmmword ptr [edx + esi + 0xaa0], xmm4 */
    lf_store_ps((edx + esi + 0xAA0u), &xm4);
    /* 1ACD67: mov eax, dword ptr [esi + 0x24c8] */
    eax = U32((esi + 0x24C8u), 0);
    /* 1ACD6D: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACD70: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1ACD73: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 1ACD76: shufps xmm2, xmm2, 0xd2 */
    lf_shufps(&xm2, &xm2, 0xD2);
    /* 1ACD7A: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 1ACD7D: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1ACD80: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1ACD84: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 1ACD87: shufps xmm5, xmm0, 0xc9 */
    lf_shufps(&xm5, &xm0, 0xC9);
    /* 1ACD8B: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1ACD8E: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1ACD91: shufps xmm3, xmm2, 0xd2 */
    lf_shufps(&xm3, &xm2, 0xD2);
    /* 1ACD95: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 1ACD98: subps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    xm0.f[1] = xm0.f[1] - xm5.f[1];
    xm0.f[2] = xm0.f[2] - xm5.f[2];
    xm0.f[3] = xm0.f[3] - xm5.f[3];
    /* 1ACD9B: movaps xmmword ptr [eax + esi + 0xab0], xmm0 */
    lf_store_ps((eax + esi + 0xAB0u), &xm0);
    /* 1ACDA3: mov ecx, dword ptr [esi + 0x24c8] */
    ecx = U32((esi + 0x24C8u), 0);
    /* 1ACDA9: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACDAC: movaps xmm2, xmmword ptr [ecx + esi + 0xab0] */
    lf_load_ps(&xm2, (ecx + esi + 0xAB0u));
    /* 1ACDB4: lea eax, [ecx + esi + 0xab0] */
    eax = (ecx + esi + 0xAB0u);
    /* 1ACDBB: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1ACDBE: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1ACDC1: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1ACDC4: shufps xmm3, xmm0, 0x39 */
    lf_shufps(&xm3, &xm0, 0x39);
    /* 1ACDC8: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1ACDCC: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 1ACDCF: shufps xmm5, xmm3, 0x39 */
    lf_shufps(&xm5, &xm3, 0x39);
    /* 1ACDD3: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 1ACDD7: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1ACDDC: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 1ACDE0: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1ACDE6: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 1ACDEB: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1ACDEE: mov edx, 0x38364c */
    edx = 0x38364Cu;
    /* 1ACDF3: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ACDF7: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1ACDFB: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 1ACDFF: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1ACE02: shufps xmm3, xmm0, 0 */
    lf_shufps(&xm3, &xm0, 0x0);
    /* 1ACE06: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 1ACE0B: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 1ACE0E: movaps xmmword ptr [eax], xmm2 */
    lf_store_ps((eax), &xm2);
    /* 1ACE11: mov ebx, dword ptr [esi + 0x24c8] */
    ebx = U32((esi + 0x24C8u), 0);
    /* 1ACE17: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ACE18: mov dword ptr [esi + 0x24c8], ebx */
    U32((esi + 0x24C8u), 0) = (uint32_t)(ebx);
    /* 1ACE1E: mov eax, ebx */
    eax = ebx;
    /* 1ACE20: add eax, 0x2a */
    eax = lf_add(&fl, eax, 0x2Au, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACE23: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACE26: movaps xmmword ptr [eax + esi], xmm4 */
    lf_store_ps((eax + esi), &xm4);
    /* 1ACE2A: mov eax, dword ptr [esi + 0x24c8] */
    eax = U32((esi + 0x24C8u), 0);
    /* 1ACE30: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACE33: movaps xmmword ptr [eax + esi + 0xa90], xmm1 */
    lf_store_ps((eax + esi + 0xA90u), &xm1);
    /* 1ACE3B: mov ecx, dword ptr [esi + 0x24c8] */
    ecx = U32((esi + 0x24C8u), 0);
    /* 1ACE41: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACE44: movaps xmmword ptr [ecx + esi + 0xaa0], xmm0 */
    lf_store_ps((ecx + esi + 0xAA0u), &xm0);
    /* 1ACE4C: mov edx, dword ptr [esi + 0x24c8] */
    edx = U32((esi + 0x24C8u), 0);
    /* 1ACE52: subps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    xm0.f[1] = xm0.f[1] - xm4.f[1];
    xm0.f[2] = xm0.f[2] - xm4.f[2];
    xm0.f[3] = xm0.f[3] - xm4.f[3];
    /* 1ACE55: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1ACE59: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1ACE5C: subps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    xm1.f[1] = xm1.f[1] - xm4.f[1];
    xm1.f[2] = xm1.f[2] - xm4.f[2];
    xm1.f[3] = xm1.f[3] - xm4.f[3];
    /* 1ACE5F: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 1ACE63: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1ACE67: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1ACE6A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1ACE6D: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1ACE71: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACE74: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1ACE77: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1ACE7A: movaps xmmword ptr [edx + esi + 0xab0], xmm0 */
    lf_store_ps((edx + esi + 0xAB0u), &xm0);
    /* 1ACE82: mov eax, dword ptr [esi + 0x24c8] */
    eax = U32((esi + 0x24C8u), 0);
    /* 1ACE88: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACE8B: movaps xmm1, xmmword ptr [eax + esi + 0xab0] */
    lf_load_ps(&xm1, (eax + esi + 0xAB0u));
    /* 1ACE93: lea eax, [eax + esi + 0xab0] */
    eax = (eax + esi + 0xAB0u);
    /* 1ACE9A: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1ACE9D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1ACEA0: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1ACEA3: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 1ACEA7: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1ACEAB: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1ACEAE: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 1ACEB2: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1ACEB6: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1ACEBB: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 1ACEBF: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1ACEC5: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 1ACECA: jmp 0x1ad05a */
    goto L_1AD05A;
L_1ACECF: ;
    /* 1ACECF: mov edx, dword ptr [esi + 0x24c8] */
    edx = U32((esi + 0x24C8u), 0);
    /* 1ACED5: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACED8: movaps xmmword ptr [edx + esi + 0xa90], xmm4 */
    lf_store_ps((edx + esi + 0xA90u), &xm4);
    /* 1ACEE0: mov eax, dword ptr [esi + 0x24c8] */
    eax = U32((esi + 0x24C8u), 0);
    /* 1ACEE6: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACEE9: movaps xmmword ptr [eax + esi + 0xaa0], xmm1 */
    lf_store_ps((eax + esi + 0xAA0u), &xm1);
    /* 1ACEF1: mov ecx, dword ptr [esi + 0x24c8] */
    ecx = U32((esi + 0x24C8u), 0);
    /* 1ACEF7: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1ACEFA: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1ACEFD: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1ACF01: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 1ACF04: shufps xmm5, xmm0, 0xc9 */
    lf_shufps(&xm5, &xm0, 0xC9);
    /* 1ACF08: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 1ACF0B: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 1ACF0E: shufps xmm2, xmm2, 0xd2 */
    lf_shufps(&xm2, &xm2, 0xD2);
    /* 1ACF12: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1ACF15: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1ACF18: shufps xmm3, xmm2, 0xd2 */
    lf_shufps(&xm3, &xm2, 0xD2);
    /* 1ACF1C: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 1ACF1F: subps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    xm0.f[1] = xm0.f[1] - xm5.f[1];
    xm0.f[2] = xm0.f[2] - xm5.f[2];
    xm0.f[3] = xm0.f[3] - xm5.f[3];
    /* 1ACF22: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACF25: movaps xmmword ptr [ecx + esi + 0xab0], xmm0 */
    lf_store_ps((ecx + esi + 0xAB0u), &xm0);
    /* 1ACF2D: mov edx, dword ptr [esi + 0x24c8] */
    edx = U32((esi + 0x24C8u), 0);
    /* 1ACF33: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACF36: movaps xmm2, xmmword ptr [edx + esi + 0xab0] */
    lf_load_ps(&xm2, (edx + esi + 0xAB0u));
    /* 1ACF3E: lea eax, [edx + esi + 0xab0] */
    eax = (edx + esi + 0xAB0u);
    /* 1ACF45: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1ACF48: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1ACF4B: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1ACF4E: shufps xmm3, xmm0, 0x39 */
    lf_shufps(&xm3, &xm0, 0x39);
    /* 1ACF52: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1ACF56: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 1ACF59: shufps xmm5, xmm3, 0x39 */
    lf_shufps(&xm5, &xm3, 0x39);
    /* 1ACF5D: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 1ACF61: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1ACF66: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 1ACF6A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1ACF70: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 1ACF75: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1ACF78: mov ecx, 0x38364c */
    ecx = 0x38364Cu;
    /* 1ACF7D: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ACF81: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1ACF85: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 1ACF89: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1ACF8C: shufps xmm3, xmm0, 0 */
    lf_shufps(&xm3, &xm0, 0x0);
    /* 1ACF90: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 1ACF93: movaps xmmword ptr [eax], xmm2 */
    lf_store_ps((eax), &xm2);
    /* 1ACF96: mov edx, dword ptr [esi + 0x24c8] */
    edx = U32((esi + 0x24C8u), 0);
    /* 1ACF9C: movaps xmm2, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm2, (esp + 0x60u));
    /* 1ACFA1: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ACFA2: mov dword ptr [esi + 0x24c8], edx */
    U32((esi + 0x24C8u), 0) = (uint32_t)(edx);
    /* 1ACFA8: mov eax, edx */
    eax = edx;
    /* 1ACFAA: add eax, 0x2a */
    eax = lf_add(&fl, eax, 0x2Au, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACFAD: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACFB0: movaps xmmword ptr [eax + esi], xmm1 */
    lf_store_ps((eax + esi), &xm1);
    /* 1ACFB4: mov edx, dword ptr [esi + 0x24c8] */
    edx = U32((esi + 0x24C8u), 0);
    /* 1ACFBA: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACFBD: movaps xmmword ptr [edx + esi + 0xa90], xmm4 */
    lf_store_ps((edx + esi + 0xA90u), &xm4);
    /* 1ACFC5: mov eax, dword ptr [esi + 0x24c8] */
    eax = U32((esi + 0x24C8u), 0);
    /* 1ACFCB: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACFCE: movaps xmmword ptr [eax + esi + 0xaa0], xmm2 */
    lf_store_ps((eax + esi + 0xAA0u), &xm2);
    /* 1ACFD6: mov ecx, dword ptr [esi + 0x24c8] */
    ecx = U32((esi + 0x24C8u), 0);
    /* 1ACFDC: subps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    xm1.f[1] = xm1.f[1] - xm4.f[1];
    xm1.f[2] = xm1.f[2] - xm4.f[2];
    xm1.f[3] = xm1.f[3] - xm4.f[3];
    /* 1ACFDF: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1ACFE2: subps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    xm2.f[1] = xm2.f[1] - xm4.f[1];
    xm2.f[2] = xm2.f[2] - xm4.f[2];
    xm2.f[3] = xm2.f[3] - xm4.f[3];
    /* 1ACFE5: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1ACFE8: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1ACFEC: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 1ACFF0: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1ACFF3: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1ACFF6: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1ACFFA: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1ACFFE: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1AD001: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD004: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1AD007: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1AD00A: movaps xmmword ptr [ecx + esi + 0xab0], xmm0 */
    lf_store_ps((ecx + esi + 0xAB0u), &xm0);
    /* 1AD012: mov edx, dword ptr [esi + 0x24c8] */
    edx = U32((esi + 0x24C8u), 0);
    /* 1AD018: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD01B: movaps xmm1, xmmword ptr [edx + esi + 0xab0] */
    lf_load_ps(&xm1, (edx + esi + 0xAB0u));
    /* 1AD023: lea eax, [edx + esi + 0xab0] */
    eax = (edx + esi + 0xAB0u);
    /* 1AD02A: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1AD02D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1AD030: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1AD033: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 1AD037: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1AD03B: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1AD03E: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 1AD042: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1AD046: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1AD04B: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 1AD04F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1AD055: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
L_1AD05A: ;
    /* 1AD05A: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1AD05D: mov ecx, 0x38364c */
    ecx = 0x38364Cu;
    /* 1AD062: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AD066: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1AD06A: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 1AD06E: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1AD071: shufps xmm2, xmm0, 0 */
    lf_shufps(&xm2, &xm0, 0x0);
    /* 1AD075: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 1AD078: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* 1AD07B: mov eax, dword ptr [esi + 0x24c8] */
    eax = U32((esi + 0x24C8u), 0);
    /* 1AD081: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD082: mov dword ptr [esi + 0x24c8], eax */
    U32((esi + 0x24C8u), 0) = (uint32_t)(eax);
    /* 1AD088: mov ebx, eax */
    ebx = eax;
    /* 1AD08A: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1AD08E: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1AD091: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1AD094: lea edx, [edi + edi*4] */
    edx = (edi + edi * 4);
    /* 1AD097: lea ecx, [eax + edx*2] */
    ecx = (eax + edx * 2);
    /* 1AD09A: mov al, byte ptr [ecx + 5] */
    SET_LO8(eax, U8((ecx + 0x5u), 0));
    /* 1AD09D: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1AD09F: mov cx, word ptr [ecx + 8] */
    SET_LO16(ecx, U16((ecx + 0x8u), 0));
    /* 1AD0A3: jne 0x1acc70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ACC70; }
L_1AD0A9: ;
    /* 1AD0A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AD0AA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AD0AB: mov esp, ebp */
    esp = ebp;
    /* 1AD0AD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AD0AE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
