/* 0x0033A077 — elevado automáticamente de 281 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033A077(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8073);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33A077: ;
    /* 33A077: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A078: mov ebp, esp */
    ebp = esp;
    /* 33A07A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A07B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A07C: cmp word ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U16((ebp + 0xCu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 33A081: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A082: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A083: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A084: mov edi, ecx */
    edi = ecx;
    /* 33A086: je 0x33a08c */
    if (CC_E(fl)) goto L_33A08C;
    /* 33A088: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A08A: jmp 0x33a09b */
    goto L_33A09B;
L_33A08C: ;
    /* 33A08C: mov al, byte ptr [edi + 0xa] */
    SET_LO8(eax, U8((edi + 0xAu), 0));
    /* 33A08F: cmp al, 0xe8 */
    (void)lf_sub(&fl, LO8(eax), 0xE8u, 0xFFu, 0x80u);
    /* 33A091: movzx esi, al */
    esi = LO8(eax);
    /* 33A094: jb 0x33a09b */
    if (CC_B(fl)) goto L_33A09B;
    /* 33A096: mov esi, 0xe8 */
    esi = 0xE8u;
L_33A09B: ;
    /* 33A09B: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33A0A1: mov byte ptr [ebp - 8], al */
    U8((ebp + 0xFFFFFFF8u), 0) = (uint8_t)(LO8(eax));
    /* 33A0A4: lea edx, [edi + 0xd38] */
    edx = (edi + 0xD38u);
    /* 33A0AA: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 33A0AC: mov eax, ecx */
    eax = ecx;
    /* 33A0AE: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A0B0: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A0B2: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A0B4: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
L_33A0B6: ;
    /* 33A0B6: mov ecx, esi */
    ecx = esi;
    /* 33A0B8: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33A0B9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A0BB: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 33A0BE: jle 0x33a0ee */
    if (CC_LE(fl)) goto L_33A0EE;
    /* 33A0C0: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A0C2: mov si, word ptr [edi + 0xd36] */
    SET_LO16(esi, U16((edi + 0xD36u), 0));
    /* 33A0C9: mov cx, si */
    SET_LO16(ecx, LO16(esi));
    /* 33A0CC: mov dh, cl */
    SET_HI8(edx, LO8(ecx));
    /* 33A0CE: mov dl, ch */
    SET_LO8(edx, HI8(ecx));
    /* 33A0D0: mov word ptr [ebp + 0xc], dx */
    U16((ebp + 0xCu), 0) = (uint16_t)(LO16(edx));
    /* 33A0D4: lea edx, [esi + 1] */
    edx = (esi + 0x1u);
    /* 33A0D7: cmp dx, 0x4e7 */
    (void)lf_sub(&fl, LO16(edx), 0x4E7u, 0xFFFFu, 0x8000u);
    /* 33A0DC: mov word ptr [edi + 0xd36], dx */
    U16((edi + 0xD36u), 0) = (uint16_t)(LO16(edx));
    /* 33A0E3: jbe 0x33a0ee */
    if (CC_BE(fl)) goto L_33A0EE;
    /* 33A0E5: mov word ptr [edi + 0xd36], 0x400 */
    U16((edi + 0xD36u), 0) = (uint16_t)(0x400u);
L_33A0EE: ;
    /* 33A0EE: mov esi, eax */
    esi = eax;
    /* 33A0F0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A0F2: je 0x33a178 */
    if (CC_E(fl)) goto L_33A178;
L_33A0F8: ;
    /* 33A0F8: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 33A0FB: test dl, 0x20 */
    (void)lf_logic(&fl, LO8(edx) & 0x20u, 0xFFu, 0x80u);
    /* 33A0FE: je 0x33a13c */
    if (CC_E(fl)) goto L_33A13C;
    /* 33A100: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 33A103: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 33A106: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A108: mov ebx, edx */
    ebx = edx;
    /* 33A10A: shr ebx, 1 */
    ebx = lf_shr(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A10C: not ecx */
    ecx = ~ecx;
    /* 33A10E: not ebx */
    ebx = ~ebx;
    /* 33A110: xor ecx, ebx */
    ecx = lf_logic(&fl, ecx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A112: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 33A115: jne 0x33a13c */
    if (CC_NE(fl)) goto L_33A13C;
    /* 33A117: mov cx, word ptr [esi + 0x4a] */
    SET_LO16(ecx, U16((esi + 0x4Au), 0));
    /* 33A11B: cmp cx, word ptr [ebp + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebp + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 33A11F: jne 0x33a13c */
    if (CC_NE(fl)) goto L_33A13C;
    /* 33A121: mov ecx, 0x100000 */
    ecx = 0x100000u;
    /* 33A126: test ecx, edx */
    (void)lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A128: jne 0x33a152 */
    if (CC_NE(fl)) goto L_33A152;
    /* 33A12A: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 33A12D: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 33A130: test ecx, edx */
    (void)lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A132: jne 0x33a152 */
    if (CC_NE(fl)) goto L_33A152;
    /* 33A134: test edx, 0x80000 */
    (void)lf_logic(&fl, edx & 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A13A: je 0x33a152 */
    if (CC_E(fl)) goto L_33A152;
L_33A13C: ;
    /* 33A13C: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 33A13E: mov edx, esi */
    edx = esi;
    /* 33A140: lea ecx, [edi + 0xd38] */
    ecx = (edi + 0xD38u);
    /* 33A146: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A148: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A14A: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A14C: and edx, esi */
    edx = lf_logic(&fl, edx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A14E: mov esi, edx */
    esi = edx;
    /* 33A150: jne 0x33a0f8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33A0F8; }
L_33A152: ;
    /* 33A152: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A154: je 0x33a178 */
    if (CC_E(fl)) goto L_33A178;
    /* 33A156: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33A159: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A15B: jg 0x33a0b6 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_33A0B6; }
    /* 33A161: mov esi, 0x80072740 */
    esi = 0x80072740u;
L_33A166: ;
    /* 33A166: mov cl, byte ptr [ebp - 8] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFF8u), 0));
    /* 33A169: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33A16F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33A170: mov eax, esi */
    eax = esi;
    /* 33A172: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33A173: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33A174: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33A175: ret 8 */
    goto Lret;
L_33A178: ;
    /* 33A178: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 33A17B: mov ax, word ptr [ebp + 0xc] */
    SET_LO16(eax, U16((ebp + 0xCu), 0));
    /* 33A17F: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 33A181: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 33A183: mov word ptr [ecx + 0x4a], ax */
    U16((ecx + 0x4Au), 0) = (uint16_t)(LO16(eax));
    /* 33A187: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33A18C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A18E: jmp 0x33a166 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33A166; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
