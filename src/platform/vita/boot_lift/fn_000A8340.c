/* 0x000A8340 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A83E0(void);
extern void fn_000A8720(void);
extern void fn_000A8890(void);
extern void fn_000A8F90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000A8340(uint32_t eax)
{
    XB_COV(2360);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_A8340: ;
    /* A8340: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8341: mov edi, eax */
    edi = eax;
    /* A8343: mov al, byte ptr [edi + 0x45d] */
    SET_LO8(eax, U8((edi + 0x45Du), 0));
    /* A8349: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* A834B: je 0xa8351 */
    if (CC_E(fl)) goto L_A8351;
    /* A834D: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* A834F: jne 0xa8387 */
    if (CC_NE(fl)) goto L_A8387;
L_A8351: ;
    /* A8351: mov al, byte ptr [edi + 0x45c] */
    SET_LO8(eax, U8((edi + 0x45Cu), 0));
    /* A8357: mov byte ptr [edi + 0x45d], al */
    U8((edi + 0x45Du), 0) = (uint8_t)(LO8(eax));
    /* A835D: call 0xa8f90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A8F90)();
    /* A8362: mov al, byte ptr [edi + 0x45d] */
    SET_LO8(eax, U8((edi + 0x45Du), 0));
    /* A8368: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A836A: jne 0xa8373 */
    if (CC_NE(fl)) goto L_A8373;
    /* A836C: call 0xa83e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A83E0)(edi);
    /* A8371: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A8372: ret  */
    goto Lret;
L_A8373: ;
    /* A8373: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* A8375: jne 0xa837e */
    if (CC_NE(fl)) goto L_A837E;
    /* A8377: call 0xa8720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A8720)(edi);
    /* A837C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A837D: ret  */
    goto Lret;
L_A837E: ;
    /* A837E: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* A8380: jne 0xa8387 */
    if (CC_NE(fl)) goto L_A8387;
    /* A8382: call 0xa8890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A8890)(edi);
L_A8387: ;
    /* A8387: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A8388: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
