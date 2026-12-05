/* 0x0031DC1F — elevado automáticamente de 2003 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001CFD1C(void);
extern void fn_001D25F8(void);
extern void fn_00244B00(void);
extern void fn_0031B878(void);
extern void fn_0031BEBD(void);
extern void fn_0031C1BB(void);
extern void fn_0031C30A(void);
extern void fn_0031C45B(void);
extern void fn_0031DB06(void);
extern void fn_0032B4A5(void);
extern void fn_0032B55A(void);
extern void fn_0032B950(void);
extern void fn_0032C10F(void);
extern void fn_0032CFFB(void);
extern void fn_0032D170(void);
extern void fn_0032D378(void);
extern void fn_0032D3F5(void);
extern void fn_0032F2E1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0031DC1F(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7651);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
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
    esp = lf_base + 416 - 40;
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
L_31DC1F: ;
    /* 31DC1F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DC20: mov ebp, esp */
    ebp = esp;
    /* 31DC22: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 31DC25: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DC26: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 31DC29: cmp dword ptr [ebx + 0x48], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x48u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DC2D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DC2E: mov esi, ecx */
    esi = ecx;
    /* 31DC30: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DC31: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 31DC34: je 0x31dc6d */
    if (CC_E(fl)) goto L_31DC6D;
    /* 31DC36: lea edi, [ebx + 0x38] */
    edi = (ebx + 0x38u);
    /* 31DC39: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DC3A: call 0x31c45b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031C45B)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31DC3F: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DC44: mov dword ptr [ebx + 0x50], eax */
    U32((ebx + 0x50u), 0) = (uint32_t)(eax);
    /* 31DC47: jne 0x31dc6d */
    if (CC_NE(fl)) goto L_31DC6D;
    /* 31DC49: lea eax, [ebx + 0x54] */
    eax = (ebx + 0x54u);
    /* 31DC4C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DC4D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DC4E: mov ecx, esi */
    ecx = esi;
    /* 31DC50: call 0x31bebd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031BEBD)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31DC55: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31DC5B: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31DC5E: and ecx, 0xffefffff */
    ecx = lf_logic(&fl, ecx & 0xFFEFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31DC64: or ecx, 0x200000 */
    ecx = lf_logic(&fl, ecx | 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DC6A: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
L_31DC6D: ;
    /* 31DC6D: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 31DC70: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31DC71: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31DC72: je 0x31de79 */
    if (CC_E(fl)) goto L_31DE79;
    /* 31DC78: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31DC79: je 0x31dd57 */
    if (CC_E(fl)) goto L_31DD57;
    /* 31DC7F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31DC80: je 0x31e166 */
    if (CC_E(fl)) goto L_31E166;
    /* 31DC86: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31DC87: je 0x31e182 */
    if (CC_E(fl)) goto L_31E182;
    /* 31DC8D: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DC90: jne 0x31e01f */
    if (CC_NE(fl)) goto L_31E01F;
    /* 31DC96: lea edi, [ebx + 0x74] */
    edi = (ebx + 0x74u);
    /* 31DC99: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DC9A: mov ecx, esi */
    ecx = esi;
    /* 31DC9C: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31DCA1: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DCA6: jne 0x31e129 */
    if (CC_NE(fl)) goto L_31E129;
    /* 31DCAC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DCAE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DCAF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DCB0: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 31DCB3: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 31DCB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DCB7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DCB8: mov ecx, esi */
    ecx = esi;
    /* 31DCBA: call 0x32d170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032D170)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 31DCBF: push dword ptr [ebx + 0x694] */
    { uint32_t lf_v = U32((ebx + 0x694u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DCC5: lea eax, [ebx + 0xac] */
    eax = (ebx + 0xACu);
    /* 31DCCB: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DCCE: mov ecx, esi */
    ecx = esi;
    /* 31DCD0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DCD1: push dword ptr [ebx + 0x34] */
    { uint32_t lf_v = U32((ebx + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DCD4: call 0x32f2e1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0032F2E1)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 16;
    /* 31DCD9: mov ecx, eax */
    ecx = eax;
    /* 31DCDB: and ecx, 0xffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31DCE1: cmp ecx, 0x25 */
    (void)lf_sub(&fl, ecx, 0x25u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DCE4: jne 0x31dcfb */
    if (CC_NE(fl)) goto L_31DCFB;
    /* 31DCE6: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 31DCE9: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DCEC: jae 0x31e23a */
    if (CC_AE(fl)) goto L_31E23A;
    /* 31DCF2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31DCF3: mov dword ptr [ebx + 0x14], ecx */
    U32((ebx + 0x14u), 0) = (uint32_t)(ecx);
    /* 31DCF6: jmp 0x31dff9 */
    goto L_31DFF9;
L_31DCFB: ;
    /* 31DCFB: cmp eax, 0xc000006d */
    (void)lf_sub(&fl, eax, 0xC000006Du, 0xFFFFFFFFu, 0x80000000u);
    /* 31DD00: je 0x31e256 */
    if (CC_E(fl)) goto L_31E256;
    /* 31DD06: cmp eax, 0xc000009a */
    (void)lf_sub(&fl, eax, 0xC000009Au, 0xFFFFFFFFu, 0x80000000u);
    /* 31DD0B: je 0x31e287 */
    if (CC_E(fl)) goto L_31E287;
    /* 31DD11: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DD13: jl 0x31e2ab */
    if (CC_L(fl)) goto L_31E2AB;
    /* 31DD19: mov eax, dword ptr [ebx + 0x694] */
    eax = U32((ebx + 0x694u), 0);
    /* 31DD1F: cmp dword ptr [eax + 0xd8], 0 */
    (void)lf_sub(&fl, U32((eax + 0xD8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DD26: jl 0x31e2f6 */
    if (CC_L(fl)) goto L_31E2F6;
    /* 31DD2C: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31DD32: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31DD35: and ecx, 0xffff5fff */
    ecx = lf_logic(&fl, ecx & 0xFFFF5FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31DD3B: or ecx, 0x4000 */
    ecx = lf_logic(&fl, ecx | 0x4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DD41: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31DD44: mov dword ptr [ebx + 0xc], 0x1500f0 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x1500F0u);
    /* 31DD4B: mov dword ptr [ebx + 0x10], 0x63 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x63u);
    /* 31DD52: jmp 0x31dc6d */
    XB_PUNTO();
    goto L_31DC6D;
L_31DD57: ;
    /* 31DD57: push dword ptr [esi + 0xcac] */
    { uint32_t lf_v = U32((esi + 0xCACu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DD5D: mov ecx, esi */
    ecx = esi;
    /* 31DD5F: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31DD64: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DD69: jne 0x31de6c */
    if (CC_NE(fl)) goto L_31DE6C;
    /* 31DD6F: mov eax, dword ptr [ebx + 0x694] */
    eax = U32((ebx + 0x694u), 0);
    /* 31DD75: lea ecx, [eax + 0x2c8] */
    ecx = (eax + 0x2C8u);
    /* 31DD7B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DD7C: add eax, 0x2b8 */
    eax = lf_add(&fl, eax, 0x2B8u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DD81: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DD82: mov ecx, esi */
    ecx = esi;
    /* 31DD84: call 0x31c30a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031C30A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31DD89: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DD8B: je 0x31de5a */
    if (CC_E(fl)) goto L_31DE5A;
    /* 31DD91: mov edi, dword ptr [ebx + 0x694] */
    edi = U32((ebx + 0x694u), 0);
    /* 31DD97: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 31DD9A: cmp eax, dword ptr [edi + 0x68] */
    (void)lf_sub(&fl, eax, U32((edi + 0x68u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31DD9D: jl 0x31de1a */
    if (CC_L(fl)) goto L_31DE1A;
    /* 31DD9F: jg 0x31dda9 */
    if (CC_G(fl)) goto L_31DDA9;
    /* 31DDA1: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 31DDA4: cmp eax, dword ptr [edi + 0x64] */
    (void)lf_sub(&fl, eax, U32((edi + 0x64u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31DDA7: jbe 0x31de1a */
    if (CC_BE(fl)) goto L_31DE1A;
L_31DDA9: ;
    /* 31DDA9: mov eax, dword ptr [edi + 0x64] */
    eax = U32((edi + 0x64u), 0);
    /* 31DDAC: mov edx, dword ptr [edi + 0x6c] */
    edx = U32((edi + 0x6Cu), 0);
    /* 31DDAF: mov ecx, dword ptr [edi + 0x68] */
    ecx = U32((edi + 0x68u), 0);
    /* 31DDB2: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DDB4: mov eax, dword ptr [edi + 0x70] */
    eax = U32((edi + 0x70u), 0);
    /* 31DDB7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31DDB9: push 0x32 */
    esp -= 4;
    P_U32(esp, 0) = 0x32u;
    /* 31DDBB: sbb eax, ecx */
    eax = lf_sbb(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31DDBD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DDBE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DDBF: call 0x244b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 31DDC4: mov ecx, dword ptr [edi + 0x64] */
    ecx = U32((edi + 0x64u), 0);
    /* 31DDC7: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 31DDCA: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 31DDCD: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31DDCF: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 31DDD2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31DDD4: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 31DDD7: mov edx, dword ptr [edi + 0x68] */
    edx = U32((edi + 0x68u), 0);
    /* 31DDDA: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 31DDDC: sbb ecx, edx */
    ecx = lf_sbb(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31DDDE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DDDF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DDE0: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 31DDE5: cmp dword ptr [ebp - 0x10], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31DDE8: jg 0x31de1a */
    if (CC_G(fl)) goto L_31DE1A;
    /* 31DDEA: jl 0x31ddf1 */
    if (CC_L(fl)) goto L_31DDF1;
    /* 31DDEC: cmp dword ptr [ebp - 0x14], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DDEF: jae 0x31de1a */
    if (CC_AE(fl)) goto L_31DE1A;
L_31DDF1: ;
    /* 31DDF1: cmp dword ptr [ebx + 0x688], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x688u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DDF8: jne 0x31e013 */
    if (CC_NE(fl)) goto L_31E013;
    /* 31DDFE: lea eax, [ebx + 0x68c] */
    eax = (ebx + 0x68Cu);
    /* 31DE04: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 31DE06: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31DE09: mov dword ptr [ebx + 0x690], edi */
    U32((ebx + 0x690u), 0) = (uint32_t)(edi);
    /* 31DE0F: mov dword ptr [ebx + 0x694], ecx */
    U32((ebx + 0x694u), 0) = (uint32_t)(ecx);
    /* 31DE15: jmp 0x31dfef */
    goto L_31DFEF;
L_31DE1A: ;
    /* 31DE1A: cmp dword ptr [ebx + 0x688], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x688u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DE21: je 0x31dfef */
    if (CC_E(fl)) goto L_31DFEF;
    /* 31DE27: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31DE2D: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31DE30: and ecx, 0xfbffffff */
    ecx = lf_logic(&fl, ecx & 0xFBFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31DE36: or ecx, 0x8000000 */
    ecx = lf_logic(&fl, ecx | 0x8000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DE3C: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31DE3F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DE41: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31DE42: mov dword ptr [ebx + 0x684], eax */
    U32((ebx + 0x684u), 0) = (uint32_t)(eax);
    /* 31DE48: mov dword ptr [ebx + 0xc], 0x1500f0 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x1500F0u);
    /* 31DE4F: mov dword ptr [esi + 0xcb4], eax */
    U32((esi + 0xCB4u), 0) = (uint32_t)(eax);
    /* 31DE55: jmp 0x31e37a */
    goto L_31E37A;
L_31DE5A: ;
    /* 31DE5A: lea eax, [ebx + 0x66c] */
    eax = (ebx + 0x66Cu);
    /* 31DE60: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DE61: push dword ptr [esi + 0xca8] */
    { uint32_t lf_v = U32((esi + 0xCA8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DE67: jmp 0x31e00c */
    goto L_31E00C;
L_31DE6C: ;
    /* 31DE6C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DE6E: jge 0x31e37a */
    if (CC_GE(fl)) goto L_31E37A;
    /* 31DE74: jmp 0x31e013 */
    goto L_31E013;
L_31DE79: ;
    /* 31DE79: mov eax, dword ptr [esi + 0xcb0] */
    eax = U32((esi + 0xCB0u), 0);
    /* 31DE7F: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DE82: je 0x31e37a */
    if (CC_E(fl)) goto L_31E37A;
    /* 31DE88: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DE8B: je 0x31de98 */
    if (CC_E(fl)) goto L_31DE98;
    /* 31DE8D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 31DE8F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31DE90: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31DE92: jne 0x31df56 */
    if (CC_NE(fl)) goto L_31DF56;
L_31DE98: ;
    /* 31DE98: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31DE9E: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31DEA1: and ecx, 0xf7ffffff */
    ecx = lf_logic(&fl, ecx & 0xF7FFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31DEA7: or ecx, 0x4000000 */
    ecx = lf_logic(&fl, ecx | 0x4000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DEAD: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31DEB0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DEB2: lea ecx, [ebx + 0x66c] */
    ecx = (ebx + 0x66Cu);
    /* 31DEB8: mov edi, ecx */
    edi = ecx;
    /* 31DEBA: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 31DEBB: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 31DEBC: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 31DEBD: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 31DEBE: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 31DEBF: mov eax, dword ptr [ebx + 0x694] */
    eax = U32((ebx + 0x694u), 0);
    /* 31DEC5: lea edx, [eax + 0x1b8] */
    edx = (eax + 0x1B8u);
    /* 31DECB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DECC: mov dword ptr [ebx + 0x678], 0x528 */
    U32((ebx + 0x678u), 0) = (uint32_t)(0x528u);
    /* 31DED6: mov dword ptr [ebx + 0x67c], edx */
    U32((ebx + 0x67Cu), 0) = (uint32_t)(edx);
    /* 31DEDC: mov dword ptr [ebx + 0x674], eax */
    U32((ebx + 0x674u), 0) = (uint32_t)(eax);
    /* 31DEE2: push dword ptr [esi + 0xca8] */
    { uint32_t lf_v = U32((esi + 0xCA8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DEE8: mov ecx, esi */
    ecx = esi;
    /* 31DEEA: call 0x32b4a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B4A5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31DEEF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DEF1: jl 0x31e013 */
    if (CC_L(fl)) goto L_31E013;
    /* 31DEF7: lea edi, [ebx + 0x66c] */
    edi = (ebx + 0x66Cu);
    /* 31DEFD: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DF00: je 0x31e013 */
    if (CC_E(fl)) goto L_31E013;
    /* 31DF06: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 31DF09: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DF0A: call 0x1cfd1c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(void))fn_001CFD1C)();
    esp += 4;
    /* 31DF0F: mov eax, dword ptr [ebx + 0x694] */
    eax = U32((ebx + 0x694u), 0);
    /* 31DF15: mov ecx, dword ptr [eax + 0x70] */
    ecx = U32((eax + 0x70u), 0);
    /* 31DF18: cmp ecx, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31DF1B: jg 0x31df2f */
    if (CC_G(fl)) goto L_31DF2F;
    /* 31DF1D: jl 0x31e005 */
    if (CC_L(fl)) goto L_31E005;
    /* 31DF23: mov ecx, dword ptr [eax + 0x6c] */
    ecx = U32((eax + 0x6Cu), 0);
    /* 31DF26: cmp ecx, dword ptr [ebp - 0xc] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31DF29: jb 0x31e005 */
    if (CC_B(fl)) goto L_31E005;
L_31DF2F: ;
    /* 31DF2F: cmp dword ptr [ebx + 0x670], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x670u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DF36: je 0x31df5e */
    if (CC_E(fl)) goto L_31DF5E;
    /* 31DF38: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DF39: push dword ptr [esi + 0xcac] */
    { uint32_t lf_v = U32((esi + 0xCACu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DF3F: mov ecx, esi */
    ecx = esi;
    /* 31DF41: push dword ptr [esi + 0xca8] */
    { uint32_t lf_v = U32((esi + 0xCA8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DF47: call 0x32b950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B950)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 31DF4C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31DF4E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DF50: setl cl */
    SET_LO8(ecx, (CC_L(fl) ? 1u : 0u));
    /* 31DF53: add ecx, 3 */
    ecx = lf_add(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_31DF56: ;
    /* 31DF56: mov dword ptr [ebx + 0x10], ecx */
    U32((ebx + 0x10u), 0) = (uint32_t)(ecx);
    /* 31DF59: jmp 0x31dc6d */
    XB_PUNTO();
    goto L_31DC6D;
L_31DF5E: ;
    /* 31DF5E: lea ecx, [eax + 0x2c8] */
    ecx = (eax + 0x2C8u);
    /* 31DF64: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DF65: add eax, 0x2b8 */
    eax = lf_add(&fl, eax, 0x2B8u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DF6A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DF6B: mov ecx, esi */
    ecx = esi;
    /* 31DF6D: call 0x31c30a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031C30A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31DF72: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DF74: je 0x31e005 */
    if (CC_E(fl)) goto L_31E005;
    /* 31DF7A: mov edi, dword ptr [ebx + 0x694] */
    edi = U32((ebx + 0x694u), 0);
    /* 31DF80: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 31DF83: cmp eax, dword ptr [edi + 0x68] */
    (void)lf_sub(&fl, eax, U32((edi + 0x68u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31DF86: jl 0x31dfe2 */
    if (CC_L(fl)) goto L_31DFE2;
    /* 31DF88: jg 0x31df92 */
    if (CC_G(fl)) goto L_31DF92;
    /* 31DF8A: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 31DF8D: cmp eax, dword ptr [edi + 0x64] */
    (void)lf_sub(&fl, eax, U32((edi + 0x64u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31DF90: jbe 0x31dfe2 */
    if (CC_BE(fl)) goto L_31DFE2;
L_31DF92: ;
    /* 31DF92: mov eax, dword ptr [edi + 0x64] */
    eax = U32((edi + 0x64u), 0);
    /* 31DF95: mov edx, dword ptr [edi + 0x6c] */
    edx = U32((edi + 0x6Cu), 0);
    /* 31DF98: mov ecx, dword ptr [edi + 0x68] */
    ecx = U32((edi + 0x68u), 0);
    /* 31DF9B: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DF9D: mov eax, dword ptr [edi + 0x70] */
    eax = U32((edi + 0x70u), 0);
    /* 31DFA0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31DFA2: push 0x32 */
    esp -= 4;
    P_U32(esp, 0) = 0x32u;
    /* 31DFA4: sbb eax, ecx */
    eax = lf_sbb(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31DFA6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DFA7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DFA8: call 0x244b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 31DFAD: mov ecx, dword ptr [edi + 0x64] */
    ecx = U32((edi + 0x64u), 0);
    /* 31DFB0: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 31DFB3: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 31DFB6: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31DFB8: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 31DFBB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31DFBD: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* 31DFC0: mov edx, dword ptr [edi + 0x68] */
    edx = U32((edi + 0x68u), 0);
    /* 31DFC3: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 31DFC5: sbb ecx, edx */
    ecx = lf_sbb(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31DFC7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DFC8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DFC9: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 31DFCE: cmp dword ptr [ebp - 0x18], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31DFD1: jg 0x31dfe2 */
    if (CC_G(fl)) goto L_31DFE2;
    /* 31DFD3: jl 0x31ddf1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31DDF1; }
    /* 31DFD9: cmp dword ptr [ebp - 0x1c], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DFDC: jb 0x31ddf1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31DDF1; }
L_31DFE2: ;
    /* 31DFE2: cmp dword ptr [ebx + 0x688], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x688u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DFE9: jne 0x31e20c */
    if (CC_NE(fl)) goto L_31E20C;
L_31DFEF: ;
    /* 31DFEF: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31DFF5: and byte ptr [eax + 0x33], 0xf3 */
    U8((eax + 0x33u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x33u), 0) & 0xF3u, 0xFFu, 0x80u));
L_31DFF9: ;
    /* 31DFF9: mov dword ptr [ebx + 0x10], 5 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x5u);
    /* 31E000: jmp 0x31dc6d */
    XB_PUNTO();
    goto L_31DC6D;
L_31E005: ;
    /* 31E005: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E006: push dword ptr [esi + 0xca8] */
    { uint32_t lf_v = U32((esi + 0xCA8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
L_31E00C: ;
    /* 31E00C: mov ecx, esi */
    ecx = esi;
    /* 31E00E: call 0x32b55a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B55A)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_31E013: ;
    /* 31E013: mov dword ptr [ebx + 0x10], 4 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x4u);
    /* 31E01A: jmp 0x31dc6d */
    XB_PUNTO();
    goto L_31DC6D;
L_31E01F: ;
    /* 31E01F: sub eax, 0x5b */
    eax = lf_sub(&fl, eax, 0x5Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E022: jne 0x31e37a */
    if (CC_NE(fl)) goto L_31E37A;
    /* 31E028: cmp dword ptr [ebx + 0xc], 0x1500f0 */
    (void)lf_sub(&fl, U32((ebx + 0xCu), 0), 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E02F: jne 0x31e37a */
    if (CC_NE(fl)) goto L_31E37A;
    /* 31E035: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E037: cmp dword ptr [ebx + 0x684], edi */
    (void)lf_sub(&fl, U32((ebx + 0x684u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E03D: jne 0x31e37a */
    if (CC_NE(fl)) goto L_31E37A;
    /* 31E043: cmp dword ptr [ebx + 0x680], edi */
    (void)lf_sub(&fl, U32((ebx + 0x680u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E049: jne 0x31e37a */
    if (CC_NE(fl)) goto L_31E37A;
    /* 31E04F: mov eax, dword ptr [esi + 0xcb0] */
    eax = U32((esi + 0xCB0u), 0);
    /* 31E055: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E058: je 0x31e068 */
    if (CC_E(fl)) goto L_31E068;
    /* 31E05A: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E05D: je 0x31e068 */
    if (CC_E(fl)) goto L_31E068;
    /* 31E05F: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E062: jne 0x31e37a */
    if (CC_NE(fl)) goto L_31E37A;
L_31E068: ;
    /* 31E068: lea eax, [ebx + 0x694] */
    eax = (ebx + 0x694u);
    /* 31E06E: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 31E070: mov ecx, dword ptr [edx + 0x30] */
    ecx = U32((edx + 0x30u), 0);
    /* 31E073: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E076: ja 0x31e097 */
    if (CC_A(fl)) goto L_31E097;
    /* 31E078: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31E07A: jbe 0x31e0b2 */
    if (CC_BE(fl)) goto L_31E0B2;
    /* 31E07C: mov eax, edx */
    eax = edx;
    /* 31E07E: mov eax, dword ptr [eax + 0x30] */
    eax = U32((eax + 0x30u), 0);
    /* 31E081: lea ecx, [edx + 0x200] */
    ecx = (edx + 0x200u);
L_31E087: ;
    /* 31E087: cmp dword ptr [ecx], 0 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E08A: jge 0x31e08f */
    if (CC_GE(fl)) goto L_31E08F;
    /* 31E08C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E08E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_31E08F: ;
    /* 31E08F: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E092: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31E093: jne 0x31e087 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31E087; }
    /* 31E095: jmp 0x31e0ae */
    goto L_31E0AE;
L_31E097: ;
    /* 31E097: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 31E099: lea eax, [edx + 0x200] */
    eax = (edx + 0x200u);
    /* 31E09F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_31E0A0: ;
    /* 31E0A0: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E0A3: jge 0x31e0a8 */
    if (CC_GE(fl)) goto L_31E0A8;
    /* 31E0A5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E0A7: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_31E0A8: ;
    /* 31E0A8: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E0AB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31E0AC: jne 0x31e0a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31E0A0; }
L_31E0AE: ;
    /* 31E0AE: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E0B0: jne 0x31e11a */
    if (CC_NE(fl)) goto L_31E11A;
L_31E0B2: ;
    /* 31E0B2: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31E0B5: lea edi, [eax + 0xcb8] */
    edi = (eax + 0xCB8u);
    /* 31E0BB: mov esi, edx */
    esi = edx;
    /* 31E0BD: mov ecx, 0x1b8 */
    ecx = 0x1B8u;
    /* 31E0C2: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31E0C4: lea ecx, [eax + 0xf80] */
    ecx = (eax + 0xF80u);
    /* 31E0CA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E0CB: lea ecx, [eax + 0xf70] */
    ecx = (eax + 0xF70u);
    /* 31E0D1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E0D2: mov ecx, eax */
    ecx = eax;
    /* 31E0D4: call 0x31c1bb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031C1BB)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31E0D9: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31E0DC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31E0DE: lea eax, [ecx + 0xe70] */
    eax = (ecx + 0xE70u);
    /* 31E0E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E0E5: lea eax, [ecx + 0xcb8] */
    eax = (ecx + 0xCB8u);
    /* 31E0EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E0EC: push dword ptr [ecx + 0xcac] */
    { uint32_t lf_v = U32((ecx + 0xCACu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E0F2: push dword ptr [ecx + 0xca8] */
    { uint32_t lf_v = U32((ecx + 0xCA8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E0F8: call 0x32c10f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032C10F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 31E0FD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31E0FF: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31E102: jl 0x31e11a */
    if (CC_L(fl)) goto L_31E11A;
    /* 31E104: mov eax, esi */
    eax = esi;
    /* 31E106: mov dword ptr [eax + 0xcb0], 3 */
    U32((eax + 0xCB0u), 0) = (uint32_t)(0x3u);
    /* 31E110: mov dword ptr [eax + 0xcb4], 1 */
    U32((eax + 0xCB4u), 0) = (uint32_t)(0x1u);
L_31E11A: ;
    /* 31E11A: mov dword ptr [ebx + 0x680], 1 */
    U32((ebx + 0x680u), 0) = (uint32_t)(0x1u);
    /* 31E124: jmp 0x31e37a */
    goto L_31E37A;
L_31E129: ;
    /* 31E129: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31E12B: jl 0x31e32d */
    if (CC_L(fl)) goto L_31E32D;
    /* 31E131: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 31E136: cmp eax, dword ptr [ebx + 0x1c] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31E139: jb 0x31e37a */
    if (CC_B(fl)) goto L_31E37A;
    /* 31E13F: inc dword ptr [ebx + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x18u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31E142: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 31E145: cmp eax, dword ptr [0x3c4848] */
    (void)lf_sub(&fl, eax, U32(0x003C4848u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31E14B: jae 0x31e34e */
    if (CC_AE(fl)) goto L_31E34E;
    /* 31E151: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E152: mov ecx, esi */
    ecx = esi;
    /* 31E154: call 0x31db06 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0031DB06)(ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 31E159: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31E15B: jl 0x31e36e */
    if (CC_L(fl)) goto L_31E36E;
    /* 31E161: jmp 0x31e37a */
    goto L_31E37A;
L_31E166: ;
    /* 31E166: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31E16C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E16E: cmp dword ptr [ebx + 0x688], edi */
    (void)lf_sub(&fl, U32((ebx + 0x688u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E174: je 0x31e17c */
    if (CC_E(fl)) goto L_31E17C;
    /* 31E176: or byte ptr [eax + 0x33], 0xc */
    U8((eax + 0x33u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x33u), 0) | 0xCu, 0xFFu, 0x80u));
    /* 31E17A: jmp 0x31e184 */
    goto L_31E184;
L_31E17C: ;
    /* 31E17C: and byte ptr [eax + 0x33], 0xf3 */
    U8((eax + 0x33u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x33u), 0) & 0xF3u, 0xFFu, 0x80u));
    /* 31E180: jmp 0x31e184 */
    goto L_31E184;
L_31E182: ;
    /* 31E182: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_31E184: ;
    /* 31E184: cmp dword ptr [ebx + 0x688], edi */
    (void)lf_sub(&fl, U32((ebx + 0x688u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E18A: jne 0x31e373 */
    if (CC_NE(fl)) goto L_31E373;
    /* 31E190: cmp dword ptr [ebx + 0x34], edi */
    (void)lf_sub(&fl, U32((ebx + 0x34u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E193: je 0x31e373 */
    if (CC_E(fl)) goto L_31E373;
    /* 31E199: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* 31E19C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E19E: jl 0x31e361 */
    if (CC_L(fl)) goto L_31E361;
    /* 31E1A4: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E1A9: jne 0x31e37a */
    if (CC_NE(fl)) goto L_31E37A;
    /* 31E1AF: lea eax, [ebx + 0x6c] */
    eax = (ebx + 0x6Cu);
    /* 31E1B2: cmp dword ptr [eax], edi */
    (void)lf_sub(&fl, U32((eax), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E1B4: jne 0x31e1e0 */
    if (CC_NE(fl)) goto L_31E1E0;
    /* 31E1B6: lea ecx, [ebx + 0xac] */
    ecx = (ebx + 0xACu);
    /* 31E1BC: mov dword ptr [ebx + 0x70], ecx */
    U32((ebx + 0x70u), 0) = (uint32_t)(ecx);
    /* 31E1BF: lea ecx, [ebx + 0x74] */
    ecx = (ebx + 0x74u);
    /* 31E1C2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E1C3: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E1C6: mov dword ptr [eax], 0x5c0 */
    U32((eax), 0) = (uint32_t)(0x5C0u);
    /* 31E1CC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E1CD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31E1CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E1D0: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31E1D6: push dword ptr [eax + 0x4c] */
    { uint32_t lf_v = U32((eax + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E1D9: mov ecx, esi */
    ecx = esi;
    /* 31E1DB: call 0x32d3f5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032D3F5)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_31E1E0: ;
    /* 31E1E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E1E1: mov ecx, esi */
    ecx = esi;
    /* 31E1E3: call 0x31db06 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0031DB06)(ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 31E1E8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E1EA: jl 0x31e36e */
    if (CC_L(fl)) goto L_31E36E;
    /* 31E1F0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E1F1: lea eax, [ebx + 0x74] */
    eax = (ebx + 0x74u);
    /* 31E1F4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E1F5: mov ecx, esi */
    ecx = esi;
    /* 31E1F7: call 0x32d378 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032D378)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31E1FC: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E1FE: jl 0x31e26b */
    if (CC_L(fl)) goto L_31E26B;
    /* 31E200: mov dword ptr [ebx + 0x10], 8 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x8u);
    /* 31E207: jmp 0x31e37a */
    goto L_31E37A;
L_31E20C: ;
    /* 31E20C: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31E212: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31E215: and ecx, 0xfbffffff */
    ecx = lf_logic(&fl, ecx & 0xFBFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E21B: or ecx, 0x8000000 */
    ecx = lf_logic(&fl, ecx | 0x8000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E221: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31E224: mov dword ptr [ebx + 0x684], 1 */
    U32((ebx + 0x684u), 0) = (uint32_t)(0x1u);
    /* 31E22E: mov dword ptr [ebx + 0xc], 0x1500f0 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x1500F0u);
    /* 31E235: jmp 0x31e37a */
    goto L_31E37A;
L_31E23A: ;
    /* 31E23A: lea ecx, [esi + 0xc4] */
    ecx = (esi + 0xC4u);
    /* 31E240: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 31E242: mov edi, dword ptr [edx + 0x30] */
    edi = U32((edx + 0x30u), 0);
    /* 31E245: and edi, 0xffff7fff */
    edi = lf_logic(&fl, edi & 0xFFFF7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E24B: or edi, 0x6000 */
    edi = lf_logic(&fl, edi | 0x6000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E251: jmp 0x31e344 */
    goto L_31E344;
L_31E256: ;
    /* 31E256: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31E258: lea eax, [ebx + 0x74] */
    eax = (ebx + 0x74u);
    /* 31E25B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E25C: mov ecx, esi */
    ecx = esi;
    /* 31E25E: call 0x32d378 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032D378)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31E263: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31E265: jge 0x31e37a */
    if (CC_GE(fl)) goto L_31E37A;
L_31E26B: ;
    /* 31E26B: lea ecx, [esi + 0xc4] */
    ecx = (esi + 0xC4u);
    /* 31E271: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 31E273: mov edi, dword ptr [edx + 0x30] */
    edi = U32((edx + 0x30u), 0);
    /* 31E276: and edi, 0xffff9fff */
    edi = lf_logic(&fl, edi & 0xFFFF9FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E27C: or edi, 0x8000 */
    edi = lf_logic(&fl, edi | 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E282: jmp 0x31e344 */
    goto L_31E344;
L_31E287: ;
    /* 31E287: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31E28D: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31E290: and ecx, 0xffffdfff */
    ecx = lf_logic(&fl, ecx & 0xFFFFDFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E296: or ecx, 0xc000 */
    ecx = lf_logic(&fl, ecx | 0xC000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E29C: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31E29F: mov dword ptr [ebx + 0xc], 0x80150008 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x80150008u);
    /* 31E2A6: jmp 0x31e37a */
    goto L_31E37A;
L_31E2AB: ;
    /* 31E2AB: lea ecx, [esi + 0xc4] */
    ecx = (esi + 0xC4u);
    /* 31E2B1: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 31E2B3: mov edi, dword ptr [edx + 0x30] */
    edi = U32((edx + 0x30u), 0);
    /* 31E2B6: and edi, 0xffff7fff */
    edi = lf_logic(&fl, edi & 0xFFFF7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E2BC: or edi, 0x6000 */
    edi = lf_logic(&fl, edi | 0x6000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E2C2: mov dword ptr [edx + 0x30], edi */
    U32((edx + 0x30u), 0) = (uint32_t)(edi);
    /* 31E2C5: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 31E2C7: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
    /* 31E2CA: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E2CF: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E2D2: je 0x31e2ea */
    if (CC_E(fl)) goto L_31E2EA;
    /* 31E2D4: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E2D7: je 0x31e2ea */
    if (CC_E(fl)) goto L_31E2EA;
    /* 31E2D9: cmp eax, 0x1f */
    (void)lf_sub(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E2DC: je 0x31e2ea */
    if (CC_E(fl)) goto L_31E2EA;
L_31E2DE: ;
    /* 31E2DE: mov dword ptr [ebx + 0xc], 0x8015190a */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x8015190Au);
    /* 31E2E5: jmp 0x31e37a */
    goto L_31E37A;
L_31E2EA: ;
    /* 31E2EA: mov dword ptr [ebx + 0xc], 0x80151915 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x80151915u);
    /* 31E2F1: jmp 0x31e37a */
    goto L_31E37A;
L_31E2F6: ;
    /* 31E2F6: lea eax, [esi + 0xc4] */
    eax = (esi + 0xC4u);
    /* 31E2FC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 31E2FE: mov edx, dword ptr [ecx + 0x30] */
    edx = U32((ecx + 0x30u), 0);
    /* 31E301: and edx, 0xffff7fff */
    edx = lf_logic(&fl, edx & 0xFFFF7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E307: or edx, 0x6000 */
    edx = lf_logic(&fl, edx | 0x6000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E30D: mov dword ptr [ecx + 0x30], edx */
    U32((ecx + 0x30u), 0) = (uint32_t)(edx);
    /* 31E310: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 31E312: lea ecx, [ebx + 0x694] */
    ecx = (ebx + 0x694u);
    /* 31E318: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 31E31A: mov edx, dword ptr [edx + 0xd8] */
    edx = U32((edx + 0xD8u), 0);
    /* 31E320: mov dword ptr [eax + 0x34], edx */
    U32((eax + 0x34u), 0) = (uint32_t)(edx);
    /* 31E323: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 31E325: mov eax, dword ptr [eax + 0xd8] */
    eax = U32((eax + 0xD8u), 0);
    /* 31E32B: jmp 0x31e36e */
    goto L_31E36E;
L_31E32D: ;
    /* 31E32D: lea ecx, [esi + 0xc4] */
    ecx = (esi + 0xC4u);
    /* 31E333: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 31E335: mov edi, dword ptr [edx + 0x30] */
    edi = U32((edx + 0x30u), 0);
    /* 31E338: and edi, 0xffffbfff */
    edi = lf_logic(&fl, edi & 0xFFFFBFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E33E: or edi, 0xa000 */
    edi = lf_logic(&fl, edi | 0xA000u, 0xFFFFFFFFu, 0x80000000u);
L_31E344: ;
    /* 31E344: mov dword ptr [edx + 0x30], edi */
    U32((edx + 0x30u), 0) = (uint32_t)(edi);
    /* 31E347: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 31E349: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
    /* 31E34C: jmp 0x31e2de */
    XB_PUNTO();
    goto L_31E2DE;
L_31E34E: ;
    /* 31E34E: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31E354: or byte ptr [eax + 0x31], 0xe0 */
    U8((eax + 0x31u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x31u), 0) | 0xE0u, 0xFFu, 0x80u));
    /* 31E358: mov dword ptr [ebx + 0xc], 0x8015190b */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x8015190Bu);
    /* 31E35F: jmp 0x31e37a */
    goto L_31E37A;
L_31E361: ;
    /* 31E361: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31E367: or byte ptr [eax + 0x32], 0x30 */
    U8((eax + 0x32u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x32u), 0) | 0x30u, 0xFFu, 0x80u));
    /* 31E36B: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
L_31E36E: ;
    /* 31E36E: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 31E371: jmp 0x31e37a */
    goto L_31E37A;
L_31E373: ;
    /* 31E373: mov dword ptr [ebx + 0xc], 0x80151916 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x80151916u);
L_31E37A: ;
    /* 31E37A: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 31E37D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31E37F: je 0x31e3e8 */
    if (CC_E(fl)) goto L_31E3E8;
    /* 31E381: mov dword ptr [ebx + 0x10], 0x63 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x63u);
    /* 31E388: jge 0x31e3e8 */
    if (CC_GE(fl)) goto L_31E3E8;
    /* 31E38A: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31E390: cmp dword ptr [eax + 0x44], 0 */
    (void)lf_sub(&fl, U32((eax + 0x44u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E394: jne 0x31e3e8 */
    if (CC_NE(fl)) goto L_31E3E8;
    /* 31E396: cmp dword ptr [ebx + 0x690], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x690u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E39D: je 0x31e3e8 */
    if (CC_E(fl)) goto L_31E3E8;
    /* 31E39F: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31E3A2: and ecx, 0xfbffffff */
    ecx = lf_logic(&fl, ecx & 0xFBFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E3A8: or ecx, 0x8000000 */
    ecx = lf_logic(&fl, ecx | 0x8000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E3AE: lea edi, [ebx + 0x694] */
    edi = (ebx + 0x694u);
    /* 31E3B4: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31E3B7: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 31E3B9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31E3BB: je 0x31e3c8 */
    if (CC_E(fl)) goto L_31E3C8;
    /* 31E3BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E3BE: mov ecx, esi */
    ecx = esi;
    /* 31E3C0: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31E3C5: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31E3C8: ;
    /* 31E3C8: mov eax, dword ptr [ebx + 0x690] */
    eax = U32((ebx + 0x690u), 0);
    /* 31E3CE: and dword ptr [ebx + 0x690], 0 */
    U32((ebx + 0x690u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x690u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31E3D5: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 31E3D7: mov dword ptr [ebx + 0x684], 1 */
    U32((ebx + 0x684u), 0) = (uint32_t)(0x1u);
    /* 31E3E1: mov dword ptr [ebx + 0xc], 0x1500f0 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x1500F0u);
L_31E3E8: ;
    /* 31E3E8: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 31E3EB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31E3EC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31E3ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31E3EE: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31E3EF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
