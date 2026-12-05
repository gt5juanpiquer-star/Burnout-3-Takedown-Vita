/* 0x000BE2B0 — elevado automáticamente de 76 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_CanLoadFwd [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000BE2B0(uint32_t eax)
{
    XB_COV(2533);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_BE2B0: ;
    /* BE2B0: cmp dword ptr [eax + 0x25c], 9 */
    (void)lf_sub(&fl, U32((eax + 0x25Cu), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BE2B7: jne 0xbe2f9 */
    if (CC_NE(fl)) goto L_BE2F9;
    /* BE2B9: mov ecx, dword ptr [eax + 0x238] */
    ecx = U32((eax + 0x238u), 0);
    /* BE2BF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BE2C1: jne 0xbe2f9 */
    if (CC_NE(fl)) goto L_BE2F9;
    /* BE2C3: mov cl, byte ptr [eax + 0x265] */
    SET_LO8(ecx, U8((eax + 0x265u), 0));
    /* BE2C9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* BE2CB: jne 0xbe2d9 */
    if (CC_NE(fl)) goto L_BE2D9;
    /* BE2CD: cmp dword ptr [eax + 0x258], 4 */
    (void)lf_sub(&fl, U32((eax + 0x258u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BE2D4: jge 0xbe2f9 */
    if (CC_GE(fl)) goto L_BE2F9;
    /* BE2D6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* BE2D8: ret  */
    goto Lret;
L_BE2D9: ;
    /* BE2D9: mov cl, byte ptr [eax + 0x264] */
    SET_LO8(ecx, U8((eax + 0x264u), 0));
    /* BE2DF: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* BE2E1: mov ecx, dword ptr [eax + 0x258] */
    ecx = U32((eax + 0x258u), 0);
    /* BE2E7: jne 0xbe2f1 */
    if (CC_NE(fl)) goto L_BE2F1;
    /* BE2E9: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* BE2EC: jge 0xbe2f9 */
    if (CC_GE(fl)) goto L_BE2F9;
    /* BE2EE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* BE2F0: ret  */
    goto Lret;
L_BE2F1: ;
    /* BE2F1: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* BE2F4: jge 0xbe2f9 */
    if (CC_GE(fl)) goto L_BE2F9;
    /* BE2F6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* BE2F8: ret  */
    goto Lret;
L_BE2F9: ;
    /* BE2F9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* BE2FB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
