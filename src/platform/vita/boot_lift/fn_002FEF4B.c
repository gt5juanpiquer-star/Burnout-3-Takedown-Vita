/* 0x002FEF4B — elevado automáticamente de 223 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FE818(void);
extern void fn_002FE87C(void);
extern void fn_002FE899(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002FEF4B(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7412);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 40;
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
L_2FEF4B: ;
    /* 2FEF4B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEF4C: mov ebp, esp */
    ebp = esp;
    /* 2FEF4E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FEF51: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEF52: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEF53: mov edi, ecx */
    edi = ecx;
    /* 2FEF55: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 2FEF58: call 0x2fe818 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002FE818)();
    /* 2FEF5D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEF5F: jne 0x2fef6b */
    if (CC_NE(fl)) goto L_2FEF6B;
    /* 2FEF61: mov ebx, 0x88780078 */
    ebx = 0x88780078u;
    /* 2FEF66: jmp 0x2ff022 */
    goto L_2FF022;
L_2FEF6B: ;
    /* 2FEF6B: mov ecx, edi */
    ecx = edi;
    /* 2FEF6D: call 0x2fe899 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002FE899)();
    /* 2FEF72: mov ebx, eax */
    ebx = eax;
    /* 2FEF74: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEF76: jl 0x2ff022 */
    if (CC_L(fl)) goto L_2FF022;
    /* 2FEF7C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2FEF7E: ;
    /* 2FEF7E: mov ecx, dword ptr [eax + 0x3007e8] */
    ecx = U32((eax + 0x3007E8u), 0);
    /* 2FEF84: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEF87: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEF8A: mov byte ptr [ecx - 0x13ffef5], 2 */
    U8((ecx + 0xFEC0010Bu), 0) = (uint8_t)(0x2u);
    /* 2FEF91: jb 0x2fef7e */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FEF7E; }
    /* 2FEF93: test byte ptr [edi + 8], 1 */
    (void)lf_logic(&fl, U8((edi + 0x8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FEF97: jne 0x2fefa9 */
    if (CC_NE(fl)) goto L_2FEFA9;
    /* 2FEF99: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEF9A: push 0x2fee75 */
    esp -= 4;
    P_U32(esp, 0) = 0x2FEE75u;
    /* 2FEF9F: lea eax, [edi + 0x1c] */
    eax = (edi + 0x1Cu);
    /* 2FEFA2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEFA3: call dword ptr [0x36bc90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_2FEFA9: ;
    /* 2FEFA9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEFAA: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 2FEFAD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEFAE: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 2FEFB0: call dword ptr [0x36bccc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCCCu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FEFB6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FEFB8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FEFBA: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEFBD: mov esi, 0x300e50 */
    esi = 0x300E50u;
    /* 2FEFC2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEFC3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEFC4: push 0x2fee64 */
    esp -= 4;
    P_U32(esp, 0) = 0x2FEE64u;
    /* 2FEFC9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEFCA: call dword ptr [0x36bcd8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn7, U32(0x0036BCD8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 2FEFD0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEFD1: call dword ptr [0x36bcd4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCD4u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FEFD7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2FEFD9: mov esi, 0x80004005 */
    esi = 0x80004005u;
    /* 2FEFDE: jne 0x2fefe2 */
    if (CC_NE(fl)) goto L_2FEFE2;
    /* 2FEFE0: mov ebx, esi */
    ebx = esi;
L_2FEFE2: ;
    /* 2FEFE2: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEFE4: jl 0x2ff021 */
    if (CC_L(fl)) goto L_2FF021;
    /* 2FEFE6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FEFE8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FEFEA: call 0x2fe87c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FE87C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FEFEF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEFF1: jne 0x2feff5 */
    if (CC_NE(fl)) goto L_2FEFF5;
    /* 2FEFF3: mov ebx, esi */
    ebx = esi;
L_2FEFF5: ;
    /* 2FEFF5: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEFF7: jl 0x2ff021 */
    if (CC_L(fl)) goto L_2FF021;
    /* 2FEFF9: push 0x808 */
    esp -= 4;
    P_U32(esp, 0) = 0x808u;
    /* 2FEFFE: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 2FF000: call 0x2fe87c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FE87C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FF005: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF007: jne 0x2ff00b */
    if (CC_NE(fl)) goto L_2FF00B;
    /* 2FF009: mov ebx, esi */
    ebx = esi;
L_2FF00B: ;
    /* 2FF00B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF00D: jl 0x2ff021 */
    if (CC_L(fl)) goto L_2FF021;
    /* 2FF00F: lea eax, [edi + 0xc] */
    eax = (edi + 0xCu);
    /* 2FF012: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FF014: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF015: mov dword ptr [eax], 0x2fef2f */
    U32((eax), 0) = (uint32_t)(0x2FEF2Fu);
    /* 2FF01B: call dword ptr [0x36bc74] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC74u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2FF021: ;
    /* 2FF021: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2FF022: ;
    /* 2FF022: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FF023: mov eax, ebx */
    eax = ebx;
    /* 2FF025: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FF026: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2FF027: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
