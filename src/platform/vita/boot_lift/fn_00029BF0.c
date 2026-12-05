/* 0x00029BF0 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FDA60(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00029BF0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1405);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_29BF0: ;
    /* 29BF0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29BF1: mov edi, ecx */
    edi = ecx;
    /* 29BF3: mov eax, dword ptr [edi + 0x60] */
    eax = U32((edi + 0x60u), 0);
    /* 29BF6: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 29BF9: je 0x29c17 */
    if (CC_E(fl)) goto L_29C17;
    /* 29BFB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 29BFC: jne 0x29c1e */
    if (CC_NE(fl)) goto L_29C1E;
    /* 29BFE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29BFF: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 29C04: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 29C09: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 29C0B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 29C0C: je 0x29c1e */
    if (CC_E(fl)) goto L_29C1E;
    /* 29C0E: mov dword ptr [edi + 0x60], 3 */
    U32((edi + 0x60u), 0) = (uint32_t)(0x3u);
    /* 29C15: jmp 0x29c1e */
    goto L_29C1E;
L_29C17: ;
    /* 29C17: mov dword ptr [edi + 0x60], 4 */
    U32((edi + 0x60u), 0) = (uint32_t)(0x4u);
L_29C1E: ;
    /* 29C1E: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 29C22: mov edx, dword ptr [edi + 0x44] */
    edx = U32((edi + 0x44u), 0);
    /* 29C25: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 29C27: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 29C29: mov byte ptr [edi + 0x51], al */
    U8((edi + 0x51u), 0) = (uint8_t)(LO8(eax));
    /* 29C2C: je 0x29c31 */
    if (CC_E(fl)) goto L_29C31;
    /* 29C2E: mov byte ptr [edi + 0x5c], al */
    U8((edi + 0x5Cu), 0) = (uint8_t)(LO8(eax));
L_29C31: ;
    /* 29C31: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 29C32: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
