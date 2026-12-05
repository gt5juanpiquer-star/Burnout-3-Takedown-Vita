/* 0x0031EA56 — elevado automáticamente de 5421 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001CFD1C(void);
extern void fn_001D1891(void);
extern void fn_001D25F8(void);
extern void fn_0024D932(void);
extern void fn_0031B878(void);
extern void fn_0031B88D(void);
extern void fn_0031BE20(void);
extern void fn_0031BF82(void);
extern void fn_0031BFBA(void);
extern void fn_0031BFF2(void);
extern void fn_0031C104(void);
extern void fn_0031C141(void);
extern void fn_0031C17E(void);
extern void fn_0031CE62(void);
extern void fn_0031D2D7(void);
extern void fn_0031D3E6(void);
extern void fn_0031DA74(void);
extern void fn_0031DC1F(void);
extern void fn_0031E46F(void);
extern void fn_0031E6EF(void);
extern void fn_0031E88D(void);
extern void fn_003253BF(void);
extern void fn_003260DB(void);
extern void fn_003268C2(void);
extern void fn_0032B46C(void);
extern void fn_0032C10F(void);
extern void fn_0032CFC0(void);
extern void fn_0032CFFB(void);
extern void fn_00331CA7(void);
extern void fn_003321C0(void);
extern void fn_003329EE(void);
extern void fn_00333035(void);
extern void fn_003335B1(void);
extern void fn_00339633(void);
extern void fn_0033963E(void);
extern void fn_003396CE(void);
extern void fn_003396E4(void);
extern void fn_00339879(void);
extern void fn_0033BEC7(void);
extern void fn_0033BEF3(void);
extern void fn_0033BF18(void);
extern void fn_0033BF2E(void);
extern void fn_0033BF39(void);
extern void fn_0033BF44(void);
extern void fn_0033C169(void);
extern void fn_0033C174(void);
extern void fn_0033C283(void);
extern void fn_0033C308(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0031EA56(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7664);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(992), esp;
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
    esp = lf_base + 992 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_31EA56: ;
    /* 31EA56: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EA57: lea ebp, [esp - 0x74] */
    ebp = (esp + 0xFFFFFF8Cu);
    /* 31EA5B: sub esp, 0xe0 */
    esp = lf_sub(&fl, esp, 0xE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EA61: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EA62: mov ebx, dword ptr [ebp + 0x7c] */
    ebx = U32((ebp + 0x7Cu), 0);
    /* 31EA65: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EA66: mov esi, ecx */
    esi = ecx;
    /* 31EA68: cmp dword ptr [esi + 0xc8], ebx */
    (void)lf_sub(&fl, U32((esi + 0xC8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31EA6E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EA6F: mov dword ptr [ebp + 0x70], esi */
    U32((ebp + 0x70u), 0) = (uint32_t)(esi);
    /* 31EA72: jne 0x31ec3b */
    if (CC_NE(fl)) goto L_31EC3B;
    /* 31EA78: mov ecx, dword ptr [esi + 0xcb0] */
    ecx = U32((esi + 0xCB0u), 0);
    /* 31EA7E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EA80: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31EA81: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31EA83: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EA85: je 0x31ea91 */
    if (CC_E(fl)) goto L_31EA91;
    /* 31EA87: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EA8A: je 0x31ea91 */
    if (CC_E(fl)) goto L_31EA91;
    /* 31EA8C: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EA8F: jne 0x31eadb */
    if (CC_NE(fl)) goto L_31EADB;
L_31EA91: ;
    /* 31EA91: push dword ptr [esi + 0xcac] */
    { uint32_t lf_v = U32((esi + 0xCACu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EA97: mov ecx, esi */
    ecx = esi;
    /* 31EA99: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31EA9E: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EAA3: jne 0x31eadb */
    if (CC_NE(fl)) goto L_31EADB;
    /* 31EAA5: mov ecx, dword ptr [esi + 0xcb0] */
    ecx = U32((esi + 0xCB0u), 0);
    /* 31EAAB: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EAAD: jne 0x31eabb */
    if (CC_NE(fl)) goto L_31EABB;
    /* 31EAAF: mov dword ptr [esi + 0xcb0], 2 */
    U32((esi + 0xCB0u), 0) = (uint32_t)(0x2u);
    /* 31EAB9: jmp 0x31eadb */
    goto L_31EADB;
L_31EABB: ;
    /* 31EABB: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EABE: jne 0x31eacc */
    if (CC_NE(fl)) goto L_31EACC;
    /* 31EAC0: mov dword ptr [esi + 0xcb0], 4 */
    U32((esi + 0xCB0u), 0) = (uint32_t)(0x4u);
    /* 31EACA: jmp 0x31eadb */
    goto L_31EADB;
L_31EACC: ;
    /* 31EACC: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EACF: jne 0x31eadb */
    if (CC_NE(fl)) goto L_31EADB;
    /* 31EAD1: mov dword ptr [esi + 0xcb0], 6 */
    U32((esi + 0xCB0u), 0) = (uint32_t)(0x6u);
L_31EADB: ;
    /* 31EADB: cmp dword ptr [esi + 0xcb4], 0 */
    (void)lf_sub(&fl, U32((esi + 0xCB4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EAE2: je 0x31eb22 */
    if (CC_E(fl)) goto L_31EB22;
    /* 31EAE4: cmp dword ptr [ebx + 0x14], 0xf */
    (void)lf_sub(&fl, U32((ebx + 0x14u), 0), 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31EAE8: jb 0x31eb22 */
    if (CC_B(fl)) goto L_31EB22;
    /* 31EAEA: mov ecx, dword ptr [esi + 0xcb0] */
    ecx = U32((esi + 0xCB0u), 0);
    /* 31EAF0: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EAF3: je 0x31eafa */
    if (CC_E(fl)) goto L_31EAFA;
    /* 31EAF5: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EAF8: jne 0x31eb22 */
    if (CC_NE(fl)) goto L_31EB22;
L_31EAFA: ;
    /* 31EAFA: push dword ptr [esi + 0xcac] */
    { uint32_t lf_v = U32((esi + 0xCACu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EB00: mov ecx, esi */
    ecx = esi;
    /* 31EB02: push dword ptr [esi + 0xca8] */
    { uint32_t lf_v = U32((esi + 0xCA8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EB08: call 0x32b46c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B46C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31EB0D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31EB0F: jl 0x31eb1b */
    if (CC_L(fl)) goto L_31EB1B;
    /* 31EB11: mov dword ptr [esi + 0xcb0], 5 */
    U32((esi + 0xCB0u), 0) = (uint32_t)(0x5u);
L_31EB1B: ;
    /* 31EB1B: and dword ptr [esi + 0xcb4], 0 */
    U32((esi + 0xCB4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCB4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31EB22: ;
    /* 31EB22: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31EB24: jge 0x31eb2d */
    if (CC_GE(fl)) goto L_31EB2D;
    /* 31EB26: mov ecx, esi */
    ecx = esi;
    /* 31EB28: call 0x31c17e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031C17E)(ecx);
L_31EB2D: ;
    /* 31EB2D: mov ecx, dword ptr [esi + 0x738] */
    ecx = U32((esi + 0x738u), 0);
    /* 31EB33: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31EB35: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EB37: je 0x31eb43 */
    if (CC_E(fl)) goto L_31EB43;
    /* 31EB39: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EB3C: je 0x31eb43 */
    if (CC_E(fl)) goto L_31EB43;
    /* 31EB3E: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EB41: jne 0x31eb8d */
    if (CC_NE(fl)) goto L_31EB8D;
L_31EB43: ;
    /* 31EB43: push dword ptr [esi + 0x734] */
    { uint32_t lf_v = U32((esi + 0x734u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EB49: mov ecx, esi */
    ecx = esi;
    /* 31EB4B: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31EB50: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EB55: jne 0x31eb8d */
    if (CC_NE(fl)) goto L_31EB8D;
    /* 31EB57: mov ecx, dword ptr [esi + 0x738] */
    ecx = U32((esi + 0x738u), 0);
    /* 31EB5D: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EB5F: jne 0x31eb6d */
    if (CC_NE(fl)) goto L_31EB6D;
    /* 31EB61: mov dword ptr [esi + 0x738], 2 */
    U32((esi + 0x738u), 0) = (uint32_t)(0x2u);
    /* 31EB6B: jmp 0x31eb8d */
    goto L_31EB8D;
L_31EB6D: ;
    /* 31EB6D: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EB70: jne 0x31eb7e */
    if (CC_NE(fl)) goto L_31EB7E;
    /* 31EB72: mov dword ptr [esi + 0x738], 4 */
    U32((esi + 0x738u), 0) = (uint32_t)(0x4u);
    /* 31EB7C: jmp 0x31eb8d */
    goto L_31EB8D;
L_31EB7E: ;
    /* 31EB7E: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EB81: jne 0x31eb8d */
    if (CC_NE(fl)) goto L_31EB8D;
    /* 31EB83: mov dword ptr [esi + 0x738], 6 */
    U32((esi + 0x738u), 0) = (uint32_t)(0x6u);
L_31EB8D: ;
    /* 31EB8D: cmp dword ptr [esi + 0x73c], 0 */
    (void)lf_sub(&fl, U32((esi + 0x73Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EB94: je 0x31ebd4 */
    if (CC_E(fl)) goto L_31EBD4;
    /* 31EB96: cmp dword ptr [ebx + 0x14], 0xf */
    (void)lf_sub(&fl, U32((ebx + 0x14u), 0), 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31EB9A: jb 0x31ebd4 */
    if (CC_B(fl)) goto L_31EBD4;
    /* 31EB9C: mov ecx, dword ptr [esi + 0x738] */
    ecx = U32((esi + 0x738u), 0);
    /* 31EBA2: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EBA5: je 0x31ebac */
    if (CC_E(fl)) goto L_31EBAC;
    /* 31EBA7: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EBAA: jne 0x31ebd4 */
    if (CC_NE(fl)) goto L_31EBD4;
L_31EBAC: ;
    /* 31EBAC: push dword ptr [esi + 0x734] */
    { uint32_t lf_v = U32((esi + 0x734u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EBB2: mov ecx, esi */
    ecx = esi;
    /* 31EBB4: push dword ptr [esi + 0x730] */
    { uint32_t lf_v = U32((esi + 0x730u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EBBA: call 0x32b46c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B46C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31EBBF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31EBC1: jl 0x31ebcd */
    if (CC_L(fl)) goto L_31EBCD;
    /* 31EBC3: mov dword ptr [esi + 0x738], 5 */
    U32((esi + 0x738u), 0) = (uint32_t)(0x5u);
L_31EBCD: ;
    /* 31EBCD: and dword ptr [esi + 0x73c], 0 */
    U32((esi + 0x73Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x73Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31EBD4: ;
    /* 31EBD4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31EBD6: jge 0x31ebdf */
    if (CC_GE(fl)) goto L_31EBDF;
    /* 31EBD8: mov ecx, esi */
    ecx = esi;
    /* 31EBDA: call 0x31c141 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031C141)(ecx);
L_31EBDF: ;
    /* 31EBDF: mov eax, dword ptr [ebx + 0x54] */
    eax = U32((ebx + 0x54u), 0);
    /* 31EBE2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31EBE4: je 0x31ec3b */
    if (CC_E(fl)) goto L_31EC3B;
    /* 31EBE6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EBE7: mov ecx, esi */
    ecx = esi;
    /* 31EBE9: call 0x333035 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00333035)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 31EBEE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31EBF0: je 0x31ec3b */
    if (CC_E(fl)) goto L_31EC3B;
    /* 31EBF2: lea eax, [ebp + 0x64] */
    eax = (ebp + 0x64u);
    /* 31EBF5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EBF6: push dword ptr [ebx + 0x54] */
    { uint32_t lf_v = U32((ebx + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EBF9: mov ecx, esi */
    ecx = esi;
    /* 31EBFB: call 0x3321c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003321C0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31EC00: push dword ptr [ebx + 0x54] */
    { uint32_t lf_v = U32((ebx + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EC03: mov ecx, esi */
    ecx = esi;
    /* 31EC05: mov edi, eax */
    edi = eax;
    /* 31EC07: call 0x3329ee */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003329EE)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31EC0C: and dword ptr [ebx + 0x54], 0 */
    U32((ebx + 0x54u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x54u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31EC10: push 0x8043 */
    esp -= 4;
    P_U32(esp, 0) = 0x8043u;
    /* 31EC15: push dword ptr [ebx + 0x50] */
    { uint32_t lf_v = U32((ebx + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EC18: mov ecx, esi */
    ecx = esi;
    /* 31EC1A: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 31EC1F: and dword ptr [ebx + 0x50], 0 */
    U32((ebx + 0x50u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x50u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31EC23: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EC29: je 0x31ec33 */
    if (CC_E(fl)) goto L_31EC33;
    /* 31EC2B: cmp edi, 0x80151917 */
    (void)lf_sub(&fl, edi, 0x80151917u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EC31: jne 0x31ec3b */
    if (CC_NE(fl)) goto L_31EC3B;
L_31EC33: ;
    /* 31EC33: push dword ptr [ebp + 0x64] */
    { uint32_t lf_v = U32((ebp + 0x64u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EC36: call 0x33c283 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033C283)(P_U32(esp, 0));
    esp += 4;
L_31EC3B: ;
    /* 31EC3B: mov ecx, dword ptr [esi + 0x72c] */
    ecx = U32((esi + 0x72Cu), 0);
    /* 31EC41: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EC44: je 0x31ed60 */
    if (CC_E(fl)) goto L_31ED60;
    /* 31EC4A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31EC4C: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EC4F: je 0x31ec56 */
    if (CC_E(fl)) goto L_31EC56;
    /* 31EC51: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EC54: jne 0x31ec90 */
    if (CC_NE(fl)) goto L_31EC90;
L_31EC56: ;
    /* 31EC56: push dword ptr [esi + 0x728] */
    { uint32_t lf_v = U32((esi + 0x728u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EC5C: mov ecx, esi */
    ecx = esi;
    /* 31EC5E: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31EC63: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EC68: jne 0x31ec90 */
    if (CC_NE(fl)) goto L_31EC90;
    /* 31EC6A: mov ecx, dword ptr [esi + 0x72c] */
    ecx = U32((esi + 0x72Cu), 0);
    /* 31EC70: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EC73: jne 0x31ec81 */
    if (CC_NE(fl)) goto L_31EC81;
    /* 31EC75: mov dword ptr [esi + 0x72c], 2 */
    U32((esi + 0x72Cu), 0) = (uint32_t)(0x2u);
    /* 31EC7F: jmp 0x31ec90 */
    goto L_31EC90;
L_31EC81: ;
    /* 31EC81: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EC84: jne 0x31ec90 */
    if (CC_NE(fl)) goto L_31EC90;
    /* 31EC86: mov dword ptr [esi + 0x72c], 6 */
    U32((esi + 0x72Cu), 0) = (uint32_t)(0x6u);
L_31EC90: ;
    /* 31EC90: cmp dword ptr [ebx + 0xb0], 0 */
    (void)lf_sub(&fl, U32((ebx + 0xB0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EC97: jne 0x31ed55 */
    if (CC_NE(fl)) goto L_31ED55;
    /* 31EC9D: mov ecx, dword ptr [esi + 0x72c] */
    ecx = U32((esi + 0x72Cu), 0);
    /* 31ECA3: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 31ECA6: je 0x31ecb1 */
    if (CC_E(fl)) goto L_31ECB1;
    /* 31ECA8: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 31ECAB: jne 0x31ed55 */
    if (CC_NE(fl)) goto L_31ED55;
L_31ECB1: ;
    /* 31ECB1: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 31ECB3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31ECB4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31ECB6: lea edi, [ebp + 0x34] */
    edi = (ebp + 0x34u);
    /* 31ECB9: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 31ECBB: lea eax, [ebp + 0x3c] */
    eax = (ebp + 0x3Cu);
    /* 31ECBE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31ECBF: call 0x1cfd1c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(void))fn_001CFD1C)();
    esp += 4;
    /* 31ECC4: and dword ptr [ebp + 0x7c], 0 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31ECC8: ;
    /* 31ECC8: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31ECCB: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 31ECCE: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31ECD0: mov ecx, dword ptr [eax + 0xcc] */
    ecx = U32((eax + 0xCCu), 0);
    /* 31ECD6: mov edx, dword ptr [eax + 0xd0] */
    edx = U32((eax + 0xD0u), 0);
    /* 31ECDC: mov edi, ecx */
    edi = ecx;
    /* 31ECDE: or edi, edx */
    edi = lf_logic(&fl, edi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31ECE0: je 0x31ed21 */
    if (CC_E(fl)) goto L_31ED21;
    /* 31ECE2: test byte ptr [eax + 0xd4], 3 */
    (void)lf_logic(&fl, U8((eax + 0xD4u), 0) & 0x3u, 0xFFu, 0x80u);
    /* 31ECE9: jne 0x31ed21 */
    if (CC_NE(fl)) goto L_31ED21;
    /* 31ECEB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31ECED: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31ECEF: lea eax, [ebp + 0x34] */
    eax = (ebp + 0x34u);
    /* 31ECF2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31ECF3: push dword ptr [esi + 0x728] */
    { uint32_t lf_v = U32((esi + 0x728u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31ECF9: mov dword ptr [ebp + 0x34], ecx */
    U32((ebp + 0x34u), 0) = (uint32_t)(ecx);
    /* 31ECFC: push dword ptr [esi + 0x724] */
    { uint32_t lf_v = U32((esi + 0x724u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31ED02: mov ecx, esi */
    ecx = esi;
    /* 31ED04: mov dword ptr [ebp + 0x38], edx */
    U32((ebp + 0x38u), 0) = (uint32_t)(edx);
    /* 31ED07: call 0x32c10f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032C10F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 31ED0C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31ED0E: jl 0x31ed21 */
    if (CC_L(fl)) goto L_31ED21;
L_31ED10: ;
    /* 31ED10: push dword ptr [esi + 0x728] */
    { uint32_t lf_v = U32((esi + 0x728u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31ED16: mov ecx, esi */
    ecx = esi;
    /* 31ED18: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31ED1D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31ED1F: je 0x31ed10 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_31ED10; }
L_31ED21: ;
    /* 31ED21: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31ED24: cmp dword ptr [ebp + 0x7c], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31ED28: jb 0x31ecc8 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31ECC8; }
    /* 31ED2A: push dword ptr [esi + 0x728] */
    { uint32_t lf_v = U32((esi + 0x728u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31ED30: mov ecx, esi */
    ecx = esi;
    /* 31ED32: push dword ptr [esi + 0x724] */
    { uint32_t lf_v = U32((esi + 0x724u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31ED38: call 0x32b46c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B46C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31ED3D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31ED3F: jl 0x31ed4b */
    if (CC_L(fl)) goto L_31ED4B;
    /* 31ED41: mov dword ptr [esi + 0x72c], 5 */
    U32((esi + 0x72Cu), 0) = (uint32_t)(0x5u);
L_31ED4B: ;
    /* 31ED4B: mov dword ptr [ebx + 0xb0], 1 */
    U32((ebx + 0xB0u), 0) = (uint32_t)(0x1u);
L_31ED55: ;
    /* 31ED55: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31ED57: jge 0x31ed60 */
    if (CC_GE(fl)) goto L_31ED60;
    /* 31ED59: mov ecx, esi */
    ecx = esi;
    /* 31ED5B: call 0x31c104 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031C104)(ecx);
L_31ED60: ;
    /* 31ED60: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 31ED63: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31ED66: jbe 0x31ed83 */
    if (CC_BE(fl)) goto L_31ED83;
    /* 31ED68: cmp eax, 0x63 */
    (void)lf_sub(&fl, eax, 0x63u, 0xFFFFFFFFu, 0x80000000u);
    /* 31ED6B: jae 0x31ed83 */
    if (CC_AE(fl)) goto L_31ED83;
    /* 31ED6D: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 31ED72: cmp eax, dword ptr [ebx + 0x2c] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31ED75: jb 0x31ed83 */
    if (CC_B(fl)) goto L_31ED83;
    /* 31ED77: mov dword ptr [ebx + 0x10], 0x80151911 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x80151911u);
    /* 31ED7E: jmp 0x31f215 */
    goto L_31F215;
L_31ED83: ;
    /* 31ED83: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_31ED85: ;
    /* 31ED85: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 31ED88: cmp eax, 0xf */
    (void)lf_sub(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31ED8B: mov dword ptr [ebp + 0x68], edi */
    U32((ebp + 0x68u), 0) = (uint32_t)(edi);
    /* 31ED8E: ja 0x31f9a6 */
    if (CC_A(fl)) goto L_31F9A6;
    /* 31ED94: je 0x31f4e9 */
    if (CC_E(fl)) goto L_31F4E9;
    /* 31ED9A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31ED9B: je 0x31f466 */
    if (CC_E(fl)) goto L_31F466;
    /* 31EDA1: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EDA4: je 0x31f410 */
    if (CC_E(fl)) goto L_31F410;
    /* 31EDAA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31EDAB: je 0x31f430 */
    if (CC_E(fl)) goto L_31F430;
    /* 31EDB1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31EDB2: je 0x31f349 */
    if (CC_E(fl)) goto L_31F349;
    /* 31EDB8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31EDB9: je 0x31f36d */
    if (CC_E(fl)) goto L_31F36D;
    /* 31EDBF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31EDC0: je 0x31edcb */
    if (CC_E(fl)) goto L_31EDCB;
    /* 31EDC2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31EDC3: jne 0x31f215 */
    if (CC_NE(fl)) goto L_31F215;
    /* 31EDC9: jmp 0x31ee41 */
    goto L_31EE41;
L_31EDCB: ;
    /* 31EDCB: cmp dword ptr [ebx + 0x40], edi */
    (void)lf_sub(&fl, U32((ebx + 0x40u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EDCE: jne 0x31edde */
    if (CC_NE(fl)) goto L_31EDDE;
    /* 31EDD0: cmp dword ptr [ebx + 0x60], edi */
    (void)lf_sub(&fl, U32((ebx + 0x60u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EDD3: jne 0x31edde */
    if (CC_NE(fl)) goto L_31EDDE;
L_31EDD5: ;
    /* 31EDD5: mov dword ptr [ebx + 0x14], 0xb */
    U32((ebx + 0x14u), 0) = (uint32_t)(0xBu);
    /* 31EDDC: jmp 0x31ed85 */
    XB_PUNTO();
    goto L_31ED85;
L_31EDDE: ;
    /* 31EDDE: mov dword ptr [ebx + 0xa4], edi */
    U32((ebx + 0xA4u), 0) = (uint32_t)(edi);
    /* 31EDE4: mov dword ptr [ebp + 0x7c], edi */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(edi);
L_31EDE7: ;
    /* 31EDE7: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31EDEA: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 31EDED: mov eax, dword ptr [ebx + eax*4 + 0x28c] */
    eax = U32((ebx + eax * 4 + 0x28Cu), 0);
    /* 31EDF4: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EDF6: je 0x31ee08 */
    if (CC_E(fl)) goto L_31EE08;
    /* 31EDF8: mov ecx, dword ptr [ebx + 0xa4] */
    ecx = U32((ebx + 0xA4u), 0);
    /* 31EDFE: mov dword ptr [ebx + ecx*4 + 0x64], eax */
    U32((ebx + ecx * 4 + 0x64u), 0) = (uint32_t)(eax);
    /* 31EE02: inc dword ptr [ebx + 0xa4] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0xA4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0xA4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_31EE08: ;
    /* 31EE08: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31EE0B: cmp dword ptr [ebp + 0x7c], 0x10 */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EE0F: jb 0x31ede7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31EDE7; }
    /* 31EE11: lea eax, [ebx + 0xa8] */
    eax = (ebx + 0xA8u);
    /* 31EE17: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EE18: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EE1B: lea eax, [ebx + 0x64] */
    eax = (ebx + 0x64u);
    /* 31EE1E: push dword ptr [ebx + 0x40] */
    { uint32_t lf_v = U32((ebx + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EE21: mov ecx, esi */
    ecx = esi;
    /* 31EE23: push dword ptr [ebx + 0xa4] */
    { uint32_t lf_v = U32((ebx + 0xA4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EE29: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EE2A: push dword ptr [ebx + 0x60] */
    { uint32_t lf_v = U32((ebx + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EE2D: call 0x31e46f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0031E46F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 31EE32: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EE34: jl 0x31ff7b */
    if (CC_L(fl)) goto L_31FF7B;
    /* 31EE3A: mov dword ptr [ebx + 0x14], 0xe */
    U32((ebx + 0x14u), 0) = (uint32_t)(0xEu);
L_31EE41: ;
    /* 31EE41: lea edi, [ebx + 0xa8] */
    edi = (ebx + 0xA8u);
    /* 31EE47: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EE49: mov ecx, esi */
    ecx = esi;
    /* 31EE4B: call 0x31dc1f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031DC1F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 31EE50: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EE55: jne 0x31f2a4 */
    if (CC_NE(fl)) goto L_31F2A4;
    /* 31EE5B: lea ecx, [ebp + 0x64] */
    ecx = (ebp + 0x64u);
    /* 31EE5E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EE5F: lea eax, [ebx + 0xac] */
    eax = (ebx + 0xACu);
    /* 31EE65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EE66: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EE68: mov ecx, esi */
    ecx = esi;
    /* 31EE6A: call 0x31bfba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031BFBA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 31EE6F: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31EE71: mov ecx, esi */
    ecx = esi;
    /* 31EE73: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31EE78: mov eax, dword ptr [ebx + 0xac] */
    eax = U32((ebx + 0xACu), 0);
    /* 31EE7E: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31EE81: and dword ptr [ebx + 0xa4], 0 */
    U32((ebx + 0xA4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31EE88: cmp dword ptr [eax + 0x30], 0xc */
    (void)lf_sub(&fl, U32((eax + 0x30u), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31EE8C: ja 0x31ef45 */
    if (CC_A(fl)) goto L_31EF45;
    /* 31EE92: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EE94: mov dword ptr [ebp + 0x7c], esi */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(esi);
    /* 31EE97: cmp dword ptr [eax + 0x30], esi */
    (void)lf_sub(&fl, U32((eax + 0x30u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EE9A: jbe 0x31f06e */
    if (CC_BE(fl)) goto L_31F06E;
L_31EEA0: ;
    /* 31EEA0: mov edx, dword ptr [ebx + 0xac] */
    edx = U32((ebx + 0xACu), 0);
    /* 31EEA6: mov edi, dword ptr [edx + esi*4 + 0x34] */
    edi = U32((edx + esi * 4 + 0x34u), 0);
    /* 31EEAA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31EEAC: lea eax, [ebx + 0x28c] */
    eax = (ebx + 0x28Cu);
L_31EEB2: ;
    /* 31EEB2: cmp dword ptr [eax], edi */
    (void)lf_sub(&fl, U32((eax), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EEB4: je 0x31eec2 */
    if (CC_E(fl)) goto L_31EEC2;
    /* 31EEB6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31EEB7: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EEBA: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EEBD: jl 0x31eeb2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31EEB2; }
    /* 31EEBF: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_31EEC2: ;
    /* 31EEC2: mov edx, dword ptr [edx + esi*4 + 0x200] */
    edx = U32((edx + esi * 4 + 0x200u), 0);
    /* 31EEC9: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EECC: lea eax, [ecx + ecx*4] */
    eax = (ecx + ecx * 4);
    /* 31EECF: lea eax, [ebx + eax*4] */
    eax = (ebx + eax * 4);
    /* 31EED2: mov dword ptr [eax + 0x298], edx */
    U32((eax + 0x298u), 0) = (uint32_t)(edx);
    /* 31EED8: jne 0x31eef2 */
    if (CC_NE(fl)) goto L_31EEF2;
    /* 31EEDA: mov ecx, dword ptr [ebx + 0xa4] */
    ecx = U32((ebx + 0xA4u), 0);
    /* 31EEE0: mov eax, dword ptr [eax + 0x28c] */
    eax = U32((eax + 0x28Cu), 0);
    /* 31EEE6: mov dword ptr [ebx + ecx*4 + 0x64], eax */
    U32((ebx + ecx * 4 + 0x64u), 0) = (uint32_t)(eax);
    /* 31EEEA: inc dword ptr [ebx + 0xa4] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0xA4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0xA4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31EEF0: jmp 0x31ef2a */
    goto L_31EF2A;
L_31EEF2: ;
    /* 31EEF2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31EEF4: jne 0x31ef2a */
    if (CC_NE(fl)) goto L_31EF2A;
    /* 31EEF6: mov edi, dword ptr [ebp + 0x7c] */
    edi = U32((ebp + 0x7Cu), 0);
    /* 31EEF9: lea edx, [ebx + 0xac] */
    edx = (ebx + 0xACu);
    /* 31EEFF: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 31EF01: mov si, word ptr [esi + edi*2 + 0x230] */
    SET_LO16(esi, U16((esi + edi * 2 + 0x230u), 0));
    /* 31EF09: lea ecx, [ecx + ecx*4 + 0xa5] */
    ecx = (ecx + ecx * 4 + 0xA5u);
    /* 31EF10: mov word ptr [ebx + ecx*4], si */
    U16((ebx + ecx * 4), 0) = (uint16_t)(LO16(esi));
    /* 31EF14: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 31EF16: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 31EF1C: mov dword ptr [eax + 0x290], ecx */
    U32((eax + 0x290u), 0) = (uint32_t)(ecx);
    /* 31EF22: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 31EF24: mov dword ptr [eax + 0x29c], ecx */
    U32((eax + 0x29Cu), 0) = (uint32_t)(ecx);
L_31EF2A: ;
    /* 31EF2A: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 31EF2D: mov eax, dword ptr [ebx + 0xac] */
    eax = U32((ebx + 0xACu), 0);
    /* 31EF33: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31EF34: mov dword ptr [ebp + 0x7c], esi */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(esi);
    /* 31EF37: cmp esi, dword ptr [eax + 0x30] */
    (void)lf_sub(&fl, esi, U32((eax + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31EF3A: jb 0x31eea0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31EEA0; }
    /* 31EF40: jmp 0x31f06e */
    goto L_31F06E;
L_31EF45: ;
    /* 31EF45: and dword ptr [ebp + 0x7c], 0 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31EF49: ;
    /* 31EF49: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
    /* 31EF4C: mov cl, byte ptr [eax + ecx + 0x34] */
    SET_LO8(ecx, U8((eax + ecx + 0x34u), 0));
    /* 31EF50: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 31EF52: je 0x31efce */
    if (CC_E(fl)) goto L_31EFCE;
    /* 31EF54: movzx esi, cl */
    esi = LO8(ecx);
    /* 31EF57: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31EF59: lea ecx, [ebx + 0x28c] */
    ecx = (ebx + 0x28Cu);
L_31EF5F: ;
    /* 31EF5F: cmp dword ptr [ecx], esi */
    (void)lf_sub(&fl, U32((ecx), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EF61: je 0x31ef6f */
    if (CC_E(fl)) goto L_31EF6F;
    /* 31EF63: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31EF64: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EF67: cmp edx, 0x10 */
    (void)lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EF6A: jl 0x31ef5f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31EF5F; }
    /* 31EF6C: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_31EF6F: ;
    /* 31EF6F: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 31EF72: mov esi, dword ptr [eax + esi*4 + 0x200] */
    esi = U32((eax + esi * 4 + 0x200u), 0);
    /* 31EF79: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EF7C: lea ecx, [edx + edx*4] */
    ecx = (edx + edx * 4);
    /* 31EF7F: lea ecx, [ebx + ecx*4] */
    ecx = (ebx + ecx * 4);
    /* 31EF82: mov dword ptr [ecx + 0x298], esi */
    U32((ecx + 0x298u), 0) = (uint32_t)(esi);
    /* 31EF88: jne 0x31efa2 */
    if (CC_NE(fl)) goto L_31EFA2;
    /* 31EF8A: mov edx, dword ptr [ebx + 0xa4] */
    edx = U32((ebx + 0xA4u), 0);
    /* 31EF90: mov ecx, dword ptr [ecx + 0x28c] */
    ecx = U32((ecx + 0x28Cu), 0);
    /* 31EF96: mov dword ptr [ebx + edx*4 + 0x64], ecx */
    U32((ebx + edx * 4 + 0x64u), 0) = (uint32_t)(ecx);
    /* 31EF9A: inc dword ptr [ebx + 0xa4] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0xA4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0xA4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31EFA0: jmp 0x31efce */
    goto L_31EFCE;
L_31EFA2: ;
    /* 31EFA2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EFA4: jne 0x31efce */
    if (CC_NE(fl)) goto L_31EFCE;
    /* 31EFA6: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 31EFA9: mov si, word ptr [eax + esi*2 + 0x1c0] */
    SET_LO16(esi, U16((eax + esi * 2 + 0x1C0u), 0));
    /* 31EFB1: lea edx, [edx + edx*4 + 0xa5] */
    edx = (edx + edx * 4 + 0xA5u);
    /* 31EFB8: mov word ptr [ebx + edx*4], si */
    U16((ebx + edx * 4), 0) = (uint16_t)(LO16(esi));
    /* 31EFBC: mov edx, dword ptr [eax + 0x1b8] */
    edx = U32((eax + 0x1B8u), 0);
    /* 31EFC2: mov dword ptr [ecx + 0x290], edx */
    U32((ecx + 0x290u), 0) = (uint32_t)(edx);
    /* 31EFC8: mov dword ptr [ecx + 0x29c], eax */
    U32((ecx + 0x29Cu), 0) = (uint32_t)(eax);
L_31EFCE: ;
    /* 31EFCE: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31EFD1: cmp dword ptr [ebp + 0x7c], 0xc */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31EFD5: jb 0x31ef49 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31EF49; }
    /* 31EFDB: and dword ptr [ebp + 0x7c], 0 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31EFDF: ;
    /* 31EFDF: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
    /* 31EFE2: mov esi, dword ptr [eax + ecx*4 + 0x54] */
    esi = U32((eax + ecx * 4 + 0x54u), 0);
    /* 31EFE6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EFE8: je 0x31f061 */
    if (CC_E(fl)) goto L_31F061;
    /* 31EFEA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31EFEC: lea ecx, [ebx + 0x28c] */
    ecx = (ebx + 0x28Cu);
L_31EFF2: ;
    /* 31EFF2: cmp dword ptr [ecx], esi */
    (void)lf_sub(&fl, U32((ecx), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31EFF4: je 0x31f002 */
    if (CC_E(fl)) goto L_31F002;
    /* 31EFF6: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31EFF7: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EFFA: cmp edx, 0x10 */
    (void)lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31EFFD: jl 0x31eff2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31EFF2; }
    /* 31EFFF: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_31F002: ;
    /* 31F002: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 31F005: mov esi, dword ptr [eax + esi*4 + 0x230] */
    esi = U32((eax + esi * 4 + 0x230u), 0);
    /* 31F00C: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F00F: lea ecx, [edx + edx*4] */
    ecx = (edx + edx * 4);
    /* 31F012: lea ecx, [ebx + ecx*4] */
    ecx = (ebx + ecx * 4);
    /* 31F015: mov dword ptr [ecx + 0x298], esi */
    U32((ecx + 0x298u), 0) = (uint32_t)(esi);
    /* 31F01B: jne 0x31f035 */
    if (CC_NE(fl)) goto L_31F035;
    /* 31F01D: mov edx, dword ptr [ebx + 0xa4] */
    edx = U32((ebx + 0xA4u), 0);
    /* 31F023: mov ecx, dword ptr [ecx + 0x28c] */
    ecx = U32((ecx + 0x28Cu), 0);
    /* 31F029: mov dword ptr [ebx + edx*4 + 0x64], ecx */
    U32((ebx + edx * 4 + 0x64u), 0) = (uint32_t)(ecx);
    /* 31F02D: inc dword ptr [ebx + 0xa4] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0xA4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0xA4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31F033: jmp 0x31f061 */
    goto L_31F061;
L_31F035: ;
    /* 31F035: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F037: jne 0x31f061 */
    if (CC_NE(fl)) goto L_31F061;
    /* 31F039: mov esi, dword ptr [ebp + 0x7c] */
    esi = U32((ebp + 0x7Cu), 0);
    /* 31F03C: mov si, word ptr [eax + esi*2 + 0x1d8] */
    SET_LO16(esi, U16((eax + esi * 2 + 0x1D8u), 0));
    /* 31F044: lea edx, [edx + edx*4 + 0xa5] */
    edx = (edx + edx * 4 + 0xA5u);
    /* 31F04B: mov word ptr [ebx + edx*4], si */
    U16((ebx + edx * 4), 0) = (uint16_t)(LO16(esi));
    /* 31F04F: mov edx, dword ptr [eax + 0x1b8] */
    edx = U32((eax + 0x1B8u), 0);
    /* 31F055: mov dword ptr [ecx + 0x290], edx */
    U32((ecx + 0x290u), 0) = (uint32_t)(edx);
    /* 31F05B: mov dword ptr [ecx + 0x29c], eax */
    U32((ecx + 0x29Cu), 0) = (uint32_t)(eax);
L_31F061: ;
    /* 31F061: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31F064: cmp dword ptr [ebp + 0x7c], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F068: jb 0x31efdf */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31EFDF; }
L_31F06E: ;
    /* 31F06E: lea edx, [ebx + 0xac] */
    edx = (ebx + 0xACu);
    /* 31F074: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 31F076: lea eax, [ecx + 0xdc] */
    eax = (ecx + 0xDCu);
    /* 31F07C: lea esi, [ecx + 0x2b8] */
    esi = (ecx + 0x2B8u);
    /* 31F082: lea edi, [eax + 0xc0] */
    edi = (eax + 0xC0u);
    /* 31F088: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31F089: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31F08A: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31F08B: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31F08C: mov ecx, dword ptr [ebx + 0x3cc] */
    ecx = U32((ebx + 0x3CCu), 0);
    /* 31F092: mov dword ptr [eax + 0xd0], ecx */
    U32((eax + 0xD0u), 0) = (uint32_t)(ecx);
    /* 31F098: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 31F09A: mov ecx, dword ptr [ecx + 0x2dc] */
    ecx = U32((ecx + 0x2DCu), 0);
    /* 31F0A0: mov edx, dword ptr [ebp + 0x70] */
    edx = U32((ebp + 0x70u), 0);
    /* 31F0A3: add ecx, 0x118 */
    ecx = lf_add(&fl, ecx, 0x118u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F0A9: mov dword ptr [eax + 0xd4], ecx */
    U32((eax + 0xD4u), 0) = (uint32_t)(ecx);
    /* 31F0AF: cmp ebx, dword ptr [edx + 0xcc] */
    (void)lf_sub(&fl, ebx, U32((edx + 0xCCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31F0B5: mov dword ptr [ebp + 0x68], eax */
    U32((ebp + 0x68u), 0) = (uint32_t)(eax);
    /* 31F0B8: jne 0x31f118 */
    if (CC_NE(fl)) goto L_31F118;
    /* 31F0BA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F0BC: mov dword ptr [ebp + 0x7c], ecx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(ecx);
L_31F0BF: ;
    /* 31F0BF: lea esi, [ecx + ecx*4] */
    esi = (ecx + ecx * 4);
    /* 31F0C2: mov esi, dword ptr [edx + esi*4 + 0xe4] */
    esi = U32((edx + esi * 4 + 0xE4u), 0);
    /* 31F0C9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F0CB: je 0x31f0db */
    if (CC_E(fl)) goto L_31F0DB;
    /* 31F0CD: mov esi, dword ptr [esi + 0x1ac] */
    esi = U32((esi + 0x1ACu), 0);
    /* 31F0D3: cmp esi, dword ptr [eax + 0xd0] */
    (void)lf_sub(&fl, esi, U32((eax + 0xD0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31F0D9: je 0x31f0e6 */
    if (CC_E(fl)) goto L_31F0E6;
L_31F0DB: ;
    /* 31F0DB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31F0DC: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F0DF: mov dword ptr [ebp + 0x7c], ecx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 31F0E2: jb 0x31f0bf */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F0BF; }
    /* 31F0E4: jmp 0x31f11b */
    goto L_31F11B;
L_31F0E6: ;
    /* 31F0E6: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 31F0E9: mov esi, dword ptr [edx + ecx*4 + 0xe4] */
    esi = U32((edx + ecx * 4 + 0xE4u), 0);
    /* 31F0F0: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 31F0F2: add esi, 0xdc */
    esi = lf_add(&fl, esi, 0xDCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31F0F8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31F0F9: mov edi, eax */
    edi = eax;
    /* 31F0FB: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31F0FD: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
    /* 31F100: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 31F103: mov esi, dword ptr [edx + ecx*4 + 0xe4] */
    esi = U32((edx + ecx * 4 + 0xE4u), 0);
    /* 31F10A: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 31F10C: add esi, 0x13c */
    esi = lf_add(&fl, esi, 0x13Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 31F112: lea edi, [eax + 0x60] */
    edi = (eax + 0x60u);
    /* 31F115: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31F116: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_31F118: ;
    /* 31F118: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
L_31F11B: ;
    /* 31F11B: cmp ebx, dword ptr [edx + 0xc8] */
    (void)lf_sub(&fl, ebx, U32((edx + 0xC8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31F121: je 0x31f128 */
    if (CC_E(fl)) goto L_31F128;
    /* 31F123: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F126: jne 0x31f151 */
    if (CC_NE(fl)) goto L_31F151;
L_31F128: ;
    /* 31F128: mov esi, dword ptr [ebp + 0x68] */
    esi = U32((ebp + 0x68u), 0);
    /* 31F12B: push 0x60 */
    esp -= 4;
    P_U32(esp, 0) = 0x60u;
    /* 31F12D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F12E: call 0x33963e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033963E)(P_U32(esp, 0), P_U32(esp, 4));
    /* 31F133: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 31F135: push 0x34c3a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x34C3A0u;
    /* 31F13A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F13B: push 0x34c400 */
    esp -= 4;
    P_U32(esp, 0) = 0x34C400u;
    /* 31F140: add esi, 0x60 */
    esi = lf_add(&fl, esi, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F143: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F144: call 0x24d932 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024D932)(P_U32(esp, 0));
    esp += 4;
    /* 31F149: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F14B: je 0x31fd89 */
    if (CC_E(fl)) goto L_31FD89;
L_31F151: ;
    /* 31F151: and dword ptr [ebp + 0x6c], 0 */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x6Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31F155: and dword ptr [ebp + 0x7c], 0 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31F159: ;
    /* 31F159: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31F15C: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 31F15F: lea esi, [eax + ebx] */
    esi = (eax + ebx);
    /* 31F162: mov edx, dword ptr [esi + 0xcc] */
    edx = U32((esi + 0xCCu), 0);
    /* 31F168: mov edi, dword ptr [esi + 0xd0] */
    edi = U32((esi + 0xD0u), 0);
    /* 31F16E: mov eax, edx */
    eax = edx;
    /* 31F170: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F172: je 0x31f1a9 */
    if (CC_E(fl)) goto L_31F1A9;
    /* 31F174: mov eax, dword ptr [ebx + 0xac] */
    eax = U32((ebx + 0xACu), 0);
    /* 31F17A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F17C: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_31F17F: ;
    /* 31F17F: cmp edx, dword ptr [eax] */
    (void)lf_sub(&fl, edx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31F181: jne 0x31f188 */
    if (CC_NE(fl)) goto L_31F188;
    /* 31F183: cmp edi, dword ptr [eax + 4] */
    (void)lf_sub(&fl, edi, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31F186: je 0x31f193 */
    if (CC_E(fl)) goto L_31F193;
L_31F188: ;
    /* 31F188: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31F189: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F18C: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F18F: jb 0x31f17f */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F17F; }
    /* 31F191: jmp 0x31f1a9 */
    goto L_31F1A9;
L_31F193: ;
    /* 31F193: mov al, byte ptr [esi + 0xd4] */
    SET_LO8(eax, U8((esi + 0xD4u), 0));
    /* 31F199: shl cl, 6 */
    SET_LO8(ecx, lf_shl(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u));
    /* 31F19C: and al, 0x1f */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1Fu, 0xFFu, 0x80u));
    /* 31F19E: or al, cl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ecx), 0xFFu, 0x80u));
    /* 31F1A0: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
    /* 31F1A3: or al, 0x20 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x20u, 0xFFu, 0x80u));
    /* 31F1A5: mov byte ptr [ebp + ecx + 0x6c], al */
    U8((ebp + ecx + 0x6Cu), 0) = (uint8_t)(LO8(eax));
L_31F1A9: ;
    /* 31F1A9: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31F1AC: cmp dword ptr [ebp + 0x7c], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F1B0: jb 0x31f159 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F159; }
    /* 31F1B2: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 31F1B5: mov ecx, dword ptr [ebp + 0x68] */
    ecx = U32((ebp + 0x68u), 0);
    /* 31F1B8: mov dword ptr [ecx + 0xd8], eax */
    U32((ecx + 0xD8u), 0) = (uint32_t)(eax);
    /* 31F1BE: mov ecx, dword ptr [ebx + 0x3cc] */
    ecx = U32((ebx + 0x3CCu), 0);
    /* 31F1C4: lea eax, [ebx + 0xac] */
    eax = (ebx + 0xACu);
    /* 31F1CA: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 31F1CC: mov dword ptr [ebx + ecx*4 + 0x3d0], edx */
    U32((ebx + ecx * 4 + 0x3D0u), 0) = (uint32_t)(edx);
    /* 31F1D3: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31F1D6: mov eax, dword ptr [ebx + 0xa4] */
    eax = U32((ebx + 0xA4u), 0);
    /* 31F1DC: inc dword ptr [ebx + 0x3cc] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x3CCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x3CCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31F1E2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F1E4: jbe 0x31f295 */
    if (CC_BE(fl)) goto L_31F295;
    /* 31F1EA: lea ecx, [ebx + 0xa8] */
    ecx = (ebx + 0xA8u);
    /* 31F1F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F1F1: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F1F4: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 31F1F7: push dword ptr [ebx + 0x40] */
    { uint32_t lf_v = U32((ebx + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F1FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F1FB: lea eax, [ebx + 0x64] */
    eax = (ebx + 0x64u);
    /* 31F1FE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F1FF: push dword ptr [ebx + 0x60] */
    { uint32_t lf_v = U32((ebx + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F202: call 0x31e46f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0031E46F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 31F207: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F209: jge 0x31f29c */
    if (CC_GE(fl)) goto L_31F29C;
    /* 31F20F: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
L_31F212: ;
    /* 31F212: mov esi, dword ptr [ebp + 0x70] */
    esi = U32((ebp + 0x70u), 0);
L_31F215: ;
    /* 31F215: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 31F218: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F21A: je 0x31f288 */
    if (CC_E(fl)) goto L_31F288;
    /* 31F21C: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 31F21F: and eax, 0xffffff00 */
    eax = lf_logic(&fl, eax & 0xFFFFFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F224: cmp eax, 0x80151900 */
    (void)lf_sub(&fl, eax, 0x80151900u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F229: jne 0x31f232 */
    if (CC_NE(fl)) goto L_31F232;
    /* 31F22B: mov dword ptr [ebx + 0xc], 0x80151001 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x80151001u);
L_31F232: ;
    /* 31F232: lea edi, [ebx + 0xb4] */
    edi = (ebx + 0xB4u);
    /* 31F238: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 31F23A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F23C: mov dword ptr [ebx + 0x14], 0x63 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x63u);
    /* 31F243: je 0x31f250 */
    if (CC_E(fl)) goto L_31F250;
    /* 31F245: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F246: mov ecx, esi */
    ecx = esi;
    /* 31F248: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F24D: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31F250: ;
    /* 31F250: mov eax, dword ptr [ebx + 0x4c] */
    eax = U32((ebx + 0x4Cu), 0);
    /* 31F253: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31F256: je 0x31f262 */
    if (CC_E(fl)) goto L_31F262;
    /* 31F258: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F259: call 0x3396e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003396E4)(P_U32(esp, 0));
    /* 31F25E: or dword ptr [ebx + 0x4c], 0xffffffff */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x4Cu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
L_31F262: ;
    /* 31F262: cmp dword ptr [ebx + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F266: jge 0x31f288 */
    if (CC_GE(fl)) goto L_31F288;
    /* 31F268: cmp ebx, dword ptr [esi + 0xcc] */
    (void)lf_sub(&fl, ebx, U32((esi + 0xCCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31F26E: jne 0x31f288 */
    if (CC_NE(fl)) goto L_31F288;
    /* 31F270: lea eax, [esi + 0xd0] */
    eax = (esi + 0xD0u);
    /* 31F276: lea ecx, [esi + 0x3d4] */
    ecx = (esi + 0x3D4u);
    /* 31F27C: cmp dword ptr [eax], ecx */
    (void)lf_sub(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F27E: jne 0x31f288 */
    if (CC_NE(fl)) goto L_31F288;
    /* 31F280: add esi, 0x214 */
    esi = lf_add(&fl, esi, 0x214u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F286: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
L_31F288: ;
    /* 31F288: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 31F28B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31F28C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31F28D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31F28E: add ebp, 0x74 */
    ebp = lf_add(&fl, ebp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F291: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31F292: ret 4 */
    goto Lret;
L_31F295: ;
    /* 31F295: mov dword ptr [ebx + 0x14], 0xf */
    U32((ebx + 0x14u), 0) = (uint32_t)(0xFu);
L_31F29C: ;
    /* 31F29C: mov esi, dword ptr [ebp + 0x70] */
    esi = U32((ebp + 0x70u), 0);
    /* 31F29F: jmp 0x31ed83 */
    XB_PUNTO();
    goto L_31ED83;
L_31F2A4: ;
    /* 31F2A4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F2A6: jge 0x31f215 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_31F215; }
    /* 31F2AC: cmp eax, 0x8015190c */
    (void)lf_sub(&fl, eax, 0x8015190Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 31F2B1: jne 0x31f2ee */
    if (CC_NE(fl)) goto L_31F2EE;
    /* 31F2B3: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F2B5: mov ecx, esi */
    ecx = esi;
    /* 31F2B7: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F2BC: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31F2BF: cmp dword ptr [ebx + 0x3c], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x3Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F2C3: jne 0x31f2cf */
    if (CC_NE(fl)) goto L_31F2CF;
    /* 31F2C5: cmp dword ptr [ebx + 0x38], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x38u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F2C9: je 0x31fd95 */
    if (CC_E(fl)) goto L_31FD95;
L_31F2CF: ;
    /* 31F2CF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F2D0: mov ecx, esi */
    ecx = esi;
    /* 31F2D2: call 0x31bff2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031BFF2)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F2D7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F2D9: mov dword ptr [ebx + 0x38], eax */
    U32((ebx + 0x38u), 0) = (uint32_t)(eax);
    /* 31F2DC: mov dword ptr [ebx + 0x3c], eax */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 31F2DF: mov dword ptr [ebx + 0x40], eax */
    U32((ebx + 0x40u), 0) = (uint32_t)(eax);
    /* 31F2E2: mov dword ptr [ebx + 0x14], 9 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x9u);
    /* 31F2E9: jmp 0x31ed83 */
    XB_PUNTO();
    goto L_31ED83;
L_31F2EE: ;
    /* 31F2EE: cmp eax, 0x80151916 */
    (void)lf_sub(&fl, eax, 0x80151916u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F2F3: jne 0x31f319 */
    if (CC_NE(fl)) goto L_31F319;
    /* 31F2F5: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F2F7: mov ecx, esi */
    ecx = esi;
    /* 31F2F9: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F2FE: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31F301: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F302: mov ecx, esi */
    ecx = esi;
    /* 31F304: call 0x31bff2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031BFF2)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F309: and dword ptr [ebx + 0x40], 0 */
    U32((ebx + 0x40u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x40u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31F30D: mov dword ptr [ebx + 0x14], 0xb */
    U32((ebx + 0x14u), 0) = (uint32_t)(0xBu);
    /* 31F314: jmp 0x31ed83 */
    XB_PUNTO();
    goto L_31ED83;
L_31F319: ;
    /* 31F319: cmp eax, 0x80151915 */
    (void)lf_sub(&fl, eax, 0x80151915u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F31E: jne 0x31ff7b */
    if (CC_NE(fl)) goto L_31FF7B;
    /* 31F324: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F326: mov ecx, esi */
    ecx = esi;
    /* 31F328: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F32D: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31F330: cmp dword ptr [ebx + 0x3c], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x3Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F334: je 0x31fda5 */
    if (CC_E(fl)) goto L_31FDA5;
    /* 31F33A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F33B: mov ecx, esi */
    ecx = esi;
    /* 31F33D: call 0x31bff2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031BFF2)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F342: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F344: jmp 0x31f45b */
    goto L_31F45B;
L_31F349: ;
    /* 31F349: lea eax, [ebx + 0x5c] */
    eax = (ebx + 0x5Cu);
    /* 31F34C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F34D: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F350: lea eax, [esi + 0x24] */
    eax = (esi + 0x24u);
    /* 31F353: push dword ptr [ebx + 0x3c] */
    { uint32_t lf_v = U32((ebx + 0x3Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F356: mov ecx, esi */
    ecx = esi;
    /* 31F358: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F359: call 0x31da74 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0031DA74)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 31F35E: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F360: jl 0x31ff7b */
    if (CC_L(fl)) goto L_31FF7B;
    /* 31F366: mov dword ptr [ebx + 0x14], 0xc */
    U32((ebx + 0x14u), 0) = (uint32_t)(0xCu);
L_31F36D: ;
    /* 31F36D: push dword ptr [ebx + 0x5c] */
    { uint32_t lf_v = U32((ebx + 0x5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F370: mov ecx, esi */
    ecx = esi;
    /* 31F372: call 0x31d3e6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031D3E6)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F377: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F37C: jne 0x31f3bc */
    if (CC_NE(fl)) goto L_31F3BC;
    /* 31F37E: lea edi, [ebx + 0x60] */
    edi = (ebx + 0x60u);
    /* 31F381: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 31F383: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F385: je 0x31f38f */
    if (CC_E(fl)) goto L_31F38F;
    /* 31F387: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F388: mov ecx, esi */
    ecx = esi;
    /* 31F38A: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_31F38F: ;
    /* 31F38F: lea eax, [ebp + 0x64] */
    eax = (ebp + 0x64u);
    /* 31F392: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F393: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F394: push dword ptr [ebx + 0x5c] */
    { uint32_t lf_v = U32((ebx + 0x5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F397: mov ecx, esi */
    ecx = esi;
    /* 31F399: call 0x31bf82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031BF82)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 31F39E: push dword ptr [ebx + 0x5c] */
    { uint32_t lf_v = U32((ebx + 0x5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F3A1: mov ecx, esi */
    ecx = esi;
    /* 31F3A3: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F3A8: and dword ptr [ebx + 0x5c], 0 */
    U32((ebx + 0x5Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x5Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31F3AC: and dword ptr [ebx + 0x40], 0 */
    U32((ebx + 0x40u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x40u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31F3B0: mov dword ptr [ebx + 0x14], 0xd */
    U32((ebx + 0x14u), 0) = (uint32_t)(0xDu);
    /* 31F3B7: jmp 0x31ed83 */
    XB_PUNTO();
    goto L_31ED83;
L_31F3BC: ;
    /* 31F3BC: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F3BE: jge 0x31f215 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_31F215; }
    /* 31F3C4: cmp eax, 0x80151914 */
    (void)lf_sub(&fl, eax, 0x80151914u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F3C9: jne 0x31f3f6 */
    if (CC_NE(fl)) goto L_31F3F6;
    /* 31F3CB: push dword ptr [ebx + 0x5c] */
    { uint32_t lf_v = U32((ebx + 0x5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F3CE: mov ecx, esi */
    ecx = esi;
    /* 31F3D0: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F3D5: cmp dword ptr [ebx + 0x38], edi */
    (void)lf_sub(&fl, U32((ebx + 0x38u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F3D8: mov dword ptr [ebx + 0x5c], edi */
    U32((ebx + 0x5Cu), 0) = (uint32_t)(edi);
    /* 31F3DB: je 0x31fdb1 */
    if (CC_E(fl)) goto L_31FDB1;
    /* 31F3E1: mov dword ptr [ebx + 0x38], edi */
    U32((ebx + 0x38u), 0) = (uint32_t)(edi);
L_31F3E4: ;
    /* 31F3E4: mov dword ptr [ebx + 0x3c], edi */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(edi);
    /* 31F3E7: mov dword ptr [ebx + 0x40], edi */
    U32((ebx + 0x40u), 0) = (uint32_t)(edi);
L_31F3EA: ;
    /* 31F3EA: mov dword ptr [ebx + 0x14], 9 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x9u);
    /* 31F3F1: jmp 0x31ed85 */
    XB_PUNTO();
    goto L_31ED85;
L_31F3F6: ;
    /* 31F3F6: cmp eax, 0x80151916 */
    (void)lf_sub(&fl, eax, 0x80151916u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F3FB: jne 0x31ff7b */
    if (CC_NE(fl)) goto L_31FF7B;
    /* 31F401: push dword ptr [ebx + 0x5c] */
    { uint32_t lf_v = U32((ebx + 0x5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F404: mov ecx, esi */
    ecx = esi;
    /* 31F406: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F40B: mov dword ptr [ebx + 0x5c], edi */
    U32((ebx + 0x5Cu), 0) = (uint32_t)(edi);
    /* 31F40E: jmp 0x31f3e4 */
    XB_PUNTO();
    goto L_31F3E4;
L_31F410: ;
    /* 31F410: lea eax, [ebx + 0x58] */
    eax = (ebx + 0x58u);
    /* 31F413: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F414: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F417: mov ecx, esi */
    ecx = esi;
    /* 31F419: push dword ptr [ebx + 0x38] */
    { uint32_t lf_v = U32((ebx + 0x38u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F41C: call 0x31d2d7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0031D2D7)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 31F421: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F423: jl 0x31fdbd */
    if (CC_L(fl)) goto L_31FDBD;
    /* 31F429: mov dword ptr [ebx + 0x14], 0xa */
    U32((ebx + 0x14u), 0) = (uint32_t)(0xAu);
L_31F430: ;
    /* 31F430: push dword ptr [ebx + 0x58] */
    { uint32_t lf_v = U32((ebx + 0x58u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F433: mov ecx, esi */
    ecx = esi;
    /* 31F435: call 0x31ce62 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031CE62)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 31F43A: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F43F: jne 0x31fca8 */
    if (CC_NE(fl)) goto L_31FCA8;
    /* 31F445: push dword ptr [ebx + 0x58] */
    { uint32_t lf_v = U32((ebx + 0x58u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F448: mov ecx, esi */
    ecx = esi;
    /* 31F44A: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F44F: cmp dword ptr [ebx + 0x38], edi */
    (void)lf_sub(&fl, U32((ebx + 0x38u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F452: mov dword ptr [ebx + 0x58], edi */
    U32((ebx + 0x58u), 0) = (uint32_t)(edi);
    /* 31F455: jne 0x31fbb9 */
    if (CC_NE(fl)) goto L_31FBB9;
L_31F45B: ;
    /* 31F45B: mov dword ptr [ebx + 0x3c], edi */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(edi);
    /* 31F45E: mov dword ptr [ebx + 0x40], edi */
    U32((ebx + 0x40u), 0) = (uint32_t)(edi);
    /* 31F461: jmp 0x31edd5 */
    XB_PUNTO();
    goto L_31EDD5;
L_31F466: ;
    /* 31F466: lea eax, [ebp - 0x6c] */
    eax = (ebp + 0xFFFFFF94u);
    /* 31F469: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F46A: call 0x3396ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003396CE)();
    /* 31F46F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F471: je 0x31fcb5 */
    if (CC_E(fl)) goto L_31FCB5;
    /* 31F477: mov ecx, eax */
    ecx = eax;
    /* 31F479: and ecx, 0x60 */
    ecx = lf_logic(&fl, ecx & 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F47C: cmp cl, 0x60 */
    (void)lf_sub(&fl, LO8(ecx), 0x60u, 0xFFu, 0x80u);
    /* 31F47F: jne 0x31fde7 */
    if (CC_NE(fl)) goto L_31FDE7;
    /* 31F485: test ah, ah */
    (void)lf_logic(&fl, HI8(eax) & HI8(eax), 0xFFu, 0x80u);
    /* 31F487: js 0x31fde7 */
    if (CC_S(fl)) goto L_31FDE7;
    /* 31F48D: cmp dword ptr [esi + 0xc8], ebx */
    (void)lf_sub(&fl, U32((esi + 0xC8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F493: jne 0x31f4c4 */
    if (CC_NE(fl)) goto L_31F4C4;
    /* 31F495: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* 31F498: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F499: call 0x339633 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00339633)(P_U32(esp, 0));
    /* 31F49E: cmp dword ptr [ebp - 0x14], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F4A1: je 0x31f4c4 */
    if (CC_E(fl)) goto L_31F4C4;
    /* 31F4A3: push dword ptr [ebx + 0x50] */
    { uint32_t lf_v = U32((ebx + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F4A6: mov ecx, esi */
    ecx = esi;
    /* 31F4A8: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F4AB: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F4AE: push dword ptr [ebp - 0x3c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F4B1: call 0x3335b1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_003335B1)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 31F4B6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F4B8: jl 0x31fdc9 */
    if (CC_L(fl)) goto L_31FDC9;
    /* 31F4BE: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* 31F4C1: mov dword ptr [ebx + 0x54], eax */
    U32((ebx + 0x54u), 0) = (uint32_t)(eax);
L_31F4C4: ;
    /* 31F4C4: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 31F4C9: mov ecx, eax */
    ecx = eax;
    /* 31F4CB: mov eax, 0x15f90 */
    eax = 0x15F90u;
    /* 31F4D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F4D1: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F4D4: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F4D6: lea eax, [ebx + 0x18] */
    eax = (ebx + 0x18u);
    /* 31F4D9: mov dword ptr [ebx + 0x2c], ecx */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 31F4DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F4DD: mov ecx, esi */
    ecx = esi;
    /* 31F4DF: call 0x33bf39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BF39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 31F4E4: jmp 0x31f3ea */
    XB_PUNTO();
    goto L_31F3EA;
L_31F4E9: ;
    /* 31F4E9: cmp dword ptr [ebx + 0x54], edi */
    (void)lf_sub(&fl, U32((ebx + 0x54u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F4EC: jne 0x31f215 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31F215; }
    /* 31F4F2: mov dword ptr [ebp + 0x7c], edi */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(edi);
L_31F4F5: ;
    /* 31F4F5: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31F4F8: mov ecx, dword ptr [ebx + 0x3d0] */
    ecx = U32((ebx + 0x3D0u), 0);
    /* 31F4FE: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 31F501: and dword ptr [ebp + 0x6c], 0 */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x6Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31F505: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F507: lea edx, [ecx + 8] */
    edx = (ecx + 0x8u);
L_31F50A: ;
    /* 31F50A: mov edi, dword ptr [eax + 0xcc] */
    edi = U32((eax + 0xCCu), 0);
    /* 31F510: cmp edi, dword ptr [edx] */
    (void)lf_sub(&fl, edi, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31F512: jne 0x31f51f */
    if (CC_NE(fl)) goto L_31F51F;
    /* 31F514: mov edi, dword ptr [eax + 0xd0] */
    edi = U32((eax + 0xD0u), 0);
    /* 31F51A: cmp edi, dword ptr [edx + 4] */
    (void)lf_sub(&fl, edi, U32((edx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31F51D: je 0x31f52d */
    if (CC_E(fl)) goto L_31F52D;
L_31F51F: ;
    /* 31F51F: inc dword ptr [ebp + 0x6c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31F522: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F525: cmp dword ptr [ebp + 0x6c], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x6Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F529: jb 0x31f50a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F50A; }
    /* 31F52B: jmp 0x31f591 */
    goto L_31F591;
L_31F52D: ;
    /* 31F52D: mov edx, dword ptr [ebp + 0x6c] */
    edx = U32((ebp + 0x6Cu), 0);
    /* 31F530: mov ecx, dword ptr [ecx + edx*4 + 0x1f0] */
    ecx = U32((ecx + edx * 4 + 0x1F0u), 0);
    /* 31F537: or dword ptr [eax + 0xd4], ecx */
    U32((eax + 0xD4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xD4u), 0) | ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 31F53D: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
    /* 31F540: mov eax, dword ptr [ebx + 0x3d0] */
    eax = U32((ebx + 0x3D0u), 0);
    /* 31F546: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 31F549: mov eax, dword ptr [eax + edx*4 + 0x1e0] */
    eax = U32((eax + edx * 4 + 0x1E0u), 0);
    /* 31F550: mov dword ptr [ecx + ebx + 0x138], eax */
    U32((ecx + ebx + 0x138u), 0) = (uint32_t)(eax);
    /* 31F557: cmp ebx, dword ptr [esi + 0xcc] */
    (void)lf_sub(&fl, ebx, U32((esi + 0xCCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31F55D: jne 0x31f575 */
    if (CC_NE(fl)) goto L_31F575;
    /* 31F55F: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31F562: mov ecx, eax */
    ecx = eax;
    /* 31F564: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 31F567: mov ecx, dword ptr [ecx + ebx + 0x138] */
    ecx = U32((ecx + ebx + 0x138u), 0);
    /* 31F56E: mov dword ptr [ebx + eax*4 + 0xbc], ecx */
    U32((ebx + eax * 4 + 0xBCu), 0) = (uint32_t)(ecx);
L_31F575: ;
    /* 31F575: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31F578: mov ecx, eax */
    ecx = eax;
    /* 31F57A: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 31F57D: cmp dword ptr [ecx + ebx + 0x138], 0 */
    (void)lf_sub(&fl, U32((ecx + ebx + 0x138u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F585: jge 0x31f591 */
    if (CC_GE(fl)) goto L_31F591;
    /* 31F587: lea eax, [eax + esi + 0x6b8] */
    eax = (eax + esi + 0x6B8u);
    /* 31F58E: or byte ptr [eax], 2 */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | 0x2u, 0xFFu, 0x80u));
L_31F591: ;
    /* 31F591: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31F594: cmp dword ptr [ebp + 0x7c], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F598: jb 0x31f4f5 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F4F5; }
    /* 31F59E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F5A0: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 31F5A2: mov dword ptr [ebp + 0x7c], edx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(edx);
L_31F5A5: ;
    /* 31F5A5: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31F5A8: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 31F5AB: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F5AD: mov edi, dword ptr [eax + 0xcc] */
    edi = U32((eax + 0xCCu), 0);
    /* 31F5B3: or edi, dword ptr [eax + 0xd0] */
    edi = lf_logic(&fl, edi | U32((eax + 0xD0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31F5B9: je 0x31f5d0 */
    if (CC_E(fl)) goto L_31F5D0;
    /* 31F5BB: mov al, byte ptr [eax + 0xd5] */
    SET_LO8(eax, U8((eax + 0xD5u), 0));
    /* 31F5C1: cmp byte ptr [esi + 0x90], al */
    (void)lf_sub(&fl, U8((esi + 0x90u), 0), LO8(eax), 0xFFu, 0x80u);
    /* 31F5C7: jne 0x31f5ce */
    if (CC_NE(fl)) goto L_31F5CE;
    /* 31F5C9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F5CB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31F5CC: jmp 0x31f5d0 */
    goto L_31F5D0;
L_31F5CE: ;
    /* 31F5CE: mov cl, al */
    SET_LO8(ecx, LO8(eax));
L_31F5D0: ;
    /* 31F5D0: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31F5D3: cmp dword ptr [ebp + 0x7c], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F5D7: jb 0x31f5a5 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F5A5; }
    /* 31F5D9: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F5DB: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F5DD: jne 0x31f5f0 */
    if (CC_NE(fl)) goto L_31F5F0;
    /* 31F5DF: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 31F5E1: je 0x31f5f0 */
    if (CC_E(fl)) goto L_31F5F0;
    /* 31F5E3: mov byte ptr [esi + 0x90], cl */
    U8((esi + 0x90u), 0) = (uint8_t)(LO8(ecx));
    /* 31F5E9: mov ecx, esi */
    ecx = esi;
    /* 31F5EB: call 0x31be20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031BE20)(ecx);
L_31F5F0: ;
    /* 31F5F0: mov eax, dword ptr [ebx + 0x3d0] */
    eax = U32((ebx + 0x3D0u), 0);
    /* 31F5F6: mov eax, dword ptr [eax + 0x1bc] */
    eax = U32((eax + 0x1BCu), 0);
    /* 31F5FC: mov ecx, eax */
    ecx = eax;
    /* 31F5FE: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31F604: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F605: and eax, 0xffffff00 */
    eax = lf_logic(&fl, eax & 0xFFFFFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F60A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F60B: mov ecx, esi */
    ecx = esi;
    /* 31F60D: call 0x33bf18 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0033BF18)(ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 8;
    /* 31F612: cmp ebx, dword ptr [esi + 0xcc] */
    (void)lf_sub(&fl, ebx, U32((esi + 0xCCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31F618: jne 0x31f7ba */
    if (CC_NE(fl)) goto L_31F7BA;
    /* 31F61E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F620: mov dword ptr [ebp + 0x7c], ecx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(ecx);
L_31F623: ;
    /* 31F623: lea eax, [ecx + ecx*4] */
    eax = (ecx + ecx * 4);
    /* 31F626: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F629: cmp dword ptr [eax + esi + 0xe0], edi */
    (void)lf_sub(&fl, U32((eax + esi + 0xE0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F630: jl 0x31f63f */
    if (CC_L(fl)) goto L_31F63F;
    /* 31F632: cmp dword ptr [eax + ebx + 0x298], edi */
    (void)lf_sub(&fl, U32((eax + ebx + 0x298u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F639: jl 0x31feb1 */
    if (CC_L(fl)) goto L_31FEB1;
L_31F63F: ;
    /* 31F63F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31F640: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F643: mov dword ptr [ebp + 0x7c], ecx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 31F646: jb 0x31f623 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F623; }
    /* 31F648: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31F64A: mov ecx, esi */
    ecx = esi;
    /* 31F64C: call 0x33bf44 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033BF44)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 8;
    /* 31F651: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F653: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
L_31F656: ;
    /* 31F656: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 31F659: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F65C: lea ecx, [eax + esi] */
    ecx = (eax + esi);
    /* 31F65F: cmp dword ptr [ecx + 0xe0], edi */
    (void)lf_sub(&fl, U32((ecx + 0xE0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F665: jne 0x31f674 */
    if (CC_NE(fl)) goto L_31F674;
    /* 31F667: mov eax, dword ptr [eax + ebx + 0x29c] */
    eax = U32((eax + ebx + 0x29Cu), 0);
    /* 31F66E: mov dword ptr [ecx + 0xe4], eax */
    U32((ecx + 0xE4u), 0) = (uint32_t)(eax);
L_31F674: ;
    /* 31F674: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31F677: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31F678: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F67B: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 31F67E: jb 0x31f656 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F656; }
    /* 31F680: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F681: mov ecx, esi */
    ecx = esi;
    /* 31F683: call 0x33bf44 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033BF44)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 8;
    /* 31F688: cmp dword ptr [esi + 0x5a8], edi */
    (void)lf_sub(&fl, U32((esi + 0x5A8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F68E: mov dword ptr [ebp + 0x7c], edi */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(edi);
    /* 31F691: jbe 0x31f6b2 */
    if (CC_BE(fl)) goto L_31F6B2;
L_31F693: ;
    /* 31F693: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31F696: push dword ptr [esi + eax*4 + 0x5ac] */
    { uint32_t lf_v = U32((esi + eax * 4 + 0x5ACu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F69D: mov ecx, esi */
    ecx = esi;
    /* 31F69F: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F6A4: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31F6A7: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31F6AA: cmp eax, dword ptr [esi + 0x5a8] */
    (void)lf_sub(&fl, eax, U32((esi + 0x5A8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31F6B0: jb 0x31f693 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F693; }
L_31F6B2: ;
    /* 31F6B2: mov edx, dword ptr [ebp + 0x70] */
    edx = U32((ebp + 0x70u), 0);
    /* 31F6B5: lea eax, [ebx + 0x3cc] */
    eax = (ebx + 0x3CCu);
    /* 31F6BB: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 31F6BD: mov dword ptr [edx + 0x5a8], ecx */
    U32((edx + 0x5A8u), 0) = (uint32_t)(ecx);
    /* 31F6C3: lea esi, [ebx + 0x3d0] */
    esi = (ebx + 0x3D0u);
    /* 31F6C9: lea edi, [edx + 0x5ac] */
    edi = (edx + 0x5ACu);
    /* 31F6CF: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31F6D1: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31F6D4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F6D6: mov dword ptr [ebp + 0x7c], ecx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(ecx);
L_31F6D9: ;
    /* 31F6D9: mov eax, ecx */
    eax = ecx;
    /* 31F6DB: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 31F6DE: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F6E0: test byte ptr [eax + 0xd4], 3 */
    (void)lf_logic(&fl, U8((eax + 0xD4u), 0) & 0x3u, 0xFFu, 0x80u);
    /* 31F6E7: je 0x31f6ef */
    if (CC_E(fl)) goto L_31F6EF;
    /* 31F6E9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F6EB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F6ED: jmp 0x31f6fb */
    goto L_31F6FB;
L_31F6EF: ;
    /* 31F6EF: mov edx, dword ptr [eax + 0xcc] */
    edx = U32((eax + 0xCCu), 0);
    /* 31F6F5: mov eax, dword ptr [eax + 0xd0] */
    eax = U32((eax + 0xD0u), 0);
L_31F6FB: ;
    /* 31F6FB: mov dword ptr [ebp + ecx*8 + 0x14], edx */
    U32((ebp + ecx * 8 + 0x14u), 0) = (uint32_t)(edx);
    /* 31F6FF: mov dword ptr [ebp + ecx*8 + 0x18], eax */
    U32((ebp + ecx * 8 + 0x18u), 0) = (uint32_t)(eax);
    /* 31F703: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31F704: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F707: mov dword ptr [ebp + 0x7c], ecx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 31F70A: jb 0x31f6d9 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F6D9; }
    /* 31F70C: and dword ptr [ebp + 0x7c], 0 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31F710: mov esi, dword ptr [ebp + 0x70] */
    esi = U32((ebp + 0x70u), 0);
L_31F713: ;
    /* 31F713: push dword ptr [ebp + 0x7c] */
    { uint32_t lf_v = U32((ebp + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F716: mov ecx, esi */
    ecx = esi;
    /* 31F718: call 0x3253bf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003253BF)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F71D: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31F720: cmp dword ptr [ebp + 0x7c], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F724: jb 0x31f713 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F713; }
    /* 31F726: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 31F729: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F72A: mov ecx, esi */
    ecx = esi;
    /* 31F72C: call 0x33bec7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033BEC7)(ebx, esi, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 8;
    /* 31F731: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F733: je 0x31fdfa */
    if (CC_E(fl)) goto L_31FDFA;
    /* 31F739: mov dword ptr [ebx + 0xc], 0x1513f0 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x1513F0u);
    /* 31F740: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* 31F746: cmp dword ptr [eax + 8], 0 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F74A: je 0x31f78b */
    if (CC_E(fl)) goto L_31F78B;
    /* 31F74C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F74E: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
L_31F751: ;
    /* 31F751: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* 31F754: cmp dword ptr [esi + ecx*8 + 0x13e0], 0 */
    (void)lf_sub(&fl, U32((esi + ecx * 8 + 0x13E0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F75C: je 0x31f782 */
    if (CC_E(fl)) goto L_31F782;
    /* 31F75E: mov ecx, dword ptr [esi + 0xc8] */
    ecx = U32((esi + 0xC8u), 0);
    /* 31F764: push dword ptr [ecx + 8] */
    { uint32_t lf_v = U32((ecx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F767: mov ecx, esi */
    ecx = esi;
    /* 31F769: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F76A: call 0x33bef3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BEF3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 31F76F: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
    /* 31F772: lea ecx, [ecx + ecx*8] */
    ecx = (ecx + ecx * 8);
    /* 31F775: mov ecx, dword ptr [esi + ecx*8 + 0x13e0] */
    ecx = U32((esi + ecx * 8 + 0x13E0u), 0);
    /* 31F77C: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 31F77F: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
L_31F782: ;
    /* 31F782: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31F783: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F786: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 31F789: jb 0x31f751 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F751; }
L_31F78B: ;
    /* 31F78B: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 31F78E: mov edi, dword ptr [ebp + 0x70] */
    edi = U32((ebp + 0x70u), 0);
    /* 31F791: and eax, 0xdfffffff */
    eax = lf_logic(&fl, eax & 0xDFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31F796: or eax, 0x10000000 */
    eax = lf_logic(&fl, eax | 0x10000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F79B: mov dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(eax);
    /* 31F79E: mov dword ptr [ebx + 0x14], 0x10 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x10u);
    /* 31F7A5: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* 31F7AB: mov dword ptr [eax + 0xb8], 1 */
    U32((eax + 0xB8u), 0) = (uint32_t)(0x1u);
    /* 31F7B5: jmp 0x31f960 */
    goto L_31F960;
L_31F7BA: ;
    /* 31F7BA: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 31F7BD: and dword ptr [ebp + 0x7c], 0 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31F7C1: cmp dword ptr [eax + 0x5a8], 0 */
    (void)lf_sub(&fl, U32((eax + 0x5A8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F7C8: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 31F7CA: lea esi, [ebx + 0x28c] */
    esi = (ebx + 0x28Cu);
    /* 31F7D0: lea edi, [eax + 0xd4] */
    edi = (eax + 0xD4u);
    /* 31F7D6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31F7D7: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31F7D9: jbe 0x31f7ff */
    if (CC_BE(fl)) goto L_31F7FF;
    /* 31F7DB: mov esi, eax */
    esi = eax;
L_31F7DD: ;
    /* 31F7DD: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31F7E0: push dword ptr [esi + eax*4 + 0x5ac] */
    { uint32_t lf_v = U32((esi + eax * 4 + 0x5ACu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F7E7: mov ecx, esi */
    ecx = esi;
    /* 31F7E9: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F7EE: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31F7F1: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31F7F4: cmp eax, dword ptr [esi + 0x5a8] */
    (void)lf_sub(&fl, eax, U32((esi + 0x5A8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31F7FA: jb 0x31f7dd */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F7DD; }
    /* 31F7FC: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
L_31F7FF: ;
    /* 31F7FF: lea edx, [ebx + 0x3cc] */
    edx = (ebx + 0x3CCu);
    /* 31F805: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 31F807: mov dword ptr [eax + 0x5a8], ecx */
    U32((eax + 0x5A8u), 0) = (uint32_t)(ecx);
    /* 31F80D: lea esi, [ebx + 0x3d0] */
    esi = (ebx + 0x3D0u);
    /* 31F813: lea edi, [eax + 0x5ac] */
    edi = (eax + 0x5ACu);
    /* 31F819: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31F81B: and dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(lf_logic(&fl, U32((edx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31F81E: and dword ptr [ebp + 0x7c], 0 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31F822: ;
    /* 31F822: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
    /* 31F825: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 31F828: lea ecx, [eax + ecx*4] */
    ecx = (eax + ecx * 4);
    /* 31F82B: mov edx, dword ptr [ecx + 0xd4] */
    edx = U32((ecx + 0xD4u), 0);
    /* 31F831: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F833: je 0x31f870 */
    if (CC_E(fl)) goto L_31F870;
    /* 31F835: mov esi, dword ptr [ecx + 0xd8] */
    esi = U32((ecx + 0xD8u), 0);
    /* 31F83B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F83D: je 0x31f870 */
    if (CC_E(fl)) goto L_31F870;
    /* 31F83F: cmp dword ptr [ecx + 0xe0], 0 */
    (void)lf_sub(&fl, U32((ecx + 0xE0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F846: jne 0x31f870 */
    if (CC_NE(fl)) goto L_31F870;
    /* 31F848: lea eax, [ebp + 0x4c] */
    eax = (ebp + 0x4Cu);
    /* 31F84B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F84C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F84D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F84E: call 0x339879 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00339879)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 31F853: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F855: jne 0x31fe06 */
    if (CC_NE(fl)) goto L_31FE06;
    /* 31F85B: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31F85E: mov edx, dword ptr [ebp + 0x70] */
    edx = U32((ebp + 0x70u), 0);
    /* 31F861: mov ecx, dword ptr [ebp + 0x4c] */
    ecx = U32((ebp + 0x4Cu), 0);
    /* 31F864: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 31F867: mov dword ptr [edx + eax*4 + 0xd8], ecx */
    U32((edx + eax * 4 + 0xD8u), 0) = (uint32_t)(ecx);
    /* 31F86E: mov eax, edx */
    eax = edx;
L_31F870: ;
    /* 31F870: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31F873: cmp dword ptr [ebp + 0x7c], 0x10 */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F877: jb 0x31f822 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F822; }
    /* 31F879: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F87B: mov dword ptr [ebp + 0x7c], ecx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(ecx);
L_31F87E: ;
    /* 31F87E: mov eax, ecx */
    eax = ecx;
    /* 31F880: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 31F883: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F885: test byte ptr [eax + 0xd4], 3 */
    (void)lf_logic(&fl, U8((eax + 0xD4u), 0) & 0x3u, 0xFFu, 0x80u);
    /* 31F88C: je 0x31f894 */
    if (CC_E(fl)) goto L_31F894;
    /* 31F88E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31F890: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F892: jmp 0x31f8a0 */
    goto L_31F8A0;
L_31F894: ;
    /* 31F894: mov edx, dword ptr [eax + 0xcc] */
    edx = U32((eax + 0xCCu), 0);
    /* 31F89A: mov eax, dword ptr [eax + 0xd0] */
    eax = U32((eax + 0xD0u), 0);
L_31F8A0: ;
    /* 31F8A0: mov dword ptr [ebp + ecx*8 - 0xc], edx */
    U32((ebp + ecx * 8 + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 31F8A4: mov dword ptr [ebp + ecx*8 - 8], eax */
    U32((ebp + ecx * 8 + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 31F8A8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31F8A9: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F8AC: mov dword ptr [ebp + 0x7c], ecx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 31F8AF: jb 0x31f87e */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F87E; }
    /* 31F8B1: mov edi, dword ptr [ebp + 0x70] */
    edi = U32((ebp + 0x70u), 0);
    /* 31F8B4: lea eax, [ebp + 0x50] */
    eax = (ebp + 0x50u);
    /* 31F8B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F8B8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31F8BA: mov ecx, edi */
    ecx = edi;
    /* 31F8BC: call 0x31e88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031E88D)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31F8C1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F8C3: jl 0x31f8ca */
    if (CC_L(fl)) goto L_31F8CA;
    /* 31F8C5: mov esi, dword ptr [ebp + 0x54] */
    esi = U32((ebp + 0x54u), 0);
    /* 31F8C8: jmp 0x31f8cc */
    goto L_31F8CC;
L_31F8CA: ;
    /* 31F8CA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_31F8CC: ;
    /* 31F8CC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F8CE: jne 0x31f8e8 */
    if (CC_NE(fl)) goto L_31F8E8;
    /* 31F8D0: lea eax, [ebp + 0x50] */
    eax = (ebp + 0x50u);
    /* 31F8D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F8D4: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 31F8D6: mov ecx, edi */
    ecx = edi;
    /* 31F8D8: call 0x31e88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031E88D)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31F8DD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F8DF: jl 0x31f8e6 */
    if (CC_L(fl)) goto L_31F8E6;
    /* 31F8E1: mov esi, dword ptr [ebp + 0x54] */
    esi = U32((ebp + 0x54u), 0);
    /* 31F8E4: jmp 0x31f8e8 */
    goto L_31F8E8;
L_31F8E6: ;
    /* 31F8E6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_31F8E8: ;
    /* 31F8E8: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F8EB: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 31F8EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F8EF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F8F0: mov ecx, edi */
    ecx = edi;
    /* 31F8F2: call 0x33c169 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0033C169)(ebx, esi, edi, ebp, P_U32(esp, 0));
    esp += 4;
    /* 31F8F7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F8F9: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F8FB: jne 0x31f90d */
    if (CC_NE(fl)) goto L_31F90D;
    /* 31F8FD: mov dword ptr [ebx + 0x14], 0x13 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x13u);
    /* 31F904: mov dword ptr [ebp + 0x68], 1 */
    U32((ebp + 0x68u), 0) = (uint32_t)(0x1u);
    /* 31F90B: jmp 0x31f960 */
    goto L_31F960;
L_31F90D: ;
    /* 31F90D: cmp dword ptr [ebx + 8], eax */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F910: je 0x31f949 */
    if (CC_E(fl)) goto L_31F949;
    /* 31F912: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
L_31F915: ;
    /* 31F915: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* 31F918: cmp dword ptr [edi + ecx*8 + 0x13e0], 0 */
    (void)lf_sub(&fl, U32((edi + ecx * 8 + 0x13E0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F920: je 0x31f940 */
    if (CC_E(fl)) goto L_31F940;
    /* 31F922: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F925: mov ecx, edi */
    ecx = edi;
    /* 31F927: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F928: call 0x33bef3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BEF3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 31F92D: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
    /* 31F930: lea ecx, [ecx + ecx*8] */
    ecx = (ecx + ecx * 8);
    /* 31F933: mov ecx, dword ptr [edi + ecx*8 + 0x13e0] */
    ecx = U32((edi + ecx * 8 + 0x13E0u), 0);
    /* 31F93A: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 31F93D: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
L_31F940: ;
    /* 31F940: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31F941: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F944: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 31F947: jb 0x31f915 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F915; }
L_31F949: ;
    /* 31F949: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 31F94C: and eax, 0xdfffffff */
    eax = lf_logic(&fl, eax & 0xDFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31F951: or eax, 0x10000000 */
    eax = lf_logic(&fl, eax | 0x10000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F956: mov dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(eax);
    /* 31F959: mov dword ptr [ebx + 0x14], 0x10 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x10u);
L_31F960: ;
    /* 31F960: lea eax, [ebp + 0x50] */
    eax = (ebp + 0x50u);
    /* 31F963: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F964: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31F966: mov ecx, edi */
    ecx = edi;
    /* 31F968: call 0x31e88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031E88D)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31F96D: cmp eax, 0x80151101 */
    (void)lf_sub(&fl, eax, 0x80151101u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F972: jne 0x31fc17 */
    if (CC_NE(fl)) goto L_31FC17;
    /* 31F978: and dword ptr [ebp + 0x7c], 0 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31F97C: ;
    /* 31F97C: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31F97F: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 31F982: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 31F985: lea eax, [ecx + eax*8] */
    eax = (ecx + eax * 8);
    /* 31F988: cmp dword ptr [eax + 0x13e0], 0 */
    (void)lf_sub(&fl, U32((eax + 0x13E0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F98F: je 0x31f998 */
    if (CC_E(fl)) goto L_31F998;
    /* 31F991: or dword ptr [eax + 0x13b4], 0x40 */
    U32((eax + 0x13B4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x13B4u), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
L_31F998: ;
    /* 31F998: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31F99B: cmp dword ptr [ebp + 0x7c], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F99F: jb 0x31f97c */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31F97C; }
    /* 31F9A1: jmp 0x31fc17 */
    goto L_31FC17;
L_31F9A6: ;
    /* 31F9A6: sub eax, 0x10 */
    eax = lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F9A9: je 0x31fb71 */
    if (CC_E(fl)) goto L_31FB71;
    /* 31F9AF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31F9B0: je 0x31fb03 */
    if (CC_E(fl)) goto L_31FB03;
    /* 31F9B6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31F9B7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31F9B8: je 0x31fa77 */
    if (CC_E(fl)) goto L_31FA77;
    /* 31F9BE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31F9BF: jne 0x31fc26 */
    if (CC_NE(fl)) goto L_31FC26;
    /* 31F9C5: mov eax, dword ptr [ebx + 0x410] */
    eax = U32((ebx + 0x410u), 0);
    /* 31F9CB: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F9CD: je 0x31fa6b */
    if (CC_E(fl)) goto L_31FA6B;
    /* 31F9D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F9D4: mov ecx, esi */
    ecx = esi;
    /* 31F9D6: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31F9DB: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31F9DD: je 0x31f215 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_31F215; }
    /* 31F9E3: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31F9E8: jne 0x31fa2b */
    if (CC_NE(fl)) goto L_31FA2B;
    /* 31F9EA: mov esi, dword ptr [ebp + 0x70] */
    esi = U32((ebp + 0x70u), 0);
    /* 31F9ED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31F9EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F9F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F9F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F9F2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F9F3: lea eax, [ebp + 0x7c] */
    eax = (ebp + 0x7Cu);
    /* 31F9F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F9F7: lea eax, [ebp + 0x5c] */
    eax = (ebp + 0x5Cu);
    /* 31F9FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31F9FB: push dword ptr [ebx + 0x410] */
    { uint32_t lf_v = U32((ebx + 0x410u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FA01: mov ecx, esi */
    ecx = esi;
    /* 31FA03: call 0x3260db */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_003260DB)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 31FA08: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 31FA0B: lea edi, [esi + 0x6bc] */
    edi = (esi + 0x6BCu);
    /* 31FA11: mov esi, dword ptr [ebp + 0x5c] */
    esi = U32((ebp + 0x5Cu), 0);
    /* 31FA14: push 0x19 */
    esp -= 4;
    P_U32(esp, 0) = 0x19u;
    /* 31FA16: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31FA17: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31FA19: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31FA1B: mov dword ptr [eax + 0x720], 1 */
    U32((eax + 0x720u), 0) = (uint32_t)(0x1u);
    /* 31FA25: mov esi, eax */
    esi = eax;
    /* 31FA27: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31FA29: jmp 0x31fa30 */
    goto L_31FA30;
L_31FA2B: ;
    /* 31FA2B: mov edx, 0x80151001 */
    edx = 0x80151001u;
L_31FA30: ;
    /* 31FA30: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31FA32: lea ecx, [ebx + 0x28c] */
    ecx = (ebx + 0x28Cu);
L_31FA38: ;
    /* 31FA38: cmp dword ptr [ecx], 0xc */
    (void)lf_sub(&fl, U32((ecx), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31FA3B: je 0x31fa49 */
    if (CC_E(fl)) goto L_31FA49;
    /* 31FA3D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31FA3E: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FA41: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FA44: jl 0x31fa38 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31FA38; }
    /* 31FA46: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_31FA49: ;
    /* 31FA49: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 31FA4C: mov dword ptr [esi + eax*4 + 0xe0], edx */
    U32((esi + eax * 4 + 0xE0u), 0) = (uint32_t)(edx);
    /* 31FA53: push dword ptr [ebx + 0x410] */
    { uint32_t lf_v = U32((ebx + 0x410u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FA59: mov ecx, esi */
    ecx = esi;
    /* 31FA5B: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31FA60: mov dword ptr [ebx + 0x410], edi */
    U32((ebx + 0x410u), 0) = (uint32_t)(edi);
    /* 31FA66: jmp 0x31ed85 */
    XB_PUNTO();
    goto L_31ED85;
L_31FA6B: ;
    /* 31FA6B: mov dword ptr [ebx + 0x14], 0x15 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x15u);
    /* 31FA72: jmp 0x31ed85 */
    XB_PUNTO();
    goto L_31ED85;
L_31FA77: ;
    /* 31FA77: lea edi, [ebx + 0x410] */
    edi = (ebx + 0x410u);
    /* 31FA7D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31FA7F: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 31FA81: lea eax, [ebx + 0x28c] */
    eax = (ebx + 0x28Cu);
L_31FA87: ;
    /* 31FA87: cmp dword ptr [eax], 0xc */
    (void)lf_sub(&fl, U32((eax), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31FA8A: je 0x31fafe */
    if (CC_E(fl)) goto L_31FAFE;
    /* 31FA8C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31FA8D: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FA90: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FA93: jl 0x31fa87 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31FA87; }
    /* 31FA95: or dword ptr [ebp + 0x6c], 0xffffffff */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x6Cu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
L_31FA99: ;
    /* 31FA99: cmp ebx, dword ptr [esi + 0xcc] */
    (void)lf_sub(&fl, ebx, U32((esi + 0xCCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31FA9F: je 0x31faeb */
    if (CC_E(fl)) goto L_31FAEB;
    /* 31FAA1: cmp dword ptr [ebp + 0x6c], -1 */
    (void)lf_sub(&fl, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31FAA5: je 0x31faeb */
    if (CC_E(fl)) goto L_31FAEB;
    /* 31FAA7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FAA8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31FAAA: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FAAD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31FAAF: push 0x2710 */
    esp -= 4;
    P_U32(esp, 0) = 0x2710u;
    /* 31FAB4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FAB5: lea ecx, [ebp + 0x7c] */
    ecx = (ebp + 0x7Cu);
    /* 31FAB8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FAB9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FABA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FABB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FABC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FABD: push 0x773084 */
    esp -= 4;
    P_U32(esp, 0) = 0x773084u;
    /* 31FAC2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FAC3: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 31FAC5: mov ecx, esi */
    ecx = esi;
    /* 31FAC7: mov dword ptr [ebp + 0x7c], 0x400 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(0x400u);
    /* 31FACE: call 0x3268c2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_003268C2)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48));
    esp += 52;
    /* 31FAD3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31FAD5: jge 0x31faf2 */
    if (CC_GE(fl)) goto L_31FAF2;
    /* 31FAD7: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 31FADA: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 31FADD: mov dword ptr [esi + eax*4 + 0xe0], 0x80151001 */
    U32((esi + eax * 4 + 0xE0u), 0) = (uint32_t)(0x80151001u);
    /* 31FAE8: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31FAEB: ;
    /* 31FAEB: mov dword ptr [ebp + 0x68], 1 */
    U32((ebp + 0x68u), 0) = (uint32_t)(0x1u);
L_31FAF2: ;
    /* 31FAF2: mov dword ptr [ebx + 0x14], 0x14 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x14u);
    /* 31FAF9: jmp 0x31fc17 */
    goto L_31FC17;
L_31FAFE: ;
    /* 31FAFE: mov dword ptr [ebp + 0x6c], ecx */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 31FB01: jmp 0x31fa99 */
    XB_PUNTO();
    goto L_31FA99;
L_31FB03: ;
    /* 31FB03: lea eax, [ebp + 0x60] */
    eax = (ebp + 0x60u);
    /* 31FB06: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FB07: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FB08: mov ecx, esi */
    ecx = esi;
    /* 31FB0A: mov dword ptr [ebp + 0x60], edi */
    U32((ebp + 0x60u), 0) = (uint32_t)(edi);
    /* 31FB0D: call 0x33c308 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C308)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31FB12: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31FB13: je 0x31ff3c */
    if (CC_E(fl)) goto L_31FF3C;
    /* 31FB19: mov eax, dword ptr [ebx + 0xb4] */
    eax = U32((ebx + 0xB4u), 0);
    /* 31FB1F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31FB21: je 0x31f215 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_31F215; }
    /* 31FB27: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FB28: mov ecx, esi */
    ecx = esi;
    /* 31FB2A: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31FB2F: mov edi, eax */
    edi = eax;
    /* 31FB31: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31FB33: je 0x31f215 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_31F215; }
    /* 31FB39: push dword ptr [ebx + 0xb4] */
    { uint32_t lf_v = U32((ebx + 0xB4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FB3F: mov ecx, esi */
    ecx = esi;
    /* 31FB41: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31FB46: and dword ptr [ebx + 0xb4], 0 */
    U32((ebx + 0xB4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xB4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31FB4D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31FB4F: jl 0x31fe12 */
    if (CC_L(fl)) goto L_31FE12;
    /* 31FB55: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 31FB58: and eax, 0x3fffffff */
    eax = lf_logic(&fl, eax & 0x3FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31FB5D: or eax, 0x80000000 */
    eax = lf_logic(&fl, eax | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FB62: mov dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(eax);
    /* 31FB65: mov dword ptr [ebx + 0x14], 0x13 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x13u);
    /* 31FB6C: jmp 0x31ed83 */
    XB_PUNTO();
    goto L_31ED83;
L_31FB71: ;
    /* 31FB71: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FB72: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FB73: mov ecx, esi */
    ecx = esi;
    /* 31FB75: call 0x33c308 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C308)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31FB7A: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FB7D: jne 0x31fbc5 */
    if (CC_NE(fl)) goto L_31FBC5;
    /* 31FB7F: or byte ptr [ebx + 0x33], 0x30 */
    U8((ebx + 0x33u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x33u), 0) | 0x30u, 0xFFu, 0x80u));
    /* 31FB83: cmp dword ptr [ebx + 0x48], edi */
    (void)lf_sub(&fl, U32((ebx + 0x48u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31FB86: jne 0x31ff65 */
    if (CC_NE(fl)) goto L_31FF65;
    /* 31FB8C: mov ecx, esi */
    ecx = esi;
    /* 31FB8E: mov dword ptr [ebx + 0x48], eax */
    U32((ebx + 0x48u), 0) = (uint32_t)(eax);
    /* 31FB91: call 0x33bf2e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033BF2E)(ebx, esi, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 8;
    /* 31FB96: mov dword ptr [ebp + 0x7c], edi */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(edi);
L_31FB99: ;
    /* 31FB99: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31FB9C: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 31FB9F: mov eax, dword ptr [esi + eax*8 + 0x13e0] */
    eax = U32((esi + eax * 8 + 0x13E0u), 0);
    /* 31FBA6: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31FBA8: je 0x31fbad */
    if (CC_E(fl)) goto L_31FBAD;
    /* 31FBAA: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
L_31FBAD: ;
    /* 31FBAD: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31FBB0: cmp dword ptr [ebp + 0x7c], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FBB4: jb 0x31fb99 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31FB99; }
    /* 31FBB6: mov dword ptr [ebx + 0x40], edi */
    U32((ebx + 0x40u), 0) = (uint32_t)(edi);
L_31FBB9: ;
    /* 31FBB9: mov dword ptr [ebx + 0x14], 0xd */
    U32((ebx + 0x14u), 0) = (uint32_t)(0xDu);
    /* 31FBC0: jmp 0x31ed85 */
    XB_PUNTO();
    goto L_31ED85;
L_31FBC5: ;
    /* 31FBC5: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FBC8: jne 0x31f215 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31F215; }
    /* 31FBCE: mov edi, dword ptr [ebx + 0x30] */
    edi = U32((ebx + 0x30u), 0);
    /* 31FBD1: lea eax, [ebp + 0x50] */
    eax = (ebp + 0x50u);
    /* 31FBD4: and edi, 0xefffffff */
    edi = lf_logic(&fl, edi & 0xEFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31FBDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FBDB: or edi, 0x20000000 */
    edi = lf_logic(&fl, edi | 0x20000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FBE1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31FBE3: mov ecx, esi */
    ecx = esi;
    /* 31FBE5: mov dword ptr [ebx + 0x30], edi */
    U32((ebx + 0x30u), 0) = (uint32_t)(edi);
    /* 31FBE8: call 0x31e88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031E88D)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31FBED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31FBEF: jl 0x31fc09 */
    if (CC_L(fl)) goto L_31FC09;
    /* 31FBF1: and edi, 0x3fffffff */
    edi = lf_logic(&fl, edi & 0x3FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31FBF7: or edi, 0x40000000 */
    edi = lf_logic(&fl, edi | 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FBFD: mov dword ptr [ebx + 0x30], edi */
    U32((ebx + 0x30u), 0) = (uint32_t)(edi);
    /* 31FC00: mov dword ptr [ebx + 0x14], 0x11 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x11u);
    /* 31FC07: jmp 0x31fc10 */
    goto L_31FC10;
L_31FC09: ;
    /* 31FC09: mov dword ptr [ebx + 0x14], 0x13 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x13u);
L_31FC10: ;
    /* 31FC10: mov dword ptr [ebp + 0x68], 1 */
    U32((ebp + 0x68u), 0) = (uint32_t)(0x1u);
L_31FC17: ;
    /* 31FC17: cmp dword ptr [ebp + 0x68], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x68u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FC1B: je 0x31f212 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_31F212; }
    /* 31FC21: jmp 0x31f29c */
    XB_PUNTO();
    goto L_31F29C;
L_31FC26: ;
    /* 31FC26: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31FC27: je 0x31fccd */
    if (CC_E(fl)) goto L_31FCCD;
    /* 31FC2D: sub eax, 0x4e */
    eax = lf_sub(&fl, eax, 0x4Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 31FC30: jne 0x31f215 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31F215; }
    /* 31FC36: cmp ebx, dword ptr [esi + 0xc8] */
    (void)lf_sub(&fl, ebx, U32((esi + 0xC8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31FC3C: jne 0x31f215 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31F215; }
    /* 31FC42: cmp dword ptr [ebx + 0x10], edi */
    (void)lf_sub(&fl, U32((ebx + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31FC45: jl 0x31f215 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31F215; }
    /* 31FC4B: lea eax, [ebp + 0x60] */
    eax = (ebp + 0x60u);
    /* 31FC4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FC4F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FC50: mov ecx, esi */
    ecx = esi;
    /* 31FC52: mov dword ptr [ebp + 0x60], edi */
    U32((ebp + 0x60u), 0) = (uint32_t)(edi);
    /* 31FC55: call 0x33c308 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C308)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31FC5A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31FC5B: je 0x31ff3c */
    if (CC_E(fl)) goto L_31FF3C;
    /* 31FC61: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FC64: jne 0x31f215 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31F215; }
    /* 31FC6A: lea eax, [ebx + 0xb8] */
    eax = (ebx + 0xB8u);
    /* 31FC70: cmp dword ptr [eax], 1 */
    (void)lf_sub(&fl, U32((eax), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FC73: jne 0x31fc8f */
    if (CC_NE(fl)) goto L_31FC8F;
    /* 31FC75: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 31FC77: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* 31FC7D: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31FC7F: je 0x31fc8f */
    if (CC_E(fl)) goto L_31FC8F;
    /* 31FC81: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 31FC84: cmp eax, dword ptr [ebx + 8] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31FC87: je 0x31fc8f */
    if (CC_E(fl)) goto L_31FC8F;
    /* 31FC89: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FC8A: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
L_31FC8F: ;
    /* 31FC8F: cmp dword ptr [esi + 0xcc], edi */
    (void)lf_sub(&fl, U32((esi + 0xCCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31FC95: jne 0x31f215 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31F215; }
    /* 31FC9B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FC9C: mov ecx, esi */
    ecx = esi;
    /* 31FC9E: call 0x331ca7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00331CA7)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31FCA3: jmp 0x31f215 */
    XB_PUNTO();
    goto L_31F215;
L_31FCA8: ;
    /* 31FCA8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31FCAA: jl 0x31ff7b */
    if (CC_L(fl)) goto L_31FF7B;
    /* 31FCB0: jmp 0x31f215 */
    XB_PUNTO();
    goto L_31F215;
L_31FCB5: ;
    /* 31FCB5: push 0xc8 */
    esp -= 4;
    P_U32(esp, 0) = 0xC8u;
    /* 31FCBA: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FCBD: lea eax, [ebx + 0x18] */
    eax = (ebx + 0x18u);
    /* 31FCC0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FCC1: mov ecx, esi */
    ecx = esi;
    /* 31FCC3: call 0x33bf39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BF39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 31FCC8: jmp 0x31f215 */
    XB_PUNTO();
    goto L_31F215;
L_31FCCD: ;
    /* 31FCCD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31FCCF: mov byte ptr [ebp + 0x68], 0 */
    U8((ebp + 0x68u), 0) = (uint8_t)(0x0u);
    /* 31FCD3: lea edi, [ebp + 0x69] */
    edi = (ebp + 0x69u);
    /* 31FCD6: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 31FCD8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31FCDA: stosb byte ptr es:[edi], al */
    U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1);
    /* 31FCDB: mov edi, dword ptr [ebp + 0x68] */
    edi = U32((ebp + 0x68u), 0);
    /* 31FCDE: mov dword ptr [ebp + 0x64], ecx */
    U32((ebp + 0x64u), 0) = (uint32_t)(ecx);
    /* 31FCE1: mov dword ptr [ebp + 0x6c], ecx */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 31FCE4: lea eax, [esi + 0xd8] */
    eax = (esi + 0xD8u);
L_31FCEA: ;
    /* 31FCEA: cmp dword ptr [eax - 4], 0x14 */
    (void)lf_sub(&fl, U32((eax + 0xFFFFFFFCu), 0), 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FCEE: jne 0x31fd08 */
    if (CC_NE(fl)) goto L_31FD08;
    /* 31FCF0: cmp dword ptr [eax + 8], 0 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FCF4: jl 0x31fd21 */
    if (CC_L(fl)) goto L_31FD21;
    /* 31FCF6: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 31FCF9: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 31FCFB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31FCFD: cmp dword ptr [ecx + 0x30], 1 */
    (void)lf_sub(&fl, U32((ecx + 0x30u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FD01: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 31FD04: mov ecx, edx */
    ecx = edx;
    /* 31FD06: jmp 0x31fd15 */
    goto L_31FD15;
L_31FD08: ;
    /* 31FD08: cmp dword ptr [eax + 8], 0 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FD0C: jl 0x31fd15 */
    if (CC_L(fl)) goto L_31FD15;
    /* 31FD0E: mov dword ptr [ebp + 0x64], 1 */
    U32((ebp + 0x64u), 0) = (uint32_t)(0x1u);
L_31FD15: ;
    /* 31FD15: inc dword ptr [ebp + 0x6c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31FD18: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FD1B: cmp dword ptr [ebp + 0x6c], 0x10 */
    (void)lf_sub(&fl, U32((ebp + 0x6Cu), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FD1F: jl 0x31fcea */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31FCEA; }
L_31FD21: ;
    /* 31FD21: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31FD23: je 0x31fd46 */
    if (CC_E(fl)) goto L_31FD46;
    /* 31FD25: cmp dword ptr [ebp + 0x64], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x64u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FD29: je 0x31fd46 */
    if (CC_E(fl)) goto L_31FD46;
    /* 31FD2B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FD2C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FD2D: mov ecx, esi */
    ecx = esi;
    /* 31FD2F: call 0x33c174 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0033C174)(ebx, esi, edi, ebp, P_U32(esp, 0));
    esp += 4;
    /* 31FD34: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FD37: jne 0x31fd46 */
    if (CC_NE(fl)) goto L_31FD46;
    /* 31FD39: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FD3C: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 31FD41: jmp 0x31f215 */
    XB_PUNTO();
    goto L_31F215;
L_31FD46: ;
    /* 31FD46: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 31FD49: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31FD4B: cmp ebx, dword ptr [eax + 0xc8] */
    (void)lf_sub(&fl, ebx, U32((eax + 0xC8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31FD51: lea edx, [eax + 0x214] */
    edx = (eax + 0x214u);
    /* 31FD57: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 31FD5A: push 0x70 */
    esp -= 4;
    P_U32(esp, 0) = 0x70u;
    /* 31FD5C: lea esi, [ebx + 0xcc] */
    esi = (ebx + 0xCCu);
    /* 31FD62: mov edi, edx */
    edi = edx;
    /* 31FD64: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31FD65: and ecx, 0xfffffcff */
    ecx = lf_logic(&fl, ecx & 0xFFFFFCFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31FD6B: add ecx, 0x1513f1 */
    ecx = lf_add(&fl, ecx, 0x1513F1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FD71: mov dword ptr [ebx + 0x10], ecx */
    U32((ebx + 0x10u), 0) = (uint32_t)(ecx);
    /* 31FD74: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31FD75: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31FD77: mov dword ptr [eax + 0xd0], edx */
    U32((eax + 0xD0u), 0) = (uint32_t)(edx);
    /* 31FD7D: mov dword ptr [ebx + 0x14], 0x63 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x63u);
    /* 31FD84: jmp 0x31f212 */
    XB_PUNTO();
    goto L_31F212;
L_31FD89: ;
    /* 31FD89: mov dword ptr [ebx + 0x10], 0x80150007 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x80150007u);
    /* 31FD90: jmp 0x31f212 */
    XB_PUNTO();
    goto L_31F212;
L_31FD95: ;
    /* 31FD95: or dword ptr [ebx + 0x30], 4 */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x30u), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 31FD99: mov dword ptr [ebx + 0x10], 0x8015190c */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x8015190Cu);
    /* 31FDA0: jmp 0x31f215 */
    XB_PUNTO();
    goto L_31F215;
L_31FDA5: ;
    /* 31FDA5: mov dword ptr [ebx + 0x10], 0x8015190a */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x8015190Au);
    /* 31FDAC: jmp 0x31f215 */
    XB_PUNTO();
    goto L_31F215;
L_31FDB1: ;
    /* 31FDB1: mov dword ptr [ebx + 0x10], 0x80151908 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x80151908u);
    /* 31FDB8: jmp 0x31f215 */
    XB_PUNTO();
    goto L_31F215;
L_31FDBD: ;
    /* 31FDBD: mov dword ptr [ebx + 0x10], 0x80151906 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x80151906u);
    /* 31FDC4: jmp 0x31f215 */
    XB_PUNTO();
    goto L_31F215;
L_31FDC9: ;
    /* 31FDC9: push 0x8043 */
    esp -= 4;
    P_U32(esp, 0) = 0x8043u;
    /* 31FDCE: push dword ptr [ebx + 0x50] */
    { uint32_t lf_v = U32((ebx + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31FDD1: mov ecx, esi */
    ecx = esi;
    /* 31FDD3: mov dword ptr [ebx + 0x10], 0x80151919 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x80151919u);
    /* 31FDDA: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 31FDDF: mov dword ptr [ebx + 0x50], edi */
    U32((ebx + 0x50u), 0) = (uint32_t)(edi);
    /* 31FDE2: jmp 0x31f215 */
    XB_PUNTO();
    goto L_31F215;
L_31FDE7: ;
    /* 31FDE7: or dword ptr [ebx + 0x30], 1 */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x30u), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 31FDEB: mov dword ptr [ebx + 0x34], eax */
    U32((ebx + 0x34u), 0) = (uint32_t)(eax);
    /* 31FDEE: mov dword ptr [ebx + 0x10], 0x80151901 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x80151901u);
    /* 31FDF5: jmp 0x31f215 */
    XB_PUNTO();
    goto L_31F215;
L_31FDFA: ;
    /* 31FDFA: mov dword ptr [ebx + 0x10], 0x80151300 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x80151300u);
    /* 31FE01: jmp 0x31f212 */
    XB_PUNTO();
    goto L_31F212;
L_31FE06: ;
    /* 31FE06: mov dword ptr [ebx + 0x10], 0x8015190e */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x8015190Eu);
    /* 31FE0D: jmp 0x31f212 */
    XB_PUNTO();
    goto L_31F212;
L_31FE12: ;
    /* 31FE12: cmp edi, 0x80152005 */
    (void)lf_sub(&fl, edi, 0x80152005u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FE18: jne 0x31febd */
    if (CC_NE(fl)) goto L_31FEBD;
    /* 31FE1E: mov ecx, esi */
    ecx = esi;
    /* 31FE20: call 0x33bf2e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033BF2E)(ebx, esi, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 8;
    /* 31FE25: mov ecx, esi */
    ecx = esi;
    /* 31FE27: call 0x31e6ef */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031E6EF)(ecx);
    /* 31FE2C: cmp ebx, dword ptr [esi + 0xc8] */
    (void)lf_sub(&fl, ebx, U32((esi + 0xC8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31FE32: jne 0x31fe6d */
    if (CC_NE(fl)) goto L_31FE6D;
    /* 31FE34: and dword ptr [ebp + 0x7c], 0 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31FE38: ;
    /* 31FE38: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31FE3B: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 31FE3E: mov eax, dword ptr [esi + eax*8 + 0x13e0] */
    eax = U32((esi + eax * 8 + 0x13E0u), 0);
    /* 31FE45: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31FE47: je 0x31fe4d */
    if (CC_E(fl)) goto L_31FE4D;
    /* 31FE49: and dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31FE4D: ;
    /* 31FE4D: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31FE50: cmp dword ptr [ebp + 0x7c], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FE54: jb 0x31fe38 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31FE38; }
    /* 31FE56: or byte ptr [ebx + 0x33], 0xc0 */
    U8((ebx + 0x33u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x33u), 0) | 0xC0u, 0xFFu, 0x80u));
    /* 31FE5A: mov dword ptr [ebx + 0x34], 0x80152005 */
    U32((ebx + 0x34u), 0) = (uint32_t)(0x80152005u);
L_31FE61: ;
    /* 31FE61: mov dword ptr [ebx + 0x10], 0x80151004 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x80151004u);
    /* 31FE68: jmp 0x31f215 */
    XB_PUNTO();
    goto L_31F215;
L_31FE6D: ;
    /* 31FE6D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31FE6F: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
L_31FE72: ;
    /* 31FE72: mov ecx, eax */
    ecx = eax;
    /* 31FE74: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 31FE77: mov ecx, dword ptr [ecx + ebx + 0x138] */
    ecx = U32((ecx + ebx + 0x138u), 0);
    /* 31FE7E: mov dword ptr [ebx + eax*4 + 0xbc], ecx */
    U32((ebx + eax * 4 + 0xBCu), 0) = (uint32_t)(ecx);
    /* 31FE85: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31FE88: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* 31FE8B: mov ecx, dword ptr [esi + ecx*8 + 0x13e0] */
    ecx = U32((esi + ecx * 8 + 0x13E0u), 0);
    /* 31FE92: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31FE94: je 0x31fe9d */
    if (CC_E(fl)) goto L_31FE9D;
    /* 31FE96: and dword ptr [ecx + 8], 0 */
    U32((ecx + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31FE9A: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
L_31FE9D: ;
    /* 31FE9D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31FE9E: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FEA1: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 31FEA4: jb 0x31fe72 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31FE72; }
    /* 31FEA6: or byte ptr [ebx + 0x33], 0xc0 */
    U8((ebx + 0x33u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x33u), 0) | 0xC0u, 0xFFu, 0x80u));
    /* 31FEAA: mov dword ptr [ebx + 0x34], 0x80152005 */
    U32((ebx + 0x34u), 0) = (uint32_t)(0x80152005u);
L_31FEB1: ;
    /* 31FEB1: mov dword ptr [ebx + 0x10], 0x80151300 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x80151300u);
    /* 31FEB8: jmp 0x31f215 */
    XB_PUNTO();
    goto L_31F215;
L_31FEBD: ;
    /* 31FEBD: or byte ptr [ebx + 0x33], 0xc0 */
    U8((ebx + 0x33u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x33u), 0) | 0xC0u, 0xFFu, 0x80u));
    /* 31FEC1: mov dword ptr [ebx + 0x34], edi */
    U32((ebx + 0x34u), 0) = (uint32_t)(edi);
    /* 31FEC4: cmp ebx, dword ptr [esi + 0xcc] */
    (void)lf_sub(&fl, ebx, U32((esi + 0xCCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31FECA: jne 0x31ff24 */
    if (CC_NE(fl)) goto L_31FF24;
    /* 31FECC: and dword ptr [ebp + 0x7c], 0 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31FED0: ;
    /* 31FED0: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31FED3: mov ecx, eax */
    ecx = eax;
    /* 31FED5: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 31FED8: mov ecx, dword ptr [ecx + ebx + 0x138] */
    ecx = U32((ecx + ebx + 0x138u), 0);
    /* 31FEDF: mov dword ptr [ebx + eax*4 + 0xbc], ecx */
    U32((ebx + eax * 4 + 0xBCu), 0) = (uint32_t)(ecx);
    /* 31FEE6: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31FEE9: cmp dword ptr [ebp + 0x7c], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FEED: jb 0x31fed0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31FED0; }
    /* 31FEEF: mov ecx, esi */
    ecx = esi;
    /* 31FEF1: mov dword ptr [ebx + 0x10], 0x80151300 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x80151300u);
    /* 31FEF8: call 0x33bf2e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033BF2E)(ebx, esi, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 8;
    /* 31FEFD: and dword ptr [ebp + 0x7c], 0 */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31FF01: ;
    /* 31FF01: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 31FF04: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 31FF07: mov eax, dword ptr [esi + eax*8 + 0x13e0] */
    eax = U32((esi + eax * 8 + 0x13E0u), 0);
    /* 31FF0E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31FF10: je 0x31ff16 */
    if (CC_E(fl)) goto L_31FF16;
    /* 31FF12: and dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31FF16: ;
    /* 31FF16: inc dword ptr [ebp + 0x7c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x7Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31FF19: cmp dword ptr [ebp + 0x7c], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FF1D: jb 0x31ff01 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31FF01; }
    /* 31FF1F: jmp 0x31f215 */
    XB_PUNTO();
    goto L_31F215;
L_31FF24: ;
    /* 31FF24: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31FF26: cmp edi, 0x80152001 */
    (void)lf_sub(&fl, edi, 0x80152001u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FF2C: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 31FF2F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31FF30: and eax, 0xfffff6f4 */
    eax = lf_logic(&fl, eax & 0xFFFFF6F4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FF35: add eax, 0x8015190f */
    eax = lf_add(&fl, eax, 0x8015190Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 31FF3A: jmp 0x31ff7b */
    goto L_31FF7B;
L_31FF3C: ;
    /* 31FF3C: cmp dword ptr [ebp + 0x60], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x60u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 31FF40: jne 0x31fe61 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31FE61; }
    /* 31FF46: cmp ebx, dword ptr [esi + 0xc8] */
    (void)lf_sub(&fl, ebx, U32((esi + 0xC8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31FF4C: jne 0x31fe61 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31FE61; }
    /* 31FF52: mov ecx, esi */
    ecx = esi;
    /* 31FF54: call 0x31e6ef */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031E6EF)(ecx);
    /* 31FF59: mov dword ptr [ebx + 0x10], 0x80151005 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x80151005u);
    /* 31FF60: jmp 0x31f215 */
    XB_PUNTO();
    goto L_31F215;
L_31FF65: ;
    /* 31FF65: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31FF67: cmp ebx, dword ptr [esi + 0xc8] */
    (void)lf_sub(&fl, ebx, U32((esi + 0xC8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31FF6D: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 31FF70: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31FF71: and eax, 0x60e */
    eax = lf_logic(&fl, eax & 0x60Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 31FF76: add eax, 0x80151300 */
    eax = lf_add(&fl, eax, 0x80151300u, 0xFFFFFFFFu, 0x80000000u);
L_31FF7B: ;
    /* 31FF7B: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 31FF7E: jmp 0x31f215 */
    XB_PUNTO();
    goto L_31F215;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
