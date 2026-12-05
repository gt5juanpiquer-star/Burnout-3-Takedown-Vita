/* 0x00304CCD — elevado automáticamente de 474 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0030763F(void);
extern void fn_00307658(void);
extern void fn_003077E4(void);
extern void fn_003079B7(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00304CCD(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7507);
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
    esp = lf_base + 224 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_304CCD: ;
    /* 304CCD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304CCE: mov ebp, esp */
    ebp = esp;
    /* 304CD0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304CD1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304CD2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304CD3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304CD4: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 304CD7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 304CD9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304CDA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304CDC: mov dword ptr [esi + 0x14], edi */
    U32((esi + 0x14u), 0) = (uint32_t)(edi);
    /* 304CDF: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 304CE2: mov word ptr [esi + 8], 1 */
    U16((esi + 0x8u), 0) = (uint16_t)(0x1u);
    /* 304CE8: cmp dword ptr [eax + 0x64], edi */
    (void)lf_sub(&fl, U32((eax + 0x64u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304CEB: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 304CEE: je 0x304da9 */
    if (CC_E(fl)) goto L_304DA9;
    /* 304CF4: cmp dword ptr [esi + 0x3c], edi */
    (void)lf_sub(&fl, U32((esi + 0x3Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304CF7: jne 0x304d22 */
    if (CC_NE(fl)) goto L_304D22;
    /* 304CF9: lea ebx, [esi + 0x30] */
    ebx = (esi + 0x30u);
L_304CFC: ;
    /* 304CFC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304CFD: call 0x30763f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030763F)(P_U32(esp, 0));
    esp += 4;
    /* 304D02: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 304D05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304D06: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304D07: call 0x307658 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00307658)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 304D0C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304D0E: jl 0x304ea0 */
    if (CC_L(fl)) goto L_304EA0;
    /* 304D14: cmp dword ptr [esi + 0x28], edi */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304D17: jne 0x304e16 */
    if (CC_NE(fl)) goto L_304E16;
    /* 304D1D: cmp dword ptr [esi + 0x3c], edi */
    (void)lf_sub(&fl, U32((esi + 0x3Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304D20: je 0x304cfc */
    if (CC_E(fl)) { XB_PUNTO(); goto L_304CFC; }
L_304D22: ;
    /* 304D22: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 304D25: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 304D27: shr eax, 0x1c */
    eax = lf_shr(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 304D2A: mov ecx, eax */
    ecx = eax;
    /* 304D2C: sub ecx, dword ptr [edx + 4] */
    ecx = lf_sub(&fl, ecx, U32((edx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 304D2F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 304D31: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 304D32: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 304D34: je 0x304d42 */
    if (CC_E(fl)) goto L_304D42;
    /* 304D36: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 304D39: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 304D3B: je 0x304d42 */
    if (CC_E(fl)) goto L_304D42;
    /* 304D3D: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 304D40: jmp 0x304d45 */
    goto L_304D45;
L_304D42: ;
    /* 304D42: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
L_304D45: ;
    /* 304D45: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 304D48: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 304D4B: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 304D4D: mov ecx, eax */
    ecx = eax;
    /* 304D4F: shr ecx, 0x18 */
    ecx = lf_shr(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 304D52: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 304D55: mov word ptr [esi + 8], cx */
    U16((esi + 0x8u), 0) = (uint16_t)(LO16(ecx));
    /* 304D59: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 304D5B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 304D5C: sub ecx, dword ptr [edx + 8] */
    ecx = lf_sub(&fl, ecx, U32((edx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 304D5F: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 304D62: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 304D64: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304D66: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 304D69: jne 0x304d74 */
    if (CC_NE(fl)) goto L_304D74;
    /* 304D6B: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 304D6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304D6F: call 0x3077e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003077E4)(P_U32(esp, 0));
    esp += 4;
L_304D74: ;
    /* 304D74: mov dword ptr [esi + 0x3c], edi */
    U32((esi + 0x3Cu), 0) = (uint32_t)(edi);
L_304D77: ;
    /* 304D77: cmp dword ptr [esi + 4], edi */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304D7A: je 0x304e9e */
    if (CC_E(fl)) goto L_304E9E;
    /* 304D80: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 304D82: movzx ecx, word ptr [ebx + 0x58] */
    ecx = U16((ebx + 0x58u), 0);
    /* 304D86: mov eax, dword ptr [ebx + 0x31c] */
    eax = U32((ebx + 0x31Cu), 0);
    /* 304D8C: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 304D8F: lea edx, [eax + eax] */
    edx = (eax + eax);
    /* 304D92: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 304D94: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 304D97: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 304D98: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 304D99: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 304D9B: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 304D9D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 304D9E: lea eax, [eax + ecx*2] */
    eax = (eax + ecx * 2);
    /* 304DA1: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 304DA4: jmp 0x304e31 */
    goto L_304E31;
L_304DA9: ;
    /* 304DA9: cmp dword ptr [eax + 4], edi */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304DAC: jge 0x304db4 */
    if (CC_GE(fl)) goto L_304DB4;
    /* 304DAE: mov ecx, dword ptr [esi + 0x3c] */
    ecx = U32((esi + 0x3Cu), 0);
    /* 304DB1: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_304DB4: ;
    /* 304DB4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 304DB6: mov ecx, dword ptr [esi + 0x3c] */
    ecx = U32((esi + 0x3Cu), 0);
    /* 304DB9: sub ecx, dword ptr [eax + 4] */
    ecx = lf_sub(&fl, ecx, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 304DBC: je 0x304dc7 */
    if (CC_E(fl)) goto L_304DC7;
    /* 304DBE: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 304DC1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304DC2: call 0x3077e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003077E4)(P_U32(esp, 0));
    esp += 4;
L_304DC7: ;
    /* 304DC7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 304DC9: mov ecx, dword ptr [esi + 0x3c] */
    ecx = U32((esi + 0x3Cu), 0);
    /* 304DCC: cmp ecx, dword ptr [eax + 4] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 304DCF: jne 0x304dfb */
    if (CC_NE(fl)) goto L_304DFB;
    /* 304DD1: lea ebx, [esi + 0x30] */
    ebx = (esi + 0x30u);
L_304DD4: ;
    /* 304DD4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304DD5: call 0x30763f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030763F)(P_U32(esp, 0));
    esp += 4;
    /* 304DDA: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 304DDD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304DDE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304DDF: call 0x307658 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00307658)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 304DE4: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304DE6: jl 0x304ea0 */
    if (CC_L(fl)) goto L_304EA0;
    /* 304DEC: cmp dword ptr [esi + 0x28], edi */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304DEF: jne 0x304e16 */
    if (CC_NE(fl)) goto L_304E16;
    /* 304DF1: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 304DF3: mov ecx, dword ptr [esi + 0x3c] */
    ecx = U32((esi + 0x3Cu), 0);
    /* 304DF6: cmp ecx, dword ptr [eax + 4] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 304DF9: je 0x304dd4 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_304DD4; }
L_304DFB: ;
    /* 304DFB: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 304DFD: mov ecx, dword ptr [esi + 0x3c] */
    ecx = U32((esi + 0x3Cu), 0);
    /* 304E00: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 304E03: cmp dword ptr [esi + 0x28], edi */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304E06: je 0x304d77 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_304D77; }
    /* 304E0C: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 304E11: jmp 0x304ea0 */
    goto L_304EA0;
L_304E16: ;
    /* 304E16: mov eax, 0x80040004 */
    eax = 0x80040004u;
    /* 304E1B: jmp 0x304ea0 */
    goto L_304EA0;
L_304E20: ;
    /* 304E20: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304E21: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 304E24: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304E25: call 0x3079b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_003079B7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 304E2A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304E2C: jl 0x304ea0 */
    if (CC_L(fl)) goto L_304EA0;
    /* 304E2E: sub dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edi, 0xFFFFFFFFu, 0x80000000u));
L_304E31: ;
    /* 304E31: cmp dword ptr [ebp - 4], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304E34: jg 0x304e20 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_304E20; }
    /* 304E36: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304E39: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 304E3C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304E3D: call 0x3079b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_003079B7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 304E42: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304E44: jl 0x304ea0 */
    if (CC_L(fl)) goto L_304EA0;
    /* 304E46: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 304E48: cmp word ptr [ebx + 0x58], cx */
    (void)lf_sub(&fl, U16((ebx + 0x58u), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 304E4C: jbe 0x304e71 */
    if (CC_BE(fl)) goto L_304E71;
    /* 304E4E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_304E50: ;
    /* 304E50: mov edx, dword ptr [ebx + 0x3a0] */
    edx = U32((ebx + 0x3A0u), 0);
    /* 304E56: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 304E59: mov si, word ptr [ebx + 0x394] */
    SET_LO16(esi, U16((ebx + 0x394u), 0));
    /* 304E60: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 304E61: mov word ptr [eax + edx + 0x38], si */
    U16((eax + edx + 0x38u), 0) = (uint16_t)(LO16(esi));
    /* 304E66: movzx edx, word ptr [ebx + 0x58] */
    edx = U16((ebx + 0x58u), 0);
    /* 304E6A: movsx eax, cx */
    eax = SX16(LO16(ecx));
    /* 304E6D: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 304E6F: jl 0x304e50 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_304E50; }
L_304E71: ;
    /* 304E71: mov edx, dword ptr [ebx + 0x3b4] */
    edx = U32((ebx + 0x3B4u), 0);
    /* 304E77: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 304E79: je 0x304e95 */
    if (CC_E(fl)) goto L_304E95;
    /* 304E7B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 304E7E: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 304E81: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304E83: mov edi, edx */
    edi = edx;
    /* 304E85: mov edx, ecx */
    edx = ecx;
    /* 304E87: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 304E8A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304E8C: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 304E8E: mov ecx, edx */
    ecx = edx;
    /* 304E90: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 304E93: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_304E95: ;
    /* 304E95: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304E97: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 304E98: mov dword ptr [ebx + 0x50], eax */
    U32((ebx + 0x50u), 0) = (uint32_t)(eax);
    /* 304E9B: mov dword ptr [ebx + 0x4c], eax */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(eax);
L_304E9E: ;
    /* 304E9E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_304EA0: ;
    /* 304EA0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 304EA1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 304EA2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 304EA3: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 304EA4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
