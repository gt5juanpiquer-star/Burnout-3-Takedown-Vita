/* 0x001930C0 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — category tier that **FUN_00192D20** maintains against the "Score/BP || The record is the 0x1C-byte `B3CatRecord` FUN_00192D20 maintains */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/

void fn_001930C0(uint32_t eax, float xmm0)
{
    XB_COV(3677);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = xb_ho_ecx; /*HIDOUT*/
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
    xm0.f[0] = xmm0;
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1930C0: ;
    /* 1930C0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1930C2: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 1930C5: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1930C8: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1930CC: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 1930CF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1930D0: mov bl, byte ptr [eax + 0x11] */
    SET_LO8(ebx, U8((eax + 0x11u), 0));
    /* 1930D3: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1930D6: movsx ecx, byte ptr [eax + 0x13] */
    ecx = SX8(U8((eax + 0x13u), 0));
    /* 1930DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1930DB: movsx esi, bl */
    esi = SX8(LO8(ebx));
    /* 1930DE: lea edx, [ecx - 1] */
    edx = (ecx + 0xFFFFFFFFu);
    /* 1930E1: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1930E3: jge 0x193106 */
    if (CC_GE(fl)) goto L_193106;
    /* 1930E5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1930E7: je 0x193106 */
    if (CC_E(fl)) goto L_193106;
    /* 1930E9: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1930EC: lea edx, [edx + ecx*4] */
    edx = (edx + ecx * 4);
    /* 1930EF: nop  */
L_1930F0: ;
    /* 1930F0: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1930F3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1930F4: comiss xmm0, dword ptr [edx] */
    lf_comiss(&fl, xm0.f[0], F32((edx), 0));
    /* 1930F7: jae 0x193100 */
    if (CC_AE(fl)) goto L_193100;
    /* 1930F9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1930FB: jne 0x1930f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1930F0; }
    /* 1930FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1930FE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1930FF: ret  */
    goto Lret;
L_193100: ;
    /* 193100: mov byte ptr [eax + 0x12], bl */
    U8((eax + 0x12u), 0) = (uint8_t)(LO8(ebx));
    /* 193103: mov byte ptr [eax + 0x11], cl */
    U8((eax + 0x11u), 0) = (uint8_t)(LO8(ecx));
L_193106: ;
    /* 193106: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 193107: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 193108: ret  */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return;
}
