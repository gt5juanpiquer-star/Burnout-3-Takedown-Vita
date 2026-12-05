/* 0x000A9250 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A83E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000F21B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A9250(uint32_t a_s0)
{
    XB_COV(2371);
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
L_A9250: ;
    /* A9250: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9251: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9252: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A9254: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A9256: mov edi, 0x551160 */
    edi = 0x551160u;
    /* A925B: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A9260: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A9262: jne 0xa9287 */
    if (CC_NE(fl)) goto L_A9287;
    /* A9264: mov ecx, edi */
    ecx = edi;
    /* A9266: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* A926B: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* A9270: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A9272: je 0xa927e */
    if (CC_E(fl)) goto L_A927E;
    /* A9274: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* A9279: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_A927E: ;
    /* A927E: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* A9282: call 0xa83e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A83E0)(edi);
L_A9287: ;
    /* A9287: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A9288: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A9289: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
