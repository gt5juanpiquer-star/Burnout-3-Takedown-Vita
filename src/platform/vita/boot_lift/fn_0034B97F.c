/* 0x0034B97F — elevado automáticamente de 320 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339BFA(void);
extern void fn_0033A6AC(void);
extern void fn_00341822(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0034B97F(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12)
{
    XB_COV(8407);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 56;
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
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
L_34B97F: ;
    /* 34B97F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B980: mov ebp, esp */
    ebp = esp;
    /* 34B982: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34B985: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B986: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 34B989: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34B98C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B98E: cmp dword ptr [ebp + 0x24], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x24u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B991: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B992: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B993: je 0x34b9c7 */
    if (CC_E(fl)) goto L_34B9C7;
    /* 34B995: lea eax, [ebp + 0x18] */
    eax = (ebp + 0x18u);
    /* 34B998: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 34B99B: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 34B99E: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 34B9A1: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 34B9A4: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 34B9A7: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 34B9AA: mov dword ptr [ebp + 0x18], ebx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ebx);
    /* 34B9AD: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 34B9B0: mov dword ptr [ebp - 0x1c], 2 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0x2u);
    /* 34B9B7: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 34B9BA: mov dword ptr [ebp + 0x14], 3 */
    U32((ebp + 0x14u), 0) = (uint32_t)(0x3u);
    /* 34B9C1: lea ebx, [ebx + eax + 2] */
    ebx = (ebx + eax + 0x2u);
    /* 34B9C5: jmp 0x34b9d7 */
    goto L_34B9D7;
L_34B9C7: ;
    /* 34B9C7: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 34B9CA: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 34B9CD: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 34B9D0: mov dword ptr [ebp + 0x14], 1 */
    U32((ebp + 0x14u), 0) = (uint32_t)(0x1u);
L_34B9D7: ;
    /* 34B9D7: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 34B9DA: mov esi, dword ptr [edi + 0x20] */
    esi = U32((edi + 0x20u), 0);
    /* 34B9DD: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B9DF: je 0x34ba4e */
    if (CC_E(fl)) goto L_34BA4E;
    /* 34B9E1: cmp dword ptr [esi + 0x18], ecx */
    (void)lf_sub(&fl, U32((esi + 0x18u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B9E4: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 34B9E7: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 34B9EA: je 0x34ba00 */
    if (CC_E(fl)) goto L_34BA00;
    /* 34B9EC: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 34B9EF: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 34B9F2: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 34B9F5: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 34B9F8: mov dx, word ptr [ebp + 0x10] */
    SET_LO16(edx, U16((ebp + 0x10u), 0));
    /* 34B9FC: mov word ptr [eax + 2], dx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(edx));
L_34BA00: ;
    /* 34BA00: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 34BA03: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34BA05: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
    /* 34BA08: jb 0x34ba0d */
    if (CC_B(fl)) goto L_34BA0D;
    /* 34BA0A: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
L_34BA0D: ;
    /* 34BA0D: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BA10: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 34BA13: push dword ptr [esi + 0x10] */
    { uint32_t lf_v = U32((esi + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BA16: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BA17: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BA1A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BA1B: call 0x339bfa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00339BFA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 34BA20: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 34BA23: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BA25: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 34BA28: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 34BA2B: jae 0x34ba3b */
    if (CC_AE(fl)) goto L_34BA3B;
    /* 34BA2D: mov dword ptr [eax + 4], 0x8000 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x8000u);
    /* 34BA34: mov eax, 0x80072738 */
    eax = 0x80072738u;
    /* 34BA39: jmp 0x34ba41 */
    goto L_34BA41;
L_34BA3B: ;
    /* 34BA3B: and dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34BA3F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_34BA41: ;
    /* 34BA41: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34BA44: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BA45: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BA46: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BA47: call 0x33a6ac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A6AC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34BA4C: jmp 0x34bab8 */
    goto L_34BAB8;
L_34BA4E: ;
    /* 34BA4E: mov eax, dword ptr [edi + 0x2c] */
    eax = U32((edi + 0x2Cu), 0);
    /* 34BA51: cmp eax, dword ptr [edi + 0x5c] */
    (void)lf_sub(&fl, eax, U32((edi + 0x5Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34BA54: jae 0x34bab8 */
    if (CC_AE(fl)) goto L_34BAB8;
    /* 34BA56: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34BA59: push 0x3954454e */
    esp -= 4;
    P_U32(esp, 0) = 0x3954454Eu;
    /* 34BA5E: lea eax, [ebx + 0x14] */
    eax = (ebx + 0x14u);
    /* 34BA61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BA62: call 0x341822 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341822)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34BA67: mov esi, eax */
    esi = eax;
    /* 34BA69: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34BA6B: je 0x34bab8 */
    if (CC_E(fl)) goto L_34BAB8;
    /* 34BA6D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BA6E: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* 34BA71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BA72: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34BA74: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BA77: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 34BA7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BA7B: call 0x339bfa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00339BFA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 34BA80: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34BA83: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 34BA86: mov ax, word ptr [ebp + 0x10] */
    SET_LO16(eax, U16((ebp + 0x10u), 0));
    /* 34BA8A: mov word ptr [esi + 0x10], ax */
    U16((esi + 0x10u), 0) = (uint16_t)(LO16(eax));
    /* 34BA8E: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 34BA91: add dword ptr [edi + 0x2c], ebx */
    U32((edi + 0x2Cu), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0x2Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 34BA94: lea eax, [edi + 0x24] */
    eax = (edi + 0x24u);
    /* 34BA97: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 34BA9A: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 34BA9C: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 34BA9F: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 34BAA1: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34BAA4: test byte ptr [edi + 0xd], 8 */
    (void)lf_logic(&fl, U8((edi + 0xDu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 34BAA8: je 0x34bab8 */
    if (CC_E(fl)) goto L_34BAB8;
    /* 34BAAA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34BAAC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34BAAE: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BAB1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34BAB2: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_34BAB8: ;
    /* 34BAB8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34BAB9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34BABA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34BABB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34BABC: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
