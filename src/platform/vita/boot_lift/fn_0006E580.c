/* 0x0006E580 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000FCDF0(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006E580(uint32_t eax)
{
    XB_COV(1852);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_6E580: ;
    /* 6E580: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6E581: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E582: je 0x6e5ab */
    if (CC_E(fl)) goto L_6E5AB;
    /* 6E584: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E587: jne 0x6e5e5 */
    if (CC_NE(fl)) goto L_6E5E5;
L_6E589: ;
    /* 6E589: mov edi, 0x572d30 */
    edi = 0x572D30u;
    /* 6E58E: call 0xfcdf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FCDF0)(edi);
    /* 6E593: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6E598: push 0xf847a2ea */
    esp -= 4;
    P_U32(esp, 0) = 0xF847A2EAu;
    /* 6E59D: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6E5A2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6E5A4: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6E5A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E5AA: ret  */
    goto Lret;
L_6E5AB: ;
    /* 6E5AB: cmp dword ptr [0x57bff0], 4 */
    (void)lf_sub(&fl, U32(0x0057BFF0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E5B2: je 0x6e5cf */
    if (CC_E(fl)) goto L_6E5CF;
    /* 6E5B4: cmp dword ptr [0x57bff0], 6 */
    (void)lf_sub(&fl, U32(0x0057BFF0u, 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E5BB: je 0x6e5cf */
    if (CC_E(fl)) goto L_6E5CF;
    /* 6E5BD: cmp dword ptr [0x57bff0], 3 */
    (void)lf_sub(&fl, U32(0x0057BFF0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E5C4: je 0x6e5cf */
    if (CC_E(fl)) goto L_6E5CF;
    /* 6E5C6: cmp dword ptr [0x57bff0], 5 */
    (void)lf_sub(&fl, U32(0x0057BFF0u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 6E5CD: jne 0x6e589 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_6E589; }
L_6E5CF: ;
    /* 6E5CF: mov edi, 0x572d30 */
    edi = 0x572D30u;
    /* 6E5D4: call 0xfcdf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FCDF0)(edi);
    /* 6E5D9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6E5DB: mov byte ptr [0x4d5738], al */
    U8(0x004D5738u, 0) = (uint8_t)(LO8(eax));
    /* 6E5E0: mov byte ptr [0x5a3afb], al */
    U8(0x005A3AFBu, 0) = (uint8_t)(LO8(eax));
L_6E5E5: ;
    /* 6E5E5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6E5E6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
