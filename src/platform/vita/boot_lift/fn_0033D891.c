/* 0x0033D891 — elevado automáticamente de 748 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C486(void);
extern void fn_0033C5E5(void);
extern void fn_0033D5E7(void);
extern void fn_0034148D(void);
extern void fn_003416F5(void);
extern void fn_00341A80(void);
extern void fn_00341ADC(void);
extern void fn_00341AF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033D891(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8166);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_33D891: ;
    /* 33D891: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D892: mov ebp, esp */
    ebp = esp;
    /* 33D894: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D897: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D898: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D899: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 33D89C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 33D89E: mov ebx, ecx */
    ebx = ecx;
    /* 33D8A0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D8A1: mov ecx, esi */
    ecx = esi;
    /* 33D8A3: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 33D8A6: call 0x341af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341AF0)(ecx);
    /* 33D8AB: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 33D8AD: mov edi, eax */
    edi = eax;
    /* 33D8AF: movzx eax, word ptr [esi + 4] */
    eax = U16((esi + 0x4u), 0);
    /* 33D8B3: lea eax, [eax + ecx - 0xc] */
    eax = (eax + ecx + 0xFFFFFFF4u);
    /* 33D8B7: mov ecx, esi */
    ecx = esi;
    /* 33D8B9: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 33D8BC: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 33D8BF: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 33D8C4: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 33D8C7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D8C9: jne 0x33d958 */
    if (CC_NE(fl)) goto L_33D958;
    /* 33D8CF: or byte ptr [esi + 0xb], 4 */
    U8((esi + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xBu), 0) | 0x4u, 0xFFu, 0x80u));
    /* 33D8D3: lea edi, [eax + 6] */
    edi = (eax + 0x6u);
    /* 33D8D6: lea esi, [ebx + 0x1e0] */
    esi = (ebx + 0x1E0u);
    /* 33D8DC: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33D8DD: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 33D8DF: or dword ptr [eax], 0xffffffff */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 33D8E2: or word ptr [eax + 4], 0xffff */
    U16((eax + 0x4u), 0) = (uint16_t)(lf_logic(&fl, U16((eax + 0x4u), 0) | 0xFFFFu, 0xFFFFu, 0x8000u));
    /* 33D8E8: mov word ptr [eax + 0xc], 8 */
    U16((eax + 0xCu), 0) = (uint16_t)(0x8u);
    /* 33D8EE: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33D8F1: mov dword ptr [eax + 0xc], 0x1000000 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x1000000u);
    /* 33D8F8: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33D8FB: mov word ptr [eax], 0x20c */
    U16((eax), 0) = (uint16_t)(0x20Cu);
    /* 33D900: mov word ptr [eax + 2], 0x20c */
    U16((eax + 0x2u), 0) = (uint16_t)(0x20Cu);
    /* 33D906: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D909: and dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 33D90B: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 33D90E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 33D910: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 33D913: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D914: mov ecx, ebx */
    ecx = ebx;
    /* 33D916: call 0x341a80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00341A80)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33D91B: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33D91E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 33D921: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33D924: mov eax, ecx */
    eax = ecx;
    /* 33D926: and ecx, 0xffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33D92C: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D92F: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D931: lea ecx, [ebx + 0xa98] */
    ecx = (ebx + 0xA98u);
    /* 33D937: mov dword ptr [ebp - 0x30], ecx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ecx);
    /* 33D93A: lea ecx, [ebx + 0xaa8] */
    ecx = (ebx + 0xAA8u);
    /* 33D940: mov dword ptr [ebp - 0x28], ecx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ecx);
    /* 33D943: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 33D946: mov dword ptr [ebp - 0x24], 0x18 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(0x18u);
    /* 33D94D: lea ecx, [ebx + 0xac0] */
    ecx = (ebx + 0xAC0u);
    /* 33D953: jmp 0x33da98 */
    goto L_33DA98;
