/* 0x00323DB9 — elevado automáticamente de 1843 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D1891(void);
extern void fn_0031B878(void);
extern void fn_0031B88D(void);
extern void fn_003210C1(void);
extern void fn_00321808(void);
extern void fn_0032184A(void);
extern void fn_00321870(void);
extern void fn_00321904(void);
extern void fn_00321946(void);
extern void fn_0032196C(void);
extern void fn_00321AE7(void);
extern void fn_00321C14(void);
extern void fn_00321C82(void);
extern void fn_00321D77(void);
extern void fn_00322E32(void);
extern void fn_003260DB(void);
extern void fn_003268C2(void);
extern void fn_0032B4A5(void);
extern void fn_0032C10F(void);
extern void fn_0032CFC5(void);
extern void fn_0032CFD3(void);
extern void fn_0032CFFB(void);
extern void fn_003396CE(void);
extern void fn_0033C308(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00323DB9(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7741);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_323DB9: ;
    /* 323DB9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323DBA: mov ebp, esp */
    ebp = esp;
    /* 323DBC: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 323DBF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323DC0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323DC1: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 323DC4: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 323DC7: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 323DCA: mov ebx, ecx */
    ebx = ecx;
    /* 323DCC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323DCD: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 323DD0: je 0x324242 */
    if (CC_E(fl)) goto L_324242;
    /* 323DD6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 323DD7: je 0x324272 */
    if (CC_E(fl)) goto L_324272;
    /* 323DDD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 323DDE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 323DDF: je 0x323f43 */
    if (CC_E(fl)) goto L_323F43;
    /* 323DE5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 323DE6: je 0x323f9a */
    if (CC_E(fl)) goto L_323F9A;
    /* 323DEC: sub eax, 6 */
    eax = lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 323DEF: je 0x323dfe */
    if (CC_E(fl)) goto L_323DFE;
    /* 323DF1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 323DF2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 323DF3: je 0x323f90 */
    if (CC_E(fl)) goto L_323F90;
    /* 323DF9: jmp 0x3244e8 */
    goto L_3244E8;
