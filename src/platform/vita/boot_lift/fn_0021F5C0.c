/* 0x0021F5C0 — elevado automáticamente de 115 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021F350(void);
extern void fn_00225F80(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021F5C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(5914);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_21F5C0: ;
    /* 21F5C0: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F5C3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F5C4: mov esi, dword ptr [esp + 0x5c] */
    esi = P_U32((esp + 0x5Cu), 0);
    /* 21F5C8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F5C9: mov edi, dword ptr [esp + 0x5c] */
    edi = P_U32((esp + 0x5Cu), 0);
    /* 21F5CD: mov eax, dword ptr [edi + 0xd68] */
    eax = U32((edi + 0xD68u), 0);
    /* 21F5D3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21F5D5: je 0x21f602 */
    if (CC_E(fl)) goto L_21F602;
    /* 21F5D7: push 0x3708c4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3708C4u;
    /* 21F5DC: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 21F5E0: push 0x3708a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3708A8u;
    /* 21F5E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F5E6: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 21F5EB: mov ecx, dword ptr [0x3c6270] */
    ecx = U32(0x003C6270u, 0);
    /* 21F5F1: mov edx, dword ptr [edi + 0xd64] */
    edx = U32((edi + 0xD64u), 0);
    /* 21F5F7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F5F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F5F9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F5FA: call 0x225f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00225F80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21F5FF: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_21F602: ;
    /* 21F602: mov edx, dword ptr [esi + 0xf8] */
    edx = U32((esi + 0xF8u), 0);
    /* 21F608: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
    /* 21F60C: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 21F610: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F611: or edx, 0x80000 */
    edx = lf_logic(&fl, edx | 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F617: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F618: mov dword ptr [esi + 0xf8], edx */
    U32((esi + 0xF8u), 0) = (uint32_t)(edx);
    /* 21F61E: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* 21F622: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F623: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F624: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F625: call 0x21f350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021F350)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 21F62A: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F62D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21F62E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21F62F: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F632: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
