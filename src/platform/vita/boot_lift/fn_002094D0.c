/* 0x002094D0 — elevado automáticamente de 253 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FAB60(void);
extern void fn_002026C0(void);
extern void fn_002030A0(void);
extern void fn_002037C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002094D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(5429);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 40;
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
L_2094D0: ;
    /* 2094D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2094D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2094D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2094D3: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 2094D7: mov al, byte ptr [edi + 0x211] */
    SET_LO8(eax, U8((edi + 0x211u), 0));
    /* 2094DD: cmp al, byte ptr [edi + 0x213] */
    (void)lf_sub(&fl, LO8(eax), U8((edi + 0x213u), 0), 0xFFu, 0x80u);
    /* 2094E3: lea esi, [edi + 0x5c] */
    esi = (edi + 0x5Cu);
    /* 2094E6: je 0x2095c7 */
    if (CC_E(fl)) goto L_2095C7;
    /* 2094EC: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 2094F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2094F1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2094F2: call 0x2030a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002030A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2094F7: mov ebx, eax */
    ebx = eax;
    /* 2094F9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2094FC: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2094FE: je 0x2095c7 */
    if (CC_E(fl)) goto L_2095C7;
    /* 209504: add edi, 0x210 */
    edi = lf_add(&fl, edi, 0x210u, 0xFFFFFFFFu, 0x80000000u);
    /* 20950A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20950B: call 0x2026c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002026C0)(P_U32(esp, 0));
    /* 209510: mov edi, eax */
    edi = eax;
    /* 209512: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 209515: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 209518: mov dword ptr [edx + 0xc], 2 */
    U32((edx + 0xCu), 0) = (uint32_t)(0x2u);
    /* 20951F: mov eax, dword ptr [esi + 0x12c] */
    eax = U32((esi + 0x12Cu), 0);
    /* 209525: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 209529: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 20952B: mov ebx, dword ptr [eax + 0x10] */
    ebx = U32((eax + 0x10u), 0);
    /* 20952E: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 209531: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 209533: shr edx, 5 */
    edx = lf_shr(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 209536: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 209538: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 20953C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20953E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20953F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209540: call 0x2037c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002037C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 209545: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 209548: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 20954B: mov eax, dword ptr [esi + 0x110] */
    eax = U32((esi + 0x110u), 0);
    /* 209551: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 209554: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209556: jne 0x2095c1 */
    if (CC_NE(fl)) goto L_2095C1;
    /* 209558: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 20955E: test ah, ah */
    (void)lf_logic(&fl, HI8(eax) & HI8(eax), 0xFFu, 0x80u);
    /* 209560: js 0x2095c1 */
    if (CC_S(fl)) goto L_2095C1;
    /* 209562: mov eax, dword ptr [esi + 0x12c] */
    eax = U32((esi + 0x12Cu), 0);
    /* 209568: mov esi, dword ptr [eax + 0x18] */
    esi = U32((eax + 0x18u), 0);
    /* 20956B: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 20956E: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 209571: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209572: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209573: call 0x1fab60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FAB60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 209578: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 20957B: mov ebx, eax */
    ebx = eax;
    /* 20957D: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 209580: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209581: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209582: call 0x1fab60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FAB60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 209587: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 20958B: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 20958E: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 209591: mov ecx, ebx */
    ecx = ebx;
    /* 209593: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 209595: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 209598: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 20959B: movzx eax, byte ptr [eax + 0xd] */
    eax = U8((eax + 0xDu), 0);
    /* 20959F: movzx edx, word ptr [esi + 0x1a] */
    edx = U16((esi + 0x1Au), 0);
    /* 2095A3: imul eax, edx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2095A6: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2095A9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2095AB: div dword ptr [esi + 0xc] */
    { uint32_t lf_d = U32((esi + 0xCu), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2095AE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2095B1: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 2095B4: mov esi, dword ptr [esi + 0x20] */
    esi = U32((esi + 0x20u), 0);
    /* 2095B7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2095B9: jbe 0x2095be */
    if (CC_BE(fl)) goto L_2095BE;
    /* 2095BB: mov dword ptr [edi + 8], esi */
    U32((edi + 0x8u), 0) = (uint32_t)(esi);
L_2095BE: ;
    /* 2095BE: or dword ptr [edi], 8 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
L_2095C1: ;
    /* 2095C1: mov eax, edi */
    eax = edi;
    /* 2095C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2095C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2095C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2095C6: ret  */
    goto Lret;
L_2095C7: ;
    /* 2095C7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2095C8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2095C9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2095CB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2095CC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
