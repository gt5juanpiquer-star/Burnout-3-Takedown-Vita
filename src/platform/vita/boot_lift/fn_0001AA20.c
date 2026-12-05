/* 0x0001AA20 — elevado automáticamente de 702 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_00017560(void);
extern void fn_0002F480(void);
extern void fn_000FCF90(void);
extern void fn_000FF1F0(void);
extern void fn_00211A80(void);
extern void fn_00211A90(void);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0001AA20(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1207);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1AA20: ;
    /* 1AA20: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA23: mov eax, dword ptr [0x3faa18] */
    eax = U32(0x003FAA18u, 0);
    /* 1AA28: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA2A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AA2B: mov esi, ecx */
    esi = ecx;
    /* 1AA2D: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
    /* 1AA31: jg 0x1aa59 */
    if (CC_G(fl)) goto L_1AA59;
    /* 1AA33: mov eax, dword ptr [0x3faa14] */
    eax = U32(0x003FAA14u, 0);
    /* 1AA38: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AA39: mov ebx, 1 */
    ebx = 0x1u;
    /* 1AA3E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA40: je 0x1aa48 */
    if (CC_E(fl)) goto L_1AA48;
    /* 1AA42: mov dword ptr [0x3faa14], ebx */
    U32(0x003FAA14u, 0) = (uint32_t)(ebx);
L_1AA48: ;
    /* 1AA48: mov ecx, esi */
    ecx = esi;
    /* 1AA4A: call 0x17560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017560)(ecx);
    /* 1AA4F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AA51: jne 0x1aa60 */
    if (CC_NE(fl)) goto L_1AA60;
    /* 1AA53: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AA54: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AA55: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA58: ret  */
    goto Lret;
L_1AA59: ;
    /* 1AA59: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1AA5B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AA5C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA5F: ret  */
    goto Lret;
