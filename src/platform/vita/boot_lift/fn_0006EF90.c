/* 0x0006EF90 — elevado automáticamente de 116 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_001B65C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006EF90(uint32_t eax)
{
    XB_COV(1868);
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
L_6EF90: ;
    /* 6EF90: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6EF91: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6EF92: je 0x6efba */
    if (CC_E(fl)) goto L_6EFBA;
    /* 6EF94: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6EF97: jne 0x6f002 */
    if (CC_NE(fl)) goto L_6F002;
    /* 6EF99: push 0x94413fc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC0u;
    /* 6EF9E: push 0x35b0f871 */
    esp -= 4;
    P_U32(esp, 0) = 0x35B0F871u;
    /* 6EFA3: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6EFA8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6EFAA: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6EFAF: mov ecx, 0x57bfd8 */
    ecx = 0x57BFD8u;
    /* 6EFB4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EFB5: jmp 0x1b65c0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B65C0)(ecx);
    esp -= 4;
    goto Lret;
L_6EFBA: ;
    /* 6EFBA: push 0x94413fc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC0u;
    /* 6EFBF: push 0x35b0f871 */
    esp -= 4;
    P_U32(esp, 0) = 0x35B0F871u;
    /* 6EFC4: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6EFC9: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6EFCB: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6EFD0: cmp dword ptr [0x57bff0], 4 */
    (void)lf_sub(&fl, U32(0x0057BFF0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6EFD7: je 0x6efeb */
    if (CC_E(fl)) goto L_6EFEB;
    /* 6EFD9: cmp dword ptr [0x57bff0], 3 */
    (void)lf_sub(&fl, U32(0x0057BFF0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6EFE0: je 0x6efeb */
    if (CC_E(fl)) goto L_6EFEB;
    /* 6EFE2: cmp dword ptr [0x57bff0], 5 */
    (void)lf_sub(&fl, U32(0x0057BFF0u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 6EFE9: jne 0x6eff7 */
    if (CC_NE(fl)) goto L_6EFF7;
L_6EFEB: ;
    /* 6EFEB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6EFED: mov byte ptr [0x4d5738], al */
    U8(0x004D5738u, 0) = (uint8_t)(LO8(eax));
    /* 6EFF2: mov byte ptr [0x5a3afb], al */
    U8(0x005A3AFBu, 0) = (uint8_t)(LO8(eax));
L_6EFF7: ;
    /* 6EFF7: mov ecx, 0x57bfd8 */
    ecx = 0x57BFD8u;
    /* 6EFFC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EFFD: jmp 0x1b65c0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B65C0)(ecx);
    esp -= 4;
    goto Lret;
L_6F002: ;
    /* 6F002: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F003: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
