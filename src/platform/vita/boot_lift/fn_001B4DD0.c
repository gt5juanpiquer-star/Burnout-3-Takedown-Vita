/* 0x001B4DD0 — elevado automáticamente de 299 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B4760(void);
extern void fn_001D1387(void);
extern void fn_001D15CE(void);
extern void fn_001D1CEB(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001B4DD0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3843);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
L_1B4DD0: ;
    /* 1B4DD0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4DD1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4DD2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4DD3: mov esi, eax */
    esi = eax;
    /* 1B4DD5: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B4DDB: mov dword ptr [esp + 8], 0xffffffff */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1B4DE3: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1B4DE5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4DE7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4DE9: je 0x1b4ef0 */
    if (CC_E(fl)) goto L_1B4EF0;
    /* 1B4DEF: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4DF1: je 0x1b4e1c */
    if (CC_E(fl)) goto L_1B4E1C;
    /* 1B4DF3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4DF4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4DF5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4DF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4DF7: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1B4DFC: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4DFF: jne 0x1b4e1c */
    if (CC_NE(fl)) goto L_1B4E1C;
    /* 1B4E01: call 0x1b4760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B4760)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1B4E06: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B4E0C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B4E0D: mov dword ptr [ecx + 0x134], eax */
    U32((ecx + 0x134u), 0) = (uint32_t)(eax);
    /* 1B4E13: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1B4E17: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B4E18: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B4E19: ret 8 */
    goto Lret;
L_1B4E1C: ;
    /* 1B4E1C: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B4E22: mov dword ptr [edx + 0x148], ebx */
    U32((edx + 0x148u), 0) = (uint32_t)(ebx);
    /* 1B4E28: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B4E2E: mov dword ptr [eax + 0x140], ebx */
    U32((eax + 0x140u), 0) = (uint32_t)(ebx);
    /* 1B4E34: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B4E3A: mov dword ptr [ecx + 0x144], ebx */
    U32((ecx + 0x144u), 0) = (uint32_t)(ebx);
    /* 1B4E40: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B4E46: mov dword ptr [edx + 0x130], 7 */
    U32((edx + 0x130u), 0) = (uint32_t)(0x7u);
    /* 1B4E50: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B4E56: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4E57: lea ecx, [eax + 0x138] */
    ecx = (eax + 0x138u);
    /* 1B4E5D: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1B4E5F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4E60: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1B4E64: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1B4E68: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4E69: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1B4E6D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4E6E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4E6F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4E70: call 0x1d1387 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1387)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1B4E75: mov edi, eax */
    edi = eax;
    /* 1B4E77: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1B4E7C: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4E7E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B4E7F: je 0x1b4ead */
    if (CC_E(fl)) goto L_1B4EAD;
    /* 1B4E81: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1B4E85: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B4E8B: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1B4E8D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4E8E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4E8F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4E90: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4E91: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1B4E96: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B4E9C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B4E9D: mov dword ptr [ecx + 0x130], ebx */
    U32((ecx + 0x130u), 0) = (uint32_t)(ebx);
    /* 1B4EA3: mov eax, 1 */
    eax = 0x1u;
    /* 1B4EA8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B4EA9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B4EAA: ret 8 */
    goto Lret;
L_1B4EAD: ;
    /* 1B4EAD: cmp eax, 0x3e5 */
    (void)lf_sub(&fl, eax, 0x3E5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4EB2: je 0x1b4ee0 */
    if (CC_E(fl)) goto L_1B4EE0;
    /* 1B4EB4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4EB6: je 0x1b4ee0 */
    if (CC_E(fl)) goto L_1B4EE0;
    /* 1B4EB8: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B4EBE: mov eax, 0xd */
    eax = 0xDu;
    /* 1B4EC3: mov dword ptr [edx + 0x134], eax */
    U32((edx + 0x134u), 0) = (uint32_t)(eax);
    /* 1B4EC9: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B4ECF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B4ED0: mov dword ptr [ecx + 0x130], eax */
    U32((ecx + 0x130u), 0) = (uint32_t)(eax);
    /* 1B4ED6: mov eax, 1 */
    eax = 0x1u;
    /* 1B4EDB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B4EDC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B4EDD: ret 8 */
    goto Lret;
L_1B4EE0: ;
    /* 1B4EE0: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B4EE6: mov dword ptr [edx + 0x130], 7 */
    U32((edx + 0x130u), 0) = (uint32_t)(0x7u);
L_1B4EF0: ;
    /* 1B4EF0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B4EF1: mov eax, 1 */
    eax = 0x1u;
    /* 1B4EF6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B4EF7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B4EF8: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
