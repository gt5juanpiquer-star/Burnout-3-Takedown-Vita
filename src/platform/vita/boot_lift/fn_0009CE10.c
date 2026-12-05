/* 0x0009CE10 — elevado automáticamente de 74 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0009CE10(uint32_t eax, uint32_t ecx)
{
    XB_COV(2272);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_9CE10: ;
    /* 9CE10: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 9CE13: mov edx, dword ptr [ecx + eax*8 + 0x18a4] */
    edx = U32((ecx + eax * 8 + 0x18A4u), 0);
    /* 9CE1A: lea eax, [ecx + eax*8] */
    eax = (ecx + eax * 8);
    /* 9CE1D: cmp edx, dword ptr [eax + 0x18a8] */
    (void)lf_sub(&fl, edx, U32((eax + 0x18A8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9CE23: jge 0x9ce57 */
    if (CC_GE(fl)) goto L_9CE57;
    /* 9CE25: mov cl, byte ptr [eax + 0x18b4] */
    SET_LO8(ecx, U8((eax + 0x18B4u), 0));
    /* 9CE2B: test cl, 5 */
    (void)lf_logic(&fl, LO8(ecx) & 0x5u, 0xFFu, 0x80u);
    /* 9CE2E: jne 0x9ce57 */
    if (CC_NE(fl)) goto L_9CE57;
    /* 9CE30: mov dl, byte ptr [eax + 0x18b5] */
    SET_LO8(edx, U8((eax + 0x18B5u), 0));
    /* 9CE36: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 9CE38: je 0x9ce57 */
    if (CC_E(fl)) goto L_9CE57;
    /* 9CE3A: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 9CE3D: mov al, byte ptr [0x4d653e] */
    SET_LO8(eax, U8(0x004D653Eu, 0));
    /* 9CE42: je 0x9ce48 */
    if (CC_E(fl)) goto L_9CE48;
    /* 9CE44: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9CE46: jne 0x9ce51 */
    if (CC_NE(fl)) goto L_9CE51;
L_9CE48: ;
    /* 9CE48: test cl, 0x20 */
    (void)lf_logic(&fl, LO8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 9CE4B: je 0x9ce57 */
    if (CC_E(fl)) goto L_9CE57;
    /* 9CE4D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9CE4F: jne 0x9ce57 */
    if (CC_NE(fl)) goto L_9CE57;
L_9CE51: ;
    /* 9CE51: mov eax, 1 */
    eax = 0x1u;
    /* 9CE56: ret  */
    goto Lret;
L_9CE57: ;
    /* 9CE57: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9CE59: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
