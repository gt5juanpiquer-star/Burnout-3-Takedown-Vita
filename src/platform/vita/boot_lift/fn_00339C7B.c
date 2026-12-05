/* 0x00339C7B — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00339C7B(uint32_t a_s0)
{
    XB_COV(8066);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_339C7B: ;
    /* 339C7B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339C7C: mov ebp, esp */
    ebp = esp;
    /* 339C7E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339C7F: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 339C82: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 339C84: je 0x339cc1 */
    if (CC_E(fl)) goto L_339CC1;
    /* 339C86: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 339C89: je 0x339cc1 */
    if (CC_E(fl)) goto L_339CC1;
    /* 339C8B: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 339C8E: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 339C91: mov eax, 0x2b434f53 */
    eax = 0x2B434F53u;
    /* 339C96: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 339C99: mov edx, 0x2a434f53 */
    edx = 0x2A434F53u;
    /* 339C9E: cmpxchg dword ptr [ecx], edx */
    { uint32_t lf_t = U32((ecx), 0); (void)lf_sub(&fl, eax, lf_t, 0xFFFFFFFFu, 0x80000000u); if (eax == lf_t) { U32((ecx), 0) = (uint32_t)(edx); } else { eax = lf_t; } }
    /* 339CA1: cmp eax, 0x2b434f53 */
    (void)lf_sub(&fl, eax, 0x2B434F53u, 0xFFFFFFFFu, 0x80000000u);
    /* 339CA6: jne 0x339cac */
    if (CC_NE(fl)) goto L_339CAC;
    /* 339CA8: mov eax, esi */
    eax = esi;
    /* 339CAA: jmp 0x339cce */
    goto L_339CCE;
L_339CAC: ;
    /* 339CAC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 339CAE: cmp eax, 0x2a434f53 */
    (void)lf_sub(&fl, eax, 0x2A434F53u, 0xFFFFFFFFu, 0x80000000u);
    /* 339CB3: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 339CB6: lea ecx, [ecx + ecx + 0x2734] */
    ecx = (ecx + ecx + 0x2734u);
    /* 339CBD: mov eax, ecx */
    eax = ecx;
    /* 339CBF: jmp 0x339cc6 */
    goto L_339CC6;
L_339CC1: ;
    /* 339CC1: mov eax, 0x2736 */
    eax = 0x2736u;
L_339CC6: ;
    /* 339CC6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339CC7: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 339CCC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_339CCE: ;
    /* 339CCE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 339CCF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 339CD0: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
