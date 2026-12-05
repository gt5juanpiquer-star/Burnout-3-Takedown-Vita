/* 0x00349CDD — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
extern void fn_0033B9F9(void);
extern void fn_00349ACE(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00349CDD(uint32_t a_s0)
{
    XB_COV(8379);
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_349CDD: ;
    /* 349CDD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349CDE: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 349CE2: mov al, byte ptr [esi + 0x7d] */
    SET_LO8(eax, U8((esi + 0x7Du), 0));
    /* 349CE5: cmp al, byte ptr [esi + 0x7e] */
    (void)lf_sub(&fl, LO8(eax), U8((esi + 0x7Eu), 0), 0xFFu, 0x80u);
    /* 349CE8: jb 0x349cee */
    if (CC_B(fl)) goto L_349CEE;
    /* 349CEA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349CEC: jmp 0x349d1d */
    goto L_349D1D;
L_349CEE: ;
    /* 349CEE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349CEF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 349CF1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 349CF3: call 0x33b9f9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033B9F9)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349CF8: mov edi, eax */
    edi = eax;
    /* 349CFA: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 349CFC: je 0x349d1c */
    if (CC_E(fl)) goto L_349D1C;
    /* 349CFE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349CFF: mov ecx, esi */
    ecx = esi;
    /* 349D01: call 0x349ace */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00349ACE)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 349D06: mov eax, 0x2000000 */
    eax = 0x2000000u;
    /* 349D0B: test dword ptr [esi + 0xc], eax */
    (void)lf_logic(&fl, U32((esi + 0xCu), 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349D0E: je 0x349d1a */
    if (CC_E(fl)) goto L_349D1A;
    /* 349D10: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349D11: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 349D13: mov ecx, edi */
    ecx = edi;
    /* 349D15: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_349D1A: ;
    /* 349D1A: mov eax, edi */
    eax = edi;
L_349D1C: ;
    /* 349D1C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_349D1D: ;
    /* 349D1D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349D1E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
