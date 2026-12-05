/* 0x000B1D10 — elevado automáticamente de 1032 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001BBC0(void);
extern void fn_0001BCB0(void);
extern void fn_0001BE20(void);
extern void fn_0001F090(void);
extern void fn_0001F0C0(void);
extern void fn_00064150(void);
extern void fn_000641D0(void);
extern void fn_00081AF0(void);
extern void fn_000B2690(void);
extern void fn_00158DE0(void);
extern void fn_001B3000(void);
extern void fn_001B3290(void);
extern void fn_001BD730(void);
extern void fn_001BD780(void);
extern void fn_0021B010(void);
extern void fn_0021B050(void);
extern void fn_00243DF1(void);
typedef uint32_t (*lfs_uint32_t_f_u)(float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u)(uint32_t);
typedef uint64_t (*lfs_u64_v)(void);

uint32_t fn_000B1D10(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2440);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 384 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_B1D10: ;
    /* B1D10: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B1D13: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1D14: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1D15: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1D16: mov edi, 0x57c0ac */
    edi = 0x57C0ACu;
    /* B1D1B: call 0x1bd780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BD780)(edi);
    /* B1D20: mov esi, dword ptr [ebx + 0xb14] */
    esi = U32((ebx + 0xB14u), 0);
    /* B1D26: mov ebp, eax */
    ebp = eax;
    /* B1D28: cmp ebp, -1 */
    (void)lf_sub(&fl, ebp, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B1D2B: je 0xb1e59 */
    if (CC_E(fl)) goto L_B1E59;
    /* B1D31: call 0x1bd780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BD780)(edi);
    /* B1D36: mov edi, eax */
    edi = eax;
    /* B1D38: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B1D3B: je 0xb1d6c */
    if (CC_E(fl)) goto L_B1D6C;
    /* B1D3D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* B1D3F: jl 0xb1d6c */
    if (CC_L(fl)) goto L_B1D6C;
    /* B1D41: mov eax, dword ptr [0x57c54c] */
    eax = U32(0x0057C54Cu, 0);
    /* B1D46: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1D47: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B1D4C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1D4F: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B1D51: jge 0xb1d6c */
    if (CC_GE(fl)) goto L_B1D6C;
    /* B1D53: mov edx, dword ptr [0x57c54c] */
    edx = U32(0x0057C54Cu, 0);
    /* B1D59: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B1D5B: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* B1D5F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1D60: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1D61: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B1D63: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1D64: call 0x21b050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021B050)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* B1D69: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_B1D6C: ;
    /* B1D6C: mov eax, dword ptr [ebx + 0xb10] */
    eax = U32((ebx + 0xB10u), 0);
    /* B1D72: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B1D74: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* B1D78: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* B1D7D: movsx eax, byte ptr [ebx + 0xf04] */
    eax = SX8(U8((ebx + 0xF04u), 0));
    /* B1D84: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1D87: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1D88: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1D89: mov eax, ebp */
    eax = ebp;
    /* B1D8B: call 0xb2690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000B2690)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* B1D90: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B1D92: mov edi, 0x57c0ac */
    edi = 0x57C0ACu;
    /* B1D97: mov dword ptr [ebx + 0xba0], eax */
    U32((ebx + 0xBA0u), 0) = (uint32_t)(eax);
    /* B1D9D: mov dword ptr [ebx + 0xba4], eax */
    U32((ebx + 0xBA4u), 0) = (uint32_t)(eax);
    /* B1DA3: call 0x1bd780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BD780)(edi);
    /* B1DA8: mov esi, eax */
    esi = eax;
    /* B1DAA: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B1DAD: je 0xb1e0b */
    if (CC_E(fl)) goto L_B1E0B;
    /* B1DAF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* B1DB1: jl 0xb1e0b */
    if (CC_L(fl)) goto L_B1E0B;
    /* B1DB3: mov ecx, dword ptr [0x57c54c] */
    ecx = U32(0x0057C54Cu, 0);
    /* B1DB9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1DBA: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B1DBF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1DC2: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B1DC4: jge 0xb1e0b */
    if (CC_GE(fl)) goto L_B1E0B;
    /* B1DC6: mov eax, dword ptr [0x57c54c] */
    eax = U32(0x0057C54Cu, 0);
    /* B1DCB: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B1DCD: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* B1DD1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1DD2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1DD3: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* B1DD5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1DD6: call 0x21b050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021B050)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* B1DDB: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* B1DDE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B1DE0: je 0xb1e0b */
    if (CC_E(fl)) goto L_B1E0B;
    /* B1DE2: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* B1DE6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1DE7: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* B1DEC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1DEF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B1DF1: jl 0xb1e0b */
    if (CC_L(fl)) goto L_B1E0B;
    /* B1DF3: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* B1DF6: jge 0xb1e0b */
    if (CC_GE(fl)) goto L_B1E0B;
    /* B1DF8: mov ecx, eax */
    ecx = eax;
    /* B1DFA: call 0x158de0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_00158DE0)(ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* B1DFF: mov dword ptr [ebx + 0xba0], eax */
    U32((ebx + 0xBA0u), 0) = (uint32_t)(eax);
    /* B1E05: mov dword ptr [ebx + 0xba4], edx */
    U32((ebx + 0xBA4u), 0) = (uint32_t)(edx);
L_B1E0B: ;
    /* B1E0B: mov al, byte ptr [ebx + 0xf04] */
    SET_LO8(eax, U8((ebx + 0xF04u), 0));
    /* B1E11: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* B1E13: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B1E15: jne 0xb1e20 */
    if (CC_NE(fl)) goto L_B1E20;
    /* B1E17: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* B1E1B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1E1C: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* B1E1E: jmp 0xb1e34 */
    goto L_B1E34;
L_B1E20: ;
    /* B1E20: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* B1E22: jne 0xb1e2d */
    if (CC_NE(fl)) goto L_B1E2D;
    /* B1E24: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* B1E28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1E29: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* B1E2B: jmp 0xb1e34 */
    goto L_B1E34;
L_B1E2D: ;
    /* B1E2D: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* B1E31: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1E32: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
L_B1E34: ;
    /* B1E34: mov edi, 0x57c0ac */
    edi = 0x57C0ACu;
    /* B1E39: mov esi, ebp */
    esi = ebp;
    /* B1E3B: call 0x1bd730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001BD730)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B1E40: mov eax, dword ptr [ebx + 0xb1c] */
    eax = U32((ebx + 0xB1Cu), 0);
    /* B1E46: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B1E48: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* B1E4C: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* B1E51: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1E54: jmp 0xb20a5 */
    goto L_B20A5;
L_B1E59: ;
    /* B1E59: mov eax, dword ptr [ebx + 0xb10] */
    eax = U32((ebx + 0xB10u), 0);
    /* B1E5F: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B1E61: mov edx, 0x3ac7f8 */
    edx = 0x3AC7F8u;
    /* B1E66: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* B1E6B: mov eax, dword ptr [ebx + 0xb1c] */
    eax = U32((ebx + 0xB1Cu), 0);
    /* B1E71: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* B1E73: mov edx, 0x3ac7f8 */
    edx = 0x3AC7F8u;
    /* B1E78: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* B1E7D: movsx eax, byte ptr [ebx + 0xf04] */
    eax = SX8(U8((ebx + 0xF04u), 0));
    /* B1E84: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B1E87: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B1E8A: ja 0xb20a5 */
    if (CC_A(fl)) goto L_B20A5;
    /* B1E90: jmp dword ptr [eax*4 + 0xb2118] */
    switch (eax) {
    case 0: goto L_B1E97;
    case 1: goto L_B1ED2;
    case 2: goto L_B1EEB;
    case 3: goto L_B1F2A;
    case 4: goto L_B1F47;
    case 5: goto L_B1F65;
    case 6: goto L_B1FC9;
    case 7: goto L_B2010;
    case 8: goto L_B2050;
    default: goto Lret;
    }
L_B1E97: ;
    /* B1E97: mov edx, dword ptr [0x44d37c] */
    edx = U32(0x0044D37Cu, 0);
    /* B1E9D: mov ecx, dword ptr [edx + 0x40] */
    ecx = U32((edx + 0x40u), 0);
    /* B1EA0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B1EA2: jge 0xb1eb2 */
    if (CC_GE(fl)) goto L_B1EB2;
    /* B1EA4: mov ax, word ptr [0x3f7edc] */
    SET_LO16(eax, U16(0x003F7EDCu, 0));
    /* B1EAA: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B1EAC: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* B1EAF: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_B1EB2: ;
    /* B1EB2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B1EB4: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* B1EBB: mov eax, esi */
    eax = esi;
    /* B1EBD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1EBE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B1EC0: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* B1EC5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B1EC8: call 0x1be20 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_v)fn_0001BE20)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* B1ECD: jmp 0xb2099 */
    goto L_B2099;
L_B1ED2: ;
    /* B1ED2: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* B1ED7: mov edx, dword ptr [eax + 0x44] */
    edx = U32((eax + 0x44u), 0);
    /* B1EDA: mov eax, esi */
    eax = esi;
    /* B1EDC: call 0x64150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00064150)(eax, edx);
    /* B1EE1: call 0x1be20 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_v)fn_0001BE20)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* B1EE6: jmp 0xb2099 */
    goto L_B2099;
L_B1EEB: ;
    /* B1EEB: mov ecx, dword ptr [0x44d37c] */
    ecx = U32(0x0044D37Cu, 0);
    /* B1EF1: mov ecx, dword ptr [ecx + 0x200] */
    ecx = U32((ecx + 0x200u), 0);
    /* B1EF7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B1EF9: mov eax, esi */
    eax = esi;
    /* B1EFB: jge 0xb1f0c */
    if (CC_GE(fl)) goto L_B1F0C;
    /* B1EFD: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* B1F04: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B1F06: mov word ptr [esi], dx */
    U16((esi), 0) = (uint16_t)(LO16(edx));
    /* B1F09: lea eax, [esi + 2] */
    eax = (esi + 0x2u);
L_B1F0C: ;
    /* B1F0C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B1F0E: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* B1F15: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1F16: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B1F18: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* B1F1D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B1F20: call 0x1be20 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_v)fn_0001BE20)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* B1F25: jmp 0xb2099 */
    goto L_B2099;
L_B1F2A: ;
    /* B1F2A: mov eax, dword ptr [0x44d4f4] */
    eax = U32(0x0044D4F4u, 0);
    /* B1F2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1F30: call 0x81af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00081AF0)(esi, P_U32(esp, 0));
    /* B1F35: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* B1F3A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1F3D: call 0x1bbc0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_0001BBC0)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* B1F42: jmp 0xb2099 */
    goto L_B2099;
L_B1F47: ;
    /* B1F47: mov ecx, dword ptr [0x44d4fc] */
    ecx = U32(0x0044D4FCu, 0);
    /* B1F4D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1F4E: call 0x81af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00081AF0)(esi, P_U32(esp, 0));
    /* B1F53: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* B1F58: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1F5B: call 0x1bcb0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_0001BCB0)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* B1F60: jmp 0xb2099 */
    goto L_B2099;
L_B1F65: ;
    /* B1F65: mov edx, dword ptr [ebx + 0xeec] */
    edx = U32((ebx + 0xEECu), 0);
    /* B1F6B: mov eax, dword ptr [ebx + 0xee8] */
    eax = U32((ebx + 0xEE8u), 0);
    /* B1F71: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1F72: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1F73: push 0x44da40 */
    esp -= 4;
    P_U32(esp, 0) = 0x44DA40u;
    /* B1F78: call 0x1f090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001F090)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B1F7D: mov ecx, dword ptr [eax + 0xa4] */
    ecx = U32((eax + 0xA4u), 0);
    /* B1F83: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B1F85: mov eax, esi */
    eax = esi;
    /* B1F87: jge 0xb1f98 */
    if (CC_GE(fl)) goto L_B1F98;
    /* B1F89: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* B1F90: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B1F92: mov word ptr [esi], dx */
    U16((esi), 0) = (uint16_t)(LO16(edx));
    /* B1F95: lea eax, [esi + 2] */
    eax = (esi + 0x2u);
L_B1F98: ;
    /* B1F98: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B1F9A: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* B1FA1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1FA2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B1FA4: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* B1FA9: mov eax, dword ptr [ebx + 0xeec] */
    eax = U32((ebx + 0xEECu), 0);
    /* B1FAF: mov ecx, dword ptr [ebx + 0xee8] */
    ecx = U32((ebx + 0xEE8u), 0);
    /* B1FB5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B1FB8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1FB9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1FBA: push 0x44da40 */
    esp -= 4;
    P_U32(esp, 0) = 0x44DA40u;
    /* B1FBF: call 0x1f090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001F090)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B1FC4: jmp 0xb208d */
    goto L_B208D;
L_B1FC9: ;
    /* B1FC9: mov edx, dword ptr [ebx + 0xeec] */
    edx = U32((ebx + 0xEECu), 0);
    /* B1FCF: mov eax, dword ptr [ebx + 0xee8] */
    eax = U32((ebx + 0xEE8u), 0);
    /* B1FD5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1FD6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1FD7: push 0x44da40 */
    esp -= 4;
    P_U32(esp, 0) = 0x44DA40u;
    /* B1FDC: call 0x1f090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001F090)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B1FE1: movss xmm0, dword ptr [eax + 0x18] */
    xm0.u[0] = U32((eax + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B1FE6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1FE7: call 0x641d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u)fn_000641D0)(xm0.f[0], P_U32(esp, 0));
    /* B1FEC: mov ecx, dword ptr [ebx + 0xeec] */
    ecx = U32((ebx + 0xEECu), 0);
    /* B1FF2: mov edx, dword ptr [ebx + 0xee8] */
    edx = U32((ebx + 0xEE8u), 0);
    /* B1FF8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1FFB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1FFC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1FFD: push 0x44da40 */
    esp -= 4;
    P_U32(esp, 0) = 0x44DA40u;
    /* B2002: call 0x1f090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001F090)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B2007: movzx ecx, byte ptr [eax + 0x12] */
    ecx = U8((eax + 0x12u), 0);
    /* B200B: jmp 0xb2094 */
    goto L_B2094;
L_B2010: ;
    /* B2010: mov eax, dword ptr [ebx + 0xeec] */
    eax = U32((ebx + 0xEECu), 0);
    /* B2016: mov ecx, dword ptr [ebx + 0xee8] */
    ecx = U32((ebx + 0xEE8u), 0);
    /* B201C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B201D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B201E: push 0x44da40 */
    esp -= 4;
    P_U32(esp, 0) = 0x44DA40u;
    /* B2023: call 0x1f0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001F0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B2028: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* B202B: mov eax, esi */
    eax = esi;
    /* B202D: call 0x64150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00064150)(eax, edx);
    /* B2032: mov edx, dword ptr [ebx + 0xeec] */
    edx = U32((ebx + 0xEECu), 0);
    /* B2038: mov eax, dword ptr [ebx + 0xee8] */
    eax = U32((ebx + 0xEE8u), 0);
    /* B203E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B203F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2040: push 0x44da40 */
    esp -= 4;
    P_U32(esp, 0) = 0x44DA40u;
    /* B2045: call 0x1f0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001F0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B204A: movzx ecx, byte ptr [eax + 0x12] */
    ecx = U8((eax + 0x12u), 0);
    /* B204E: jmp 0xb2094 */
    goto L_B2094;
L_B2050: ;
    /* B2050: mov ecx, dword ptr [ebx + 0xeec] */
    ecx = U32((ebx + 0xEECu), 0);
    /* B2056: mov edx, dword ptr [ebx + 0xee8] */
    edx = U32((ebx + 0xEE8u), 0);
    /* B205C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B205D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B205E: push 0x44da40 */
    esp -= 4;
    P_U32(esp, 0) = 0x44DA40u;
    /* B2063: call 0x1f0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001F0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B2068: mov edx, dword ptr [eax + 0xa4] */
    edx = U32((eax + 0xA4u), 0);
    /* B206E: mov eax, esi */
    eax = esi;
    /* B2070: call 0x64150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00064150)(eax, edx);
    /* B2075: mov eax, dword ptr [ebx + 0xeec] */
    eax = U32((ebx + 0xEECu), 0);
    /* B207B: mov ecx, dword ptr [ebx + 0xee8] */
    ecx = U32((ebx + 0xEE8u), 0);
    /* B2081: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2082: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2083: push 0x44da40 */
    esp -= 4;
    P_U32(esp, 0) = 0x44DA40u;
    /* B2088: call 0x1f0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001F0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_B208D: ;
    /* B208D: movzx ecx, byte ptr [eax + 0x9e] */
    ecx = U8((eax + 0x9Eu), 0);
L_B2094: ;
    /* B2094: call 0x158de0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_00158DE0)(ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
L_B2099: ;
    /* B2099: mov dword ptr [ebx + 0xba0], eax */
    U32((ebx + 0xBA0u), 0) = (uint32_t)(eax);
    /* B209F: mov dword ptr [ebx + 0xba4], edx */
    U32((ebx + 0xBA4u), 0) = (uint32_t)(edx);
L_B20A5: ;
    /* B20A5: mov edx, dword ptr [ebx + 0xba0] */
    edx = U32((ebx + 0xBA0u), 0);
    /* B20AB: or edx, dword ptr [ebx + 0xba4] */
    edx = lf_logic(&fl, edx | U32((ebx + 0xBA4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* B20B1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B20B2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B20B3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B20B4: je 0xb20cc */
    if (CC_E(fl)) goto L_B20CC;
    /* B20B6: mov dword ptr [ebx + 0xd68], 0xed680 */
    U32((ebx + 0xD68u), 0) = (uint32_t)(0xED680u);
    /* B20C0: mov dword ptr [ebx + 0xd6c], 0xedaa0 */
    U32((ebx + 0xD6Cu), 0) = (uint32_t)(0xEDAA0u);
    /* B20CA: jmp 0xb20da */
    goto L_B20DA;
L_B20CC: ;
    /* B20CC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B20CE: mov dword ptr [ebx + 0xd68], eax */
    U32((ebx + 0xD68u), 0) = (uint32_t)(eax);
    /* B20D4: mov dword ptr [ebx + 0xd6c], eax */
    U32((ebx + 0xD6Cu), 0) = (uint32_t)(eax);
L_B20DA: ;
    /* B20DA: mov ecx, 0x1c3b10 */
    ecx = 0x1C3B10u;
    /* B20DF: mov eax, 0x1c4b10 */
    eax = 0x1C4B10u;
    /* B20E4: mov dword ptr [ebx + 0xd50], ecx */
    U32((ebx + 0xD50u), 0) = (uint32_t)(ecx);
    /* B20EA: mov dword ptr [ebx + 0xd54], eax */
    U32((ebx + 0xD54u), 0) = (uint32_t)(eax);
    /* B20F0: mov dword ptr [ebx + 0xd38], ecx */
    U32((ebx + 0xD38u), 0) = (uint32_t)(ecx);
    /* B20F6: mov dword ptr [ebx + 0xd3c], eax */
    U32((ebx + 0xD3Cu), 0) = (uint32_t)(eax);
    /* B20FC: mov dword ptr [ebx + 0xd44], ecx */
    U32((ebx + 0xD44u), 0) = (uint32_t)(ecx);
    /* B2102: mov dword ptr [ebx + 0xd48], eax */
    U32((ebx + 0xD48u), 0) = (uint32_t)(eax);
    /* B2108: mov dword ptr [ebx + 0xd5c], ecx */
    U32((ebx + 0xD5Cu), 0) = (uint32_t)(ecx);
    /* B210E: mov dword ptr [ebx + 0xd60], eax */
    U32((ebx + 0xD60u), 0) = (uint32_t)(eax);
    /* B2114: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B2117: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
