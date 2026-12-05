/* 0x0033D523 — elevado automáticamente de 196 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003415EE(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033D523(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(8162);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 44;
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
    P_U32(esp, 40) = a_s9;
L_33D523: ;
    /* 33D523: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D524: mov ebp, esp */
    ebp = esp;
    /* 33D526: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D527: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D528: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D529: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D52A: mov ebx, ecx */
    ebx = ecx;
    /* 33D52C: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33D532: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 33D535: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D537: cmp dword ptr [edi + 0xc], esi */
    (void)lf_sub(&fl, U32((edi + 0xCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D53A: mov byte ptr [ebp - 4], al */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(eax));
    /* 33D53D: jne 0x33d54c */
    if (CC_NE(fl)) goto L_33D54C;
    /* 33D53F: or dword ptr [edi + 8], 0xffffffff */
    U32((edi + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x8u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 33D543: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 33D545: mov dword ptr [edi + 0xc], 0x33c5bd */
    U32((edi + 0xCu), 0) = (uint32_t)(0x33C5BDu);
L_33D54C: ;
    /* 33D54C: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 33D54F: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D551: je 0x33d55c */
    if (CC_E(fl)) goto L_33D55C;
    /* 33D553: call dword ptr [0x36bbf4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BBF4u, 0))(ecx, edx);
    /* 33D559: mov dword ptr [edi + 0x10], esi */
    U32((edi + 0x10u), 0) = (uint32_t)(esi);
L_33D55C: ;
    /* 33D55C: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 33D55F: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33D562: je 0x33d5ce */
    if (CC_E(fl)) goto L_33D5CE;
    /* 33D564: mov eax, dword ptr [0x36bc60] */
    eax = U32(0x0036BC60u, 0);
    /* 33D569: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33D56B: sub ecx, dword ptr [ebx + 0x1dc] */
    ecx = lf_sub(&fl, ecx, U32((ebx + 0x1DCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33D571: mov eax, 0xc8 */
    eax = 0xC8u;
    /* 33D576: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D578: jbe 0x33d57c */
    if (CC_BE(fl)) goto L_33D57C;
    /* 33D57A: mov ecx, eax */
    ecx = eax;
L_33D57C: ;
    /* 33D57C: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D57E: add esi, 0x19 */
    esi = lf_add(&fl, esi, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D581: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D583: jae 0x33d589 */
    if (CC_AE(fl)) goto L_33D589;
    /* 33D585: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D587: jmp 0x33d59d */
    goto L_33D59D;
L_33D589: ;
    /* 33D589: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D58B: add esi, 0xc7 */
    esi = lf_add(&fl, esi, 0xC7u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D591: lea eax, [esi + esi*4] */
    eax = (esi + esi * 4);
    /* 33D594: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D596: mov ecx, 0x3e8 */
    ecx = 0x3E8u;
    /* 33D59B: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
L_33D59D: ;
    /* 33D59D: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33D5A1: mov ecx, dword ptr [ebx + 0x1d8] */
    ecx = U32((ebx + 0x1D8u), 0);
    /* 33D5A7: lea esi, [eax + ecx + 1] */
    esi = (eax + ecx + 0x1u);
    /* 33D5AB: je 0x33d5c9 */
    if (CC_E(fl)) goto L_33D5C9;
    /* 33D5AD: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 33D5B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D5B1: push dword ptr [0x36bc04] */
    { uint32_t lf_v = U32(0x0036BC04u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D5B7: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D5BA: call dword ptr [0x36bbf8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BBF8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33D5C0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D5C2: jne 0x33d5c9 */
    if (CC_NE(fl)) goto L_33D5C9;
    /* 33D5C4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33D5C7: jmp 0x33d5cb */
    goto L_33D5CB;
L_33D5C9: ;
    /* 33D5C9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33D5CB: ;
    /* 33D5CB: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
L_33D5CE: ;
    /* 33D5CE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D5CF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D5D0: mov ecx, ebx */
    ecx = ebx;
    /* 33D5D2: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33D5D7: mov cl, byte ptr [ebp - 4] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFCu), 0));
    /* 33D5DA: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33D5E0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33D5E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33D5E2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33D5E3: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33D5E4: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