L_33D958: ;
    /* 33D958: test byte ptr [ecx], 0x66 */
    (void)lf_logic(&fl, U8((ecx), 0) & 0x66u, 0xFFu, 0x80u);
    /* 33D95B: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33D95E: je 0x33da0c */
    if (CC_E(fl)) goto L_33DA0C;
    /* 33D964: mov eax, dword ptr [ebx + 0x268] */
    eax = U32((ebx + 0x268u), 0);
    /* 33D96A: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
    /* 33D96D: mov ax, word ptr [ebx + 0x8ce] */
    SET_LO16(eax, U16((ebx + 0x8CEu), 0));
    /* 33D974: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 33D977: cmp dword ptr [ebx + 0xd10], 0 */
    (void)lf_sub(&fl, U32((ebx + 0xD10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D97E: jbe 0x33da3f */
    if (CC_BE(fl)) goto L_33DA3F;
    /* 33D984: cmp ecx, dword ptr [ebx + 0xaf4] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0xAF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33D98A: je 0x33da3f */
    if (CC_E(fl)) goto L_33DA3F;
    /* 33D990: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 33D993: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 33D996: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D999: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D99C: je 0x33d9b1 */
    if (CC_E(fl)) goto L_33D9B1;
    /* 33D99E: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D9A1: je 0x33d9b1 */
    if (CC_E(fl)) goto L_33D9B1;
    /* 33D9A3: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D9A6: je 0x33d9b1 */
    if (CC_E(fl)) goto L_33D9B1;
    /* 33D9A8: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D9AB: jne 0x33da3f */
    if (CC_NE(fl)) goto L_33DA3F;
L_33D9B1: ;
    /* 33D9B1: mov eax, dword ptr [0x36bc60] */
    eax = U32(0x0036BC60u, 0);
    /* 33D9B6: mov edx, dword ptr [ebx + 0xd18] */
    edx = U32((ebx + 0xD18u), 0);
    /* 33D9BC: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 33D9BE: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 33D9C1: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D9C3: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 33D9C6: jns 0x33d9cb */
    if (CC_NS(fl)) goto L_33D9CB;
    /* 33D9C8: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_33D9CB: ;
    /* 33D9CB: movzx eax, word ptr [esi + 4] */
    eax = U16((esi + 0x4u), 0);
    /* 33D9CF: add eax, 0x1a */
    eax = lf_add(&fl, eax, 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* 33D9D2: imul eax, eax, 0x1f40 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1F40u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33D9D8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D9DA: div dword ptr [ebx + 0xd10] */
    { uint32_t lf_d = U32((ebx + 0xD10u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 33D9E0: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 33D9E3: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33D9E6: lea eax, [edx + eax + 1] */
    eax = (edx + eax + 0x1u);
    /* 33D9EA: mov edx, eax */
    edx = eax;
    /* 33D9EC: sub edx, dword ptr [ebx + 0xd14] */
    edx = lf_sub(&fl, edx, U32((ebx + 0xD14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33D9F2: sub edx, dword ptr [ebp + 0xc] */
    edx = lf_sub(&fl, edx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33D9F5: jns 0x33d9ff */
    if (CC_NS(fl)) goto L_33D9FF;
    /* 33D9F7: mov dword ptr [ebx + 0xd18], eax */
    U32((ebx + 0xD18u), 0) = (uint32_t)(eax);
    /* 33D9FD: jmp 0x33da3f */
    goto L_33DA3F;
L_33D9FF: ;
    /* 33D9FF: mov eax, dword ptr [ebp - 0x30] */
    eax = U32((ebp + 0xFFFFFFD0u), 0);
    /* 33DA02: or eax, 0x80000000 */
    eax = lf_logic(&fl, eax | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DA07: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 33DA0A: jmp 0x33da3f */
    goto L_33DA3F;
L_33DA0C: ;
    /* 33DA0C: mov dword ptr [edx + 0xc], 0x1000000 */
    U32((edx + 0xCu), 0) = (uint32_t)(0x1000000u);
    /* 33DA13: mov word ptr [edi], 0x20c */
    U16((edi), 0) = (uint16_t)(0x20Cu);
    /* 33DA18: or byte ptr [esi + 0xb], 4 */
    U8((esi + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xBu), 0) | 0x4u, 0xFFu, 0x80u));
    /* 33DA1C: lea esi, [ecx + 0xce] */
    esi = (ecx + 0xCEu);
    /* 33DA22: mov edi, eax */
    edi = eax;
    /* 33DA24: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33DA25: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 33DA27: lea esi, [ebx + 0x1e0] */
    esi = (ebx + 0x1E0u);
    /* 33DA2D: lea edi, [eax + 6] */
    edi = (eax + 0x6u);
    /* 33DA30: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33DA31: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 33DA33: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 33DA36: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33DA39: mov word ptr [eax + 0xc], 8 */
    U16((eax + 0xCu), 0) = (uint16_t)(0x8u);
L_33DA3F: ;
    /* 33DA3F: mov eax, dword ptr [ebx + 0x1d8] */
    eax = U32((ebx + 0x1D8u), 0);
    /* 33DA45: inc dword ptr [ecx + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ecx + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((ecx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 33DA48: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33DA4B: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 33DA4E: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 33DA51: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 33DA54: mov eax, dword ptr [ecx + 0xb8] */
    eax = U32((ecx + 0xB8u), 0);
    /* 33DA5A: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 33DA5D: mov ax, word ptr [ecx + 0xbc] */
    SET_LO16(eax, U16((ecx + 0xBCu), 0));
    /* 33DA64: mov word ptr [edi + 2], ax */
    U16((edi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 33DA68: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 33DA6B: lea eax, [edi + 8] */
    eax = (edi + 0x8u);
    /* 33DA6E: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 33DA71: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 33DA73: lea eax, [ecx + 0x86] */
    eax = (ecx + 0x86u);
    /* 33DA79: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 33DA7C: lea eax, [ecx + 0x96] */
    eax = (ecx + 0x96u);
    /* 33DA82: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* 33DA85: movzx eax, word ptr [ecx + 0xb6] */
    eax = U16((ecx + 0xB6u), 0);
    /* 33DA8C: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 33DA8F: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33DA92: add ecx, 0xae */
    ecx = lf_add(&fl, ecx, 0xAEu, 0xFFFFFFFFu, 0x80000000u);
L_33DA98: ;
    /* 33DA98: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 33DA9B: mov ecx, dword ptr [ebp - 0x2c] */
    ecx = U32((ebp + 0xFFFFFFD4u), 0);
    /* 33DA9E: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 33DAA1: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33DAA4: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DAA7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33DAA8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DAA9: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DAAC: mov word ptr [esi + 6], ax */
    U16((esi + 0x6u), 0) = (uint16_t)(LO16(eax));
    /* 33DAB0: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 33DAB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DAB4: lea eax, [ebp - 0x34] */
    eax = (ebp + 0xFFFFFFCCu);
    /* 33DAB7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DAB8: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 33DABB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DABC: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 33DABF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DAC0: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 33DAC3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DAC4: mov ecx, esi */
    ecx = esi;
    /* 33DAC6: call 0x34148d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0034148D)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 33DACB: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33DACE: mov byte ptr [eax + 9], 0x11 */
    U8((eax + 0x9u), 0) = (uint8_t)(0x11u);
    /* 33DAD2: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 33DAD5: add edi, 0xc */
    edi = lf_add(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33DAD8: cmp ecx, dword ptr [ebp - 0x14] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33DADB: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 33DADE: jbe 0x33dafc */
    if (CC_BE(fl)) goto L_33DAFC;
    /* 33DAE0: sub ecx, dword ptr [ebp - 0x14] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33DAE3: sub edi, dword ptr [ebp - 0x18] */
    edi = lf_sub(&fl, edi, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33DAE6: mov edx, ecx */
    edx = ecx;
    /* 33DAE8: add edi, dword ptr [ebp - 0x10] */
    edi = lf_add(&fl, edi, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33DAEB: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DAEE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33DAF0: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33DAF2: mov ecx, edx */
    ecx = edx;
    /* 33DAF4: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DAF7: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 33DAF9: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_33DAFC: ;
    /* 33DAFC: cmp dword ptr [ebp - 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DB00: jbe 0x33db2a */
    if (CC_BE(fl)) goto L_33DB2A;
    /* 33DB02: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 33DB05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB06: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB09: mov ecx, ebx */
    ecx = ebx;
    /* 33DB0B: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB0E: call 0x33c5e5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033C5E5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33DB13: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB16: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 33DB19: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB1A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB1B: push dword ptr [ebp - 0x24] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFDCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB1E: mov ecx, ebx */
    ecx = ebx;
    /* 33DB20: push dword ptr [ebp - 0x28] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFD8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB23: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33DB25: call 0x33c486 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033C486)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_33DB2A: ;
    /* 33DB2A: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33DB2D: mov ecx, dword ptr [ebp - 0x2c] */
    ecx = U32((ebp + 0xFFFFFFD4u), 0);
    /* 33DB30: lea eax, [ecx + 2] */
    eax = (ecx + 0x2u);
    /* 33DB33: shr edx, 0x10 */
    edx = lf_shr(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DB36: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 33DB39: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 33DB3C: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 33DB3E: and dword ptr [ecx + 8], 0 */
    U32((ecx + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33DB42: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 33DB45: mov ecx, dword ptr [ebp - 0x34] */
    ecx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 33DB48: sub ecx, dword ptr [ebp - 0x14] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33DB4B: mov edx, dword ptr [ebp - 0x38] */
    edx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 33DB4E: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 33DB50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB51: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 33DB54: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB55: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB56: lea ecx, [ecx + edx + 0xb] */
    ecx = (ecx + edx + 0xBu);
    /* 33DB5A: and ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33DB5D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB5E: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33DB60: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB61: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33DB63: push dword ptr [ebp - 0x30] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFD0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB66: call 0x3416f5 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_003416F5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 33DB6B: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB6E: mov ecx, ebx */
    ecx = ebx;
    /* 33DB70: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DB71: call 0x33d5e7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033D5E7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33DB76: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33DB77: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33DB78: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33DB79: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33DB7A: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
