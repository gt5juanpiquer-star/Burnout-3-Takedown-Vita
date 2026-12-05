/* 0x0021B980 — elevado automáticamente de 499 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213860(void);
extern void fn_002139A0(void);
extern void fn_002139E0(void);
extern void fn_002140B0(void);
extern void fn_00214150(void);
extern void fn_002143F0(void);
extern void fn_002168B0(void);
extern void fn_00217300(void);
extern void fn_0021B390(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0021B980(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(5825);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_21B980: ;
    /* 21B980: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B983: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B984: mov ebx, dword ptr [esp + 0x48] */
    ebx = P_U32((esp + 0x48u), 0);
    /* 21B988: mov eax, dword ptr [ebx + 0x5c] */
    eax = U32((ebx + 0x5Cu), 0);
    /* 21B98B: mov ecx, dword ptr [ebx + eax*4 + 0x1c] */
    ecx = U32((ebx + eax * 4 + 0x1Cu), 0);
    /* 21B98F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B990: mov edi, dword ptr [esp + 0x50] */
    edi = P_U32((esp + 0x50u), 0);
    /* 21B994: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21B996: je 0x21b9a1 */
    if (CC_E(fl)) goto L_21B9A1;
    /* 21B998: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21B999: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21B99C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21B99D: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B9A0: ret  */
    goto Lret;
L_21B9A1: ;
    /* 21B9A1: mov eax, dword ptr [ebx + 0x60] */
    eax = U32((ebx + 0x60u), 0);
    /* 21B9A4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B9A6: je 0x21b9b3 */
    if (CC_E(fl)) goto L_21B9B3;
    /* 21B9A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21B9A9: mov eax, 0xfffffffe */
    eax = 0xFFFFFFFEu;
    /* 21B9AE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21B9AF: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B9B2: ret  */
    goto Lret;
L_21B9B3: ;
    /* 21B9B3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B9B4: mov ebp, 1 */
    ebp = 0x1u;
    /* 21B9B9: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21B9BB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B9BC: jne 0x21ba4b */
    if (CC_NE(fl)) goto L_21BA4B;
    /* 21B9C2: mov esi, dword ptr [esp + 0x5c] */
    esi = P_U32((esp + 0x5Cu), 0);
    /* 21B9C6: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21B9CB: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 21B9CD: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 21B9D1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B9D2: push 0x3b196c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B196Cu;
    /* 21B9D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B9D8: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21B9DD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B9E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B9E1: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21B9E6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B9E9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21B9EB: push 0x3b1874 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1874u;
    /* 21B9F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B9F1: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21B9F6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B9F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B9FA: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21B9FF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BA02: push 0x1d4c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1D4C0u;
    /* 21BA07: push 0x3b186c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B186Cu;
    /* 21BA0C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BA0D: mov edi, eax */
    edi = eax;
    /* 21BA0F: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21BA14: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BA17: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BA18: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21BA1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BA1E: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 21BA20: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21BA22: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21BA24: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BA25: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 21BA29: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BA2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BA2B: call 0x217300 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00217300)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21BA30: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BA33: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21BA35: jge 0x21ba42 */
    if (CC_GE(fl)) goto L_21BA42;
    /* 21BA37: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21BA38: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21BA39: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21BA3A: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21BA3D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21BA3E: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BA41: ret  */
    goto Lret;
L_21BA42: ;
    /* 21BA42: mov edi, dword ptr [esp + 0x58] */
    edi = P_U32((esp + 0x58u), 0);
    /* 21BA46: jmp 0x21bb36 */
    goto L_21BB36;
L_21BA4B: ;
    /* 21BA4B: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BA4E: jne 0x21ba90 */
    if (CC_NE(fl)) goto L_21BA90;
    /* 21BA50: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 21BA54: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BA55: lea edi, [ebx + 0x6d4] */
    edi = (ebx + 0x6D4u);
    /* 21BA5B: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 21BA60: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BA61: call 0x2139a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002139A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21BA66: mov esi, 0x200 */
    esi = 0x200u;
    /* 21BA6B: call 0x21b390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0021B390)();
    /* 21BA70: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 21BA72: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BA73: push 0x21b650 */
    esp -= 4;
    P_U32(esp, 0) = 0x21B650u;
    /* 21BA78: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BA79: push 0x61757468 */
    esp -= 4;
    P_U32(esp, 0) = 0x61757468u;
    /* 21BA7E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BA7F: call 0x2168b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002168B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 21BA84: mov edi, dword ptr [esp + 0x78] */
    edi = P_U32((esp + 0x78u), 0);
    /* 21BA88: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BA8B: jmp 0x21bb33 */
    goto L_21BB33;
