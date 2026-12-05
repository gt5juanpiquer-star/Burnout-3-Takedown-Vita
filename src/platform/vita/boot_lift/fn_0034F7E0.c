/* 0x0034F7E0 — elevado automáticamente de 324 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001D2C39(void);
extern void fn_0034F290(void);
extern void fn_0034F540(void);
extern void fn_0034F6E0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0034F7E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(8464);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_34F7E0: ;
    /* 34F7E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F7E1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F7E2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F7E3: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 34F7E7: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34F7E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F7EA: je 0x34f7fc */
    if (CC_E(fl)) goto L_34F7FC;
    /* 34F7EC: movzx eax, word ptr [ebp] */
    eax = U16((ebp), 0);
    /* 34F7F0: movzx ecx, word ptr [ebp + 2] */
    ecx = U16((ebp + 0x2u), 0);
    /* 34F7F4: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 34F7F8: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
L_34F7FC: ;
    /* 34F7FC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34F7FE: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34F800: je 0x34f812 */
    if (CC_E(fl)) goto L_34F812;
    /* 34F802: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 34F806: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F809: lea edx, [eax + 0x7f] */
    edx = (eax + 0x7Fu);
    /* 34F80C: shr edx, 7 */
    edx = lf_shr(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F80F: lea esi, [eax + edx*4] */
    esi = (eax + edx * 4);
L_34F812: ;
    /* 34F812: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 34F816: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34F818: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F81A: je 0x34f826 */
    if (CC_E(fl)) goto L_34F826;
    /* 34F81C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F81D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F81E: call 0x34f6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034F6E0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34F823: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_34F826: ;
    /* 34F826: lea ebx, [eax + esi] */
    ebx = (eax + esi);
    /* 34F829: push 0x24800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24800000u;
    /* 34F82E: lea eax, [ebx + 0x118] */
    eax = (ebx + 0x118u);
    /* 34F834: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F835: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34F83A: mov esi, eax */
    esi = eax;
    /* 34F83C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34F83E: jne 0x34f84c */
    if (CC_NE(fl)) goto L_34F84C;
    /* 34F840: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34F841: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34F842: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 34F847: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34F848: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34F849: ret 0x10 */
    goto Lret;
L_34F84C: ;
    /* 34F84C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F84D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34F84F: mov ecx, 0x46 */
    ecx = 0x46u;
    /* 34F854: mov edi, esi */
    edi = esi;
    /* 34F856: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 34F858: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 34F85C: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 34F85F: mov dword ptr [esi], 1 */
    U32((esi), 0) = (uint32_t)(0x1u);
    /* 34F865: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 34F868: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 34F86D: lea ecx, [ecx] */
    ecx = (ecx);
L_34F870: ;
    /* 34F870: mov dword ptr [eax], 2 */
    U32((eax), 0) = (uint32_t)(0x2u);
    /* 34F876: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F879: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34F87A: jne 0x34f870 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34F870; }
    /* 34F87C: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 34F880: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F882: je 0x34f898 */
    if (CC_E(fl)) goto L_34F898;
    /* 34F884: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F886: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34F888: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 34F88B: mov edi, esi */
    edi = esi;
    /* 34F88D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F88E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F88F: call 0x34f540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F540)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34F894: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
L_34F898: ;
    /* 34F898: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34F89A: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34F89C: je 0x34f8ec */
    if (CC_E(fl)) goto L_34F8EC;
    /* 34F89E: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 34F8A1: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 34F8A5: or edi, 0x10 */
    edi = lf_logic(&fl, edi | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F8A8: cmp ecx, 0x2078 */
    (void)lf_sub(&fl, ecx, 0x2078u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F8AE: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 34F8B1: mov eax, edi */
    eax = edi;
    /* 34F8B3: je 0x34f8bb */
    if (CC_E(fl)) goto L_34F8BB;
    /* 34F8B5: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F8B8: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_34F8BB: ;
    /* 34F8BB: cmp ecx, 0x7378 */
    (void)lf_sub(&fl, ecx, 0x7378u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F8C1: jne 0x34f8c7 */
    if (CC_NE(fl)) goto L_34F8C7;
    /* 34F8C3: or dword ptr [esi + 4], 8 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
L_34F8C7: ;
    /* 34F8C7: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 34F8CB: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 34F8CE: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F8D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F8D2: lea edi, [esi + 0x114] */
    edi = (esi + 0x114u);
    /* 34F8D8: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F8DB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F8DC: mov eax, edi */
    eax = edi;
    /* 34F8DE: call 0x34f290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F290)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34F8E3: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 34F8E7: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34F8E9: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_34F8EC: ;
    /* 34F8EC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F8EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34F8EF: je 0x34f8ff */
    if (CC_E(fl)) goto L_34F8FF;
    /* 34F8F1: lea edx, [esi + eax*4 + 0x114] */
    edx = (esi + eax * 4 + 0x114u);
    /* 34F8F8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F8F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F8FA: call 0x34f6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034F6E0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34F8FF: ;
    /* 34F8FF: shr ebx, 2 */
    ebx = lf_shr(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F902: mov eax, ebx */
    eax = ebx;
    /* 34F904: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 34F907: mov dword ptr [esi + eax*4 + 0x114], 0 */
    U32((esi + eax * 4 + 0x114u), 0) = (uint32_t)(0x0u);
    /* 34F912: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 34F916: or esi, 1 */
    esi = lf_logic(&fl, esi | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F919: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 34F91B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34F91C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34F91D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34F91F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34F920: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34F921: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
