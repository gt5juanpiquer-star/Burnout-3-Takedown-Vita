/* 0x0017E4A0 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0017E690(void);
extern void fn_001C6D80(void);
extern void fn_001C72F0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0017E4A0(uint32_t a_s0)
{
    XB_COV(3600);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_17E4A0: ;
    /* 17E4A0: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 17E4A5: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 17E4AB: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 17E4AD: call dword ptr [edx + 0xfc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xFCu), 0))(ecx);
    /* 17E4B3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17E4B5: je 0x17e4e0 */
    if (CC_E(fl)) goto L_17E4E0;
    /* 17E4B7: mov al, byte ptr [0x55a656] */
    SET_LO8(eax, U8(0x0055A656u, 0));
    /* 17E4BC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17E4BE: jne 0x17e4e0 */
    if (CC_NE(fl)) goto L_17E4E0;
    /* 17E4C0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 17E4C4: call 0x17e690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017E690)(eax);
    /* 17E4C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17E4CB: je 0x17e4e0 */
    if (CC_E(fl)) goto L_17E4E0;
    /* 17E4CD: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 17E4D2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17E4D4: jbe 0x17e4db */
    if (CC_BE(fl)) goto L_17E4DB;
    /* 17E4D6: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_17E4DB: ;
    /* 17E4DB: call 0x1c72f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C72F0)();
L_17E4E0: ;
    /* 17E4E0: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
