/* 0x00250172 — elevado automáticamente de 76 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00227A99(void);
extern void fn_0024F3AB(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00250172(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6776);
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
L_250172: ;
    /* 250172: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250173: mov bl, byte ptr [esp + 8] */
    SET_LO8(ebx, P_U8((esp + 0x8u), 0));
    /* 250177: test bl, 2 */
    (void)lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u);
    /* 25017A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25017B: mov edi, ecx */
    edi = ecx;
    /* 25017D: je 0x2501a7 */
    if (CC_E(fl)) goto L_2501A7;
    /* 25017F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250180: push 0x25003c */
    esp -= 4;
    P_U32(esp, 0) = 0x25003Cu;
    /* 250185: lea esi, [edi - 4] */
    esi = (edi + 0xFFFFFFFCu);
    /* 250188: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25018A: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 25018C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25018D: call 0x227a99 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00227A99)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 250192: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 250195: je 0x2501a2 */
    if (CC_E(fl)) goto L_2501A2;
    /* 250197: push 0x8025 */
    esp -= 4;
    P_U32(esp, 0) = 0x8025u;
    /* 25019C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25019D: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2501A2: ;
    /* 2501A2: mov eax, esi */
    eax = esi;
    /* 2501A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2501A5: jmp 0x2501b9 */
    goto L_2501B9;
L_2501A7: ;
    /* 2501A7: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 2501AA: je 0x2501b7 */
    if (CC_E(fl)) goto L_2501B7;
    /* 2501AC: push 0x8025 */
    esp -= 4;
    P_U32(esp, 0) = 0x8025u;
    /* 2501B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2501B2: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2501B7: ;
    /* 2501B7: mov eax, edi */
    eax = edi;
L_2501B9: ;
    /* 2501B9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2501BA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2501BB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
