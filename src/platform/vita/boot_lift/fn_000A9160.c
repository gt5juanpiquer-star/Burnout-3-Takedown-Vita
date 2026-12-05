/* 0x000A9160 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E30E0(void);
extern void fn_000ED540(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A9160(void)
{
    XB_COV(2369);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_A9160: ;
    /* A9160: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* A9165: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A9167: je 0xa9173 */
    if (CC_E(fl)) goto L_A9173;
    /* A9169: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* A916E: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_A9173: ;
    /* A9173: mov al, byte ptr [0x554d0a] */
    SET_LO8(eax, U8(0x00554D0Au, 0));
    /* A9178: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A917A: je 0xa91a7 */
    if (CC_E(fl)) goto L_A91A7;
    /* A917C: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* A9181: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A9183: mov byte ptr [0x554d0a], 0 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x0u);
    /* A918A: je 0xa91a7 */
    if (CC_E(fl)) goto L_A91A7;
    /* A918C: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* A9193: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* A9198: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A919D: mov dword ptr [0x554d14], 0 */
    U32(0x00554D14u, 0) = (uint32_t)(0x0u);
L_A91A7: ;
    /* A91A7: mov al, byte ptr [0x556372] */
    SET_LO8(eax, U8(0x00556372u, 0));
    /* A91AC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A91AE: je 0xa91ba */
    if (CC_E(fl)) goto L_A91BA;
    /* A91B0: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* A91B5: jmp 0xe30e0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
    esp -= 4;
    goto Lret;
L_A91BA: ;
    /* A91BA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