L_323DFE: ;
    /* 323DFE: push dword ptr [ebx + 0x14d8] */
    { uint32_t lf_v = U32((ebx + 0x14D8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323E04: mov ecx, ebx */
    ecx = ebx;
    /* 323E06: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323E0B: mov edi, eax */
    edi = eax;
    /* 323E0D: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 323E13: jne 0x3244e4 */
    if (CC_NE(fl)) goto L_3244E4;
    /* 323E19: push dword ptr [ebx + 0x14e0] */
    { uint32_t lf_v = U32((ebx + 0x14E0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323E1F: mov ecx, ebx */
    ecx = ebx;
    /* 323E21: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323E26: mov edi, eax */
    edi = eax;
    /* 323E28: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 323E2E: jne 0x3244e4 */
    if (CC_NE(fl)) goto L_3244E4;
    /* 323E34: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 323E37: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323E39: je 0x323e47 */
    if (CC_E(fl)) goto L_323E47;
    /* 323E3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323E3C: mov ecx, ebx */
    ecx = ebx;
    /* 323E3E: call 0x32cfc5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032CFC5)(P_U32(esp, 0));
    esp += 4;
    /* 323E43: and dword ptr [esi + 0x30], 0 */
    U32((esi + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x30u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_323E47: ;
    /* 323E47: lea eax, [ebx + 0x13d8] */
    eax = (ebx + 0x13D8u);
    /* 323E4D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 323E4F: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_323E52: ;
    /* 323E52: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 323E55: cmp dword ptr [eax - 4], 0 */
    (void)lf_sub(&fl, U32((eax + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 323E59: je 0x323e85 */
    if (CC_E(fl)) goto L_323E85;
    /* 323E5B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323E5C: mov ecx, ebx */
    ecx = ebx;
    /* 323E5E: call 0x321c14 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321C14)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323E63: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323E65: jne 0x323e85 */
    if (CC_NE(fl)) goto L_323E85;
    /* 323E67: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 323E6A: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 323E6D: cmp dword ptr [eax + 8], -1 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 323E71: jne 0x323eae */
    if (CC_NE(fl)) goto L_323EAE;
    /* 323E73: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 323E76: push dword ptr [eax - 4] */
    { uint32_t lf_v = U32((eax + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323E79: call 0x32cfc5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032CFC5)(P_U32(esp, 0));
    esp += 4;
    /* 323E7E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 323E81: and dword ptr [eax - 4], 0 */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_323E85: ;
    /* 323E85: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 323E88: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 323E8A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323E8C: je 0x323ea2 */
    if (CC_E(fl)) goto L_323EA2;
    /* 323E8E: cmp dword ptr [eax + 8], -1 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 323E92: jne 0x323ed5 */
    if (CC_NE(fl)) goto L_323ED5;
    /* 323E94: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323E95: mov ecx, ebx */
    ecx = ebx;
    /* 323E97: call 0x32cfc5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032CFC5)(P_U32(esp, 0));
    esp += 4;
    /* 323E9C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 323E9F: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_323EA2: ;
    /* 323EA2: add dword ptr [ebp + 8], 0x48 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x48u, 0xFFFFFFFFu, 0x80000000u));
    /* 323EA6: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 323EA7: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 323EAA: jb 0x323e52 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_323E52; }
    /* 323EAC: jmp 0x323f0b */
    goto L_323F0B;
L_323EAE: ;
    /* 323EAE: lea eax, [edi + edi*8] */
    eax = (edi + edi * 8);
    /* 323EB1: lea eax, [ebx + eax*8 + 0x13d4] */
    eax = (ebx + eax * 8 + 0x13D4u);
    /* 323EB8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 323EBA: mov dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(ecx);
    /* 323EBD: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 323EC0: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 323EC3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 323EC5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323EC6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323EC7: push dword ptr [ebx + 0x14d8] */
    { uint32_t lf_v = U32((ebx + 0x14D8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323ECD: push dword ptr [ebx + 0x14d4] */
    { uint32_t lf_v = U32((ebx + 0x14D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323ED3: jmp 0x323efa */
    goto L_323EFA;
L_323ED5: ;
    /* 323ED5: lea eax, [edi + edi*8] */
    eax = (edi + edi * 8);
    /* 323ED8: lea eax, [ebx + eax*8 + 0x13d8] */
    eax = (ebx + eax * 8 + 0x13D8u);
    /* 323EDF: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 323EE1: mov dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(ecx);
    /* 323EE4: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 323EE7: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 323EEA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 323EEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323EED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323EEE: push dword ptr [ebx + 0x14e0] */
    { uint32_t lf_v = U32((ebx + 0x14E0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323EF4: push dword ptr [ebx + 0x14dc] */
    { uint32_t lf_v = U32((ebx + 0x14DCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
L_323EFA: ;
    /* 323EFA: mov ecx, ebx */
    ecx = ebx;
    /* 323EFC: call 0x32c10f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032C10F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 323F01: mov edi, eax */
    edi = eax;
    /* 323F03: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 323F05: jl 0x324474 */
    if (CC_L(fl)) goto L_324474;
L_323F0B: ;
    /* 323F0B: cmp dword ptr [esi + 0x30], 0 */
    (void)lf_sub(&fl, U32((esi + 0x30u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 323F0F: jne 0x3244e8 */
    if (CC_NE(fl)) goto L_3244E8;
    /* 323F15: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 323F18: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323F19: mov ecx, ebx */
    ecx = ebx;
    /* 323F1B: call 0x32184a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032184A)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323F20: mov edi, eax */
    edi = eax;
    /* 323F22: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 323F24: jl 0x324474 */
    if (CC_L(fl)) goto L_324474;
    /* 323F2A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323F2B: mov ecx, ebx */
    ecx = ebx;
    /* 323F2D: call 0x321946 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00321946)(ecx, P_U32(esp, 0));
    /* 323F32: mov edi, eax */
    edi = eax;
    /* 323F34: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 323F36: jl 0x324474 */
    if (CC_L(fl)) goto L_324474;
    /* 323F3C: mov dword ptr [esi + 0x10], 3 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x3u);
L_323F43: ;
    /* 323F43: push dword ptr [ebx + 0x14d8] */
    { uint32_t lf_v = U32((ebx + 0x14D8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323F49: mov ecx, ebx */
    ecx = ebx;
    /* 323F4B: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323F50: mov edi, eax */
    edi = eax;
    /* 323F52: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 323F58: jne 0x3244e4 */
    if (CC_NE(fl)) goto L_3244E4;
    /* 323F5E: push dword ptr [ebx + 0x14e0] */
    { uint32_t lf_v = U32((ebx + 0x14E0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323F64: mov ecx, ebx */
    ecx = ebx;
    /* 323F66: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323F6B: mov edi, eax */
    edi = eax;
    /* 323F6D: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 323F73: jne 0x3244e4 */
    if (CC_NE(fl)) goto L_3244E4;
    /* 323F79: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323F7A: mov ecx, ebx */
    ecx = ebx;
    /* 323F7C: call 0x321870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321870)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323F81: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323F82: mov ecx, ebx */
    ecx = ebx;
    /* 323F84: call 0x32196c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032196C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323F89: mov dword ptr [esi + 0x10], 0xc */
    U32((esi + 0x10u), 0) = (uint32_t)(0xCu);
L_323F90: ;
    /* 323F90: mov edi, 0x1500f0 */
    edi = 0x1500F0u;
    /* 323F95: jmp 0x324474 */
    goto L_324474;
L_323F9A: ;
    /* 323F9A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323F9C: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 323F9F: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* 323FA2: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 323FA5: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 323FA8: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323FAA: mov ecx, ebx */
    ecx = ebx;
    /* 323FAC: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323FB1: mov edi, eax */
    edi = eax;
    /* 323FB3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 323FB5: je 0x3244e8 */
    if (CC_E(fl)) goto L_3244E8;
    /* 323FBB: jl 0x324471 */
    if (CC_L(fl)) goto L_324471;
    /* 323FC1: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 323FC7: jne 0x3244e4 */
    if (CC_NE(fl)) goto L_3244E4;
    /* 323FCD: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 323FD0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 323FD2: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 323FD5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323FD6: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 323FD9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323FDA: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 323FDD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323FDE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 323FE0: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 323FE3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323FE4: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 323FE7: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323FE9: mov ecx, ebx */
    ecx = ebx;
    /* 323FEB: call 0x3260db */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_003260DB)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 323FF0: mov edi, eax */
    edi = eax;
    /* 323FF2: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 323FF4: jl 0x324474 */
    if (CC_L(fl)) goto L_324474;
    /* 323FFA: mov edi, dword ptr [ebp - 0x24] */
    edi = U32((ebp + 0xFFFFFFDCu), 0);
    /* 323FFD: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 323FFF: je 0x324238 */
    if (CC_E(fl)) goto L_324238;
    /* 324005: cmp dword ptr [ebp - 0x28], 0xc8 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 32400C: jne 0x324238 */
    if (CC_NE(fl)) goto L_324238;
    /* 324012: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 324014: lea eax, [ebx + 0x13b4] */
    eax = (ebx + 0x13B4u);
    /* 32401A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_32401B: ;
    /* 32401B: mov edx, dword ptr [eax - 0xc] */
    edx = U32((eax + 0xFFFFFFF4u), 0);
    /* 32401E: or edx, dword ptr [eax - 8] */
    edx = lf_logic(&fl, edx | U32((eax + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 324021: je 0x32402b */
    if (CC_E(fl)) goto L_32402B;
    /* 324023: test byte ptr [eax], 1 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x1u, 0xFFu, 0x80u);
    /* 324026: jne 0x32402b */
    if (CC_NE(fl)) goto L_32402B;
    /* 324028: inc dword ptr [ebp - 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_32402B: ;
    /* 32402B: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 32402E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32402F: jne 0x32401b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32401B; }
    /* 324031: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324033: cmp dword ptr [ebp - 0x14], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324036: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 324039: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 32403C: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 32403F: jbe 0x3241f5 */
    if (CC_BE(fl)) goto L_3241F5;
L_324045: ;
    /* 324045: add dword ptr [ebp + 8], 0x20 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 324049: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32404B: cmp eax, dword ptr [ebp - 0x2c] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFD4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32404E: ja 0x32422e */
    if (CC_A(fl)) goto L_32422E;
    /* 324054: mov ecx, dword ptr [ebp - 0x30] */
    ecx = U32((ebp + 0xFFFFFFD0u), 0);
    /* 324057: jb 0x324062 */
    if (CC_B(fl)) goto L_324062;
    /* 324059: cmp dword ptr [ebp + 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32405C: ja 0x32422e */
    if (CC_A(fl)) goto L_32422E;
L_324062: ;
    /* 324062: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 324065: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 324068: jb 0x32422e */
    if (CC_B(fl)) goto L_32422E;
    /* 32406E: add dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 324071: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324073: cmp eax, dword ptr [ebp - 0x2c] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFD4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 324076: ja 0x32422e */
    if (CC_A(fl)) goto L_32422E;
    /* 32407C: jb 0x324087 */
    if (CC_B(fl)) goto L_324087;
    /* 32407E: cmp dword ptr [ebp + 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 324081: ja 0x32422e */
    if (CC_A(fl)) goto L_32422E;
L_324087: ;
    /* 324087: push dword ptr [edi + 8] */
    { uint32_t lf_v = U32((edi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32408A: mov ecx, ebx */
    ecx = ebx;
    /* 32408C: call 0x321c82 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00321C82)(ecx, P_U32(esp, 0));
    /* 324091: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324093: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 324096: je 0x32422e */
    if (CC_E(fl)) goto L_32422E;
    /* 32409C: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 32409F: lea eax, [edi + 0x30] */
    eax = (edi + 0x30u);
    /* 3240A2: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 3240A5: lea eax, [ecx + eax - 0x10] */
    eax = (ecx + eax + 0xFFFFFFF0u);
    /* 3240A9: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 3240AC: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 3240AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3240B1: jl 0x3240c5 */
    if (CC_L(fl)) goto L_3240C5;
    /* 3240B3: cmp eax, 0x1512f0 */
    (void)lf_sub(&fl, eax, 0x1512F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3240B8: je 0x3240c5 */
    if (CC_E(fl)) goto L_3240C5;
    /* 3240BA: cmp eax, 0x1512f1 */
    (void)lf_sub(&fl, eax, 0x1512F1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3240BF: jne 0x32414f */
    if (CC_NE(fl)) goto L_32414F;
L_3240C5: ;
    /* 3240C5: cmp eax, 0x80151200 */
    (void)lf_sub(&fl, eax, 0x80151200u, 0xFFFFFFFFu, 0x80000000u);
    /* 3240CA: je 0x3240e2 */
    if (CC_E(fl)) goto L_3240E2;
    /* 3240CC: cmp eax, 0x1512ef */
    (void)lf_sub(&fl, eax, 0x1512EFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3240D1: jle 0x324223 */
    if (CC_LE(fl)) goto L_324223;
    /* 3240D7: cmp eax, 0x1512f1 */
    (void)lf_sub(&fl, eax, 0x1512F1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3240DC: jg 0x324223 */
    if (CC_G(fl)) goto L_324223;
L_3240E2: ;
    /* 3240E2: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 3240E5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3240E7: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
L_3240EA: ;
    /* 3240EA: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3240ED: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3240EF: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 3240F2: cmp eax, dword ptr [edx] */
    (void)lf_sub(&fl, eax, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3240F4: jne 0x32410a */
    if (CC_NE(fl)) goto L_32410A;
    /* 3240F6: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3240F9: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 3240FC: cmp eax, dword ptr [edx + 4] */
    (void)lf_sub(&fl, eax, U32((edx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3240FF: jne 0x32410a */
    if (CC_NE(fl)) goto L_32410A;
    /* 324101: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 324104: test byte ptr [eax + 8], 3 */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & 0x3u, 0xFFu, 0x80u);
    /* 324108: je 0x324114 */
    if (CC_E(fl)) goto L_324114;
L_32410A: ;
    /* 32410A: add dword ptr [ebp - 0xc], 0x70 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x70u, 0xFFFFFFFFu, 0x80000000u));
    /* 32410E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32410F: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 324112: jb 0x3240ea */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3240EA; }
L_324114: ;
    /* 324114: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 324117: jae 0x32414f */
    if (CC_AE(fl)) goto L_32414F;
    /* 324119: lea eax, [ecx + ecx*8] */
    eax = (ecx + ecx * 8);
    /* 32411C: lea eax, [ebx + eax*8 + 0x13b4] */
    eax = (ebx + eax * 8 + 0x13B4u);
    /* 324123: or dword ptr [eax], 0x40 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 324126: cmp dword ptr [edi + 0x20], 0x1512f1 */
    (void)lf_sub(&fl, U32((edi + 0x20u), 0), 0x1512F1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32412D: je 0x32414f */
    if (CC_E(fl)) goto L_32414F;
    /* 32412F: mov edx, dword ptr [esi + 0x3c] */
    edx = U32((esi + 0x3Cu), 0);
    /* 324132: mov eax, ecx */
    eax = ecx;
    /* 324134: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 324137: lea eax, [eax + edx + 0x6c] */
    eax = (eax + edx + 0x6Cu);
    /* 32413B: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32413E: jl 0x324145 */
    if (CC_L(fl)) goto L_324145;
    /* 324140: mov edx, dword ptr [edi + 0x20] */
    edx = U32((edi + 0x20u), 0);
    /* 324143: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
L_324145: ;
    /* 324145: lea ecx, [ecx + ebx + 0x6b8] */
    ecx = (ecx + ebx + 0x6B8u);
    /* 32414C: or byte ptr [ecx], 1 */
    U8((ecx), 0) = (uint8_t)(lf_logic(&fl, U8((ecx), 0) | 0x1u, 0xFFu, 0x80u));
L_32414F: ;
    /* 32414F: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 324152: mov eax, dword ptr [eax + 0x2c] */
    eax = U32((eax + 0x2Cu), 0);
    /* 324155: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 324158: mov ecx, dword ptr [edi + 0x24] */
    ecx = U32((edi + 0x24u), 0);
    /* 32415B: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32415D: je 0x324186 */
    if (CC_E(fl)) goto L_324186;
    /* 32415F: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324162: lea edx, [ebp - 0x1c] */
    edx = (ebp + 0xFFFFFFE4u);
    /* 324165: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324166: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324167: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32416A: movzx ecx, word ptr [ecx + 0x28] */
    ecx = U16((ecx + 0x28u), 0);
    /* 32416E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32416F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324170: mov ecx, ebx */
    ecx = ebx;
    /* 324172: call 0x322e32 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00322E32)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 324177: mov edi, eax */
    edi = eax;
    /* 324179: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32417B: jl 0x324474 */
    if (CC_L(fl)) goto L_324474;
    /* 324181: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 324184: jmp 0x32418e */
    goto L_32418E;
L_324186: ;
    /* 324186: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 324188: je 0x32418e */
    if (CC_E(fl)) goto L_32418E;
    /* 32418A: or dword ptr [eax + 8], 0xffffffff */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
L_32418E: ;
    /* 32418E: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 324191: mov eax, dword ptr [eax + 0x30] */
    eax = U32((eax + 0x30u), 0);
    /* 324194: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 324197: mov ecx, dword ptr [edi + 0x2a] */
    ecx = U32((edi + 0x2Au), 0);
    /* 32419A: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32419C: je 0x3241cd */
    if (CC_E(fl)) goto L_3241CD;
    /* 32419E: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3241A1: lea edx, [ebp - 0x1c] */
    edx = (ebp + 0xFFFFFFE4u);
    /* 3241A4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3241A5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3241A6: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3241A9: movzx ecx, word ptr [ecx + 0x2e] */
    ecx = U16((ecx + 0x2Eu), 0);
    /* 3241AD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3241AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3241AF: mov ecx, ebx */
    ecx = ebx;
    /* 3241B1: call 0x321d77 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00321D77)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 3241B6: mov edi, eax */
    edi = eax;
    /* 3241B8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3241BA: jl 0x324474 */
    if (CC_L(fl)) goto L_324474;
    /* 3241C0: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 3241C3: cmp dword ptr [ebp - 0x1c], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3241C6: jne 0x32422e */
    if (CC_NE(fl)) goto L_32422E;
    /* 3241C8: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3241CB: jmp 0x3241d5 */
    goto L_3241D5;
L_3241CD: ;
    /* 3241CD: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3241CF: je 0x3241d5 */
    if (CC_E(fl)) goto L_3241D5;
    /* 3241D1: or dword ptr [eax + 8], 0xffffffff */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
L_3241D5: ;
    /* 3241D5: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 3241D8: or dword ptr [eax + 0xc], 1 */
    U32((eax + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xCu), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 3241DC: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 3241DF: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3241E2: lea edi, [edi + eax + 0x20] */
    edi = (edi + eax + 0x20u);
    /* 3241E6: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 3241E9: cmp eax, dword ptr [ebp - 0x14] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3241EC: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 3241EF: jb 0x324045 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_324045; }
L_3241F5: ;
    /* 3241F5: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 3241F8: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3241FA: mov ecx, ebx */
    ecx = ebx;
    /* 3241FC: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 324201: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324204: mov ecx, ebx */
    ecx = ebx;
    /* 324206: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32420B: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32420E: and dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 324212: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 324217: mov dword ptr [esi + 0x10], 0xa */
    U32((esi + 0x10u), 0) = (uint32_t)(0xAu);
    /* 32421E: jmp 0x3244e8 */
    goto L_3244E8;
L_324223: ;
    /* 324223: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 324226: mov edi, dword ptr [eax + 0x20] */
    edi = U32((eax + 0x20u), 0);
    /* 324229: jmp 0x3244e4 */
    goto L_3244E4;
L_32422E: ;
    /* 32422E: mov edi, 0x80150001 */
    edi = 0x80150001u;
    /* 324233: jmp 0x324474 */
    goto L_324474;
L_324238: ;
    /* 324238: mov edi, 0x80004005 */
    edi = 0x80004005u;
    /* 32423D: jmp 0x324474 */
    goto L_324474;
L_324242: ;
    /* 324242: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324243: mov ecx, ebx */
    ecx = ebx;
    /* 324245: call 0x321808 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321808)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32424A: mov edi, eax */
    edi = eax;
    /* 32424C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32424E: je 0x32425d */
    if (CC_E(fl)) goto L_32425D;
L_324250: ;
    /* 324250: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324253: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 324258: jmp 0x3244e4 */
    goto L_3244E4;
L_32425D: ;
    /* 32425D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32425E: mov ecx, ebx */
    ecx = ebx;
    /* 324260: call 0x321904 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00321904)(ecx, P_U32(esp, 0));
    /* 324265: mov edi, eax */
    edi = eax;
    /* 324267: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324269: jne 0x324250 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_324250; }
    /* 32426B: mov dword ptr [esi + 0x10], 1 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x1u);
L_324272: ;
    /* 324272: push dword ptr [ebx + 0x14d8] */
    { uint32_t lf_v = U32((ebx + 0x14D8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324278: mov ecx, ebx */
    ecx = ebx;
    /* 32427A: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32427F: mov edi, eax */
    edi = eax;
    /* 324281: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 324287: jne 0x3244e4 */
    if (CC_NE(fl)) goto L_3244E4;
    /* 32428D: push dword ptr [ebx + 0x14e0] */
    { uint32_t lf_v = U32((ebx + 0x14E0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324293: mov ecx, ebx */
    ecx = ebx;
    /* 324295: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32429A: mov edi, eax */
    edi = eax;
    /* 32429C: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3242A2: jne 0x3244e4 */
    if (CC_NE(fl)) goto L_3244E4;
    /* 3242A8: and dword ptr [ebp - 0x20], 0 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3242AC: lea eax, [ebx + 0x13b4] */
    eax = (ebx + 0x13B4u);
    /* 3242B2: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
L_3242B5: ;
    /* 3242B5: mov ecx, dword ptr [eax - 0xc] */
    ecx = U32((eax + 0xFFFFFFF4u), 0);
    /* 3242B8: or ecx, dword ptr [eax - 8] */
    ecx = lf_logic(&fl, ecx | U32((eax + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3242BB: je 0x32431f */
    if (CC_E(fl)) goto L_32431F;
    /* 3242BD: test byte ptr [eax], 1 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x1u, 0xFFu, 0x80u);
    /* 3242C0: jne 0x32431f */
    if (CC_NE(fl)) goto L_32431F;
    /* 3242C2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3242C4: lea ecx, [esi + 0x1c] */
    ecx = (esi + 0x1Cu);
    /* 3242C7: mov edi, ecx */
    edi = ecx;
    /* 3242C9: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3242CA: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3242CB: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3242CC: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3242CD: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3242CE: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 3242D1: mov eax, dword ptr [eax + 0x20] */
    eax = U32((eax + 0x20u), 0);
    /* 3242D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3242D5: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 3242D8: push dword ptr [ebx + 0x14d4] */
    { uint32_t lf_v = U32((ebx + 0x14D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3242DE: mov ecx, ebx */
    ecx = ebx;
    /* 3242E0: call 0x32b4a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B4A5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3242E5: mov edi, eax */
    edi = eax;
    /* 3242E7: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3242E9: jl 0x324474 */
    if (CC_L(fl)) goto L_324474;
    /* 3242EF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3242F1: lea ecx, [esi + 0x1c] */
    ecx = (esi + 0x1Cu);
    /* 3242F4: mov edi, ecx */
    edi = ecx;
    /* 3242F6: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3242F7: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3242F8: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3242F9: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3242FA: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3242FB: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 3242FE: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 324301: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324302: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 324305: push dword ptr [ebx + 0x14dc] */
    { uint32_t lf_v = U32((ebx + 0x14DCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32430B: mov ecx, ebx */
    ecx = ebx;
    /* 32430D: call 0x32b4a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B4A5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 324312: mov edi, eax */
    edi = eax;
    /* 324314: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324316: jl 0x324474 */
    if (CC_L(fl)) goto L_324474;
    /* 32431C: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
L_32431F: ;
    /* 32431F: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 324322: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 324325: cmp dword ptr [ebp - 0x20], 4 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 324329: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 32432C: jb 0x3242b5 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3242B5; }
    /* 32432E: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324331: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 324335: mov ebx, dword ptr [esi + 0x40] */
    ebx = U32((esi + 0x40u), 0);
    /* 324338: add eax, 0x13a8 */
    eax = lf_add(&fl, eax, 0x13A8u, 0xFFFFFFFFu, 0x80000000u);
    /* 32433D: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
L_324340: ;
    /* 324340: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 324342: or ecx, dword ptr [eax + 4] */
    ecx = lf_logic(&fl, ecx | U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 324345: je 0x324440 */
    if (CC_E(fl)) goto L_324440;
    /* 32434B: test byte ptr [eax + 0xc], 1 */
    (void)lf_logic(&fl, U8((eax + 0xCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 32434F: jne 0x324440 */
    if (CC_NE(fl)) goto L_324440;
    /* 324355: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 324358: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 32435B: lea eax, [ecx + eax + 0xc] */
    eax = (ecx + eax + 0xCu);
    /* 32435F: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
L_324362: ;
    /* 324362: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 324364: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 324365: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 324367: jne 0x324362 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_324362; }
    /* 324369: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32436B: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
    /* 32436E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324370: lea ecx, [esi + 0x98] */
    ecx = (esi + 0x98u);
    /* 324376: mov edx, ecx */
    edx = ecx;
    /* 324378: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32437B: mov edi, ebx */
    edi = ebx;
    /* 32437D: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32437F: mov ecx, edx */
    ecx = edx;
    /* 324381: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 324384: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 324386: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324389: lea eax, [esi + 0x78] */
    eax = (esi + 0x78u);
    /* 32438C: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 32438F: lea eax, [edi + 0x14c8] */
    eax = (edi + 0x14C8u);
    /* 324395: mov dword ptr [ebx], 0x401 */
    U32((ebx), 0) = (uint32_t)(0x401u);
    /* 32439B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 32439D: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* 3243A0: inc dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_inc(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3243A2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3243A4: lea eax, [ebx + 0xc] */
    eax = (ebx + 0xCu);
    /* 3243A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3243A8: mov ecx, edi */
    ecx = edi;
    /* 3243AA: mov dword ptr [ebp - 0x28], esi */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(esi);
    /* 3243AD: call 0x33c308 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C308)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3243B2: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 3243B5: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 3243B8: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 3243BB: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 3243BD: mov dword ptr [ebx + 0x20], ecx */
    U32((ebx + 0x20u), 0) = (uint32_t)(ecx);
    /* 3243C0: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 3243C3: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
    /* 3243C6: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 3243C9: mov dword ptr [ebx + 0x76], eax */
    U32((ebx + 0x76u), 0) = (uint32_t)(eax);
    /* 3243CC: lea eax, [ebx + 0x2a] */
    eax = (ebx + 0x2Au);
    /* 3243CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3243D0: mov word ptr [ebx + 0x28], si */
    U16((ebx + 0x28u), 0) = (uint16_t)(LO16(esi));
    /* 3243D4: call 0x3396ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003396CE)();
    /* 3243D9: mov eax, dword ptr [edi + 0x14e4] */
    eax = U32((edi + 0x14E4u), 0);
    /* 3243DF: mov dword ptr [ebx + 0x4e], eax */
    U32((ebx + 0x4Eu), 0) = (uint32_t)(eax);
    /* 3243E2: mov eax, dword ptr [edi + 0x14e8] */
    eax = U32((edi + 0x14E8u), 0);
    /* 3243E8: mov dword ptr [ebx + 0x52], eax */
    U32((ebx + 0x52u), 0) = (uint32_t)(eax);
    /* 3243EB: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 3243EE: lea esi, [edi + 0x14ec] */
    esi = (edi + 0x14ECu);
    /* 3243F4: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 3243F7: lea edi, [ebx + 0x56] */
    edi = (ebx + 0x56u);
    /* 3243FA: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3243FB: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3243FC: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3243FD: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3243FE: mov ecx, dword ptr [eax + 0x2c] */
    ecx = U32((eax + 0x2Cu), 0);
    /* 324401: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 324404: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 324407: mov dword ptr [ebx + 0x66], ecx */
    U32((ebx + 0x66u), 0) = (uint32_t)(ecx);
    /* 32440A: mov eax, dword ptr [eax + 0x30] */
    eax = U32((eax + 0x30u), 0);
    /* 32440D: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 324410: mov dword ptr [ebx + 0x6a], eax */
    U32((ebx + 0x6Au), 0) = (uint32_t)(eax);
    /* 324413: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 324416: mov edx, dword ptr [edx + 0x3c] */
    edx = U32((edx + 0x3Cu), 0);
    /* 324419: lea esi, [esi + edx + 0xc] */
    esi = (esi + edx + 0xCu);
    /* 32441D: mov ecx, eax */
    ecx = eax;
    /* 32441F: mov edx, ecx */
    edx = ecx;
    /* 324421: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 324424: lea edi, [ebx + 0x98] */
    edi = (ebx + 0x98u);
    /* 32442A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32442C: mov ecx, edx */
    ecx = edx;
    /* 32442E: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 324431: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 324433: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 324436: lea ebx, [ebx + eax + 0x98] */
    ebx = (ebx + eax + 0x98u);
    /* 32443D: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
L_324440: ;
    /* 324440: add dword ptr [ebp - 0x10], 0x70 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x70u, 0xFFFFFFFFu, 0x80000000u));
    /* 324444: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 324447: cmp dword ptr [ebp - 0x10], 0x1c0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x1C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32444E: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 324451: jb 0x324340 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_324340; }
    /* 324457: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32445A: push 0x8021 */
    esp -= 4;
    P_U32(esp, 0) = 0x8021u;
    /* 32445F: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 324461: call 0x32cfd3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFD3)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 324466: mov ebx, eax */
    ebx = eax;
    /* 324468: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32446A: jne 0x324485 */
    if (CC_NE(fl)) goto L_324485;
    /* 32446C: mov edi, 0x8007000e */
    edi = 0x8007000Eu;
L_324471: ;
    /* 324471: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
L_324474: ;
    /* 324474: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324475: mov ecx, ebx */
    ecx = ebx;
    /* 324477: call 0x321ae7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321AE7)(ecx, P_U32(esp, 0));
    esp += 4;
L_32447C: ;
    /* 32447C: mov eax, edi */
    eax = edi;
    /* 32447E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32447F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 324480: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 324481: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 324482: ret 4 */
    goto Lret;
L_324485: ;
    /* 324485: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324486: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324488: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 32448B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32448D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32448E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32448F: mov dword ptr [ebx + 0xc], ecx */
    U32((ebx + 0xCu), 0) = (uint32_t)(ecx);
    /* 324492: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324495: push 0x7530 */
    esp -= 4;
    P_U32(esp, 0) = 0x7530u;
    /* 32449A: push dword ptr [esi + 0x44] */
    { uint32_t lf_v = U32((esi + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32449D: push dword ptr [esi + 0x40] */
    { uint32_t lf_v = U32((esi + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3244A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3244A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3244A2: lea eax, [esi + 0x4c] */
    eax = (esi + 0x4Cu);
    /* 3244A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3244A6: push dword ptr [esi + 0x48] */
    { uint32_t lf_v = U32((esi + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3244A9: push dword ptr [0x3c4880] */
    { uint32_t lf_v = U32(0x003C4880u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3244AF: push 0x401 */
    esp -= 4;
    P_U32(esp, 0) = 0x401u;
    /* 3244B4: call 0x3210c1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003210C1)(P_U32(esp, 0));
    esp += 4;
    /* 3244B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3244BA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3244BB: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3244BE: call 0x3268c2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_003268C2)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48));
    esp += 52;
    /* 3244C3: mov edi, eax */
    edi = eax;
    /* 3244C5: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3244C7: jl 0x3244db */
    if (CC_L(fl)) goto L_3244DB;
    /* 3244C9: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 3244CC: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 3244CF: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
    /* 3244D2: mov dword ptr [esi + 0x10], 4 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x4u);
    /* 3244D9: jmp 0x3244e8 */
    goto L_3244E8;
L_3244DB: ;
    /* 3244DB: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3244DE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3244DF: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_3244E4: ;
    /* 3244E4: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3244E6: jl 0x324471 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_324471; }
L_3244E8: ;
    /* 3244E8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3244EA: jmp 0x32447c */
    XB_PUNTO();
    goto L_32447C;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
