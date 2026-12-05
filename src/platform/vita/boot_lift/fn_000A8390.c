/* 0x000A8390 — elevado automáticamente de 65 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A84E0(void);
extern void fn_000A9160(void);
extern void fn_000F21B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000A8390(uint32_t esi)
{
    XB_COV(2361);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_A8390: ;
    /* A8390: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8391: mov al, byte ptr [esi + 0x45d] */
    SET_LO8(eax, U8((esi + 0x45Du), 0));
    /* A8397: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* A8399: je 0xa83cf */
    if (CC_E(fl)) goto L_A83CF;
    /* A839B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A839D: je 0xa83b5 */
    if (CC_E(fl)) goto L_A83B5;
    /* A839F: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* A83A1: jne 0xa83b1 */
    if (CC_NE(fl)) goto L_A83B1;
    /* A83A3: call 0xa9160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A9160)();
    /* A83A8: mov eax, esi */
    eax = esi;
    /* A83AA: call 0xa84e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A84E0)(eax);
    /* A83AF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A83B0: ret  */
    goto Lret;
L_A83B1: ;
    /* A83B1: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* A83B3: jne 0xa83c8 */
    if (CC_NE(fl)) goto L_A83C8;
L_A83B5: ;
    /* A83B5: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* A83BA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A83BC: je 0xa83c8 */
    if (CC_E(fl)) goto L_A83C8;
    /* A83BE: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* A83C3: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_A83C8: ;
    /* A83C8: mov eax, esi */
    eax = esi;
    /* A83CA: call 0xa84e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A84E0)(eax);
L_A83CF: ;
    /* A83CF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A83D0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
