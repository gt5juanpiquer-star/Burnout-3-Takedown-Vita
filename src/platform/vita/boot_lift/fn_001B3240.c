/* 0x001B3240 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edi; /*HIDOUT*/

uint32_t fn_001B3240(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3797);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = xb_ho_edi; /*HIDOUT*/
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B3240: ;
    /* 1B3240: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1B3244: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1B3248: lea edx, [eax + edx*2 - 2] */
    edx = (eax + edx * 2 + 0xFFFFFFFEu);
    /* 1B324C: je 0x1b3259 */
    if (CC_E(fl)) goto L_1B3259;
    /* 1B324E: mov edi, edi */
    edi = edi;
L_1B3250: ;
    /* 1B3250: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3253: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1B3257: jne 0x1b3250 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B3250; }
L_1B3259: ;
    /* 1B3259: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B325B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B325C: mov si, word ptr [ecx] */
    SET_LO16(esi, U16((ecx), 0));
    /* 1B325F: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* 1B3262: jae 0x1b327b */
    if (CC_AE(fl)) goto L_1B327B;
L_1B3264: ;
    /* 1B3264: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1B3268: je 0x1b3282 */
    if (CC_E(fl)) goto L_1B3282;
    /* 1B326A: mov si, word ptr [ecx + 2] */
    SET_LO16(esi, U16((ecx + 0x2u), 0));
    /* 1B326E: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3271: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3274: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3276: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* 1B3279: jb 0x1b3264 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1B3264; }
L_1B327B: ;
    /* 1B327B: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
    /* 1B3280: mov eax, edx */
    eax = edx;
L_1B3282: ;
    /* 1B3282: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B3283: ret  */
    goto Lret;
Lret:
    xb_ho_edi = edi; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