L_21BA90: ;
    /* 21BA90: cmp edi, 3 */
    (void)lf_sub(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BA93: jne 0x21baeb */
    if (CC_NE(fl)) goto L_21BAEB;
    /* 21BA95: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 21BA99: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BA9A: push 0x3b18f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B18F0u;
    /* 21BA9F: lea esi, [ebx + 0x6d4] */
    esi = (ebx + 0x6D4u);
    /* 21BAA5: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 21BAAA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BAAB: call 0x2140b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002140B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21BAB0: mov eax, dword ptr [ebx + 0x298] */
    eax = U32((ebx + 0x298u), 0);
    /* 21BAB6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BAB9: cmp eax, 0x746f7361 */
    (void)lf_sub(&fl, eax, 0x746F7361u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BABE: jne 0x21bad9 */
    if (CC_NE(fl)) goto L_21BAD9;
    /* 21BAC0: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 21BAC2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BAC3: push 0x21b650 */
    esp -= 4;
    P_U32(esp, 0) = 0x21B650u;
    /* 21BAC8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BAC9: push 0x61757468 */
    esp -= 4;
    P_U32(esp, 0) = 0x61757468u;
    /* 21BACE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BACF: call 0x2168b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002168B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 21BAD4: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BAD7: jmp 0x21bb33 */
    goto L_21BB33;
L_21BAD9: ;
    /* 21BAD9: mov eax, dword ptr [ebx + 0x5c] */
    eax = U32((ebx + 0x5Cu), 0);
    /* 21BADC: cmp eax, 0xf */
    (void)lf_sub(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21BADF: jge 0x21bb39 */
    if (CC_GE(fl)) goto L_21BB39;
    /* 21BAE1: mov dword ptr [ebx + eax*4 + 0x1c], 4 */
    U32((ebx + eax * 4 + 0x1Cu), 0) = (uint32_t)(0x4u);
    /* 21BAE9: jmp 0x21bb39 */
    goto L_21BB39;
L_21BAEB: ;
    /* 21BAEB: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BAEE: jne 0x21bb39 */
    if (CC_NE(fl)) goto L_21BB39;
    /* 21BAF0: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 21BAF4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BAF5: push 0x3b1910 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1910u;
    /* 21BAFA: lea esi, [ebx + 0x6d4] */
    esi = (ebx + 0x6D4u);
    /* 21BB00: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 21BB05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BB06: call 0x2140b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002140B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21BB0B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BB0C: push 0x37073c */
    esp -= 4;
    P_U32(esp, 0) = 0x37073Cu;
    /* 21BB11: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 21BB16: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BB17: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21BB1C: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 21BB1E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BB1F: push 0x21b650 */
    esp -= 4;
    P_U32(esp, 0) = 0x21B650u;
    /* 21BB24: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BB25: push 0x61757468 */
    esp -= 4;
    P_U32(esp, 0) = 0x61757468u;
    /* 21BB2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BB2B: call 0x2168b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002168B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 21BB30: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
L_21BB33: ;
    /* 21BB33: mov dword ptr [ebx + 0x70], eax */
    U32((ebx + 0x70u), 0) = (uint32_t)(eax);
L_21BB36: ;
    /* 21BB36: mov dword ptr [ebx + 0x60], ebp */
    U32((ebx + 0x60u), 0) = (uint32_t)(ebp);
L_21BB39: ;
    /* 21BB39: cmp dword ptr [ebx + 0x60], ebp */
    (void)lf_sub(&fl, U32((ebx + 0x60u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21BB3C: je 0x21bb58 */
    if (CC_E(fl)) goto L_21BB58;
    /* 21BB3E: mov ecx, dword ptr [ebx + 0x5c] */
    ecx = U32((ebx + 0x5Cu), 0);
    /* 21BB41: cmp dword ptr [ebx + ecx*4 + 0x1c], edi */
    (void)lf_sub(&fl, U32((ebx + ecx * 4 + 0x1Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21BB45: jne 0x21bb58 */
    if (CC_NE(fl)) goto L_21BB58;
    /* 21BB47: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21BB48: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21BB49: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21BB4A: mov dword ptr [ebx + 0x74], 0xffffffff */
    U32((ebx + 0x74u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 21BB51: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21BB53: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21BB54: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BB57: ret  */
    goto Lret;
L_21BB58: ;
    /* 21BB58: mov eax, dword ptr [esp + 0x64] */
    eax = P_U32((esp + 0x64u), 0);
    /* 21BB5C: mov edx, dword ptr [esp + 0x60] */
    edx = P_U32((esp + 0x60u), 0);
    /* 21BB60: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21BB61: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21BB62: mov dword ptr [ebx + 0x74], edi */
    U32((ebx + 0x74u), 0) = (uint32_t)(edi);
    /* 21BB65: mov dword ptr [ebx + 0x7c], eax */
    U32((ebx + 0x7Cu), 0) = (uint32_t)(eax);
    /* 21BB68: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21BB69: mov dword ptr [ebx + 0x78], edx */
    U32((ebx + 0x78u), 0) = (uint32_t)(edx);
    /* 21BB6C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21BB6E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21BB6F: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BB72: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
