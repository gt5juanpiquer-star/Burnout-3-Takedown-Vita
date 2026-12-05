/* 0x001B52A0 — elevado automáticamente de 181 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D15CE(void);
extern void fn_001D1CEB(void);
extern void fn_001D1D58(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001B52A0(uint32_t esi, uint32_t a_s0)
{
    XB_COV(3846);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B52A0: ;
    /* 1B52A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B52A1: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B52A7: mov eax, dword ptr [eax + 0x130] */
    eax = U32((eax + 0x130u), 0);
    /* 1B52AD: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B52B0: je 0x1b52b7 */
    if (CC_E(fl)) goto L_1B52B7;
    /* 1B52B2: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B52B5: jne 0x1b52f2 */
    if (CC_NE(fl)) goto L_1B52F2;
L_1B52B7: ;
    /* 1B52B7: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1B52BB: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B52C1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B52C2: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 1B52C6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B52C7: lea ecx, [eax + 0x138] */
    ecx = (eax + 0x138u);
    /* 1B52CD: mov dword ptr [esp + 8], 0 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x0u);
    /* 1B52D5: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1B52D7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B52D8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B52D9: call 0x1d1d58 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D1D58)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1B52DE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B52E0: jne 0x1b531f */
    if (CC_NE(fl)) goto L_1B531F;
    /* 1B52E2: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1B52E7: cmp eax, 0x3e5 */
    (void)lf_sub(&fl, eax, 0x3E5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B52EC: je 0x1b5345 */
    if (CC_E(fl)) goto L_1B5345;
    /* 1B52EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B52F0: je 0x1b5345 */
    if (CC_E(fl)) goto L_1B5345;
L_1B52F2: ;
    /* 1B52F2: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B52F8: mov eax, 0xd */
    eax = 0xDu;
    /* 1B52FD: mov dword ptr [ecx + 0x130], eax */
    U32((ecx + 0x130u), 0) = (uint32_t)(eax);
    /* 1B5303: mov edx, dword ptr [esi + 0xbfc] */
    edx = U32((esi + 0xBFCu), 0);
    /* 1B5309: mov dword ptr [edx + 0x134], eax */
    U32((edx + 0x134u), 0) = (uint32_t)(eax);
    /* 1B530F: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B5315: mov eax, dword ptr [ecx + 0x130] */
    eax = U32((ecx + 0x130u), 0);
    /* 1B531B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B531C: ret 4 */
    goto Lret;
L_1B531F: ;
    /* 1B531F: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 1B5322: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B5328: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1B532A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B532C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B532E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B532F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5330: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1B5335: mov eax, dword ptr [esi + 0xbfc] */
    eax = U32((esi + 0xBFCu), 0);
    /* 1B533B: mov dword ptr [eax + 0x130], 0 */
    U32((eax + 0x130u), 0) = (uint32_t)(0x0u);
L_1B5345: ;
    /* 1B5345: mov ecx, dword ptr [esi + 0xbfc] */
    ecx = U32((esi + 0xBFCu), 0);
    /* 1B534B: mov eax, dword ptr [ecx + 0x130] */
    eax = U32((ecx + 0x130u), 0);
    /* 1B5351: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B5352: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
