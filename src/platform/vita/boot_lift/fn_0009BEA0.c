/* 0x0009BEA0 — elevado automáticamente de 889 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0008D920(void);
extern void fn_00099810(void);
extern void fn_000D4AF0(void);
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
extern void fn_000F0D10(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_u64_v)(void);

uint32_t fn_0009BEA0(uint32_t eax)
{
    XB_COV(2268);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_9BEA0: ;
    /* 9BEA0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BEA1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BEA2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BEA3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BEA4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9BEA5: mov edi, eax */
    edi = eax;
    /* 9BEA7: mov eax, dword ptr [edi + 0x6e4] */
    eax = U32((edi + 0x6E4u), 0);
    /* 9BEAD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9BEAF: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 9BEB2: mov byte ptr [esp + 0x13], bl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ebx));
    /* 9BEB6: jne 0x9bebd */
    if (CC_NE(fl)) goto L_9BEBD;
    /* 9BEB8: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
L_9BEBD: ;
    /* 9BEBD: mov dword ptr [edi + 0x548], 0x2cb */
    U32((edi + 0x548u), 0) = (uint32_t)(0x2CBu);
    /* 9BEC7: call 0x8d920 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_v)fn_0008D920)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 9BECC: mov dword ptr [edi + 0x218], eax */
    U32((edi + 0x218u), 0) = (uint32_t)(eax);
    /* 9BED2: mov dword ptr [edi + 0x21c], edx */
    U32((edi + 0x21Cu), 0) = (uint32_t)(edx);
    /* 9BED8: mov dword ptr [edi + 0x6e0], 1 */
    U32((edi + 0x6E0u), 0) = (uint32_t)(0x1u);
    /* 9BEE2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_9BEE4: ;
    /* 9BEE4: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9BEE7: je 0x9bef6 */
    if (CC_E(fl)) goto L_9BEF6;
    /* 9BEE9: cmp byte ptr [eax + 0x44d428], bl */
    (void)lf_sub(&fl, U8((eax + 0x44D428u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9BEEF: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 9BEF2: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 9BEF4: jne 0x9bf3a */
    if (CC_NE(fl)) goto L_9BF3A;
L_9BEF6: ;
    /* 9BEF6: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9BEF8: mov edx, dword ptr [eax*8 + 0x39dc30] */
    edx = U32((eax * 8 + 0x39DC30u), 0);
    /* 9BEFF: mov ecx, dword ptr [edi + 0x6e0] */
    ecx = U32((edi + 0x6E0u), 0);
    /* 9BF05: mov dword ptr [edi + ecx*8 + 0x218], edx */
    U32((edi + ecx * 8 + 0x218u), 0) = (uint32_t)(edx);
    /* 9BF0C: mov edx, dword ptr [eax*8 + 0x39dc34] */
    edx = U32((eax * 8 + 0x39DC34u), 0);
    /* 9BF13: mov dword ptr [edi + ecx*8 + 0x21c], edx */
    U32((edi + ecx * 8 + 0x21Cu), 0) = (uint32_t)(edx);
    /* 9BF1A: lea ecx, [eax + 0x5ad] */
    ecx = (eax + 0x5ADu);
    /* 9BF20: jge 0x9bf27 */
    if (CC_GE(fl)) goto L_9BF27;
    /* 9BF22: mov ecx, 0x47b */
    ecx = 0x47Bu;
L_9BF27: ;
    /* 9BF27: mov edx, dword ptr [edi + 0x6e0] */
    edx = U32((edi + 0x6E0u), 0);
    /* 9BF2D: mov dword ptr [edi + edx*4 + 0x548], ecx */
    U32((edi + edx * 4 + 0x548u), 0) = (uint32_t)(ecx);
    /* 9BF34: inc dword ptr [edi + 0x6e0] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x6E0u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x6E0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_9BF3A: ;
    /* 9BF3A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9BF3B: cmp eax, 0x64 */
    (void)lf_sub(&fl, eax, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 9BF3E: jl 0x9bee4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9BEE4; }
    /* 9BF40: mov ax, word ptr [edi + 4] */
    SET_LO16(eax, U16((edi + 0x4u), 0));
    /* 9BF44: lea esi, [edi + 4] */
    esi = (edi + 0x4u);
    /* 9BF47: mov ecx, 4 */
    ecx = 0x4u;
    /* 9BF4C: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 9BF4F: mov word ptr [esi + 2], cx */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 9BF53: jb 0x9bf5c */
    if (CC_B(fl)) goto L_9BF5C;
    /* 9BF55: mov word ptr [esi], 3 */
    U16((esi), 0) = (uint16_t)(0x3u);
    /* 9BF5A: jmp 0x9bf5f */
    goto L_9BF5F;
L_9BF5C: ;
    /* 9BF5C: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
L_9BF5F: ;
    /* 9BF5F: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9BF64: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 9BF67: mov edx, dword ptr [ecx + 0xae4] */
    edx = U32((ecx + 0xAE4u), 0);
    /* 9BF6D: lea ebp, [edi + 8] */
    ebp = (edi + 0x8u);
    /* 9BF70: lea eax, [edi + 0x98] */
    eax = (edi + 0x98u);
    /* 9BF76: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9BF78: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 9BF7B: mov dword ptr [ebp + 8], 0x393b18 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x393B18u);
    /* 9BF82: mov byte ptr [ebp + 0xc], 5 */
    U8((ebp + 0xCu), 0) = (uint8_t)(0x5u);
    /* 9BF86: mov byte ptr [ebp + 0xd], 4 */
    U8((ebp + 0xDu), 0) = (uint8_t)(0x4u);
    /* 9BF8A: mov byte ptr [ebp + 0xe], bl */
    U8((ebp + 0xEu), 0) = (uint8_t)(LO8(ebx));
    /* 9BF8D: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 9BF90: mov dword ptr [ebp + 4], ebx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ebx);
    /* 9BF93: mov ecx, dword ptr [edi + 0x6e4] */
    ecx = U32((edi + 0x6E4u), 0);
    /* 9BF99: je 0x9bfac */
    if (CC_E(fl)) goto L_9BFAC;
    /* 9BF9B: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9BF9D: jl 0x9bfac */
    if (CC_L(fl)) goto L_9BFAC;
    /* 9BF9F: movzx edx, byte ptr [ebp + 0xc] */
    edx = U8((ebp + 0xCu), 0);
    /* 9BFA3: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9BFA5: jg 0x9bfac */
    if (CC_G(fl)) goto L_9BFAC;
    /* 9BFA7: mov al, byte ptr [eax + ecx] */
    SET_LO8(eax, U8((eax + ecx), 0));
    /* 9BFAA: jmp 0x9bfae */
    goto L_9BFAE;
L_9BFAC: ;
    /* 9BFAC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_9BFAE: ;
    /* 9BFAE: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9BFB4: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 9BFB7: mov edx, dword ptr [edx + 0xaec] */
    edx = U32((edx + 0xAECu), 0);
    /* 9BFBD: mov cl, byte ptr [edi + 0x6e0] */
    SET_LO8(ecx, U8((edi + 0x6E0u), 0));
    /* 9BFC3: mov byte ptr [edi + 0x2a], al */
    U8((edi + 0x2Au), 0) = (uint8_t)(LO8(eax));
    /* 9BFC6: cmp byte ptr [esp + 0x13], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x13u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9BFCA: mov dword ptr [edi + 0x1c], edx */
    U32((edi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 9BFCD: lea edx, [edi + 0x548] */
    edx = (edi + 0x548u);
    /* 9BFD3: mov dword ptr [edi + 0x24], edx */
    U32((edi + 0x24u), 0) = (uint32_t)(edx);
    /* 9BFD6: mov byte ptr [edi + 0x28], cl */
    U8((edi + 0x28u), 0) = (uint8_t)(LO8(ecx));
    /* 9BFD9: mov byte ptr [edi + 0x29], 4 */
    U8((edi + 0x29u), 0) = (uint8_t)(0x4u);
    /* 9BFDD: mov dword ptr [edi + 0x2c], ebx */
    U32((edi + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 9BFE0: mov dword ptr [edi + 0x20], ebx */
    U32((edi + 0x20u), 0) = (uint32_t)(ebx);
    /* 9BFE3: je 0x9c00d */
    if (CC_E(fl)) goto L_9C00D;
    /* 9BFE5: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9BFEA: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 9BFED: mov ecx, dword ptr [eax + 0xe9c] */
    ecx = U32((eax + 0xE9Cu), 0);
    /* 9BFF3: mov edx, dword ptr [eax + 0xaf4] */
    edx = U32((eax + 0xAF4u), 0);
    /* 9BFF9: mov dword ptr [edi + 0x30], edx */
    U32((edi + 0x30u), 0) = (uint32_t)(edx);
    /* 9BFFC: mov dword ptr [edi + 0x38], ecx */
    U32((edi + 0x38u), 0) = (uint32_t)(ecx);
    /* 9BFFF: mov byte ptr [edi + 0x3c], 1 */
    U8((edi + 0x3Cu), 0) = (uint8_t)(0x1u);
    /* 9C003: mov byte ptr [edi + 0x3d], 1 */
    U8((edi + 0x3Du), 0) = (uint8_t)(0x1u);
    /* 9C007: mov byte ptr [edi + 0x3e], 1 */
    U8((edi + 0x3Eu), 0) = (uint8_t)(0x1u);
    /* 9C00B: jmp 0x9c057 */
    goto L_9C057;
L_9C00D: ;
    /* 9C00D: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 9C010: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C012: mov eax, dword ptr [edi + 0x6e4] */
    eax = U32((edi + 0x6E4u), 0);
    /* 9C018: je 0x9c02b */
    if (CC_E(fl)) goto L_9C02B;
    /* 9C01A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C01C: jl 0x9c02b */
    if (CC_L(fl)) goto L_9C02B;
    /* 9C01E: movzx edx, byte ptr [ebp + 0xc] */
    edx = U8((ebp + 0xCu), 0);
    /* 9C022: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C024: jg 0x9c02b */
    if (CC_G(fl)) goto L_9C02B;
    /* 9C026: mov cl, byte ptr [ecx + eax] */
    SET_LO8(ecx, U8((ecx + eax), 0));
    /* 9C029: jmp 0x9c02d */
    goto L_9C02D;
L_9C02B: ;
    /* 9C02B: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_9C02D: ;
    /* 9C02D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9C033: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 9C036: mov edx, dword ptr [edx + 0xaf4] */
    edx = U32((edx + 0xAF4u), 0);
    /* 9C03C: lea eax, [edi + 0x94] */
    eax = (edi + 0x94u);
    /* 9C042: mov dword ptr [edi + 0x30], edx */
    U32((edi + 0x30u), 0) = (uint32_t)(edx);
    /* 9C045: mov dword ptr [edi + 0x38], eax */
    U32((edi + 0x38u), 0) = (uint32_t)(eax);
    /* 9C048: mov dl, byte ptr [eax + 2] */
    SET_LO8(edx, U8((eax + 0x2u), 0));
    /* 9C04B: sub dl, byte ptr [eax] */
    SET_LO8(edx, lf_sub(&fl, LO8(edx), U8((eax), 0), 0xFFu, 0x80u));
    /* 9C04D: mov byte ptr [edi + 0x3d], 5 */
    U8((edi + 0x3Du), 0) = (uint8_t)(0x5u);
    /* 9C051: mov byte ptr [edi + 0x3c], dl */
    U8((edi + 0x3Cu), 0) = (uint8_t)(LO8(edx));
    /* 9C054: mov byte ptr [edi + 0x3e], cl */
    U8((edi + 0x3Eu), 0) = (uint8_t)(LO8(ecx));
L_9C057: ;
    /* 9C057: mov dword ptr [edi + 0x40], ebx */
    U32((edi + 0x40u), 0) = (uint32_t)(ebx);
    /* 9C05A: mov eax, edi */
    eax = edi;
    /* 9C05C: mov dword ptr [edi + 0x34], ebx */
    U32((edi + 0x34u), 0) = (uint32_t)(ebx);
    /* 9C05F: call 0x99810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00099810)(eax);
    /* 9C064: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 9C067: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C069: mov eax, dword ptr [edi + 0x6e4] */
    eax = U32((edi + 0x6E4u), 0);
    /* 9C06F: je 0x9c082 */
    if (CC_E(fl)) goto L_9C082;
    /* 9C071: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C073: jl 0x9c082 */
    if (CC_L(fl)) goto L_9C082;
    /* 9C075: movzx edx, byte ptr [ebp + 0xc] */
    edx = U8((ebp + 0xCu), 0);
    /* 9C079: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C07B: jg 0x9c082 */
    if (CC_G(fl)) goto L_9C082;
    /* 9C07D: mov cl, byte ptr [ecx + eax] */
    SET_LO8(ecx, U8((ecx + eax), 0));
    /* 9C080: jmp 0x9c084 */
    goto L_9C084;
L_9C082: ;
    /* 9C082: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_9C084: ;
    /* 9C084: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9C08A: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 9C08D: mov edx, dword ptr [edx + 0xaf8] */
    edx = U32((edx + 0xAF8u), 0);
    /* 9C093: mov eax, dword ptr [edi + 0xe8] */
    eax = U32((edi + 0xE8u), 0);
    /* 9C099: mov dword ptr [edi + 0x44], edx */
    U32((edi + 0x44u), 0) = (uint32_t)(edx);
    /* 9C09C: lea edx, [edi + 0xa0] */
    edx = (edi + 0xA0u);
    /* 9C0A2: mov dword ptr [edi + 0x4c], edx */
    U32((edi + 0x4Cu), 0) = (uint32_t)(edx);
    /* 9C0A5: mov byte ptr [edi + 0x50], al */
    U8((edi + 0x50u), 0) = (uint8_t)(LO8(eax));
    /* 9C0A8: mov byte ptr [edi + 0x51], 4 */
    U8((edi + 0x51u), 0) = (uint8_t)(0x4u);
    /* 9C0AC: mov byte ptr [edi + 0x52], cl */
    U8((edi + 0x52u), 0) = (uint8_t)(LO8(ecx));
    /* 9C0AF: mov dword ptr [edi + 0x54], ebx */
    U32((edi + 0x54u), 0) = (uint32_t)(ebx);
    /* 9C0B2: mov dword ptr [edi + 0x48], ebx */
    U32((edi + 0x48u), 0) = (uint32_t)(ebx);
    /* 9C0B5: cmp byte ptr [0x550e96], bl */
    (void)lf_sub(&fl, U8(0x00550E96u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9C0BB: je 0x9c0c7 */
    if (CC_E(fl)) goto L_9C0C7;
    /* 9C0BD: mov ecx, 0x550e8c */
    ecx = 0x550E8Cu;
    /* 9C0C2: call 0xf0d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F0D10)(ecx);
L_9C0C7: ;
    /* 9C0C7: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 9C0CF: mov eax, esi */
    eax = esi;
    /* 9C0D1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C0D2: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 9C0D7: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 9C0DC: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 9C0E1: mov al, byte ptr [eax + 0xd] */
    SET_LO8(eax, U8((eax + 0xDu), 0));
    /* 9C0E4: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 9C0E6: je 0x9c106 */
    if (CC_E(fl)) goto L_9C106;
    /* 9C0E8: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9C0EA: je 0x9c106 */
    if (CC_E(fl)) goto L_9C106;
    /* 9C0EC: mov edx, dword ptr [edi + 0x6e4] */
    edx = U32((edi + 0x6E4u), 0);
    /* 9C0F2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C0F3: movzx ecx, al */
    ecx = LO8(eax);
    /* 9C0F6: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9C0FF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C100: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C101: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9C106: ;
    /* 9C106: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 9C10B: mov al, byte ptr [eax + 0x21] */
    SET_LO8(eax, U8((eax + 0x21u), 0));
    /* 9C10E: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 9C110: je 0x9c135 */
    if (CC_E(fl)) goto L_9C135;
    /* 9C112: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9C114: je 0x9c135 */
    if (CC_E(fl)) goto L_9C135;
    /* 9C116: mov edx, dword ptr [edi + 0x6ec] */
    edx = U32((edi + 0x6ECu), 0);
    /* 9C11C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C11D: movzx ecx, al */
    ecx = LO8(eax);
    /* 9C120: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9C129: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9C12B: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9C130: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9C135: ;
    /* 9C135: cmp byte ptr [esp + 0x13], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x13u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9C139: jne 0x9c16a */
    if (CC_NE(fl)) goto L_9C16A;
    /* 9C13B: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 9C140: mov al, byte ptr [eax + 0x35] */
    SET_LO8(eax, U8((eax + 0x35u), 0));
    /* 9C143: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 9C145: je 0x9c16a */
    if (CC_E(fl)) goto L_9C16A;
    /* 9C147: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9C149: je 0x9c16a */
    if (CC_E(fl)) goto L_9C16A;
    /* 9C14B: mov edx, dword ptr [edi + 0x6f0] */
    edx = U32((edi + 0x6F0u), 0);
    /* 9C151: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C152: movzx ecx, al */
    ecx = LO8(eax);
    /* 9C155: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9C15E: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 9C160: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9C165: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9C16A: ;
    /* 9C16A: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 9C16F: mov al, byte ptr [eax + 0x49] */
    SET_LO8(eax, U8((eax + 0x49u), 0));
    /* 9C172: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 9C174: je 0x9c199 */
    if (CC_E(fl)) goto L_9C199;
    /* 9C176: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9C178: je 0x9c199 */
    if (CC_E(fl)) goto L_9C199;
    /* 9C17A: mov edx, dword ptr [edi + 0x6f4] */
    edx = U32((edi + 0x6F4u), 0);
    /* 9C180: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C181: movzx ecx, al */
    ecx = LO8(eax);
    /* 9C184: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9C18D: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9C18F: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9C194: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9C199: ;
    /* 9C199: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 9C19C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C19E: mov edi, dword ptr [edi + 0x6e4] */
    edi = U32((edi + 0x6E4u), 0);
    /* 9C1A4: je 0x9c1de */
    if (CC_E(fl)) goto L_9C1DE;
    /* 9C1A6: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C1A8: jl 0x9c1de */
    if (CC_L(fl)) goto L_9C1DE;
    /* 9C1AA: movzx ecx, byte ptr [ebp + 0xc] */
    ecx = U8((ebp + 0xCu), 0);
    /* 9C1AE: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9C1B0: jg 0x9c1de */
    if (CC_G(fl)) goto L_9C1DE;
    /* 9C1B2: cmp byte ptr [eax + edi], bl */
    (void)lf_sub(&fl, U8((eax + edi), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9C1B5: je 0x9c1de */
    if (CC_E(fl)) goto L_9C1DE;
    /* 9C1B7: cmp byte ptr [0x55107a], bl */
    (void)lf_sub(&fl, U8(0x0055107Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9C1BD: mov esi, dword ptr [0x551080] */
    esi = U32(0x00551080u, 0);
    /* 9C1C3: mov edi, dword ptr [0x551084] */
    edi = U32(0x00551084u, 0);
    /* 9C1C9: je 0x9c1d9 */
    if (CC_E(fl)) goto L_9C1D9;
    /* 9C1CB: mov edx, dword ptr [0x551070] */
    edx = U32(0x00551070u, 0);
    /* 9C1D1: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 9C1D6: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
L_9C1D9: ;
    /* 9C1D9: and esi, 0xffffffef */
    esi = lf_logic(&fl, esi & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9C1DC: jmp 0x9c202 */
    goto L_9C202;
L_9C1DE: ;
    /* 9C1DE: cmp byte ptr [0x55107a], bl */
    (void)lf_sub(&fl, U8(0x0055107Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9C1E4: mov esi, dword ptr [0x551080] */
    esi = U32(0x00551080u, 0);
    /* 9C1EA: mov edi, dword ptr [0x551084] */
    edi = U32(0x00551084u, 0);
    /* 9C1F0: je 0x9c1ff */
    if (CC_E(fl)) goto L_9C1FF;
    /* 9C1F2: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* 9C1F7: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 9C1FC: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_9C1FF: ;
    /* 9C1FF: or esi, 0x10 */
    esi = lf_logic(&fl, esi | 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_9C202: ;
    /* 9C202: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C203: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9C204: mov edx, 3 */
    edx = 0x3u;
    /* 9C209: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 9C20E: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9C213: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9C214: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9C215: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9C216: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9C217: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 9C218: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
