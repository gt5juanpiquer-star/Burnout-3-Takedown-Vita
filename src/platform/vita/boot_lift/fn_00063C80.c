/* 0x00063C80 — elevado automáticamente de 117 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00063C80(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(1729);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 40) boot_log("PAGFN 63C80-cerrar [557E24=%X hsm=%X]", U32(0x557E24u, 0), U32(0x567534u, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
L_63C80: ;
    /* 63C80: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 63C83: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 63C8B: mov dword ptr [eax + 0x1e8], ecx */
    U32((eax + 0x1E8u), 0) = (uint32_t)(ecx);
    /* 63C91: mov byte ptr [eax + 0x19ff], dl */
    U8((eax + 0x19FFu), 0) = (uint8_t)(LO8(edx));
    /* 63C97: movss dword ptr [eax + 0x1dc], xmm0 */
    U32((eax + 0x1DCu), 0) = xm0.u[0];
    /* 63C9F: mov dword ptr [eax + 0x1e4], 3 */
    U32((eax + 0x1E4u), 0) = (uint32_t)(0x3u);
    /* 63CA9: jge 0x63cb8 */
    if (CC_GE(fl)) goto L_63CB8;
    /* 63CAB: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 63CB2: mov dword ptr [eax + 0x1ec], ecx */
    U32((eax + 0x1ECu), 0) = (uint32_t)(ecx);
L_63CB8: ;
    /* 63CB8: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 63CBD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 63CBF: jne 0x63cf4 */
    if (CC_NE(fl)) goto L_63CF4;
    /* 63CC1: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 63CC6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 63CC8: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 63CCF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 63CD1: je 0x63cd7 */
    if (CC_E(fl)) goto L_63CD7;
    /* 63CD3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 63CD5: jmp 0x63cd9 */
    goto L_63CD9;
L_63CD7: ;
    /* 63CD7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_63CD9: ;
    /* 63CD9: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 63CDE: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 63CE3: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 63CE8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 63CEA: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 63CEF: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_63CF4: ;
    /* 63CF4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
