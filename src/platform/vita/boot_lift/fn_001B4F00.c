/* 0x001B4F00 — elevado automáticamente de 398 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B4760(void);
extern void fn_001D022F(void);
extern void fn_001D1474(void);
extern void fn_001D154A(void);
extern void fn_001D15CE(void);
extern void fn_001D1CEB(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001B4F00(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(3844);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t edx = 0;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B4F00: ;
    /* 1B4F00: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4F01: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4F02: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4F03: push 0x3ab18c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB18Cu;
    /* 1B4F08: mov edi, eax */
    edi = eax;
    /* 1B4F0A: mov esi, ecx */
    esi = ecx;
    /* 1B4F0C: call 0x1d022f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D022F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 1B4F11: mov ecx, eax */
    ecx = eax;
    /* 1B4F13: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4F15: mov eax, edi */
    eax = edi;
    /* 1B4F17: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1B4F19: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4F1B: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B4F21: je 0x1b4f42 */
    if (CC_E(fl)) goto L_1B4F42;
    /* 1B4F23: mov eax, 0xd */
    eax = 0xDu;
    /* 1B4F28: mov dword ptr [edx + 0x134], eax */
    U32((edx + 0x134u), 0) = (uint32_t)(eax);
    /* 1B4F2E: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B4F34: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B4F35: mov dword ptr [ecx + 0x130], eax */
    U32((ecx + 0x130u), 0) = (uint32_t)(eax);
    /* 1B4F3B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4F3D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B4F3E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B4F3F: ret 4 */
    goto Lret;
L_1B4F42: ;
    /* 1B4F42: mov dword ptr [esp + 8], 0xffffffff */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1B4F4A: mov dword ptr [edx + 0x130], 8 */
    U32((edx + 0x130u), 0) = (uint32_t)(0x8u);
    /* 1B4F54: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B4F5A: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4F5D: je 0x1b5083 */
    if (CC_E(fl)) goto L_1B5083;
    /* 1B4F63: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4F65: je 0x1b4f96 */
    if (CC_E(fl)) goto L_1B4F96;
    /* 1B4F67: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4F69: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4F6B: mov ecx, eax */
    ecx = eax;
    /* 1B4F6D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1B4F6F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4F70: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4F71: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1B4F76: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4F79: jne 0x1b4f96 */
    if (CC_NE(fl)) goto L_1B4F96;
    /* 1B4F7B: call 0x1b4760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B4760)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1B4F80: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B4F86: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B4F87: mov dword ptr [ecx + 0x134], eax */
    U32((ecx + 0x134u), 0) = (uint32_t)(eax);
    /* 1B4F8D: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1B4F91: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B4F92: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B4F93: ret 4 */
    goto Lret;
L_1B4F96: ;
    /* 1B4F96: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B4F9C: mov dword ptr [edx + 0x148], 0 */
    U32((edx + 0x148u), 0) = (uint32_t)(0x0u);
    /* 1B4FA6: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B4FAC: mov dword ptr [eax + 0x140], ebx */
    U32((eax + 0x140u), 0) = (uint32_t)(ebx);
    /* 1B4FB2: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B4FB8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4FBA: mov dword ptr [ecx + 0x144], 0 */
    U32((ecx + 0x144u), 0) = (uint32_t)(0x0u);
    /* 1B4FC4: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B4FCA: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1B4FCC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4FCE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4FCF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4FD0: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1B4FD5: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B4FDB: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1B4FDD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4FDE: call 0x1d154a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D154A)(P_U32(esp, 0));
    esp += 4;
    /* 1B4FE3: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B4FE9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1B4FEB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4FED: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4FEF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4FF1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4FF2: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1B4FF7: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B4FFD: lea edx, [eax + 0x138] */
    edx = (eax + 0x138u);
    /* 1B5003: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1B5005: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5006: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1B500A: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1B500E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B500F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5010: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5011: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5012: call 0x1d1474 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1474)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1B5017: mov edi, eax */
    edi = eax;
    /* 1B5019: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1B501E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5020: je 0x1b5040 */
    if (CC_E(fl)) goto L_1B5040;
    /* 1B5022: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B5028: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1B502A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B502C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B502E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B502F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5030: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1B5035: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B5036: mov eax, 1 */
    eax = 0x1u;
    /* 1B503B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B503C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B503D: ret 4 */
    goto Lret;
L_1B5040: ;
    /* 1B5040: cmp eax, 0x3e5 */
    (void)lf_sub(&fl, eax, 0x3E5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5045: je 0x1b5073 */
    if (CC_E(fl)) goto L_1B5073;
    /* 1B5047: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5049: je 0x1b5073 */
    if (CC_E(fl)) goto L_1B5073;
    /* 1B504B: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B5051: mov eax, 0xd */
    eax = 0xDu;
    /* 1B5056: mov dword ptr [ecx + 0x134], eax */
    U32((ecx + 0x134u), 0) = (uint32_t)(eax);
    /* 1B505C: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B5062: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B5063: mov dword ptr [edx + 0x130], eax */
    U32((edx + 0x130u), 0) = (uint32_t)(eax);
    /* 1B5069: mov eax, 1 */
    eax = 0x1u;
    /* 1B506E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B506F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B5070: ret 4 */
    goto Lret;
L_1B5073: ;
    /* 1B5073: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B5079: mov dword ptr [eax + 0x130], 8 */
    U32((eax + 0x130u), 0) = (uint32_t)(0x8u);
L_1B5083: ;
    /* 1B5083: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B5084: mov eax, 1 */
    eax = 0x1u;
    /* 1B5089: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B508A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B508B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
