/* 0x000674C0 — elevado automáticamente de 104 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000173D0(void);
extern void fn_00067530(void);
extern void fn_00076280(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000674C0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1753);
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_674C0: ;
    /* 674C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 674C1: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 674C5: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 674C8: mov dword ptr [esp], ecx */
    U32((esp), 0) = (uint32_t)(ecx);
    /* 674CB: je 0x674e4 */
    if (CC_E(fl)) goto L_674E4;
    /* 674CD: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 674D0: jne 0x67524 */
    if (CC_NE(fl)) goto L_67524;
    /* 674D2: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 674D6: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 674D9: jne 0x67524 */
    if (CC_NE(fl)) goto L_67524;
    /* 674DB: call 0x67530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00067530)();
    /* 674E0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 674E1: ret 0x10 */
    goto Lret;
L_674E4: ;
    /* 674E4: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 674E9: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 674EE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 674F0: je 0x67518 */
    if (CC_E(fl)) goto L_67518;
    /* 674F2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 674F3: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 674F8: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 674FD: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 67502: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67504: mov dword ptr [0x463eb0], 3 */
    U32(0x00463EB0u, 0) = (uint32_t)(0x3u);
    /* 6750E: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 67513: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67514: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 67515: ret 0x10 */
    goto Lret;
L_67518: ;
    /* 67518: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67519: mov esi, 0x55a460 */
    esi = 0x55A460u;
    /* 6751E: call 0x76280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00076280)(esi);
    /* 67523: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_67524: ;
    /* 67524: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 67525: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
