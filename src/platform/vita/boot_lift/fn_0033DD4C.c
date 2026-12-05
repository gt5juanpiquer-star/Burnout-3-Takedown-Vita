/* 0x0033DD4C — elevado automáticamente de 485 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D73EA(void);
extern void fn_0031E9DF(void);
extern void fn_0031E9E4(void);
extern void fn_0033C8EF(void);
extern void fn_0033D5E7(void);
extern void fn_00341A80(void);
extern void fn_00341E24(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033DD4C(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8168);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33DD4C: ;
    /* 33DD4C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DD4D: mov ebp, esp */
    ebp = esp;
    /* 33DD4F: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DD52: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DD53: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 33DD56: mov ecx, dword ptr [ecx + 0xaec] */
    ecx = U32((ecx + 0xAECu), 0);
    /* 33DD5C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33DD5E: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33DD60: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DD61: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 33DD64: je 0x33dd73 */
    if (CC_E(fl)) goto L_33DD73;
    /* 33DD66: push dword ptr [edi + 0xc0] */
    { uint32_t lf_v = U32((edi + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DD6C: call 0x31e9df */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031E9DF)(P_U32(esp, 0));
    /* 33DD71: jmp 0x33dd75 */
    goto L_33DD75;
L_33DD73: ;
    /* 33DD73: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33DD75: ;
    /* 33DD75: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33DD77: je 0x33df2b */
    if (CC_E(fl)) goto L_33DF2B;
    /* 33DD7D: lea ecx, [eax + 0xc0] */
    ecx = (eax + 0xC0u);
    /* 33DD83: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 33DD86: lea ecx, [eax + 0x60] */
    ecx = (eax + 0x60u);
    /* 33DD89: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 33DD8C: mov ecx, dword ptr [eax + 0xd4] */
    ecx = U32((eax + 0xD4u), 0);
    /* 33DD92: mov eax, dword ptr [eax + 0xd8] */
    eax = U32((eax + 0xD8u), 0);
    /* 33DD98: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DD99: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DD9C: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 33DD9F: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 33DDA2: add ecx, 0x7c */
    ecx = lf_add(&fl, ecx, 0x7Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 33DDA5: mov eax, 0x534 */
    eax = 0x534u;
    /* 33DDAA: mov ebx, eax */
    ebx = eax;
    /* 33DDAC: lea edx, [ecx + 4] */
    edx = (ecx + 0x4u);
    /* 33DDAF: sub ebx, ecx */
    ebx = lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33DDB1: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33DDB3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DDB4: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33DDB6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DDB7: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33DDB9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DDBA: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 33DDBD: lea eax, [eax + ecx + 4] */
    eax = (eax + ecx + 0x4u);
    /* 33DDC1: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33DDC4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DDC5: push 0x40003 */
    esp -= 4;
    P_U32(esp, 0) = 0x40003u;
    /* 33DDCA: push 0x7154454e */
    esp -= 4;
    P_U32(esp, 0) = 0x7154454Eu;
    /* 33DDCF: call 0x341e24 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00341E24)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 33DDD4: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33DDD6: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 33DDD9: je 0x33df2a */
    if (CC_E(fl)) goto L_33DF2A;
    /* 33DDDF: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 33DDE1: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33DDE4: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 33DDE6: push dword ptr [edi + 0xb8] */
    { uint32_t lf_v = U32((edi + 0xB8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DDEC: lea ebx, [esi + 0x20] */
    ebx = (esi + 0x20u);
    /* 33DDEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DDF0: call 0x33c8ef */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033C8EF)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33DDF5: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33DDF8: mov ecx, dword ptr [eax + 0x268] */
    ecx = U32((eax + 0x268u), 0);
    /* 33DDFE: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 33DE01: mov cx, word ptr [eax + 0x8ce] */
    SET_LO16(ecx, U16((eax + 0x8CEu), 0));
    /* 33DE08: mov word ptr [esi + 0x14], cx */
    U16((esi + 0x14u), 0) = (uint16_t)(LO16(ecx));
    /* 33DE0C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33DE0E: mov word ptr [esi + 0x16], 0x20c */
    U16((esi + 0x16u), 0) = (uint16_t)(0x20Cu);
    /* 33DE14: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 33DE17: mov word ptr [ebx], 0x5802 */
    U16((ebx), 0) = (uint16_t)(0x5802u);
    /* 33DE1C: mov word ptr [ebx + 2], 0x18 */
    U16((ebx + 0x2u), 0) = (uint16_t)(0x18u);
    /* 33DE22: mov word ptr [ebx + 4], cx */
    U16((ebx + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 33DE26: mov word ptr [ebx + 6], cx */
    U16((ebx + 0x6u), 0) = (uint16_t)(LO16(ecx));
    /* 33DE2A: cmp dword ptr [eax + 0xaf4], edi */
    (void)lf_sub(&fl, U32((eax + 0xAF4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33DE30: jne 0x33de38 */
    if (CC_NE(fl)) goto L_33DE38;
    /* 33DE32: mov word ptr [ebx + 6], 1 */
    U16((ebx + 0x6u), 0) = (uint16_t)(0x1u);
L_33DE38: ;
    /* 33DE38: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 33DE3B: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 33DE3E: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 33DE41: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33DE44: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* 33DE47: mov eax, dword ptr [edi + 0x44] */
    eax = U32((edi + 0x44u), 0);
    /* 33DE4A: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 33DE4D: mov eax, dword ptr [edi + 0x48] */
    eax = U32((edi + 0x48u), 0);
    /* 33DE50: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 33DE52: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33DE53: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 33DE56: mov word ptr [ebx + 0x18], 0x5880 */
    U16((ebx + 0x18u), 0) = (uint16_t)(0x5880u);
    /* 33DE5C: mov word ptr [ebx + 0x1a], 0x64 */
    U16((ebx + 0x1Au), 0) = (uint16_t)(0x64u);
    /* 33DE62: lea edi, [ebx + 0x1c] */
    edi = (ebx + 0x1Cu);
    /* 33DE65: lea eax, [ebp - 0x34] */
    eax = (ebp + 0xFFFFFFCCu);
    /* 33DE68: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DE69: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33DE6B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33DE6D: lea esi, [ebx + 0x7c] */
    esi = (ebx + 0x7Cu);
    /* 33DE70: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33DE72: mov eax, esi */
    eax = esi;
    /* 33DE74: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33DE76: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DE77: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DE78: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33DE7A: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DE7D: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 33DE82: mov edi, dword ptr [ebp - 0x18] */
    edi = U32((ebp + 0xFFFFFFE8u), 0);
    /* 33DE85: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 33DE88: lea eax, [edi - 4] */
    eax = (edi + 0xFFFFFFFCu);
    /* 33DE8B: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 33DE8E: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 33DE91: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DE92: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 33DE95: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DE96: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 33DE98: lea eax, [ebp - 0x34] */
    eax = (ebp + 0xFFFFFFCCu);
    /* 33DE9B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DE9C: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 33DE9F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DEA0: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33DEA3: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DEA9: mov ecx, dword ptr [eax + 0xaec] */
    ecx = U32((eax + 0xAECu), 0);
    /* 33DEAF: call 0x31e9e4 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0031E9E4)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 33DEB4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33DEB6: je 0x33df2a */
    if (CC_E(fl)) goto L_33DF2A;
    /* 33DEB8: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 33DEBB: lea eax, [ebx + 0xe0] */
    eax = (ebx + 0xE0u);
    /* 33DEC1: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33DEC3: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DEC6: mov dword ptr [ebx + ecx*8 + 0xe8], edx */
    U32((ebx + ecx * 8 + 0xE8u), 0) = (uint32_t)(edx);
    /* 33DECD: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 33DED0: mov dword ptr [ebx + ecx*8 + 0xec], edx */
    U32((ebx + ecx * 8 + 0xECu), 0) = (uint32_t)(edx);
    /* 33DED7: inc dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_inc(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 33DED9: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33DEDC: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 33DEDF: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DEE2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33DEE4: mov word ptr [esi], 0x5882 */
    U16((esi), 0) = (uint16_t)(0x5882u);
    /* 33DEE9: mov word ptr [esi + 2], ax */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 33DEED: jbe 0x33df16 */
    if (CC_BE(fl)) goto L_33DF16;
    /* 33DEEF: movzx eax, ax */
    eax = LO16(eax);
    /* 33DEF2: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33DEF4: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33DEF6: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33DEF8: mov word ptr [eax + 2], cx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 33DEFC: add ecx, -4 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33DEFF: mov word ptr [eax], 0x5886 */
    U16((eax), 0) = (uint16_t)(0x5886u);
    /* 33DF04: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DF05: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33DF08: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33DF0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DF0C: call 0x341a80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00341A80)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33DF11: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33DF14: jmp 0x33df1f */
    goto L_33DF1F;
L_33DF16: ;
    /* 33DF16: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33DF19: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33DF1B: add word ptr [ecx + 4], ax */
    U16((ecx + 0x4u), 0) = (uint16_t)(lf_add(&fl, U16((ecx + 0x4u), 0), LO16(eax), 0xFFFFu, 0x8000u));
L_33DF1F: ;
    /* 33DF1F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33DF21: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DF22: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33DF25: call 0x33d5e7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033D5E7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33DF2A: ;
    /* 33DF2A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33DF2B: ;
    /* 33DF2B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33DF2C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33DF2D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33DF2E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
