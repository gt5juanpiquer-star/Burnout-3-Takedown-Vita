/* 0x000A1540 — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0009FF40(void);
extern void fn_000A45A0(void);
extern void fn_000CD030(void);
extern void fn_00141780(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000A1540(uint32_t esi)
{
    XB_COV(2296);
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
L_A1540: ;
    /* A1540: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1541: cmp byte ptr [0x5511f4], 2 */
    (void)lf_sub(&fl, U8(0x005511F4u, 0), 0x2u, 0xFFu, 0x80u);
    /* A1548: jne 0xa156c */
    if (CC_NE(fl)) goto L_A156C;
    /* A154A: call 0xa45a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A45A0)();
    /* A154F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1551: je 0xa156c */
    if (CC_E(fl)) goto L_A156C;
    /* A1553: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A1558: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* A155D: call 0x9ff40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009FF40)(esi);
    /* A1562: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A1567: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
L_A156C: ;
    /* A156C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A156D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
