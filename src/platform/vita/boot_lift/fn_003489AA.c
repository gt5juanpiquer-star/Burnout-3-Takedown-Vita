/* 0x003489AA — elevado automáticamente de 234 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341ADC(void);
extern void fn_0034887F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003489AA(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8345);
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3489AA: ;
    /* 3489AA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3489AB: mov ebp, esp */
    ebp = esp;
    /* 3489AD: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 3489B0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3489B1: mov ebx, ecx */
    ebx = ecx;
    /* 3489B3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3489B4: mov esi, dword ptr [ebx + 0x8b0] */
    esi = U32((ebx + 0x8B0u), 0);
    /* 3489BA: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3489BC: je 0x348a8e */
    if (CC_E(fl)) goto L_348A8E;
    /* 3489C2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3489C3: lea edi, [ebp - 0x20] */
    edi = (ebp + 0xFFFFFFE0u);
    /* 3489C6: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3489C7: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3489C8: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3489C9: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 3489CA: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3489CD: mov ecx, esi */
    ecx = esi;
    /* 3489CF: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 3489D4: movzx ecx, word ptr [esi + 4] */
    ecx = U16((esi + 0x4u), 0);
    /* 3489D8: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 3489DB: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 3489DE: shr eax, 0x13 */
    eax = lf_shr(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 3489E1: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3489E4: lea esi, [ecx + eax*8 + 0xe] */
    esi = (ecx + eax * 8 + 0xEu);
    /* 3489E8: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 3489EB: mov ecx, dword ptr [0x36bc60] */
    ecx = U32(0x0036BC60u, 0);
    /* 3489F1: add eax, -0x10 */
    eax = lf_add(&fl, eax, 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3489F4: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3489F7: mov eax, dword ptr [ebx + 0x1d8] */
    eax = U32((ebx + 0x1D8u), 0);
    /* 3489FD: add eax, 0xfff96880 */
    eax = lf_add(&fl, eax, 0xFFF96880u, 0xFFFFFFFFu, 0x80000000u);
    /* 348A02: imul eax, eax, 0xc8 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xC8u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 348A08: sub eax, dword ptr [ebx + 0x1dc] */
    eax = lf_sub(&fl, eax, U32((ebx + 0x1DCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 348A0E: lea edi, [esi + 8] */
    edi = (esi + 0x8u);
    /* 348A11: add eax, dword ptr [ecx] */
    eax = lf_add(&fl, eax, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 348A13: cmp dword ptr [ebp - 0x14], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 348A16: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 348A19: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 348A1C: jae 0x348a5a */
    if (CC_AE(fl)) goto L_348A5A;
L_348A1E: ;
    /* 348A1E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 348A21: cmp dword ptr [ebp - 0x14], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348A24: jae 0x348a55 */
    if (CC_AE(fl)) goto L_348A55;
    /* 348A26: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 348A28: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 348A2B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348A2C: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 348A2E: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348A31: mov ecx, ebx */
    ecx = ebx;
    /* 348A33: call 0x34887f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0034887F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 348A38: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 348A3B: add dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFECu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 348A3E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 348A40: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 348A42: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348A43: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348A46: mov ecx, ebx */
    ecx = ebx;
    /* 348A48: call 0x34887f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0034887F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 348A4D: cmp dword ptr [ebp - 0x14], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 348A50: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 348A53: jb 0x348a1e */
    if (CC_B(fl)) { XB_PUNTO(); goto L_348A1E; }
L_348A55: ;
    /* 348A55: cmp dword ptr [ebp - 0x14], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 348A58: jb 0x348a8d */
    if (CC_B(fl)) goto L_348A8D;
L_348A5A: ;
    /* 348A5A: sub dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 348A5D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 348A5F: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 348A62: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348A63: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 348A65: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348A68: mov ecx, ebx */
    ecx = ebx;
    /* 348A6A: call 0x34887f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0034887F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 348A6F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 348A71: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348A74: mov ecx, ebx */
    ecx = ebx;
    /* 348A76: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348A77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348A78: call 0x34887f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0034887F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 348A7D: mov edi, dword ptr [ebx + 0x8b0] */
    edi = U32((ebx + 0x8B0u), 0);
    /* 348A83: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 348A86: lea esi, [ebp - 0x20] */
    esi = (ebp + 0xFFFFFFE0u);
    /* 348A89: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 348A8A: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 348A8B: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 348A8C: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
L_348A8D: ;
    /* 348A8D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_348A8E: ;
    /* 348A8E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 348A8F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 348A90: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 348A91: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
