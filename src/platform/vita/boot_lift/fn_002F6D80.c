/* 0x002F6D80 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F6695(void);
extern void fn_002F6C59(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002F6D80(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7139);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F6D80: ;
    /* 2F6D80: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6D81: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2F6D85: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 2F6D88: test eax, 0x182000 */
    (void)lf_logic(&fl, eax & 0x182000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6D8D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6D8E: mov edi, ecx */
    edi = ecx;
    /* 2F6D90: mov ecx, 0x2ff318 */
    ecx = 0x2FF318u;
    /* 2F6D95: jne 0x2f6d9a */
    if (CC_NE(fl)) goto L_2F6D9A;
    /* 2F6D97: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
L_2F6D9A: ;
    /* 2F6D9A: push dword ptr [esi + 0x10] */
    { uint32_t lf_v = U32((esi + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6D9D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6D9E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6D9F: mov ecx, edi */
    ecx = edi;
    /* 2F6DA1: call 0x2f6c59 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F6C59)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F6DA6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6DA8: jl 0x2f6de0 */
    if (CC_L(fl)) goto L_2F6DE0;
    /* 2F6DAA: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 2F6DAD: test ecx, 0x180000 */
    (void)lf_logic(&fl, ecx & 0x180000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6DB3: je 0x2f6dc0 */
    if (CC_E(fl)) goto L_2F6DC0;
    /* 2F6DB5: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 2F6DB8: mov dword ptr [edi + 0xd4], ecx */
    U32((edi + 0xD4u), 0) = (uint32_t)(ecx);
    /* 2F6DBE: jmp 0x2f6dcf */
    goto L_2F6DCF;
L_2F6DC0: ;
    /* 2F6DC0: test ch, 0x20 */
    (void)lf_logic(&fl, HI8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 2F6DC3: je 0x2f6dcf */
    if (CC_E(fl)) goto L_2F6DCF;
    /* 2F6DC5: mov dword ptr [edi + 0xd4], 0x1f */
    U32((edi + 0xD4u), 0) = (uint32_t)(0x1Fu);
L_2F6DCF: ;
    /* 2F6DCF: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 2F6DD2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6DD4: je 0x2f6de0 */
    if (CC_E(fl)) goto L_2F6DE0;
    /* 2F6DD6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6DD7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F6DD9: mov ecx, edi */
    ecx = edi;
    /* 2F6DDB: call 0x2f6695 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F6695)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2F6DE0: ;
    /* 2F6DE0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F6DE1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F6DE2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
