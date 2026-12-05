/* 0x0033ABAA — elevado automáticamente de 275 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_00339C7B(void);
extern void fn_00339D1A(void);
extern void fn_0033A629(void);
extern void fn_00349B67(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033ABAA(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8088);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_33ABAA: ;
    /* 33ABAA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ABAB: mov ebp, esp */
    ebp = esp;
    /* 33ABAD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ABAE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ABAF: mov edi, ecx */
    edi = ecx;
    /* 33ABB1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33ABB3: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33ABB5: je 0x33abc0 */
    if (CC_E(fl)) goto L_33ABC0;
    /* 33ABB7: cmp word ptr [edi + 0xd32], si */
    (void)lf_sub(&fl, U16((edi + 0xD32u), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 33ABBE: ja 0x33abd2 */
    if (CC_A(fl)) goto L_33ABD2;
L_33ABC0: ;
    /* 33ABC0: push 0x276d */
    esp -= 4;
    P_U32(esp, 0) = 0x276Du;
    /* 33ABC5: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33ABCA: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33ABCD: jmp 0x33acb7 */
    goto L_33ACB7;
L_33ABD2: ;
    /* 33ABD2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ABD3: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ABD6: call 0x339c7b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00339C7B)(P_U32(esp, 0));
    esp += 4;
    /* 33ABDB: mov ebx, eax */
    ebx = eax;
    /* 33ABDD: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33ABDF: jne 0x33abe9 */
    if (CC_NE(fl)) goto L_33ABE9;
L_33ABE1: ;
    /* 33ABE1: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33ABE4: jmp 0x33acb6 */
    goto L_33ACB6;
L_33ABE9: ;
    /* 33ABE9: test byte ptr [ebx + 0xc], 2 */
    (void)lf_logic(&fl, U8((ebx + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33ABED: je 0x33ac93 */
    if (CC_E(fl)) goto L_33AC93;
    /* 33ABF3: cmp byte ptr [ebx + 0x7c], 1 */
    (void)lf_sub(&fl, U8((ebx + 0x7Cu), 0), 0x1u, 0xFFu, 0x80u);
    /* 33ABF7: jne 0x33ac93 */
    if (CC_NE(fl)) goto L_33AC93;
L_33ABFD: ;
    /* 33ABFD: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33AC03: mov ecx, ebx */
    ecx = ebx;
    /* 33AC05: mov byte ptr [ebp + 8], al */
    U8((ebp + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 33AC08: call 0x349b67 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00349B67)(ecx);
    /* 33AC0D: mov cl, byte ptr [ebp + 8] */
    SET_LO8(ecx, U8((ebp + 0x8u), 0));
    /* 33AC10: mov esi, eax */
    esi = eax;
    /* 33AC12: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33AC18: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33AC1A: jne 0x33ac38 */
    if (CC_NE(fl)) goto L_33AC38;
    /* 33AC1C: test byte ptr [ebx + 0xe], 4 */
    (void)lf_logic(&fl, U8((ebx + 0xEu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33AC20: jne 0x33ac3e */
    if (CC_NE(fl)) goto L_33AC3E;
    /* 33AC22: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AC23: push 0x2000 */
    esp -= 4;
    P_U32(esp, 0) = 0x2000u;
    /* 33AC28: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AC29: mov ecx, edi */
    ecx = edi;
    /* 33AC2B: call 0x33a629 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A629)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33AC30: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AC32: je 0x33abfd */
    if (CC_E(fl)) { XB_PUNTO(); goto L_33ABFD; }
    /* 33AC34: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AC36: jl 0x33ac47 */
    if (CC_L(fl)) goto L_33AC47;
L_33AC38: ;
    /* 33AC38: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33AC3C: jmp 0x33ac51 */
    goto L_33AC51;
L_33AC3E: ;
    /* 33AC3E: mov dword ptr [ebp + 8], 0x2733 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x2733u);
    /* 33AC45: jmp 0x33ac9a */
    goto L_33AC9A;
L_33AC47: ;
    /* 33AC47: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AC48: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 33AC4E: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_33AC51: ;
    /* 33AC51: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33AC53: je 0x33ac9a */
    if (CC_E(fl)) goto L_33AC9A;
    /* 33AC55: push 0x400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x400000u;
    /* 33AC5A: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 33AC5C: mov ecx, esi */
    ecx = esi;
    /* 33AC5E: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33AC63: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 33AC66: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AC68: je 0x33ac9a */
    if (CC_E(fl)) goto L_33AC9A;
    /* 33AC6A: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 33AC6D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33AC6F: je 0x33ac9a */
    if (CC_E(fl)) goto L_33AC9A;
    /* 33AC71: mov word ptr [ecx], 2 */
    U16((ecx), 0) = (uint16_t)(0x2u);
    /* 33AC76: mov ax, word ptr [esi + 0x48] */
    SET_LO16(eax, U16((esi + 0x48u), 0));
    /* 33AC7A: mov word ptr [ecx + 2], ax */
    U16((ecx + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 33AC7E: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 33AC81: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 33AC84: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AC86: lea edi, [ecx + 8] */
    edi = (ecx + 0x8u);
    /* 33AC89: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33AC8A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33AC8B: mov dword ptr [edx], 0x10 */
    U32((edx), 0) = (uint32_t)(0x10u);
    /* 33AC91: jmp 0x33ac9a */
    goto L_33AC9A;
L_33AC93: ;
    /* 33AC93: mov dword ptr [ebp + 8], 0x2726 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x2726u);
L_33AC9A: ;
    /* 33AC9A: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AC9E: mov dword ptr [ebx + 8], 0x2b434f53 */
    U32((ebx + 0x8u), 0) = (uint32_t)(0x2B434F53u);
    /* 33ACA5: je 0x33acb4 */
    if (CC_E(fl)) goto L_33ACB4;
    /* 33ACA7: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33ACAA: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33ACAF: jmp 0x33abe1 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33ABE1; }
L_33ACB4: ;
    /* 33ACB4: mov eax, esi */
    eax = esi;
L_33ACB6: ;
    /* 33ACB6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33ACB7: ;
    /* 33ACB7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33ACB8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33ACB9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 33ACBA: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
