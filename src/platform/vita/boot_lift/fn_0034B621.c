/* 0x0034B621 — elevado automáticamente de 618 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00339BFA(void);
extern void fn_0033CEEF(void);
extern void fn_0033F819(void);
extern void fn_00341B00(void);
extern void fn_00341BAB(void);
extern void fn_00341BF3(void);
extern void fn_00341C34(void);
extern void fn_00341E24(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0034B621(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8405);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_34B621: ;
    /* 34B621: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B622: mov ebp, esp */
    ebp = esp;
    /* 34B624: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B627: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B628: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 34B62B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B62C: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 34B62F: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 34B632: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B634: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 34B637: je 0x34b64d */
    if (CC_E(fl)) goto L_34B64D;
    /* 34B639: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 34B63C: mov ax, word ptr [eax + 2] */
    SET_LO16(eax, U16((eax + 0x2u), 0));
    /* 34B640: and dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34B644: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 34B647: mov word ptr [ebp - 0x14], ax */
    U16((ebp + 0xFFFFFFECu), 0) = (uint16_t)(LO16(eax));
    /* 34B64B: jmp 0x34b661 */
    goto L_34B661;
L_34B64D: ;
    /* 34B64D: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 34B650: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 34B653: mov ax, word ptr [esi + 0x48] */
    SET_LO16(eax, U16((esi + 0x48u), 0));
    /* 34B657: mov word ptr [ebp - 0x14], ax */
    U16((ebp + 0xFFFFFFECu), 0) = (uint16_t)(LO16(eax));
    /* 34B65B: lea eax, [esi + 0x4c] */
    eax = (esi + 0x4Cu);
    /* 34B65E: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
L_34B661: ;
    /* 34B661: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B664: call 0x33ceef */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CEEF)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34B669: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B66B: je 0x34b677 */
    if (CC_E(fl)) goto L_34B677;
    /* 34B66D: mov eax, 0x80072751 */
    eax = 0x80072751u;
    /* 34B672: jmp 0x34b885 */
    goto L_34B885;
