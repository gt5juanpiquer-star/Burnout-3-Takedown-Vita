/* 0x0030A026 — elevado automáticamente de 544 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00307948(void);
extern void fn_003079B7(void);
extern void fn_00307ACF(void);
extern void fn_0030CC31(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0030A026(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7558);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_30A026: ;
    /* 30A026: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A027: mov ebp, esp */
    ebp = esp;
    /* 30A029: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A02C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A02D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A02E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 30A031: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 30A035: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 30A038: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A039: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A03A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A03B: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 30A03D: je 0x30a147 */
    if (CC_E(fl)) goto L_30A147;
    /* 30A043: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A044: je 0x30a22c */
    if (CC_E(fl)) goto L_30A22C;
    /* 30A04A: jmp 0x30a23c */
    goto L_30A23C;
L_30A04F: ;
    /* 30A04F: movsx ebx, word ptr [esi + 0x24] */
    ebx = SX16(U16((esi + 0x24u), 0));
    /* 30A053: mov eax, dword ptr [edi + 0x350] */
    eax = U32((edi + 0x350u), 0);
    /* 30A059: imul ebx, ebx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 30A05C: sub eax, dword ptr [edi + 0x3c0] */
    eax = lf_sub(&fl, eax, U32((edi + 0x3C0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30A062: add ebx, dword ptr [edi + 0x3a0] */
    ebx = lf_add(&fl, ebx, U32((edi + 0x3A0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30A068: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A069: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 30A06C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A06D: call 0x307948 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307948)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 30A072: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A074: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A077: jl 0x30a23c */
    if (CC_L(fl)) goto L_30A23C;
    /* 30A07D: cmp dword ptr [ebx + 0x24], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A081: je 0x30a134 */
    if (CC_E(fl)) goto L_30A134;
    /* 30A087: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 30A08A: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 30A08D: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 30A090: mov eax, dword ptr [edi + 0x3c4] */
    eax = U32((edi + 0x3C4u), 0);
    /* 30A096: sub eax, dword ptr [edi + 0x324] */
    eax = lf_sub(&fl, eax, U32((edi + 0x324u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30A09C: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
L_30A09F: ;
    /* 30A09F: movsx eax, word ptr [esi + 0x26] */
    eax = SX16(U16((esi + 0x26u), 0));
    /* 30A0A3: mov ecx, dword ptr [edi + 0x354] */
    ecx = U32((edi + 0x354u), 0);
    /* 30A0A9: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* 30A0AC: mov eax, dword ptr [edi + 0x3c4] */
    eax = U32((edi + 0x3C4u), 0);
    /* 30A0B2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 30A0B4: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A0B6: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 30A0B9: jg 0x30a0be */
    if (CC_G(fl)) goto L_30A0BE;
    /* 30A0BB: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
L_30A0BE: ;
    /* 30A0BE: mov eax, dword ptr [edi + 0x328] */
    eax = U32((edi + 0x328u), 0);
    /* 30A0C4: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A0C7: jge 0x30a11f */
    if (CC_GE(fl)) goto L_30A11F;
    /* 30A0C9: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 30A0CC: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A0CE: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 30A0D1: jl 0x30a0d6 */
    if (CC_L(fl)) goto L_30A0D6;
    /* 30A0D3: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
L_30A0D6: ;
    /* 30A0D6: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 30A0D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A0DA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 30A0DC: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 30A0DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A0E0: call 0x307acf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307ACF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 30A0E5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A0E7: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A0EA: jl 0x30a23c */
    if (CC_L(fl)) goto L_30A23C;
    /* 30A0F0: movsx ecx, word ptr [esi + 0x26] */
    ecx = SX16(U16((esi + 0x26u), 0));
    /* 30A0F4: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 30A0F7: mov dl, byte ptr [ebp - 8] */
    SET_LO8(edx, U8((ebp + 0xFFFFFFF8u), 0));
    /* 30A0FA: mov byte ptr [ecx + eax], dl */
    U8((ecx + eax), 0) = (uint8_t)(LO8(edx));
    /* 30A0FD: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 30A100: inc dword ptr [ecx] */
    { uint32_t lf_c = fl.cf;
      U32((ecx), 0) = (uint32_t)(lf_inc(&fl, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30A102: movsx ecx, word ptr [esi + 0x26] */
    ecx = SX16(U16((esi + 0x26u), 0));
    /* 30A106: cmp byte ptr [ecx + eax], 0 */
    (void)lf_sub(&fl, U8((ecx + eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 30A10A: je 0x30a110 */
    if (CC_E(fl)) goto L_30A110;
    /* 30A10C: inc byte ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U8((eax), 0) = (uint8_t)(lf_inc(&fl, U8((eax), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 30A10E: jmp 0x30a119 */
    goto L_30A119;
L_30A110: ;
    /* 30A110: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 30A113: sub eax, dword ptr [ebp - 4] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30A116: add dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_30A119: ;
    /* 30A119: inc word ptr [esi + 0x26] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x26u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x26u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 30A11D: jmp 0x30a09f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_30A09F; }
L_30A11F: ;
    /* 30A11F: movsx eax, word ptr [esi + 0x26] */
    eax = SX16(U16((esi + 0x26u), 0));
    /* 30A123: cmp eax, dword ptr [edi + 0x350] */
    (void)lf_sub(&fl, eax, U32((edi + 0x350u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30A129: jge 0x30a138 */
    if (CC_GE(fl)) goto L_30A138;
    /* 30A12B: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 30A12E: mov byte ptr [eax + ecx], 0 */
    U8((eax + ecx), 0) = (uint8_t)(0x0u);
    /* 30A132: jmp 0x30a138 */
    goto L_30A138;
L_30A134: ;
    /* 30A134: and dword ptr [ebx + 0x20], 0 */
    U32((ebx + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x20u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_30A138: ;
    /* 30A138: mov ax, word ptr [edi + 0x3c0] */
    SET_LO16(eax, U16((edi + 0x3C0u), 0));
    /* 30A13F: mov word ptr [esi + 0x26], ax */
    U16((esi + 0x26u), 0) = (uint16_t)(LO16(eax));
    /* 30A143: inc word ptr [esi + 0x24] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x24u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x24u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_30A147: ;
    /* 30A147: movzx eax, word ptr [edi + 0x58] */
    eax = U16((edi + 0x58u), 0);
    /* 30A14B: movsx ecx, word ptr [esi + 0x24] */
    ecx = SX16(U16((esi + 0x24u), 0));
    /* 30A14F: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A151: jl 0x30a04f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30A04F; }
    /* 30A157: mov dword ptr [esi + 0x1c], 3 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x3u);
    /* 30A15E: and word ptr [esi + 0x24], 0 */
    U16((esi + 0x24u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x24u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 30A163: and word ptr [esi + 0x26], 0 */
    U16((esi + 0x26u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x26u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 30A168: jmp 0x30a22c */
    goto L_30A22C;
L_30A16D: ;
    /* 30A16D: movsx ecx, word ptr [esi + 0x24] */
    ecx = SX16(U16((esi + 0x24u), 0));
    /* 30A171: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 30A174: add ecx, dword ptr [edi + 0x3a0] */
    ecx = lf_add(&fl, ecx, U32((edi + 0x3A0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30A17A: cmp dword ptr [ecx + 0x24], 0 */
    (void)lf_sub(&fl, U32((ecx + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A17E: je 0x30a223 */
    if (CC_E(fl)) goto L_30A223;
    /* 30A184: mov ebx, dword ptr [ecx + 8] */
    ebx = U32((ecx + 0x8u), 0);
    /* 30A187: cmp byte ptr [ebx], 0 */
    (void)lf_sub(&fl, U8((ebx), 0), 0x0u, 0xFFu, 0x80u);
    /* 30A18A: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 30A18D: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 30A190: jbe 0x30a223 */
    if (CC_BE(fl)) goto L_30A223;
    /* 30A196: cmp word ptr [esi + 0x26], 0 */
    (void)lf_sub(&fl, U16((esi + 0x26u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 30A19B: jne 0x30a21a */
    if (CC_NE(fl)) goto L_30A21A;
    /* 30A19D: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 30A1A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A1A1: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 30A1A3: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 30A1A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A1A7: call 0x307acf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307ACF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 30A1AC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A1AE: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A1B1: jl 0x30a23c */
    if (CC_L(fl)) goto L_30A23C;
    /* 30A1B7: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 30A1BA: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 30A1BD: add eax, -0x13 */
    eax = lf_add(&fl, eax, 0xFFFFFFEDu, 0xFFFFFFFFu, 0x80000000u);
    /* 30A1C0: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 30A1C2: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 30A1C5: inc word ptr [esi + 0x26] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x26u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x26u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 30A1C9: add dword ptr [eax], 7 */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), 0x7u, 0xFFFFFFFFu, 0x80000000u));
    /* 30A1CC: jmp 0x30a21a */
    goto L_30A21A;
L_30A1CE: ;
    /* 30A1CE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 30A1D0: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 30A1D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A1D4: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 30A1D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A1D8: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 30A1DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A1DC: push 0x30d368 */
    esp -= 4;
    P_U32(esp, 0) = 0x30D368u;
    /* 30A1E1: call 0x30cc31 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0030CC31)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 20;
    /* 30A1E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A1E8: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A1EB: jl 0x30a23c */
    if (CC_L(fl)) goto L_30A23C;
    /* 30A1ED: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A1F0: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 30A1F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A1F4: call 0x3079b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_003079B7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 30A1F9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A1FB: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30A1FE: jl 0x30a23c */
    if (CC_L(fl)) goto L_30A23C;
    /* 30A200: movsx eax, word ptr [esi + 0x26] */
    eax = SX16(U16((esi + 0x26u), 0));
    /* 30A204: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 30A207: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 30A20A: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* 30A20D: mov eax, dword ptr [ecx - 4] */
    eax = U32((ecx + 0xFFFFFFFCu), 0);
    /* 30A210: lea eax, [eax + edx - 0x12] */
    eax = (eax + edx + 0xFFFFFFEEu);
    /* 30A214: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 30A216: inc word ptr [esi + 0x26] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x26u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x26u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_30A21A: ;
    /* 30A21A: movzx eax, byte ptr [ebx] */
    eax = U8((ebx), 0);
    /* 30A21D: cmp word ptr [esi + 0x26], ax */
    (void)lf_sub(&fl, U16((esi + 0x26u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 30A221: jl 0x30a1ce */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30A1CE; }
L_30A223: ;
    /* 30A223: and word ptr [esi + 0x26], 0 */
    U16((esi + 0x26u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x26u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 30A228: inc word ptr [esi + 0x24] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x24u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x24u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_30A22C: ;
    /* 30A22C: movzx eax, word ptr [edi + 0x58] */
    eax = U16((edi + 0x58u), 0);
    /* 30A230: movsx ecx, word ptr [esi + 0x24] */
    ecx = SX16(U16((esi + 0x24u), 0));
    /* 30A234: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A236: jl 0x30a16d */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30A16D; }
L_30A23C: ;
    /* 30A23C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30A23F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30A240: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30A241: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30A242: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30A243: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
