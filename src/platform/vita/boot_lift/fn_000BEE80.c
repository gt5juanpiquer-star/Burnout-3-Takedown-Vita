/* 0x000BEE80 — elevado automáticamente de 44 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_RenderSetup2 [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_000BEE80(uint32_t eax, uint32_t edx)
{
    XB_COV(2544);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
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
L_BEE80: ;
    /* BEE80: cmp dword ptr [eax + 0x234], 4 */
    (void)lf_sub(&fl, U32((eax + 0x234u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BEE87: jne 0xbeea4 */
    if (CC_NE(fl)) goto L_BEEA4;
    /* BEE89: mov ecx, dword ptr [eax + 0x238] */
    ecx = U32((eax + 0x238u), 0);
    /* BEE8F: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* BEE92: je 0xbee99 */
    if (CC_E(fl)) goto L_BEE99;
    /* BEE94: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BEE97: jne 0xbeea4 */
    if (CC_NE(fl)) goto L_BEEA4;
L_BEE99: ;
    /* BEE99: lea ecx, [edx + edx*2] */
    ecx = (edx + edx * 2);
    /* BEE9C: mov al, byte ptr [eax + ecx*4 + 0x103] */
    SET_LO8(eax, U8((eax + ecx * 4 + 0x103u), 0));
    /* BEEA3: ret  */
    goto Lret;
L_BEEA4: ;
    /* BEEA4: lea edx, [edx + edx*2] */
    edx = (edx + edx * 2);
    /* BEEA7: mov al, byte ptr [eax + edx*4 + 0x13] */
    SET_LO8(eax, U8((eax + edx * 4 + 0x13u), 0));
    /* BEEAB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
