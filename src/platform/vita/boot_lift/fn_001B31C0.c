/* 0x001B31C0 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001B31C0(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3795);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
L_1B31C0: ;
    /* 1B31C0: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1B31C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B31C5: mov si, word ptr [ecx] */
    SET_LO16(esi, U16((ecx), 0));
    /* 1B31C8: lea edx, [eax + edx*2 - 2] */
    edx = (eax + edx * 2 + 0xFFFFFFFEu);
    /* 1B31CC: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B31CE: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* 1B31D1: jae 0x1b31ea */
    if (CC_AE(fl)) goto L_1B31EA;
L_1B31D3: ;
    /* 1B31D3: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1B31D7: je 0x1b31f1 */
    if (CC_E(fl)) goto L_1B31F1;
    /* 1B31D9: mov si, word ptr [ecx + 2] */
    SET_LO16(esi, U16((ecx + 0x2u), 0));
    /* 1B31DD: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B31E0: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B31E3: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B31E5: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* 1B31E8: jb 0x1b31d3 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1B31D3; }
L_1B31EA: ;
    /* 1B31EA: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
    /* 1B31EF: mov eax, edx */
    eax = edx;
L_1B31F1: ;
    /* 1B31F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B31F2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
