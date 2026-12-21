/* 0x00171F20 — elevado automáticamente de 417 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_00171BE0 drift decision ("Angle at which drift is started") || written by **`FUN_00171BE0`** (§14.7). `src/burnout3_ai.h` carries the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013CD0(void);
extern void fn_00013D20(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

uint32_t fn_00171F20(uint32_t esi)
{
    XB_COV(3493);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_171F20: ;
    /* 171F20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171F21: mov ebp, esp */
    ebp = esp;
    /* 171F23: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 171F26: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 171F29: mov al, byte ptr [esi + 0x788] */
    SET_LO8(eax, U8((esi + 0x788u), 0));
    /* 171F2F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 171F31: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171F32: mov byte ptr [esi + 0xa13], 0 */
    U8((esi + 0xA13u), 0) = (uint8_t)(0x0u);
    /* 171F39: mov byte ptr [esi + 0xa14], 0 */
    U8((esi + 0xA14u), 0) = (uint8_t)(0x0u);
    /* 171F40: je 0x1720bc */
    if (CC_E(fl)) goto L_1720BC;
    /* 171F46: mov eax, dword ptr [esi + 0x1f4] */
    eax = U32((esi + 0x1F4u), 0);
    /* 171F4C: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 171F4F: jne 0x171fec */
    if (CC_NE(fl)) goto L_171FEC;
    /* 171F55: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 171F58: comiss xmm0, dword ptr [esi + 0x9c0] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x9C0u), 0));
    /* 171F5F: jbe 0x171fec */
    if (CC_BE(fl)) goto L_171FEC;
    /* 171F65: mov edi, dword ptr [esi + 0x7a0] */
    edi = U32((esi + 0x7A0u), 0);
    /* 171F6B: movaps xmm0, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm0, (esi + 0x200u));
    /* 171F72: mov byte ptr [esi + 0xa13], 1 */
    U8((esi + 0xA13u), 0) = (uint8_t)(0x1u);
    /* 171F79: mov byte ptr [esi + 0xa14], 0 */
    U8((esi + 0xA14u), 0) = (uint8_t)(0x0u);
    /* 171F80: movaps xmm1, xmmword ptr [edi + 0x40] */
    lf_load_ps(&xm1, (edi + 0x40u));
    /* 171F84: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 171F87: movaps xmm1, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm1, 0x0040AC90u);
    /* 171F8E: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 171F93: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 171F97: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 171F9B: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 171F9E: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 171FA2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 171FA5: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 171FA9: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 171FAC: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 171FAF: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 171FB2: lea ecx, [edi + 0x30] */
    ecx = (edi + 0x30u);
    /* 171FB5: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 171FB9: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 171FBE: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 171FC3: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 171FCA: ja 0x1720b5 */
    if (CC_A(fl)) goto L_1720B5;
    /* 171FD0: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 171FD4: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 171FD9: mov eax, dword ptr [edi + 0x2440] */
    eax = U32((edi + 0x2440u), 0);
    /* 171FDF: divss xmm0, dword ptr [eax + 0xbc] */
    xm0.f[0] = xm0.f[0] / F32((eax + 0xBCu), 0);
    /* 171FE7: jmp 0x172088 */
    goto L_172088;
L_171FEC: ;
    /* 171FEC: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 171FEF: jne 0x1720bc */
    if (CC_NE(fl)) goto L_1720BC;
    /* 171FF5: movss xmm0, dword ptr [esi + 0x9c0] */
    xm0.u[0] = U32((esi + 0x9C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 171FFD: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 172004: jbe 0x1720bc */
    if (CC_BE(fl)) goto L_1720BC;
    /* 17200A: mov edi, dword ptr [esi + 0x7a0] */
    edi = U32((esi + 0x7A0u), 0);
    /* 172010: movaps xmm1, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm1, (esi + 0x200u));
    /* 172017: mov byte ptr [esi + 0xa13], 0 */
    U8((esi + 0xA13u), 0) = (uint8_t)(0x0u);
    /* 17201E: mov byte ptr [esi + 0xa14], 1 */
    U8((esi + 0xA14u), 0) = (uint8_t)(0x1u);
    /* 172025: movaps xmm0, xmmword ptr [edi + 0x40] */
    lf_load_ps(&xm0, (edi + 0x40u));
    /* 172029: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 17202C: movaps xmm0, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm0, 0x0040AC90u);
    /* 172033: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 172037: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 17203C: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 172040: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 172043: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 172047: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 17204A: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 17204E: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 172051: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 172054: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 172057: lea ecx, [edi + 0x30] */
    ecx = (edi + 0x30u);
    /* 17205A: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 17205E: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 172063: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 172068: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 17206F: ja 0x1720b5 */
    if (CC_A(fl)) goto L_1720B5;
    /* 172071: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 172075: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 17207A: mov ecx, dword ptr [edi + 0x2440] */
    ecx = U32((edi + 0x2440u), 0);
    /* 172080: divss xmm0, dword ptr [ecx + 0xbc] */
    xm0.f[0] = xm0.f[0] / F32((ecx + 0xBCu), 0);
L_172088: ;
    /* 172088: movss xmm1, dword ptr [0x47a5a0] */
    xm1.u[0] = U32(0x0047A5A0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 172090: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 172093: ja 0x1720a9 */
    if (CC_A(fl)) goto L_1720A9;
    /* 172095: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 172098: subss xmm0, dword ptr [0x47a518] */
    xm0.f[0] = xm0.f[0] - F32(0x0047A518u, 0);
    /* 1720A0: comiss xmm0, dword ptr [esi + 0x9c0] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x9C0u), 0));
    /* 1720A7: jbe 0x1720b5 */
    if (CC_BE(fl)) goto L_1720B5;
L_1720A9: ;
    /* 1720A9: mov byte ptr [esi + 0xa15], 1 */
    U8((esi + 0xA15u), 0) = (uint8_t)(0x1u);
    /* 1720B0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1720B1: mov esp, ebp */
    esp = ebp;
    /* 1720B3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1720B4: ret  */
    goto Lret;
L_1720B5: ;
    /* 1720B5: mov byte ptr [esi + 0xa15], 0 */
    U8((esi + 0xA15u), 0) = (uint8_t)(0x0u);
L_1720BC: ;
    /* 1720BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1720BD: mov esp, ebp */
    esp = ebp;
    /* 1720BF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1720C0: ret  */
    goto Lret;
Lret:
    { extern void xk_ia_nan(const char *); xk_ia_nan("fn_00171F20"); }   /*DIAG*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
