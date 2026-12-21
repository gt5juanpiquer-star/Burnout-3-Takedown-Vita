extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0003E730 — elevado automáticamente de 5366 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — (`FUN_0003E520`, 2×2 box), presented by `FUN_0003DA90` via || | It is reduced 640×480 → 320×240 → 160×120 → 160×120 (`LIN_R5G6B5`) by `FUN_0003E520`, the radial zoom applied in the last pass | [C] | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "../plat.h"
#ifdef __vita__
#include <psp2/io/stat.h>
#endif

extern void fn_001D7400(void);
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
extern void fn_0034CF90(void);
extern void fn_0034D290(void);
extern void fn_0034E040(void);
extern void fn_0034E550(void);
extern void fn_0034ED40(void);
extern void fn_003506C0(void);
extern void fn_00351C80(void);
extern void fn_00359350(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_0003E730(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    { extern uint32_t nat_vs_hash(void); extern void nat_censo_emu(int, uint32_t, uint32_t, uint32_t); static int ce_ = -1; if (ce_ < 0) { ce_ = xk_bandera("ux0:data/burnout3/censo_emu.on"); } if (ce_ && U32(0x567534u, 0) == 0x567560u) nat_censo_emu(3, nat_vs_hash(), 1, 0x0003E730U); }      /* (18-nov) censo: quién escribe dibujos a mano (paso = esta función) */
    XB_COV(1540);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(800), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 800 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_3E730: ;
    /* 3E730: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E731: mov ebp, esp */
    ebp = esp;
    /* 3E733: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E736: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E739: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3E741: fild dword ptr [0x4d6b30] */
    fp[0] = x87_ild((int32_t)U32(0x004D6B30u, 0));
    /* 3E747: mov eax, dword ptr [0x4d6b30] */
    eax = U32(0x004D6B30u, 0);
    /* 3E74C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3E74E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E74F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E750: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E751: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 3E757: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 3E75D: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 3E763: jge 0x3e76b */
    if (CC_GE(fl)) goto L_3E76B;
    /* 3E765: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_3E76B: ;
    /* 3E76B: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 3E771: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3E775: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 3E77B: mov ecx, dword ptr [0x4d6b38] */
    ecx = U32(0x004D6B38u, 0);
    /* 3E781: fild dword ptr [0x4d6b38] */
    fp[0] = x87_ild((int32_t)U32(0x004D6B38u, 0));
    /* 3E787: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E789: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 3E78D: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 3E791: jge 0x3e799 */
    if (CC_GE(fl)) goto L_3E799;
    /* 3E793: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_3E799: ;
    /* 3E799: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 3E79F: fiadd dword ptr [esp + 0x14] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)P_U32((esp + 0x14u), 0)));
    /* 3E7A3: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3E7A7: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 3E7AD: mov edx, dword ptr [0x4d6b34] */
    edx = U32(0x004D6B34u, 0);
    /* 3E7B3: fild dword ptr [0x4d6b34] */
    fp[0] = x87_ild((int32_t)U32(0x004D6B34u, 0));
    /* 3E7B9: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E7BB: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 3E7BF: jge 0x3e7c7 */
    if (CC_GE(fl)) goto L_3E7C7;
    /* 3E7C1: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_3E7C7: ;
    /* 3E7C7: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 3E7CD: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3E7D1: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 3E7D7: fild dword ptr [0x4d6b3c] */
    fp[0] = x87_ild((int32_t)U32(0x004D6B3Cu, 0));
    /* 3E7DD: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 3E7E1: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 3E7E5: mov eax, dword ptr [0x4d6b3c] */
    eax = U32(0x004D6B3Cu, 0);
    /* 3E7EA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3E7EC: jge 0x3e7f4 */
    if (CC_GE(fl)) goto L_3E7F4;
    /* 3E7EE: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_3E7F4: ;
    /* 3E7F4: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 3E7FA: fiadd dword ptr [esp + 0x14] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)P_U32((esp + 0x14u), 0)));
    /* 3E7FE: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3E802: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 3E808: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 3E80C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3E80F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3E811: add eax, 0x8a8 */
    eax = lf_add(&fl, eax, 0x8A8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E816: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E817: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E818: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3E81D: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 3E821: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E822: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E823: mov edi, 1 */
    edi = 0x1u;
    /* 3E828: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3E829: call 0x34e550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034E550)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3E82E: cmp dword ptr [0x75e02c], esi */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3E834: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3E839: jne 0x3e852 */
    if (CC_NE(fl)) goto L_3E852;
    /* 3E83B: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 3E846: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E847: mov dword ptr [0x75e02c], edi */
    U32(0x0075E02Cu, 0) = (uint32_t)(edi);
    /* 3E84D: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3E852: ;
    /* 3E852: cmp dword ptr [0x75e030], esi */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3E858: mov dword ptr [0x75d94c], esi */
    U32(0x0075D94Cu, 0) = (uint32_t)(esi);
    /* 3E85E: jne 0x3e877 */
    if (CC_NE(fl)) goto L_3E877;
    /* 3E860: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 3E86B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E86C: mov dword ptr [0x75e030], edi */
    U32(0x0075E030u, 0) = (uint32_t)(edi);
    /* 3E872: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3E877: ;
    /* 3E877: cmp dword ptr [0x75e18c], esi */
    (void)lf_sub(&fl, U32(0x0075E18Cu, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3E87D: mov dword ptr [0x75d950], esi */
    U32(0x0075D950u, 0) = (uint32_t)(esi);
    /* 3E883: jne 0x3e89c */
    if (CC_NE(fl)) goto L_3E89C;
    /* 3E885: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 3E890: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E891: mov dword ptr [0x75e18c], edi */
    U32(0x0075E18Cu, 0) = (uint32_t)(edi);
    /* 3E897: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3E89C: ;
    /* 3E89C: cmp dword ptr [0x75dd60], esi */
    (void)lf_sub(&fl, U32(0x0075DD60u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3E8A2: mov ebx, dword ptr [0x75dd00] */
    ebx = U32(0x0075DD00u, 0);
    /* 3E8A8: mov dword ptr [0x75daac], esi */
    U32(0x0075DAACu, 0) = (uint32_t)(esi);
    /* 3E8AE: mov eax, 4 */
    eax = 0x4u;
    /* 3E8B3: jne 0x3e8cd */
    if (CC_NE(fl)) goto L_3E8CD;
    /* 3E8B5: mov edx, ebx */
    edx = ebx;
    /* 3E8B7: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E8BA: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E8BB: mov dword ptr [0x75dd60], edi */
    U32(0x0075DD60u, 0) = (uint32_t)(edi);
    /* 3E8C1: mov dword ptr [edx + 0x75d660], eax */
    U32((edx + 0x75D660u), 0) = (uint32_t)(eax);
    /* 3E8C7: mov dword ptr [0x75dd00], ebx */
    U32(0x0075DD00u, 0) = (uint32_t)(ebx);
L_3E8CD: ;
    /* 3E8CD: cmp dword ptr [0x75dd64], esi */
    (void)lf_sub(&fl, U32(0x0075DD64u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3E8D3: mov esi, dword ptr [0x75dd04] */
    esi = U32(0x0075DD04u, 0);
    /* 3E8D9: mov dword ptr [0x75db40], edi */
    U32(0x0075DB40u, 0) = (uint32_t)(edi);
    /* 3E8DF: jne 0x3e8f9 */
    if (CC_NE(fl)) goto L_3E8F9;
    /* 3E8E1: mov ecx, esi */
    ecx = esi;
    /* 3E8E3: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E8E6: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E8E7: mov dword ptr [0x75dd64], edi */
    U32(0x0075DD64u, 0) = (uint32_t)(edi);
    /* 3E8ED: mov dword ptr [ecx + 0x75d664], eax */
    U32((ecx + 0x75D664u), 0) = (uint32_t)(eax);
    /* 3E8F3: mov dword ptr [0x75dd04], esi */
    U32(0x0075DD04u, 0) = (uint32_t)(esi);
L_3E8F9: ;
    /* 3E8F9: mov ecx, dword ptr [0x75dd68] */
    ecx = U32(0x0075DD68u, 0);
    /* 3E8FF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E901: mov edx, dword ptr [0x75dd08] */
    edx = U32(0x0075DD08u, 0);
    /* 3E907: mov dword ptr [0x75db44], edi */
    U32(0x0075DB44u, 0) = (uint32_t)(edi);
    /* 3E90D: jne 0x3e927 */
    if (CC_NE(fl)) goto L_3E927;
    /* 3E90F: mov ecx, edx */
    ecx = edx;
    /* 3E911: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E914: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E915: mov dword ptr [0x75dd68], edi */
    U32(0x0075DD68u, 0) = (uint32_t)(edi);
    /* 3E91B: mov dword ptr [ecx + 0x75d668], eax */
    U32((ecx + 0x75D668u), 0) = (uint32_t)(eax);
    /* 3E921: mov dword ptr [0x75dd08], edx */
    U32(0x0075DD08u, 0) = (uint32_t)(edx);
L_3E927: ;
    /* 3E927: mov ecx, dword ptr [0x75dd6c] */
    ecx = U32(0x0075DD6Cu, 0);
    /* 3E92D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3E92F: mov ecx, dword ptr [0x75dd0c] */
    ecx = U32(0x0075DD0Cu, 0);
    /* 3E935: mov dword ptr [0x75db48], edi */
    U32(0x0075DB48u, 0) = (uint32_t)(edi);
    /* 3E93B: jne 0x3e95e */
    if (CC_NE(fl)) goto L_3E95E;
    /* 3E93D: mov eax, ecx */
    eax = ecx;
    /* 3E93F: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E942: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E943: mov dword ptr [eax + 0x75d66c], 4 */
    U32((eax + 0x75D66Cu), 0) = (uint32_t)(0x4u);
    /* 3E94D: mov dword ptr [0x75dd6c], edi */
    U32(0x0075DD6Cu, 0) = (uint32_t)(edi);
    /* 3E953: mov dword ptr [0x75dd0c], ecx */
    U32(0x0075DD0Cu, 0) = (uint32_t)(ecx);
    /* 3E959: mov eax, 4 */
    eax = 0x4u;
L_3E95E: ;
    /* 3E95E: cmp dword ptr [0x75dd20], 0 */
    (void)lf_sub(&fl, U32(0x0075DD20u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E965: mov dword ptr [0x75db4c], edi */
    U32(0x0075DB4Cu, 0) = (uint32_t)(edi);
    /* 3E96B: jne 0x3e98e */
    if (CC_NE(fl)) goto L_3E98E;
    /* 3E96D: mov eax, ebx */
    eax = ebx;
    /* 3E96F: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E972: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E973: mov dword ptr [eax + 0x75d660], 0 */
    U32((eax + 0x75D660u), 0) = (uint32_t)(0x0u);
    /* 3E97D: mov dword ptr [0x75dd20], edi */
    U32(0x0075DD20u, 0) = (uint32_t)(edi);
    /* 3E983: mov dword ptr [0x75dd00], ebx */
    U32(0x0075DD00u, 0) = (uint32_t)(ebx);
    /* 3E989: mov eax, 4 */
    eax = 0x4u;
L_3E98E: ;
    /* 3E98E: cmp dword ptr [0x75dd30], 0 */
    (void)lf_sub(&fl, U32(0x0075DD30u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E995: mov dword ptr [0x75db00], eax */
    U32(0x0075DB00u, 0) = (uint32_t)(eax);
    /* 3E99A: jne 0x3e9b9 */
    if (CC_NE(fl)) goto L_3E9B9;
    /* 3E99C: mov eax, ebx */
    eax = ebx;
    /* 3E99E: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E9A1: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E9A2: mov dword ptr [eax + 0x75d660], edi */
    U32((eax + 0x75D660u), 0) = (uint32_t)(edi);
    /* 3E9A8: mov dword ptr [0x75dd30], edi */
    U32(0x0075DD30u, 0) = (uint32_t)(edi);
    /* 3E9AE: mov dword ptr [0x75dd00], ebx */
    U32(0x0075DD00u, 0) = (uint32_t)(ebx);
    /* 3E9B4: mov eax, 4 */
    eax = 0x4u;
L_3E9B9: ;
    /* 3E9B9: cmp dword ptr [0x75dd24], 0 */
    (void)lf_sub(&fl, U32(0x0075DD24u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E9C0: mov dword ptr [0x75db10], eax */
    U32(0x0075DB10u, 0) = (uint32_t)(eax);
    /* 3E9C5: jne 0x3e9e8 */
    if (CC_NE(fl)) goto L_3E9E8;
    /* 3E9C7: mov eax, esi */
    eax = esi;
    /* 3E9C9: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E9CC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E9CD: mov dword ptr [eax + 0x75d664], 0 */
    U32((eax + 0x75D664u), 0) = (uint32_t)(0x0u);
    /* 3E9D7: mov dword ptr [0x75dd24], edi */
    U32(0x0075DD24u, 0) = (uint32_t)(edi);
    /* 3E9DD: mov dword ptr [0x75dd04], esi */
    U32(0x0075DD04u, 0) = (uint32_t)(esi);
    /* 3E9E3: mov eax, 4 */
    eax = 0x4u;
L_3E9E8: ;
    /* 3E9E8: cmp dword ptr [0x75dd34], 0 */
    (void)lf_sub(&fl, U32(0x0075DD34u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E9EF: mov dword ptr [0x75db04], eax */
    U32(0x0075DB04u, 0) = (uint32_t)(eax);
    /* 3E9F4: jne 0x3ea13 */
    if (CC_NE(fl)) goto L_3EA13;
    /* 3E9F6: mov eax, esi */
    eax = esi;
    /* 3E9F8: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3E9FB: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3E9FC: mov dword ptr [eax + 0x75d664], edi */
    U32((eax + 0x75D664u), 0) = (uint32_t)(edi);
    /* 3EA02: mov dword ptr [0x75dd34], edi */
    U32(0x0075DD34u, 0) = (uint32_t)(edi);
    /* 3EA08: mov dword ptr [0x75dd04], esi */
    U32(0x0075DD04u, 0) = (uint32_t)(esi);
    /* 3EA0E: mov eax, 4 */
    eax = 0x4u;
L_3EA13: ;
    /* 3EA13: cmp dword ptr [0x75dd28], 0 */
    (void)lf_sub(&fl, U32(0x0075DD28u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EA1A: mov dword ptr [0x75db14], eax */
    U32(0x0075DB14u, 0) = (uint32_t)(eax);
    /* 3EA1F: jne 0x3ea42 */
    if (CC_NE(fl)) goto L_3EA42;
    /* 3EA21: mov eax, edx */
    eax = edx;
    /* 3EA23: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EA26: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3EA27: mov dword ptr [eax + 0x75d668], 0 */
    U32((eax + 0x75D668u), 0) = (uint32_t)(0x0u);
    /* 3EA31: mov dword ptr [0x75dd28], edi */
    U32(0x0075DD28u, 0) = (uint32_t)(edi);
    /* 3EA37: mov dword ptr [0x75dd08], edx */
    U32(0x0075DD08u, 0) = (uint32_t)(edx);
    /* 3EA3D: mov eax, 4 */
    eax = 0x4u;
L_3EA42: ;
    /* 3EA42: cmp dword ptr [0x75dd38], 0 */
    (void)lf_sub(&fl, U32(0x0075DD38u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EA49: mov dword ptr [0x75db08], eax */
    U32(0x0075DB08u, 0) = (uint32_t)(eax);
    /* 3EA4E: jne 0x3ea6d */
    if (CC_NE(fl)) goto L_3EA6D;
    /* 3EA50: mov eax, edx */
    eax = edx;
    /* 3EA52: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EA55: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3EA56: mov dword ptr [eax + 0x75d668], edi */
    U32((eax + 0x75D668u), 0) = (uint32_t)(edi);
    /* 3EA5C: mov dword ptr [0x75dd38], edi */
    U32(0x0075DD38u, 0) = (uint32_t)(edi);
    /* 3EA62: mov dword ptr [0x75dd08], edx */
    U32(0x0075DD08u, 0) = (uint32_t)(edx);
    /* 3EA68: mov eax, 4 */
    eax = 0x4u;
L_3EA6D: ;
    /* 3EA6D: cmp dword ptr [0x75dd2c], 0 */
    (void)lf_sub(&fl, U32(0x0075DD2Cu, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EA74: mov dword ptr [0x75db18], eax */
    U32(0x0075DB18u, 0) = (uint32_t)(eax);
    /* 3EA79: jne 0x3ea9c */
    if (CC_NE(fl)) goto L_3EA9C;
    /* 3EA7B: mov eax, ecx */
    eax = ecx;
    /* 3EA7D: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EA80: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3EA81: mov dword ptr [eax + 0x75d66c], 0 */
    U32((eax + 0x75D66Cu), 0) = (uint32_t)(0x0u);
    /* 3EA8B: mov dword ptr [0x75dd2c], edi */
    U32(0x0075DD2Cu, 0) = (uint32_t)(edi);
    /* 3EA91: mov dword ptr [0x75dd0c], ecx */
    U32(0x0075DD0Cu, 0) = (uint32_t)(ecx);
    /* 3EA97: mov eax, 4 */
    eax = 0x4u;
L_3EA9C: ;
    /* 3EA9C: cmp dword ptr [0x75dd3c], 0 */
    (void)lf_sub(&fl, U32(0x0075DD3Cu, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EAA3: mov dword ptr [0x75db0c], eax */
    U32(0x0075DB0Cu, 0) = (uint32_t)(eax);
    /* 3EAA8: jne 0x3eac7 */
    if (CC_NE(fl)) goto L_3EAC7;
    /* 3EAAA: mov eax, ecx */
    eax = ecx;
    /* 3EAAC: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EAAF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3EAB0: mov dword ptr [eax + 0x75d66c], edi */
    U32((eax + 0x75D66Cu), 0) = (uint32_t)(edi);
    /* 3EAB6: mov dword ptr [0x75dd3c], edi */
    U32(0x0075DD3Cu, 0) = (uint32_t)(edi);
    /* 3EABC: mov dword ptr [0x75dd0c], ecx */
    U32(0x0075DD0Cu, 0) = (uint32_t)(ecx);
    /* 3EAC2: mov eax, 4 */
    eax = 0x4u;
L_3EAC7: ;
    /* 3EAC7: cmp dword ptr [0x75def0], 0 */
    (void)lf_sub(&fl, U32(0x0075DEF0u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EACE: mov dword ptr [0x75db1c], eax */
    U32(0x0075DB1Cu, 0) = (uint32_t)(eax);
    /* 3EAD3: mov eax, 0x1d */
    eax = 0x1Du;
    /* 3EAD8: jne 0x3eaf7 */
    if (CC_NE(fl)) goto L_3EAF7;
    /* 3EADA: mov dword ptr [0x75def0], edi */
    U32(0x0075DEF0u, 0) = (uint32_t)(edi);
    /* 3EAE0: mov edi, ebx */
    edi = ebx;
    /* 3EAE2: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EAE5: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3EAE6: mov dword ptr [edi + 0x75d660], eax */
    U32((edi + 0x75D660u), 0) = (uint32_t)(eax);
    /* 3EAEC: mov dword ptr [0x75dd00], ebx */
    U32(0x0075DD00u, 0) = (uint32_t)(ebx);
    /* 3EAF2: mov edi, 1 */
    edi = 0x1u;
L_3EAF7: ;
    /* 3EAF7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3EAF9: cmp dword ptr [0x75def4], ebx */
    (void)lf_sub(&fl, U32(0x0075DEF4u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3EAFF: mov dword ptr [0x75dcd0], ebx */
    U32(0x0075DCD0u, 0) = (uint32_t)(ebx);
    /* 3EB05: jne 0x3eb21 */
    if (CC_NE(fl)) goto L_3EB21;
    /* 3EB07: mov ebx, esi */
    ebx = esi;
    /* 3EB09: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EB0C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3EB0D: mov dword ptr [ebx + 0x75d664], eax */
    U32((ebx + 0x75D664u), 0) = (uint32_t)(eax);
    /* 3EB13: mov dword ptr [0x75def4], edi */
    U32(0x0075DEF4u, 0) = (uint32_t)(edi);
    /* 3EB19: mov dword ptr [0x75dd04], esi */
    U32(0x0075DD04u, 0) = (uint32_t)(esi);
    /* 3EB1F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_3EB21: ;
    /* 3EB21: cmp dword ptr [0x75def8], ebx */
    (void)lf_sub(&fl, U32(0x0075DEF8u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3EB27: mov dword ptr [0x75dcd4], ebx */
    U32(0x0075DCD4u, 0) = (uint32_t)(ebx);
    /* 3EB2D: jne 0x3eb47 */
    if (CC_NE(fl)) goto L_3EB47;
    /* 3EB2F: mov esi, edx */
    esi = edx;
    /* 3EB31: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EB34: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3EB35: mov dword ptr [0x75def8], edi */
    U32(0x0075DEF8u, 0) = (uint32_t)(edi);
    /* 3EB3B: mov dword ptr [esi + 0x75d668], eax */
    U32((esi + 0x75D668u), 0) = (uint32_t)(eax);
    /* 3EB41: mov dword ptr [0x75dd08], edx */
    U32(0x0075DD08u, 0) = (uint32_t)(edx);
L_3EB47: ;
    /* 3EB47: cmp dword ptr [0x75defc], ebx */
    (void)lf_sub(&fl, U32(0x0075DEFCu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3EB4D: mov dword ptr [0x75dcd8], ebx */
    U32(0x0075DCD8u, 0) = (uint32_t)(ebx);
    /* 3EB53: jne 0x3eb6d */
    if (CC_NE(fl)) goto L_3EB6D;
    /* 3EB55: mov edx, ecx */
    edx = ecx;
    /* 3EB57: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EB5A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3EB5B: mov dword ptr [0x75defc], edi */
    U32(0x0075DEFCu, 0) = (uint32_t)(edi);
    /* 3EB61: mov dword ptr [edx + 0x75d66c], eax */
    U32((edx + 0x75D66Cu), 0) = (uint32_t)(eax);
    /* 3EB67: mov dword ptr [0x75dd0c], ecx */
    U32(0x0075DD0Cu, 0) = (uint32_t)(ecx);
L_3EB6D: ;
    /* 3EB6D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3EB70: lea eax, [esi + 0x890] */
    eax = (esi + 0x890u);
    /* 3EB76: mov dword ptr [0x75dcdc], ebx */
    U32(0x0075DCDCu, 0) = (uint32_t)(ebx);
    /* 3EB7C: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 3EB80: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 3EB85: mov dword ptr [0x75df34], eax */
    U32(0x0075DF34u, 0) = (uint32_t)(eax);
    /* 3EB8A: mov dword ptr [0x75df38], eax */
    U32(0x0075DF38u, 0) = (uint32_t)(eax);
    /* 3EB8F: mov dword ptr [0x75df3c], eax */
    U32(0x0075DF3Cu, 0) = (uint32_t)(eax);
    /* 3EB94: mov eax, dword ptr [esi + 0x48c] */
    eax = U32((esi + 0x48Cu), 0);
    /* 3EB9A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EB9B: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3EBA0: mov ecx, dword ptr [esi + 0x498] */
    ecx = U32((esi + 0x498u), 0);
    /* 3EBA6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EBA7: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3EBAC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EBAF: call 0x1d7400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001D7400)();
    /* 3EBB4: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 3EBB8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EBB9: mov eax, edi */
    eax = edi;
    /* 3EBBB: mov ecx, edi */
    ecx = edi;
    /* 3EBBD: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0)); esp += 4;
    /* 3EBC2: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3EBC8: call 0x359350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00359350)();
    /* 3EBCD: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3EBCF: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3EBD2: jb 0x3ebe2 */
    if (CC_B(fl)) goto L_3EBE2;
    /* 3EBD4: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3EBD9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EBDA: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EBDC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EBDD: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3EBE2: ;
    /* 3EBE2: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 3EBE8: mov dword ptr [eax + 4], 5 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x5u);
    /* 3EBEF: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 3EBF2: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EBF5: or edx, 0x800 */
    edx = lf_logic(&fl, edx | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EBFB: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3EBFD: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 3EC00: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3EC06: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3EC08: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3EC0B: jb 0x3ec1b */
    if (CC_B(fl)) goto L_3EC1B;
    /* 3EC0D: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3EC12: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EC13: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EC15: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EC16: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3EC1B: ;
    /* 3EC1B: movss xmm0, dword ptr [0x3b1a64] */
    xm0.u[0] = U32(0x003B1A64u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EC23: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3EC29: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3EC2E: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3EC33: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3EC36: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3EC38: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3EC3E: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3EC40: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3EC43: jb 0x3ec53 */
    if (CC_B(fl)) goto L_3EC53;
    /* 3EC45: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3EC4A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EC4B: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EC4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EC4E: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3EC53: ;
    /* 3EC53: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EC5B: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3EC60: movss xmm0, dword ptr [0x3b1a64] */
    xm0.u[0] = U32(0x003B1A64u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EC68: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3EC6E: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3EC73: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3EC76: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3EC78: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3EC7E: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3EC80: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3EC83: jb 0x3ec93 */
    if (CC_B(fl)) goto L_3EC93;
    /* 3EC85: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3EC8A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EC8B: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EC8D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EC8E: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3EC93: ;
    /* 3EC93: movss xmm0, dword ptr [0x3b1a64] */
    xm0.u[0] = U32(0x003B1A64u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EC9B: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3ECA0: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3ECA8: mov dword ptr [eax], 0x818d8 */
    U32((eax), 0) = (uint32_t)(0x818D8u);
    /* 3ECAE: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3ECB3: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3ECB6: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3ECB8: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3ECBE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3ECC0: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3ECC3: jb 0x3ecd3 */
    if (CC_B(fl)) goto L_3ECD3;
    /* 3ECC5: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3ECCA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ECCB: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3ECCD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ECCE: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3ECD3: ;
    /* 3ECD3: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3ECDB: mov dword ptr [eax], 0x818e0 */
    U32((eax), 0) = (uint32_t)(0x818E0u);
    /* 3ECE1: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3ECE6: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3ECEB: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3ECEE: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3ECF0: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3ECF6: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3ECF8: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3ECFB: jb 0x3ed0b */
    if (CC_B(fl)) goto L_3ED0B;
    /* 3ECFD: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3ED02: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ED03: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3ED05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ED06: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3ED0B: ;
    /* 3ED0B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3ED0E: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 3ED14: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3ED19: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3ED1E: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3ED21: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3ED23: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3ED29: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3ED2B: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3ED2E: jb 0x3ed3e */
    if (CC_B(fl)) goto L_3ED3E;
    /* 3ED30: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3ED35: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ED36: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3ED38: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ED39: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3ED3E: ;
    /* 3ED3E: movss xmm0, dword ptr [0x3b22ec] */
    xm0.u[0] = U32(0x003B22ECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3ED46: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3ED4B: movss xmm0, dword ptr [0x3b1a64] */
    xm0.u[0] = U32(0x003B1A64u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3ED53: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3ED59: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3ED5E: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3ED61: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3ED63: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3ED69: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3ED6B: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3ED6E: jb 0x3ed7e */
    if (CC_B(fl)) goto L_3ED7E;
    /* 3ED70: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3ED75: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ED76: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3ED78: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3ED79: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3ED7E: ;
    /* 3ED7E: movss xmm0, dword ptr [0x3b22e8] */
    xm0.u[0] = U32(0x003B22E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3ED86: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3ED8B: movss xmm0, dword ptr [0x3b1a64] */
    xm0.u[0] = U32(0x003B1A64u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3ED93: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3ED99: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3ED9E: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3EDA1: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3EDA3: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3EDA9: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3EDAB: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3EDAE: jb 0x3edbe */
    if (CC_B(fl)) goto L_3EDBE;
    /* 3EDB0: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3EDB5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EDB6: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EDB8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EDB9: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3EDBE: ;
    /* 3EDBE: movss xmm0, dword ptr [0x3b22ec] */
    xm0.u[0] = U32(0x003B22ECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EDC6: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3EDCB: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EDD3: mov dword ptr [eax], 0x818d8 */
    U32((eax), 0) = (uint32_t)(0x818D8u);
    /* 3EDD9: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3EDDE: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3EDE1: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3EDE3: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3EDE9: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3EDEB: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3EDEE: jb 0x3edfe */
    if (CC_B(fl)) goto L_3EDFE;
    /* 3EDF0: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3EDF5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EDF6: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EDF8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EDF9: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3EDFE: ;
    /* 3EDFE: movss xmm0, dword ptr [0x3b22e8] */
    xm0.u[0] = U32(0x003B22E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EE06: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3EE0B: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EE13: mov dword ptr [eax], 0x818e0 */
    U32((eax), 0) = (uint32_t)(0x818E0u);
    /* 3EE19: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3EE1E: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3EE21: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3EE23: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3EE29: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3EE2B: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3EE2E: jb 0x3ee3e */
    if (CC_B(fl)) goto L_3EE3E;
    /* 3EE30: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3EE35: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EE36: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EE38: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EE39: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3EE3E: ;
    /* 3EE3E: movss xmm0, dword ptr [0x3b22e4] */
    xm0.u[0] = U32(0x003B22E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EE46: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3EE4B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3EE4E: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 3EE54: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3EE59: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3EE5C: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3EE5E: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3EE64: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3EE66: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3EE69: jb 0x3ee79 */
    if (CC_B(fl)) goto L_3EE79;
    /* 3EE6B: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3EE70: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EE71: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EE73: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EE74: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3EE79: ;
    /* 3EE79: movss xmm0, dword ptr [0x3b1a64] */
    xm0.u[0] = U32(0x003B1A64u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EE81: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3EE86: movss xmm0, dword ptr [0x3b22e0] */
    xm0.u[0] = U32(0x003B22E0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EE8E: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3EE94: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3EE99: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3EE9C: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3EE9E: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3EEA4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3EEA6: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3EEA9: jb 0x3eeb9 */
    if (CC_B(fl)) goto L_3EEB9;
    /* 3EEAB: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3EEB0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EEB1: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EEB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EEB4: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3EEB9: ;
    /* 3EEB9: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EEC1: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3EEC6: movss xmm0, dword ptr [0x3b22e0] */
    xm0.u[0] = U32(0x003B22E0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EECE: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3EED4: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3EED9: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3EEDC: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3EEDE: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3EEE4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3EEE6: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3EEE9: jb 0x3eef9 */
    if (CC_B(fl)) goto L_3EEF9;
    /* 3EEEB: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3EEF0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EEF1: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EEF3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EEF4: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3EEF9: ;
    /* 3EEF9: movss xmm0, dword ptr [0x3b1a64] */
    xm0.u[0] = U32(0x003B1A64u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EF01: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3EF06: movss xmm0, dword ptr [0x3b22dc] */
    xm0.u[0] = U32(0x003B22DCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EF0E: mov dword ptr [eax], 0x818d8 */
    U32((eax), 0) = (uint32_t)(0x818D8u);
    /* 3EF14: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3EF19: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3EF1C: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3EF1E: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3EF24: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3EF26: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3EF29: jb 0x3ef39 */
    if (CC_B(fl)) goto L_3EF39;
    /* 3EF2B: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3EF30: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EF31: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EF33: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EF34: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3EF39: ;
    /* 3EF39: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EF41: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3EF46: movss xmm0, dword ptr [0x3b22dc] */
    xm0.u[0] = U32(0x003B22DCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EF4E: mov dword ptr [eax], 0x818e0 */
    U32((eax), 0) = (uint32_t)(0x818E0u);
    /* 3EF54: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3EF59: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3EF5C: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3EF5E: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3EF64: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3EF66: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3EF69: jb 0x3ef79 */
    if (CC_B(fl)) goto L_3EF79;
    /* 3EF6B: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3EF70: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EF71: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EF73: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EF74: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3EF79: ;
    /* 3EF79: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3EF7C: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3EF81: movss xmm0, dword ptr [0x3b22d8] */
    xm0.u[0] = U32(0x003B22D8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3EF89: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 3EF8F: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3EF94: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3EF97: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3EF99: call 0x3506c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003506C0)();
    /* 3EF9E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3EFA1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3EFA3: lea edi, [esi + 0x8c0] */
    edi = (esi + 0x8C0u);
    /* 3EFA9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3EFAA: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3EFAF: mov eax, dword ptr [0x75dd60] */
    eax = U32(0x0075DD60u, 0);
    /* 3EFB4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3EFB6: jne 0x3efdc */
    if (CC_NE(fl)) goto L_3EFDC;
    /* 3EFB8: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 3EFBD: mov ecx, eax */
    ecx = eax;
    /* 3EFBF: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EFC2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3EFC3: mov dword ptr [0x75dd60], 1 */
    U32(0x0075DD60u, 0) = (uint32_t)(0x1u);
    /* 3EFCD: mov dword ptr [ecx + 0x75d660], 4 */
    U32((ecx + 0x75D660u), 0) = (uint32_t)(0x4u);
    /* 3EFD7: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3EFDC: ;
    /* 3EFDC: mov eax, dword ptr [0x75dd64] */
    eax = U32(0x0075DD64u, 0);
    /* 3EFE1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3EFE3: mov ebx, 2 */
    ebx = 0x2u;
    /* 3EFE8: mov dword ptr [0x75db40], ebx */
    U32(0x0075DB40u, 0) = (uint32_t)(ebx);
    /* 3EFEE: mov ecx, 4 */
    ecx = 0x4u;
    /* 3EFF3: jne 0x3f015 */
    if (CC_NE(fl)) goto L_3F015;
    /* 3EFF5: mov eax, dword ptr [0x75dd04] */
    eax = U32(0x0075DD04u, 0);
    /* 3EFFA: mov edx, eax */
    edx = eax;
    /* 3EFFC: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3EFFF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3F000: mov dword ptr [0x75dd64], 1 */
    U32(0x0075DD64u, 0) = (uint32_t)(0x1u);
    /* 3F00A: mov dword ptr [edx + 0x75d664], ecx */
    U32((edx + 0x75D664u), 0) = (uint32_t)(ecx);
    /* 3F010: mov dword ptr [0x75dd04], eax */
    U32(0x0075DD04u, 0) = (uint32_t)(eax);
L_3F015: ;
    /* 3F015: mov eax, dword ptr [0x75dd68] */
    eax = U32(0x0075DD68u, 0);
    /* 3F01A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3F01C: mov dword ptr [0x75db44], ebx */
    U32(0x0075DB44u, 0) = (uint32_t)(ebx);
    /* 3F022: jne 0x3f044 */
    if (CC_NE(fl)) goto L_3F044;
    /* 3F024: mov eax, dword ptr [0x75dd08] */
    eax = U32(0x0075DD08u, 0);
    /* 3F029: mov edx, eax */
    edx = eax;
    /* 3F02B: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F02E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3F02F: mov dword ptr [0x75dd68], 1 */
    U32(0x0075DD68u, 0) = (uint32_t)(0x1u);
    /* 3F039: mov dword ptr [edx + 0x75d668], ecx */
    U32((edx + 0x75D668u), 0) = (uint32_t)(ecx);
    /* 3F03F: mov dword ptr [0x75dd08], eax */
    U32(0x0075DD08u, 0) = (uint32_t)(eax);
L_3F044: ;
    /* 3F044: mov eax, dword ptr [0x75dd6c] */
    eax = U32(0x0075DD6Cu, 0);
    /* 3F049: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3F04B: mov dword ptr [0x75db48], ebx */
    U32(0x0075DB48u, 0) = (uint32_t)(ebx);
    /* 3F051: jne 0x3f073 */
    if (CC_NE(fl)) goto L_3F073;
    /* 3F053: mov eax, dword ptr [0x75dd0c] */
    eax = U32(0x0075DD0Cu, 0);
    /* 3F058: mov edx, eax */
    edx = eax;
    /* 3F05A: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F05D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3F05E: mov dword ptr [0x75dd6c], 1 */
    U32(0x0075DD6Cu, 0) = (uint32_t)(0x1u);
    /* 3F068: mov dword ptr [edx + 0x75d66c], ecx */
    U32((edx + 0x75D66Cu), 0) = (uint32_t)(ecx);
    /* 3F06E: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_3F073: ;
    /* 3F073: lea eax, [esi + 0x8a8] */
    eax = (esi + 0x8A8u);
    /* 3F079: mov dword ptr [0x75db4c], ebx */
    U32(0x0075DB4Cu, 0) = (uint32_t)(ebx);
    /* 3F07F: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 3F084: mov dword ptr [0x75df34], eax */
    U32(0x0075DF34u, 0) = (uint32_t)(eax);
    /* 3F089: mov dword ptr [0x75df38], eax */
    U32(0x0075DF38u, 0) = (uint32_t)(eax);
    /* 3F08E: mov dword ptr [0x75df3c], eax */
    U32(0x0075DF3Cu, 0) = (uint32_t)(eax);
    /* 3F093: mov eax, dword ptr [esi + 0x49c] */
    eax = U32((esi + 0x49Cu), 0);
    /* 3F099: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F09A: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3F09F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F0A2: call 0x1d7400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001D7400)();
    /* 3F0A7: fild dword ptr [0x4d6b30] */
    fp[0] = x87_ild((int32_t)U32(0x004D6B30u, 0));
    /* 3F0AD: movss xmm0, dword ptr [0x3b1ee4] */
    xm0.u[0] = U32(0x003B1EE4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F0B5: movss xmm1, dword ptr [0x3b22d4] */
    xm1.u[0] = U32(0x003B22D4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3F0BD: mov ecx, dword ptr [0x4d6b30] */
    ecx = U32(0x004D6B30u, 0);
    /* 3F0C3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3F0C5: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 3F0CB: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 3F0D1: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 3F0D7: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 3F0DD: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 3F0E3: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 3F0E9: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* 3F0EF: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 3F0F5: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* 3F0FB: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 3F101: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* 3F107: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 3F10D: jge 0x3f115 */
    if (CC_GE(fl)) goto L_3F115;
    /* 3F10F: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_3F115: ;
    /* 3F115: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 3F11B: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3F11F: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 3F125: mov edx, dword ptr [0x4d6b38] */
    edx = U32(0x004D6B38u, 0);
    /* 3F12B: fild dword ptr [0x4d6b38] */
    fp[0] = x87_ild((int32_t)U32(0x004D6B38u, 0));
    /* 3F131: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3F133: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 3F137: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 3F13B: jge 0x3f143 */
    if (CC_GE(fl)) goto L_3F143;
    /* 3F13D: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_3F143: ;
    /* 3F143: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 3F149: fiadd dword ptr [esp + 0x14] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)P_U32((esp + 0x14u), 0)));
    /* 3F14D: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3F151: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 3F157: fild dword ptr [0x4d6b34] */
    fp[0] = x87_ild((int32_t)U32(0x004D6B34u, 0));
    /* 3F15D: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 3F161: mov eax, dword ptr [0x4d6b34] */
    eax = U32(0x004D6B34u, 0);
    /* 3F166: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3F168: jge 0x3f170 */
    if (CC_GE(fl)) goto L_3F170;
    /* 3F16A: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_3F170: ;
    /* 3F170: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 3F176: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3F17A: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 3F180: mov ecx, dword ptr [0x4d6b3c] */
    ecx = U32(0x004D6B3Cu, 0);
    /* 3F186: fild dword ptr [0x4d6b3c] */
    fp[0] = x87_ild((int32_t)U32(0x004D6B3Cu, 0));
    /* 3F18C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3F18E: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 3F192: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 3F196: jge 0x3f19e */
    if (CC_GE(fl)) goto L_3F19E;
    /* 3F198: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_3F19E: ;
    /* 3F19E: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 3F1A4: fiadd dword ptr [esp + 0x14] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)P_U32((esp + 0x14u), 0)));
    /* 3F1A8: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3F1AC: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 3F1B2: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 3F1B6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F1B7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3F1B9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3F1BB: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 3F1BF: call 0x34e550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034E550)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3F1C4: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 3F1C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F1C9: mov eax, 4 */
    eax = 0x4u;
    /* 3F1CE: mov ecx, ebx */
    ecx = ebx;
    /* 3F1D0: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0)); esp += 4;
    /* 3F1D5: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F1DB: call 0x359350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00359350)();
    /* 3F1E0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F1E2: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F1E5: jb 0x3f1f5 */
    if (CC_B(fl)) goto L_3F1F5;
    /* 3F1E7: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F1EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F1ED: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F1EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F1F0: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3F1F5: ;
    /* 3F1F5: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 3F1FB: mov dword ptr [eax + 4], 5 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x5u);
    /* 3F202: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 3F205: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F208: or edx, 0x800 */
    edx = lf_logic(&fl, edx | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F20E: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F210: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 3F213: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F219: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F21B: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F21E: jb 0x3f22e */
    if (CC_B(fl)) goto L_3F22E;
    /* 3F220: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F225: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F226: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F228: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F229: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3F22E: ;
    /* 3F22E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F231: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F236: movss xmm0, dword ptr [0x3b22d0] */
    xm0.u[0] = U32(0x003B22D0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F23E: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3F244: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F249: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F24C: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F24E: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F254: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F256: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F259: jb 0x3f269 */
    if (CC_B(fl)) goto L_3F269;
    /* 3F25B: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F260: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F261: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F263: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F264: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3F269: ;
    /* 3F269: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F26C: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F271: movss xmm0, dword ptr [0x3b22cc] */
    xm0.u[0] = U32(0x003B22CCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F279: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3F27F: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F284: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F287: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F289: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F28F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F291: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F294: jb 0x3f2a4 */
    if (CC_B(fl)) goto L_3F2A4;
    /* 3F296: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F29B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F29C: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F29E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F29F: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3F2A4: ;
    /* 3F2A4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F2A7: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F2AC: movss xmm0, dword ptr [0x3b22c8] */
    xm0.u[0] = U32(0x003B22C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F2B4: mov dword ptr [eax], 0x818d8 */
    U32((eax), 0) = (uint32_t)(0x818D8u);
    /* 3F2BA: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F2BF: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F2C2: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F2C4: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F2CA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F2CC: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F2CF: jb 0x3f2df */
    if (CC_B(fl)) goto L_3F2DF;
    /* 3F2D1: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F2D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F2D7: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F2D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F2DA: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3F2DF: ;
    /* 3F2DF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F2E2: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F2E7: movss xmm0, dword ptr [0x3b22c4] */
    xm0.u[0] = U32(0x003B22C4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F2EF: mov dword ptr [eax], 0x818e0 */
    U32((eax), 0) = (uint32_t)(0x818E0u);
    /* 3F2F5: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F2FA: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F2FD: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F2FF: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F305: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F307: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F30A: jb 0x3f31a */
    if (CC_B(fl)) goto L_3F31A;
    /* 3F30C: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F311: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F312: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F314: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F315: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3F31A: ;
    /* 3F31A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F31D: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 3F323: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F328: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F32D: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F330: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F332: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F338: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F33A: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F33D: jb 0x3f34d */
    if (CC_B(fl)) goto L_3F34D;
    /* 3F33F: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F344: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F345: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F347: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F348: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3F34D: ;
    /* 3F34D: movss xmm0, dword ptr [0x3b22e4] */
    xm0.u[0] = U32(0x003B22E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F355: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F35A: movss xmm0, dword ptr [0x3b22d0] */
    xm0.u[0] = U32(0x003B22D0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F362: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3F368: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F36D: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F370: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F372: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F378: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F37A: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F37D: jb 0x3f38d */
    if (CC_B(fl)) goto L_3F38D;
    /* 3F37F: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F384: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F385: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F387: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F388: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3F38D: ;
    /* 3F38D: movss xmm0, dword ptr [0x3b22e4] */
    xm0.u[0] = U32(0x003B22E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F395: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F39A: movss xmm0, dword ptr [0x3b22cc] */
    xm0.u[0] = U32(0x003B22CCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F3A2: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3F3A8: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F3AD: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F3B0: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F3B2: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F3B8: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F3BA: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F3BD: jb 0x3f3cd */
    if (CC_B(fl)) goto L_3F3CD;
    /* 3F3BF: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F3C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F3C5: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F3C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F3C8: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3F3CD: ;
    /* 3F3CD: movss xmm0, dword ptr [0x3b22e4] */
    xm0.u[0] = U32(0x003B22E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F3D5: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F3DA: movss xmm0, dword ptr [0x3b22c8] */
    xm0.u[0] = U32(0x003B22C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F3E2: mov dword ptr [eax], 0x818d8 */
    U32((eax), 0) = (uint32_t)(0x818D8u);
    /* 3F3E8: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F3ED: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F3F0: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F3F2: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F3F8: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F3FA: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F3FD: jb 0x3f40d */
    if (CC_B(fl)) goto L_3F40D;
    /* 3F3FF: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F404: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F405: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F407: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F408: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3F40D: ;
    /* 3F40D: movss xmm0, dword ptr [0x3b22e4] */
    xm0.u[0] = U32(0x003B22E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F415: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F41A: movss xmm0, dword ptr [0x3b22c4] */
    xm0.u[0] = U32(0x003B22C4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F422: mov dword ptr [eax], 0x818e0 */
    U32((eax), 0) = (uint32_t)(0x818E0u);
    /* 3F428: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F42D: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F430: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F432: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F438: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F43A: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F43D: jb 0x3f44d */
    if (CC_B(fl)) goto L_3F44D;
    /* 3F43F: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F444: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F445: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F447: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F448: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3F44D: ;
    /* 3F44D: movss xmm0, dword ptr [0x3b22c0] */
    xm0.u[0] = U32(0x003B22C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F455: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F45A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F45D: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 3F463: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F468: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F46B: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F46D: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F473: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F475: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F478: jb 0x3f488 */
    if (CC_B(fl)) goto L_3F488;
    /* 3F47A: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F47F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F480: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F482: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F483: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3F488: ;
    /* 3F488: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F48B: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F490: movss xmm0, dword ptr [0x3b22bc] */
    xm0.u[0] = U32(0x003B22BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F498: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3F49E: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F4A3: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F4A6: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F4A8: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F4AE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F4B0: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F4B3: jb 0x3f4c3 */
    if (CC_B(fl)) goto L_3F4C3;
    /* 3F4B5: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F4BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F4BB: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F4BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F4BE: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3F4C3: ;
    /* 3F4C3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F4C6: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F4CB: movss xmm0, dword ptr [0x3b22b8] */
    xm0.u[0] = U32(0x003B22B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F4D3: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3F4D9: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F4DE: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F4E1: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F4E3: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F4E9: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F4EB: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F4EE: jb 0x3f4fe */
    if (CC_B(fl)) goto L_3F4FE;
    /* 3F4F0: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F4F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F4F6: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F4F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F4F9: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3F4FE: ;
    /* 3F4FE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F501: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F506: movss xmm0, dword ptr [0x3b22b4] */
    xm0.u[0] = U32(0x003B22B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F50E: mov dword ptr [eax], 0x818d8 */
    U32((eax), 0) = (uint32_t)(0x818D8u);
    /* 3F514: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F519: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F51C: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F51E: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F524: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F526: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F529: jb 0x3f539 */
    if (CC_B(fl)) goto L_3F539;
    /* 3F52B: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F530: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F531: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F533: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F534: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3F539: ;
    /* 3F539: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F53C: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F541: movss xmm0, dword ptr [0x3b22b0] */
    xm0.u[0] = U32(0x003B22B0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F549: mov dword ptr [eax], 0x818e0 */
    U32((eax), 0) = (uint32_t)(0x818E0u);
    /* 3F54F: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F554: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F557: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F559: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F55F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F561: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F564: jb 0x3f574 */
    if (CC_B(fl)) goto L_3F574;
    /* 3F566: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F56B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F56C: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F56E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F56F: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3F574: ;
    /* 3F574: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F577: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F57C: movss xmm0, dword ptr [0x3b22ac] */
    xm0.u[0] = U32(0x003B22ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F584: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 3F58A: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F58F: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F592: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F594: call 0x3506c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003506C0)();
    /* 3F599: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3F59C: mov ecx, dword ptr [esi + 0x490] */
    ecx = U32((esi + 0x490u), 0);
    /* 3F5A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F5A3: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3F5A8: mov edx, dword ptr [esi + 0x4a0] */
    edx = U32((esi + 0x4A0u), 0);
    /* 3F5AE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F5AF: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3F5B4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F5B7: add esi, 0x8d8 */
    esi = lf_add(&fl, esi, 0x8D8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F5BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F5BE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3F5C0: call 0x34d290 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0034D290)(ebx, P_U32(esp, 0)); esp += 4;
    /* 3F5C5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F5C6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F5C7: call 0x34e040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E040)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3F5CC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F5CD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3F5CF: call 0x34e040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E040)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3F5D4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F5D5: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3F5D7: call 0x34e040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E040)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3F5DC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F5DD: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3F5DF: call 0x34e040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E040)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3F5E4: mov bl, byte ptr [ebp + 0x10] */
    SET_LO8(ebx, U8((ebp + 0x10u), 0));
    /* 3F5E7: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 3F5E9: mov eax, dword ptr [0x75e02c] */
    eax = U32(0x0075E02Cu, 0);
    /* 3F5EE: mov edi, 1 */
    edi = 0x1u;
    /* 3F5F3: je 0x3f624 */
    if (CC_E(fl)) goto L_3F624;
    /* 3F5F5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3F5F7: jne 0x3f615 */
    if (CC_NE(fl)) goto L_3F615;
    /* 3F5F9: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3F5FE: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 3F609: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3F60A: mov dword ptr [0x75e02c], edi */
    U32(0x0075E02Cu, 0) = (uint32_t)(edi);
    /* 3F610: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3F615: ;
    /* 3F615: mov dword ptr [0x75d94c], 0 */
    U32(0x0075D94Cu, 0) = (uint32_t)(0x0u);
    /* 3F61F: jmp 0x3f6de */
    goto L_3F6DE;
L_3F624: ;
    /* 3F624: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3F626: mov esi, dword ptr [0x75df20] */
    esi = U32(0x0075DF20u, 0);
    /* 3F62C: jne 0x3f646 */
    if (CC_NE(fl)) goto L_3F646;
    /* 3F62E: mov dword ptr [esi*4 + 0x75e1e0], 0x3b */
    U32((esi * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 3F639: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3F63A: mov dword ptr [0x75e02c], edi */
    U32(0x0075E02Cu, 0) = (uint32_t)(edi);
    /* 3F640: mov dword ptr [0x75df20], esi */
    U32(0x0075DF20u, 0) = (uint32_t)(esi);
L_3F646: ;
    /* 3F646: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 3F64B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3F64D: mov dword ptr [0x75d94c], edi */
    U32(0x0075D94Cu, 0) = (uint32_t)(edi);
    /* 3F653: jne 0x3f66d */
    if (CC_NE(fl)) goto L_3F66D;
    /* 3F655: mov dword ptr [esi*4 + 0x75e1e0], 0x3e */
    U32((esi * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 3F660: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3F661: mov dword ptr [0x75e038], edi */
    U32(0x0075E038u, 0) = (uint32_t)(edi);
    /* 3F667: mov dword ptr [0x75df20], esi */
    U32(0x0075DF20u, 0) = (uint32_t)(esi);
L_3F66D: ;
    /* 3F66D: mov eax, dword ptr [0x75e03c] */
    eax = U32(0x0075E03Cu, 0);
    /* 3F672: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3F674: mov dword ptr [0x75d958], edi */
    U32(0x0075D958u, 0) = (uint32_t)(edi);
    /* 3F67A: jne 0x3f694 */
    if (CC_NE(fl)) goto L_3F694;
    /* 3F67C: mov dword ptr [esi*4 + 0x75e1e0], 0x3f */
    U32((esi * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 3F687: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3F688: mov dword ptr [0x75e03c], edi */
    U32(0x0075E03Cu, 0) = (uint32_t)(edi);
    /* 3F68E: mov dword ptr [0x75df20], esi */
    U32(0x0075DF20u, 0) = (uint32_t)(esi);
L_3F694: ;
    /* 3F694: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3F697: mov dword ptr [0x75d95c], 0x8003 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x8003u);
    /* 3F6A1: fld dword ptr [eax + 8] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x8u), 0)));
    /* 3F6A4: fmul dword ptr [0x3b22a8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B22A8u, 0))));
    /* 3F6AA: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 3F6AF: mov ecx, dword ptr [0x75e06c] */
    ecx = U32(0x0075E06Cu, 0);
    /* 3F6B5: shl eax, 0x18 */
    eax = lf_shl(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F6B8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3F6BA: jne 0x3f6d4 */
    if (CC_NE(fl)) goto L_3F6D4;
    /* 3F6BC: mov dword ptr [esi*4 + 0x75e1e0], 0x4b */
    U32((esi * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Bu);
    /* 3F6C7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3F6C8: mov dword ptr [0x75e06c], edi */
    U32(0x0075E06Cu, 0) = (uint32_t)(edi);
    /* 3F6CE: mov dword ptr [0x75df20], esi */
    U32(0x0075DF20u, 0) = (uint32_t)(esi);
L_3F6D4: ;
    /* 3F6D4: mov dword ptr [0x75d98c], eax */
    U32(0x0075D98Cu, 0) = (uint32_t)(eax);
    /* 3F6D9: mov edi, 1 */
    edi = 0x1u;
L_3F6DE: ;
    /* 3F6DE: call 0x1d7400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001D7400)();
    /* 3F6E3: movss xmm0, dword ptr [0x3b22a4] */
    xm0.u[0] = U32(0x003B22A4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F6EB: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 3F6EF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F6F0: mov eax, 4 */
    eax = 0x4u;
    /* 3F6F5: mov ecx, 2 */
    ecx = 0x2u;
    /* 3F6FA: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 3F700: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 3F706: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 3F70C: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 3F712: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 3F718: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 3F71E: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 3F724: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 3F72A: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 3F730: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0)); esp += 4;
    /* 3F735: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F73B: call 0x359350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00359350)();
    /* 3F740: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F742: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F745: jb 0x3f755 */
    if (CC_B(fl)) goto L_3F755;
    /* 3F747: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F74C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F74D: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F74F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F750: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3F755: ;
    /* 3F755: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 3F75B: mov dword ptr [eax + 4], 5 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x5u);
    /* 3F762: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 3F765: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F768: or edx, 0x800 */
    edx = lf_logic(&fl, edx | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F76E: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F770: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 3F773: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F779: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F77B: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F77E: jb 0x3f78e */
    if (CC_B(fl)) goto L_3F78E;
    /* 3F780: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F785: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F786: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F788: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F789: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3F78E: ;
    /* 3F78E: movss xmm0, dword ptr [0x3b22a0] */
    xm0.u[0] = U32(0x003B22A0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F796: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F79B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F79E: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3F7A4: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F7A9: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F7AC: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F7AE: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F7B4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F7B6: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F7B9: jb 0x3f7c9 */
    if (CC_B(fl)) goto L_3F7C9;
    /* 3F7BB: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F7C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F7C1: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F7C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F7C4: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3F7C9: ;
    /* 3F7C9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F7CC: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3F7D2: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F7D7: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F7DC: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F7DF: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F7E1: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F7E7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F7E9: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F7EC: jb 0x3f7fc */
    if (CC_B(fl)) goto L_3F7FC;
    /* 3F7EE: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F7F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F7F4: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F7F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F7F7: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3F7FC: ;
    /* 3F7FC: movss xmm0, dword ptr [0x3b1bdc] */
    xm0.u[0] = U32(0x003B1BDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F804: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F809: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F80C: mov dword ptr [eax], 0x818d8 */
    U32((eax), 0) = (uint32_t)(0x818D8u);
    /* 3F812: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F817: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F81A: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F81C: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F822: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F824: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F827: jb 0x3f837 */
    if (CC_B(fl)) goto L_3F837;
    /* 3F829: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F82E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F82F: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F831: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F832: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3F837: ;
    /* 3F837: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F83A: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 3F840: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F845: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F84A: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F84D: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F84F: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F855: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F857: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F85A: jb 0x3f86a */
    if (CC_B(fl)) goto L_3F86A;
    /* 3F85C: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F861: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F862: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F864: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F865: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3F86A: ;
    /* 3F86A: movss xmm0, dword ptr [0x3b229c] */
    xm0.u[0] = U32(0x003B229Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F872: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F877: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F87A: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3F880: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F885: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F888: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F88A: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F890: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F892: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F895: jb 0x3f8a5 */
    if (CC_B(fl)) goto L_3F8A5;
    /* 3F897: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F89C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F89D: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F89F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F8A0: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3F8A5: ;
    /* 3F8A5: movss xmm0, dword ptr [0x3b22c0] */
    xm0.u[0] = U32(0x003B22C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F8AD: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F8B2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F8B5: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3F8BB: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F8C0: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F8C3: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F8C5: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F8CB: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F8CD: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F8D0: jb 0x3f8e0 */
    if (CC_B(fl)) goto L_3F8E0;
    /* 3F8D2: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F8D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F8D8: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F8DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F8DB: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3F8E0: ;
    /* 3F8E0: movss xmm0, dword ptr [0x3b2298] */
    xm0.u[0] = U32(0x003B2298u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F8E8: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F8ED: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F8F0: mov dword ptr [eax], 0x818d8 */
    U32((eax), 0) = (uint32_t)(0x818D8u);
    /* 3F8F6: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F8FB: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F8FE: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F900: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F906: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F908: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F90B: jb 0x3f91b */
    if (CC_B(fl)) goto L_3F91B;
    /* 3F90D: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F912: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F913: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F915: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F916: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3F91B: ;
    /* 3F91B: movss xmm0, dword ptr [0x3b22c0] */
    xm0.u[0] = U32(0x003B22C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F923: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F928: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F92B: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 3F931: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F936: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F939: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F93B: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F941: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F943: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F946: jb 0x3f956 */
    if (CC_B(fl)) goto L_3F956;
    /* 3F948: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F94D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F94E: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F950: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F951: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3F956: ;
    /* 3F956: movss xmm0, dword ptr [0x3b22a0] */
    xm0.u[0] = U32(0x003B22A0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F95E: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F963: movss xmm0, dword ptr [0x3b22ac] */
    xm0.u[0] = U32(0x003B22ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F96B: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3F971: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F976: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F979: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F97B: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F981: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F983: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F986: jb 0x3f996 */
    if (CC_B(fl)) goto L_3F996;
    /* 3F988: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F98D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F98E: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F990: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F991: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3F996: ;
    /* 3F996: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3F999: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F99E: movss xmm0, dword ptr [0x3b22ac] */
    xm0.u[0] = U32(0x003B22ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F9A6: mov dword ptr [eax], 0x818d0 */
    U32((eax), 0) = (uint32_t)(0x818D0u);
    /* 3F9AC: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F9B1: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F9B4: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F9B6: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F9BC: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F9BE: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3F9C1: jb 0x3f9d1 */
    if (CC_B(fl)) goto L_3F9D1;
    /* 3F9C3: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3F9C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F9C9: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3F9CB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3F9CC: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3F9D1: ;
    /* 3F9D1: movss xmm0, dword ptr [0x3b1bdc] */
    xm0.u[0] = U32(0x003B1BDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F9D9: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3F9DE: movss xmm0, dword ptr [0x3b22ac] */
    xm0.u[0] = U32(0x003B22ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3F9E6: mov dword ptr [eax], 0x818d8 */
    U32((eax), 0) = (uint32_t)(0x818D8u);
    /* 3F9EC: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3F9F1: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3F9F4: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3F9F6: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3F9FC: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3F9FE: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3FA01: jb 0x3fa11 */
    if (CC_B(fl)) goto L_3FA11;
    /* 3FA03: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3FA08: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FA09: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FA0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FA0C: call 0x351c80 */
    xb_pila_sp = esp - 16;
    { eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_3FA11: ;
    /* 3FA11: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3FA14: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3FA19: movss xmm0, dword ptr [0x3b22ac] */
    xm0.u[0] = U32(0x003B22ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3FA21: mov dword ptr [eax], 0x81880 */
    U32((eax), 0) = (uint32_t)(0x81880u);
    /* 3FA27: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3FA2C: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3FA2F: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3FA31: call 0x3506c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003506C0)();
    /* 3FA36: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3FA38: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 3FA3A: mov dword ptr [0x75df34], eax */
    U32(0x0075DF34u, 0) = (uint32_t)(eax);
    /* 3FA3F: mov dword ptr [0x75df38], eax */
    U32(0x0075DF38u, 0) = (uint32_t)(eax);
    /* 3FA44: mov dword ptr [0x75df3c], eax */
    U32(0x0075DF3Cu, 0) = (uint32_t)(eax);
    /* 3FA49: jne 0x3faab */
    if (CC_NE(fl)) goto L_3FAAB;
    /* 3FA4B: cmp dword ptr [0x75e038], eax */
    (void)lf_sub(&fl, U32(0x0075E038u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3FA51: jne 0x3fa71 */
    if (CC_NE(fl)) goto L_3FA71;
    /* 3FA53: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 3FA59: mov dword ptr [ecx*4 + 0x75e1e0], 0x3e */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 3FA64: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3FA65: mov dword ptr [0x75e038], edi */
    U32(0x0075E038u, 0) = (uint32_t)(edi);
    /* 3FA6B: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_3FA71: ;
    /* 3FA71: cmp dword ptr [0x75e03c], eax */
    (void)lf_sub(&fl, U32(0x0075E03Cu, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3FA77: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 3FA81: jne 0x3faa1 */
    if (CC_NE(fl)) goto L_3FAA1;
    /* 3FA83: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 3FA89: mov dword ptr [ecx*4 + 0x75e1e0], 0x3f */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 3FA94: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3FA95: mov dword ptr [0x75e03c], edi */
    U32(0x0075E03Cu, 0) = (uint32_t)(edi);
    /* 3FA9B: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_3FAA1: ;
    /* 3FAA1: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
L_3FAAB: ;
    /* 3FAAB: cmp dword ptr [0x75dd20], eax */
    (void)lf_sub(&fl, U32(0x0075DD20u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3FAB1: jne 0x3fad1 */
    if (CC_NE(fl)) goto L_3FAD1;
    /* 3FAB3: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 3FAB9: mov edx, ecx */
    edx = ecx;
    /* 3FABB: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FABE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3FABF: mov dword ptr [0x75dd20], edi */
    U32(0x0075DD20u, 0) = (uint32_t)(edi);
    /* 3FAC5: mov dword ptr [edx + 0x75d660], eax */
    U32((edx + 0x75D660u), 0) = (uint32_t)(eax);
    /* 3FACB: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_3FAD1: ;
    /* 3FAD1: cmp dword ptr [0x75dd30], eax */
    (void)lf_sub(&fl, U32(0x0075DD30u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3FAD7: mov dword ptr [0x75db00], edi */
    U32(0x0075DB00u, 0) = (uint32_t)(edi);
    /* 3FADD: jne 0x3fafd */
    if (CC_NE(fl)) goto L_3FAFD;
    /* 3FADF: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 3FAE5: mov edx, ecx */
    edx = ecx;
    /* 3FAE7: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FAEA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3FAEB: mov dword ptr [0x75dd30], edi */
    U32(0x0075DD30u, 0) = (uint32_t)(edi);
    /* 3FAF1: mov dword ptr [edx + 0x75d660], edi */
    U32((edx + 0x75D660u), 0) = (uint32_t)(edi);
    /* 3FAF7: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_3FAFD: ;
    /* 3FAFD: cmp dword ptr [0x75dd24], eax */
    (void)lf_sub(&fl, U32(0x0075DD24u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3FB03: mov dword ptr [0x75db10], edi */
    U32(0x0075DB10u, 0) = (uint32_t)(edi);
    /* 3FB09: jne 0x3fb29 */
    if (CC_NE(fl)) goto L_3FB29;
    /* 3FB0B: mov ecx, dword ptr [0x75dd04] */
    ecx = U32(0x0075DD04u, 0);
    /* 3FB11: mov edx, ecx */
    edx = ecx;
    /* 3FB13: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FB16: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3FB17: mov dword ptr [0x75dd24], edi */
    U32(0x0075DD24u, 0) = (uint32_t)(edi);
    /* 3FB1D: mov dword ptr [edx + 0x75d664], eax */
    U32((edx + 0x75D664u), 0) = (uint32_t)(eax);
    /* 3FB23: mov dword ptr [0x75dd04], ecx */
    U32(0x0075DD04u, 0) = (uint32_t)(ecx);
L_3FB29: ;
    /* 3FB29: cmp dword ptr [0x75dd34], eax */
    (void)lf_sub(&fl, U32(0x0075DD34u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3FB2F: mov dword ptr [0x75db04], edi */
    U32(0x0075DB04u, 0) = (uint32_t)(edi);
    /* 3FB35: jne 0x3fb55 */
    if (CC_NE(fl)) goto L_3FB55;
    /* 3FB37: mov ecx, dword ptr [0x75dd04] */
    ecx = U32(0x0075DD04u, 0);
    /* 3FB3D: mov edx, ecx */
    edx = ecx;
    /* 3FB3F: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FB42: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3FB43: mov dword ptr [0x75dd34], edi */
    U32(0x0075DD34u, 0) = (uint32_t)(edi);
    /* 3FB49: mov dword ptr [edx + 0x75d664], edi */
    U32((edx + 0x75D664u), 0) = (uint32_t)(edi);
    /* 3FB4F: mov dword ptr [0x75dd04], ecx */
    U32(0x0075DD04u, 0) = (uint32_t)(ecx);
L_3FB55: ;
    /* 3FB55: cmp dword ptr [0x75dd28], eax */
    (void)lf_sub(&fl, U32(0x0075DD28u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3FB5B: mov dword ptr [0x75db14], edi */
    U32(0x0075DB14u, 0) = (uint32_t)(edi);
    /* 3FB61: jne 0x3fb81 */
    if (CC_NE(fl)) goto L_3FB81;
    /* 3FB63: mov ecx, dword ptr [0x75dd08] */
    ecx = U32(0x0075DD08u, 0);
    /* 3FB69: mov edx, ecx */
    edx = ecx;
    /* 3FB6B: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FB6E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3FB6F: mov dword ptr [0x75dd28], edi */
    U32(0x0075DD28u, 0) = (uint32_t)(edi);
    /* 3FB75: mov dword ptr [edx + 0x75d668], eax */
    U32((edx + 0x75D668u), 0) = (uint32_t)(eax);
    /* 3FB7B: mov dword ptr [0x75dd08], ecx */
    U32(0x0075DD08u, 0) = (uint32_t)(ecx);
L_3FB81: ;
    /* 3FB81: cmp dword ptr [0x75dd38], eax */
    (void)lf_sub(&fl, U32(0x0075DD38u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3FB87: mov dword ptr [0x75db08], edi */
    U32(0x0075DB08u, 0) = (uint32_t)(edi);
    /* 3FB8D: jne 0x3fbad */
    if (CC_NE(fl)) goto L_3FBAD;
    /* 3FB8F: mov ecx, dword ptr [0x75dd08] */
    ecx = U32(0x0075DD08u, 0);
    /* 3FB95: mov edx, ecx */
    edx = ecx;
    /* 3FB97: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FB9A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3FB9B: mov dword ptr [0x75dd38], edi */
    U32(0x0075DD38u, 0) = (uint32_t)(edi);
    /* 3FBA1: mov dword ptr [edx + 0x75d668], edi */
    U32((edx + 0x75D668u), 0) = (uint32_t)(edi);
    /* 3FBA7: mov dword ptr [0x75dd08], ecx */
    U32(0x0075DD08u, 0) = (uint32_t)(ecx);
L_3FBAD: ;
    /* 3FBAD: cmp dword ptr [0x75dd2c], eax */
    (void)lf_sub(&fl, U32(0x0075DD2Cu, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3FBB3: mov dword ptr [0x75db18], edi */
    U32(0x0075DB18u, 0) = (uint32_t)(edi);
    /* 3FBB9: jne 0x3fbd9 */
    if (CC_NE(fl)) goto L_3FBD9;
    /* 3FBBB: mov ecx, dword ptr [0x75dd0c] */
    ecx = U32(0x0075DD0Cu, 0);
    /* 3FBC1: mov edx, ecx */
    edx = ecx;
    /* 3FBC3: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FBC6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3FBC7: mov dword ptr [0x75dd2c], edi */
    U32(0x0075DD2Cu, 0) = (uint32_t)(edi);
    /* 3FBCD: mov dword ptr [edx + 0x75d66c], eax */
    U32((edx + 0x75D66Cu), 0) = (uint32_t)(eax);
    /* 3FBD3: mov dword ptr [0x75dd0c], ecx */
    U32(0x0075DD0Cu, 0) = (uint32_t)(ecx);
L_3FBD9: ;
    /* 3FBD9: cmp dword ptr [0x75dd3c], eax */
    (void)lf_sub(&fl, U32(0x0075DD3Cu, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3FBDF: mov dword ptr [0x75db0c], edi */
    U32(0x0075DB0Cu, 0) = (uint32_t)(edi);
    /* 3FBE5: jne 0x3fc03 */
    if (CC_NE(fl)) goto L_3FC03;
    /* 3FBE7: mov eax, dword ptr [0x75dd0c] */
    eax = U32(0x0075DD0Cu, 0);
    /* 3FBEC: mov ecx, eax */
    ecx = eax;
    /* 3FBEE: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FBF1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3FBF2: mov dword ptr [0x75dd3c], edi */
    U32(0x0075DD3Cu, 0) = (uint32_t)(edi);
    /* 3FBF8: mov dword ptr [ecx + 0x75d66c], edi */
    U32((ecx + 0x75D66Cu), 0) = (uint32_t)(edi);
    /* 3FBFE: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_3FC03: ;
    /* 3FC03: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 3FC06: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 3FC0A: mov dword ptr [0x75db1c], edi */
    U32(0x0075DB1Cu, 0) = (uint32_t)(edi);
    /* 3FC10: mov eax, dword ptr [edx + 0x868] */
    eax = U32((edx + 0x868u), 0);
    /* 3FC16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FC17: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FC18: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3FC1D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3FC1E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3FC1F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3FC20: mov esp, ebp */
    esp = ebp;
    /* 3FC22: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3FC23: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