L_1AA60: ;
    /* 1AA60: mov eax, dword ptr [esi + 0x1d0] */
    eax = U32((esi + 0x1D0u), 0);
    /* 1AA66: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AA67: cmp eax, 0x17 */
    (void)lf_sub(&fl, eax, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA6A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AA6B: ja 0x1abf8 */
    if (CC_A(fl)) goto L_1ABF8;
    /* 1AA71: movzx eax, byte ptr [eax + 0x1acfc] */
    eax = U8((eax + 0x1ACFCu), 0);
    /* 1AA78: jmp dword ptr [eax*4 + 0x1ace0] */
    switch (eax) {
    case 0: goto L_1AA7F;
    case 1: goto L_1AB43;
    case 2: goto L_1AB57;
    case 3: goto L_1AB61;
    case 4: goto L_1AB6B;
    case 5: goto L_1AB75;
    case 6: goto L_1ABF8;
    default: goto Lret;
    }
L_1AA7F: ;
    /* 1AA7F: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 1AA84: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AA85: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA87: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA89: mov byte ptr [0x567be1], 1 */
    U8(0x00567BE1u, 0) = (uint8_t)(0x1u);
    /* 1AA90: mov byte ptr [0x567be2], 1 */
    U8(0x00567BE2u, 0) = (uint8_t)(0x1u);
    /* 1AA97: mov dword ptr [0x4d4610], 0xc8514ca1 */
    U32(0x004D4610u, 0) = (uint32_t)(0xC8514CA1u);
    /* 1AAA1: mov dword ptr [0x4d4614], 0x94413e09 */
    U32(0x004D4614u, 0) = (uint32_t)(0x94413E09u);
    /* 1AAAB: mov byte ptr [0x5a3b09], 1 */
    U8(0x005A3B09u, 0) = (uint8_t)(0x1u);
    /* 1AAB2: mov byte ptr [0x5a3b0a], 0 */
    U8(0x005A3B0Au, 0) = (uint8_t)(0x0u);
    /* 1AAB9: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
    /* 1AABE: jle 0x1ab23 */
    if (CC_LE(fl)) goto L_1AB23;
    /* 1AAC0: mov ebx, 0x74ab70 */
    ebx = 0x74AB70u;
L_1AAC5: ;
    /* 1AAC5: mov edi, dword ptr [ebp*4 + 0x572d38] */
    edi = U32((ebp * 4 + 0x572D38u), 0);
    /* 1AACC: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AACE: jne 0x1aade */
    if (CC_NE(fl)) goto L_1AADE;
    /* 1AAD0: mov byte ptr [0x572d34], 1 */
    U8(0x00572D34u, 0) = (uint8_t)(0x1u);
    /* 1AAD7: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 1AADC: jmp 0x1ab13 */
    goto L_1AB13;
L_1AADE: ;
    /* 1AADE: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 1AAE2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AAE4: lea esi, [ebx - 0x1ab0] */
    esi = (ebx + 0xFFFFE550u);
    /* 1AAEA: jne 0x1aaee */
    if (CC_NE(fl)) goto L_1AAEE;
    /* 1AAEC: mov esi, ebx */
    esi = ebx;
L_1AAEE: ;
    /* 1AAEE: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 1AAF4: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 1AAFA: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1AAFC: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 1AB02: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB05: je 0x1ab13 */
    if (CC_E(fl)) goto L_1AB13;
    /* 1AB07: mov dword ptr [edi + 0x6f0], esi */
    U32((edi + 0x6F0u), 0) = (uint32_t)(esi);
    /* 1AB0D: mov dword ptr [esi + 0x1a98], edi */
    U32((esi + 0x1A98u), 0) = (uint32_t)(edi);
L_1AB13: ;
    /* 1AB13: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 1AB18: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AB19: add ebx, 0x1ab0 */
    ebx = lf_add(&fl, ebx, 0x1AB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB1F: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB21: jl 0x1aac5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AAC5; }
L_1AB23: ;
    /* 1AB23: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 1AB28: call 0xff1f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FF1F0)(esi);
    /* 1AB2D: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1AB31: mov dword ptr [eax + 0x1d0], 2 */
    U32((eax + 0x1D0u), 0) = (uint32_t)(0x2u);
    /* 1AB3B: mov ebx, 1 */
    ebx = 0x1u;
    /* 1AB40: mov esi, eax */
    esi = eax;
    /* 1AB42: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_1AB43: ;
    /* 1AB43: mov dword ptr [esi + 0x1c8], 0 */
    U32((esi + 0x1C8u), 0) = (uint32_t)(0x0u);
    /* 1AB4D: mov dword ptr [esi + 0x1d0], 3 */
    U32((esi + 0x1D0u), 0) = (uint32_t)(0x3u);
L_1AB57: ;
    /* 1AB57: mov dword ptr [esi + 0x1d0], 4 */
    U32((esi + 0x1D0u), 0) = (uint32_t)(0x4u);
L_1AB61: ;
    /* 1AB61: mov dword ptr [esi + 0x1d0], 5 */
    U32((esi + 0x1D0u), 0) = (uint32_t)(0x5u);
L_1AB6B: ;
    /* 1AB6B: mov dword ptr [esi + 0x1d0], 6 */
    U32((esi + 0x1D0u), 0) = (uint32_t)(0x6u);
L_1AB75: ;
    /* 1AB75: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 1AB7A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB7C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB7E: jle 0x1ab9c */
    if (CC_LE(fl)) goto L_1AB9C;
L_1AB80: ;
    /* 1AB80: mov eax, dword ptr [ecx*4 + 0x572d38] */
    eax = U32((ecx * 4 + 0x572D38u), 0);
    /* 1AB87: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB89: je 0x1ab92 */
    if (CC_E(fl)) goto L_1AB92;
    /* 1AB8B: mov byte ptr [eax + 0x5d4], 1 */
    U8((eax + 0x5D4u), 0) = (uint8_t)(0x1u);
L_1AB92: ;
    /* 1AB92: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 1AB97: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AB98: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB9A: jl 0x1ab80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AB80; }
L_1AB9C: ;
    /* 1AB9C: cmp dword ptr [0x57c64c], 6 */
    (void)lf_sub(&fl, U32(0x0057C64Cu, 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ABA3: je 0x1abe3 */
    if (CC_E(fl)) goto L_1ABE3;
    /* 1ABA5: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* 1ABAB: push 0x57c644 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C644u;
    /* 1ABB0: push 0x57c5e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C5E0u;
    /* 1ABB5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ABB6: mov dword ptr [0x57c64c], 5 */
    U32(0x0057C64Cu, 0) = (uint32_t)(0x5u);
    /* 1ABC0: call 0x211a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00211A80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1ABC5: mov edx, dword ptr [0x57c698] */
    edx = U32(0x0057C698u, 0);
    /* 1ABCB: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* 1ABD0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1ABD2: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* 1ABD7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ABD8: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1ABDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ABDB: call 0x211a90 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u_u)fn_00211A90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); xm0.f[0] = xb_xm0_ret; }
    /* 1ABE0: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_1ABE3: ;
    /* 1ABE3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1ABE6: mov dword ptr [esi + 0x1d0], 7 */
    U32((esi + 0x1D0u), 0) = (uint32_t)(0x7u);
    /* 1ABF0: movss dword ptr [0x5a3ac8], xmm0 */
    U32(0x005A3AC8u, 0) = xm0.u[0];
L_1ABF8: ;
    /* 1ABF8: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 1ABFD: call 0xfcf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FCF90)(eax);
    /* 1AC02: movsx ecx, byte ptr [0x4cfea8] */
    ecx = SX8(U8(0x004CFEA8u, 0));
    /* 1AC09: movsx edx, byte ptr [ecx + 0x4af105] */
    edx = SX8(U8((ecx + 0x4AF105u), 0));
    /* 1AC10: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AC18: imul edx, edx, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AC1E: add edx, 0x4aeae4 */
    edx = lf_add(&fl, edx, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AC24: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1AC26: mov edi, 0x4d6530 */
    edi = 0x4D6530u;
    /* 1AC2B: mov dword ptr [0x4cfe90], edx */
    U32(0x004CFE90u, 0) = (uint32_t)(edx);
    /* 1AC31: mov byte ptr [0x4cfeb0], 1 */
    U8(0x004CFEB0u, 0) = (uint8_t)(0x1u);
    /* 1AC38: movss dword ptr [0x4cfeac], xmm0 */
    U32(0x004CFEACu, 0) = xm0.u[0];
    /* 1AC40: mov byte ptr [0x4cfed4], 0 */
    U8(0x004CFED4u, 0) = (uint8_t)(0x0u);
    /* 1AC47: call 0x2f480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002F480)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1AC4C: mov ecx, dword ptr [esi + 0x1b8] */
    ecx = U32((esi + 0x1B8u), 0);
    /* 1AC52: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1AC54: call dword ptr [eax + 0x28] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x28u), 0))(ecx);
    /* 1AC57: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AC5F: movss dword ptr [0x54fd08], xmm0 */
    U32(0x0054FD08u, 0) = xm0.u[0];
    /* 1AC67: movss xmm0, dword ptr [0x3892c8] */
    xm0.u[0] = U32(0x003892C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AC6F: movss dword ptr [0x54fd0c], xmm0 */
    U32(0x0054FD0Cu, 0) = xm0.u[0];
    /* 1AC77: movss xmm0, dword ptr [0x54fe58] */
    xm0.u[0] = U32(0x0054FE58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AC7F: movss dword ptr [0x54fd10], xmm0 */
    U32(0x0054FD10u, 0) = xm0.u[0];
    /* 1AC87: movss xmm0, dword ptr [0x54fe54] */
    xm0.u[0] = U32(0x0054FE54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AC8F: movss dword ptr [0x54fd14], xmm0 */
    U32(0x0054FD14u, 0) = xm0.u[0];
    /* 1AC97: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AC9A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AC9B: mov dword ptr [0x54fe30], ebx */
    U32(0x0054FE30u, 0) = (uint32_t)(ebx);
    /* 1ACA1: mov dword ptr [0x40e4f8], ebx */
    U32(0x0040E4F8u, 0) = (uint32_t)(ebx);
    /* 1ACA7: mov dword ptr [0x54fe34], eax */
    U32(0x0054FE34u, 0) = (uint32_t)(eax);
    /* 1ACAC: movss dword ptr [0x54fd78], xmm0 */
    U32(0x0054FD78u, 0) = xm0.u[0];
    /* 1ACB4: movss dword ptr [0x54fd7c], xmm0 */
    U32(0x0054FD7Cu, 0) = xm0.u[0];
    /* 1ACBC: movss dword ptr [0x54fd80], xmm0 */
    U32(0x0054FD80u, 0) = xm0.u[0];
    /* 1ACC4: movss dword ptr [0x54fd84], xmm0 */
    U32(0x0054FD84u, 0) = xm0.u[0];
    /* 1ACCC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1ACCD: mov dword ptr [esi + 0x1d0], 0x17 */
    U32((esi + 0x1D0u), 0) = (uint32_t)(0x17u);
    /* 1ACD7: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1ACD9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ACDA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ACDD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
