/* 0x0031C546 — elevado automáticamente de 236 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B867(void);
extern void fn_00339676(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0031C546(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7639);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1648), esp;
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
    esp = lf_base + 1648 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_31C546: ;
    /* 31C546: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C547: mov ebp, esp */
    ebp = esp;
    /* 31C549: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C54A: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31C54E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C54F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C550: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 31C553: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C554: mov edx, ecx */
    edx = ecx;
    /* 31C556: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 31C558: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C55A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31C55B: mov edi, esi */
    edi = esi;
    /* 31C55D: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 31C55F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 31C562: imul eax, eax, 0x44 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x44u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 31C565: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C566: mov ecx, edx */
    ecx = edx;
    /* 31C568: lea edi, [eax + edx + 0x5ec] */
    edi = (eax + edx + 0x5ECu);
    /* 31C56F: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 31C574: and dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31C578: lea ebx, [edi + 0x18] */
    ebx = (edi + 0x18u);
    /* 31C57B: mov dword ptr [esi], 0x31c45b */
    U32((esi), 0) = (uint32_t)(0x31C45Bu);
    /* 31C581: mov dword ptr [esi + 4], 0x31c514 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x31C514u);
    /* 31C588: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
    /* 31C58B: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
L_31C58E: ;
    /* 31C58E: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
    /* 31C591: mov eax, 0 */
    eax = 0x0u;
    /* 31C596: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 31C599: mov edx, 1 */
    edx = 0x1u;
    /* 31C59E: cmpxchg dword ptr [ecx], edx */
    { uint32_t lf_t = U32((ecx), 0); (void)lf_sub(&fl, eax, lf_t, 0xFFFFFFFFu, 0x80000000u); if (eax == lf_t) { U32((ecx), 0) = (uint32_t)(edx); } else { eax = lf_t; } }
    /* 31C5A1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31C5A3: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31C5A5: je 0x31c5f8 */
    if (CC_E(fl)) goto L_31C5F8;
    /* 31C5A7: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C5AA: je 0x31c5f3 */
    if (CC_E(fl)) goto L_31C5F3;
    /* 31C5AC: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C5AF: je 0x31c5cb */
    if (CC_E(fl)) goto L_31C5CB;
    /* 31C5B1: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C5B4: jne 0x31c5e0 */
    if (CC_NE(fl)) goto L_31C5E0;
    /* 31C5B6: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
    /* 31C5B9: mov eax, 3 */
    eax = 0x3u;
    /* 31C5BE: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 31C5C1: mov edx, 0 */
    edx = 0x0u;
    /* 31C5C6: cmpxchg dword ptr [ecx], edx */
    { uint32_t lf_t = U32((ecx), 0); (void)lf_sub(&fl, eax, lf_t, 0xFFFFFFFFu, 0x80000000u); if (eax == lf_t) { U32((ecx), 0) = (uint32_t)(edx); } else { eax = lf_t; } }
    /* 31C5C9: jmp 0x31c58e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_31C58E; }
L_31C5CB: ;
    /* 31C5CB: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
    /* 31C5CE: mov eax, 2 */
    eax = 0x2u;
    /* 31C5D3: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 31C5D6: mov edx, 0 */
    edx = 0x0u;
    /* 31C5DB: cmpxchg dword ptr [ecx], edx */
    { uint32_t lf_t = U32((ecx), 0); (void)lf_sub(&fl, eax, lf_t, 0xFFFFFFFFu, 0x80000000u); if (eax == lf_t) { U32((ecx), 0) = (uint32_t)(edx); } else { eax = lf_t; } }
    /* 31C5DE: jmp 0x31c58e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_31C58E; }
L_31C5E0: ;
    /* 31C5E0: jbe 0x31c628 */
    if (CC_BE(fl)) goto L_31C628;
    /* 31C5E2: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C5E5: ja 0x31c628 */
    if (CC_A(fl)) goto L_31C628;
    /* 31C5E7: mov dword ptr [esi + 0xc], 0x1500f0 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x1500F0u);
L_31C5EE: ;
    /* 31C5EE: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 31C5F1: jmp 0x31c628 */
    goto L_31C628;
L_31C5F3: ;
    /* 31C5F3: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 31C5F6: jmp 0x31c5ee */
    XB_PUNTO();
    { XB_PUNTO(); goto L_31C5EE; }
L_31C5F8: ;
    /* 31C5F8: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 31C5FB: lea ebx, [esi + 0x14] */
    ebx = (esi + 0x14u);
    /* 31C5FE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C5FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C600: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C601: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 31C604: call 0x339676 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00339676)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 12;
    /* 31C609: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C60B: jne 0x31c611 */
    if (CC_NE(fl)) goto L_31C611;
    /* 31C60D: cmp dword ptr [ebx], eax */
    (void)lf_sub(&fl, U32((ebx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C60F: jne 0x31c622 */
    if (CC_NE(fl)) goto L_31C622;
L_31C611: ;
    /* 31C611: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 31C614: mov dword ptr [eax], 3 */
    U32((eax), 0) = (uint32_t)(0x3u);
    /* 31C61A: and dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31C61D: mov eax, 0x80151903 */
    eax = 0x80151903u;
L_31C622: ;
    /* 31C622: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 31C625: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
L_31C628: ;
    /* 31C628: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31C62B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31C62C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31C62D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31C62E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31C62F: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
