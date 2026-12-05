/* 0x002030A0 — elevado automáticamente de 423 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002030A0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5354);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2030A0: ;
    /* 2030A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2030A1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2030A5: mov eax, dword ptr [esi + 0x1a4] */
    eax = U32((esi + 0x1A4u), 0);
    /* 2030AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2030AC: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 2030AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2030AF: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2030B4: test dword ptr [esi + 0x1a0], 0x20000 */
    (void)lf_logic(&fl, U32((esi + 0x1A0u), 0) & 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2030BE: mov ecx, dword ptr [esi + 0x12c] */
    ecx = U32((esi + 0x12Cu), 0);
    /* 2030C4: mov edx, dword ptr [ecx + 0x20] */
    edx = U32((ecx + 0x20u), 0);
    /* 2030C7: je 0x203165 */
    if (CC_E(fl)) goto L_203165;
    /* 2030CD: mov eax, dword ptr [esi + 0x18c] */
    eax = U32((esi + 0x18Cu), 0);
    /* 2030D3: mov ecx, dword ptr [esi + 0x180] */
    ecx = U32((esi + 0x180u), 0);
    /* 2030D9: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 2030DC: mov eax, dword ptr [ecx + eax*4 + 0x10] */
    eax = U32((ecx + eax * 4 + 0x10u), 0);
    /* 2030E0: test dword ptr [esi + 0x1a0], 0x4000 */
    (void)lf_logic(&fl, U32((esi + 0x1A0u), 0) & 0x4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2030EA: je 0x203105 */
    if (CC_E(fl)) goto L_203105;
    /* 2030EC: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 2030EE: jne 0x20310d */
    if (CC_NE(fl)) goto L_20310D;
    /* 2030F0: mov ecx, dword ptr [esi + 0x1a4] */
    ecx = U32((esi + 0x1A4u), 0);
    /* 2030F6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2030F8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2030FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2030FB: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 203100: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203101: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203103: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203104: ret  */
    goto Lret;
L_203105: ;
    /* 203105: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 203107: je 0x203188 */
    if (CC_E(fl)) goto L_203188;
    /* 203109: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 20310B: jne 0x203188 */
    if (CC_NE(fl)) goto L_203188;
L_20310D: ;
    /* 20310D: mov edi, dword ptr [esi + 0x18c] */
    edi = U32((esi + 0x18Cu), 0);
    /* 203113: mov eax, dword ptr [esi + 0x17c] */
    eax = U32((esi + 0x17Cu), 0);
    /* 203119: imul edi, edx */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20311C: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20311E: mov eax, dword ptr [esi + 0x18c] */
    eax = U32((esi + 0x18Cu), 0);
    /* 203124: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 203127: lea eax, [ecx + edx*4] */
    eax = (ecx + edx * 4);
    /* 20312A: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 20312E: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 203130: mov eax, dword ptr [esi + 0x18c] */
    eax = U32((esi + 0x18Cu), 0);
    /* 203136: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 203139: mov eax, dword ptr [esi + 0x180] */
    eax = U32((esi + 0x180u), 0);
    /* 20313F: mov dword ptr [eax + edx*4 + 0x10], 4 */
    U32((eax + edx * 4 + 0x10u), 0) = (uint32_t)(0x4u);
    /* 203147: mov eax, dword ptr [esi + 0x18c] */
    eax = U32((esi + 0x18Cu), 0);
    /* 20314D: mov ecx, dword ptr [esi + 0x190] */
    ecx = U32((esi + 0x190u), 0);
    /* 203153: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 203154: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 203156: jne 0x20315a */
    if (CC_NE(fl)) goto L_20315A;
    /* 203158: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_20315A: ;
    /* 20315A: mov dword ptr [esi + 0x18c], eax */
    U32((esi + 0x18Cu), 0) = (uint32_t)(eax);
    /* 203160: jmp 0x203210 */
    goto L_203210;
L_203165: ;
    /* 203165: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* 20316B: mov ecx, dword ptr [esi + 0x15c] */
    ecx = U32((esi + 0x15Cu), 0);
    /* 203171: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 203174: mov eax, dword ptr [ecx + eax*4 + 0x10] */
    eax = U32((ecx + eax * 4 + 0x10u), 0);
    /* 203178: test dword ptr [esi + 0x1a0], 0x4000 */
    (void)lf_logic(&fl, U32((esi + 0x1A0u), 0) & 0x4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 203182: je 0x20319d */
    if (CC_E(fl)) goto L_20319D;
    /* 203184: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 203186: jne 0x2031ad */
    if (CC_NE(fl)) goto L_2031AD;
L_203188: ;
    /* 203188: mov ecx, dword ptr [esi + 0x1a4] */
    ecx = U32((esi + 0x1A4u), 0);
    /* 20318E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203190: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 203192: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203193: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 203198: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203199: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20319B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20319C: ret  */
    goto Lret;
L_20319D: ;
    /* 20319D: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 20319F: je 0x203232 */
    if (CC_E(fl)) goto L_203232;
    /* 2031A5: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 2031A7: jne 0x203232 */
    if (CC_NE(fl)) goto L_203232;
L_2031AD: ;
    /* 2031AD: mov edi, dword ptr [esi + 0x16c] */
    edi = U32((esi + 0x16Cu), 0);
    /* 2031B3: mov eax, dword ptr [esi + 0x158] */
    eax = U32((esi + 0x158u), 0);
    /* 2031B9: imul edi, edx */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2031BC: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2031BE: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* 2031C4: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 2031C7: lea eax, [ecx + edx*4] */
    eax = (ecx + edx * 4);
    /* 2031CA: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2031CE: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2031D0: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* 2031D6: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 2031D9: mov eax, dword ptr [esi + 0x15c] */
    eax = U32((esi + 0x15Cu), 0);
    /* 2031DF: mov dword ptr [eax + edx*4 + 0x10], 4 */
    U32((eax + edx * 4 + 0x10u), 0) = (uint32_t)(0x4u);
    /* 2031E7: mov ecx, dword ptr [esi + 0x16c] */
    ecx = U32((esi + 0x16Cu), 0);
    /* 2031ED: mov edx, dword ptr [esi + 0x178] */
    edx = U32((esi + 0x178u), 0);
    /* 2031F3: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 2031F6: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2031F8: jne 0x2031fc */
    if (CC_NE(fl)) goto L_2031FC;
    /* 2031FA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2031FC: ;
    /* 2031FC: mov dword ptr [esi + 0x16c], eax */
    U32((esi + 0x16Cu), 0) = (uint32_t)(eax);
    /* 203202: cmp dword ptr [esi + 0x170], ecx */
    (void)lf_sub(&fl, U32((esi + 0x170u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 203208: jne 0x203210 */
    if (CC_NE(fl)) goto L_203210;
    /* 20320A: mov dword ptr [esi + 0x170], eax */
    U32((esi + 0x170u), 0) = (uint32_t)(eax);
L_203210: ;
    /* 203210: mov eax, dword ptr [esi + 0x110] */
    eax = U32((esi + 0x110u), 0);
    /* 203216: mov ecx, dword ptr [esi + 0x1a4] */
    ecx = U32((esi + 0x1A4u), 0);
    /* 20321C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20321E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 203220: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 203221: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203222: mov dword ptr [esi + 0x110], eax */
    U32((esi + 0x110u), 0) = (uint32_t)(eax);
    /* 203228: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20322D: mov eax, edi */
    eax = edi;
    /* 20322F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203230: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203231: ret  */
    goto Lret;
L_203232: ;
    /* 203232: mov edx, dword ptr [esi + 0x1a4] */
    edx = U32((esi + 0x1A4u), 0);
    /* 203238: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20323A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20323C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20323D: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 203242: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203243: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203245: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203246: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