L_34B677: ;
    /* 34B677: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 34B67A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B67B: mov ebx, dword ptr [esi + 0xc] */
    ebx = U32((esi + 0xCu), 0);
    /* 34B67E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34B680: shr ebx, 2 */
    ebx = lf_shr(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B683: and ebx, 1 */
    ebx = lf_logic(&fl, ebx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B686: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34B687: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 34B68A: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 34B68D: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34B690: je 0x34b6d1 */
    if (CC_E(fl)) goto L_34B6D1;
    /* 34B692: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B695: jae 0x34b6a1 */
    if (CC_AE(fl)) goto L_34B6A1;
L_34B697: ;
    /* 34B697: mov eax, 0x80072738 */
    eax = 0x80072738u;
    /* 34B69C: jmp 0x34b884 */
    goto L_34B884;
L_34B6A1: ;
    /* 34B6A1: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 34B6A3: lea eax, [ebp - 2] */
    eax = (ebp + 0xFFFFFFFEu);
    /* 34B6A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B6A7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B6A8: push dword ptr [edi + 0xc] */
    { uint32_t lf_v = U32((edi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B6AB: push dword ptr [edi + 8] */
    { uint32_t lf_v = U32((edi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B6AE: call 0x339bfa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00339BFA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 34B6B3: movzx ecx, word ptr [ebp - 2] */
    ecx = U16((ebp + 0xFFFFFFFEu), 0);
    /* 34B6B7: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34B6BA: lea edx, [ecx + 2] */
    edx = (ecx + 0x2u);
    /* 34B6BD: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B6BF: ja 0x34b697 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_34B697; }
    /* 34B6C1: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 34B6C3: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 34B6C4: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B6C6: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B6C8: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 34B6CB: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 34B6CE: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
L_34B6D1: ;
    /* 34B6D1: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 34B6D4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B6D6: je 0x34b6eb */
    if (CC_E(fl)) goto L_34B6EB;
    /* 34B6D8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 34B6DA: jne 0x34b6eb */
    if (CC_NE(fl)) goto L_34B6EB;
    /* 34B6DC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B6DE: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B6E0: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 34B6E3: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B6E6: or dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34B6E9: jmp 0x34b72e */
    goto L_34B72E;
L_34B6EB: ;
    /* 34B6EB: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34B6EE: jne 0x34b720 */
    if (CC_NE(fl)) goto L_34B720;
    /* 34B6F0: test byte ptr [esi + 0xf], 2 */
    (void)lf_logic(&fl, U8((esi + 0xFu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 34B6F4: je 0x34b6ff */
    if (CC_E(fl)) goto L_34B6FF;
    /* 34B6F6: or dword ptr [ebp + 0x10], 0x10000003 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) | 0x10000003u, 0xFFFFFFFFu, 0x80000000u));
    /* 34B6FD: jmp 0x34b732 */
    goto L_34B732;
L_34B6FF: ;
    /* 34B6FF: mov eax, dword ptr [0x10118] */
    eax = U32(0x00010118u, 0);
    /* 34B704: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 34B707: mov eax, dword ptr [eax + 0xac] */
    eax = U32((eax + 0xACu), 0);
    /* 34B70D: or dword ptr [ebp + 0x10], 7 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) | 0x7u, 0xFFFFFFFFu, 0x80000000u));
    /* 34B711: mov dword ptr [ebp - 0x24], edx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edx);
    /* 34B714: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 34B717: mov dword ptr [ebp - 4], 8 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x8u);
    /* 34B71E: jmp 0x34b732 */
    goto L_34B732;
L_34B720: ;
    /* 34B720: or dword ptr [ebp + 0x10], 3 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) | 0x3u, 0xFFFFFFFFu, 0x80000000u));
    /* 34B724: test byte ptr [esi + 0xf], 2 */
    (void)lf_logic(&fl, U8((esi + 0xFu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 34B728: je 0x34b72e */
    if (CC_E(fl)) goto L_34B72E;
    /* 34B72A: or byte ptr [ebp + 0x13], 0x10 */
    U8((ebp + 0x13u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0x13u), 0) | 0x10u, 0xFFu, 0x80u));
L_34B72E: ;
    /* 34B72E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B730: je 0x34b745 */
    if (CC_E(fl)) goto L_34B745;
L_34B732: ;
    /* 34B732: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 34B734: jne 0x34b745 */
    if (CC_NE(fl)) goto L_34B745;
    /* 34B736: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B739: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34B73C: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B73E: cmp eax, 0x518 */
    (void)lf_sub(&fl, eax, 0x518u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B743: jmp 0x34b752 */
    goto L_34B752;
L_34B745: ;
    /* 34B745: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B748: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34B74B: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B74D: cmp eax, 0x554 */
    (void)lf_sub(&fl, eax, 0x554u, 0xFFFFFFFFu, 0x80000000u);
L_34B752: ;
    /* 34B752: ja 0x34b697 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_34B697; }
    /* 34B758: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 34B75B: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B75E: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 34B760: jb 0x34b779 */
    if (CC_B(fl)) goto L_34B779;
    /* 34B762: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B765: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B767: mov ax, word ptr [esi + 0x4a] */
    SET_LO16(eax, U16((esi + 0x4Au), 0));
    /* 34B76B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B76C: call 0x341bab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00341BAB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34B771: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B774: or dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34B777: jmp 0x34b78b */
    goto L_34B78B;
L_34B779: ;
    /* 34B779: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B77B: je 0x34b78b */
    if (CC_E(fl)) goto L_34B78B;
    /* 34B77D: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 34B780: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34B784: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34B788: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_34B78B: ;
    /* 34B78B: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 34B78E: push 0x34babf */
    esp -= 4;
    P_U32(esp, 0) = 0x34BABFu;
    /* 34B793: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 34B795: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B798: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B79B: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B79E: push 0x6e54454e */
    esp -= 4;
    P_U32(esp, 0) = 0x6E54454Eu;
    /* 34B7A3: call 0x341e24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00341E24)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 34B7A8: mov ebx, eax */
    ebx = eax;
    /* 34B7AA: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B7AC: jne 0x34b7b8 */
    if (CC_NE(fl)) goto L_34B7B8;
    /* 34B7AE: mov eax, 0x80072747 */
    eax = 0x80072747u;
    /* 34B7B3: jmp 0x34b884 */
    goto L_34B884;
L_34B7B8: ;
    /* 34B7B8: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 34B7BB: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B7BE: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 34B7C1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B7C3: mov dword ptr [ebx + 0x1c], esi */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(esi);
    /* 34B7C6: mov dword ptr [ebx + 0x24], 2 */
    U32((ebx + 0x24u), 0) = (uint32_t)(0x2u);
    /* 34B7CD: mov ax, word ptr [esi + 0x4a] */
    SET_LO16(eax, U16((esi + 0x4Au), 0));
    /* 34B7D1: mov ecx, ebx */
    ecx = ebx;
    /* 34B7D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B7D4: call 0x341b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341B00)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34B7D9: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B7DD: jbe 0x34b7f8 */
    if (CC_BE(fl)) goto L_34B7F8;
    /* 34B7DF: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B7E2: mov ecx, ebx */
    ecx = ebx;
    /* 34B7E4: call 0x341bf3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341BF3)(ecx);
    /* 34B7E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B7EA: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B7ED: push dword ptr [edi + 0xc] */
    { uint32_t lf_v = U32((edi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B7F0: push dword ptr [edi + 8] */
    { uint32_t lf_v = U32((edi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B7F3: call 0x339bfa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00339BFA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_34B7F8: ;
    /* 34B7F8: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B7FC: jbe 0x34b846 */
    if (CC_BE(fl)) goto L_34B846;
    /* 34B7FE: cmp dword ptr [ebp - 0xc], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34B802: mov ecx, ebx */
    ecx = ebx;
    /* 34B804: jne 0x34b829 */
    if (CC_NE(fl)) goto L_34B829;
    /* 34B806: lea esi, [ebp - 0x24] */
    esi = (ebp + 0xFFFFFFDCu);
    /* 34B809: call 0x341c34 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341C34)(ecx);
    /* 34B80E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34B811: mov edi, eax */
    edi = eax;
    /* 34B813: mov eax, ecx */
    eax = ecx;
    /* 34B815: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B818: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34B81A: mov ecx, eax */
    ecx = eax;
    /* 34B81C: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B81F: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 34B821: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 34B824: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 34B827: jmp 0x34b846 */
    goto L_34B846;
L_34B829: ;
    /* 34B829: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B82C: call 0x341c34 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341C34)(ecx);
    /* 34B831: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 34B834: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B835: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34B838: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B83A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B83B: push dword ptr [edi + 0xc] */
    { uint32_t lf_v = U32((edi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B83E: push dword ptr [edi + 8] */
    { uint32_t lf_v = U32((edi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B841: call 0x339bfa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00339BFA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_34B846: ;
    /* 34B846: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 34B84C: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B84F: mov byte ptr [ebp + 0x10], al */
    U8((ebp + 0x10u), 0) = (uint8_t)(LO8(eax));
    /* 34B852: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 34B855: add dword ptr [esi + 0x3c], eax */
    U32((esi + 0x3Cu), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x3Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34B858: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 34B85B: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 34B85E: lea ecx, [ebx + 0x14] */
    ecx = (ebx + 0x14u);
    /* 34B861: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 34B863: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B866: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 34B868: mov dword ptr [ebx + 0x18], edx */
    U32((ebx + 0x18u), 0) = (uint32_t)(edx);
    /* 34B86B: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 34B86D: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 34B870: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 34B873: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B874: call 0x33f819 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0033F819)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 34B879: mov cl, byte ptr [ebp + 0x10] */
    SET_LO8(ecx, U8((ebp + 0x10u), 0));
    /* 34B87C: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 34B882: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_34B884: ;
    /* 34B884: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_34B885: ;
    /* 34B885: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34B886: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34B887: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34B888: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
