/* 0x00126920 — elevado automáticamente de 2066 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | B8 | @0x0011C213 `FUN_00126D40` + @0x0011C21E `FUN_00126520` on a LIVE car | `v->live_panels_step` hook in `b3_vehicle_step_full` at retail position advances crumpled panels | SAME-ORDER | || byte at its +0x1b stack flag is set), with FUN */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000116E0(void);
extern void fn_00011900(void);
extern void fn_00011AF0(void);
extern void fn_00013D60(void);
extern void fn_00031540(void);
extern void fn_0003B270(void);
extern void fn_000BFEF0(void);
extern void fn_00106A70(void);
extern void fn_0010C780(void);
extern void fn_00121FC0(void);
extern void fn_00122000(void);
extern void fn_00122670(void);
extern void fn_0014FFC0(void);
typedef float (*lfs_float_f_u)(float, uint32_t);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f)(uint32_t, uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00126920(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3137);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(560), esp;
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
    esp = lf_base + 560 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_126920: ;
    /* 126920: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126921: mov ebp, esp */
    ebp = esp;
    /* 126923: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 126926: sub esp, 0x154 */
    esp = lf_sub(&fl, esp, 0x154u, 0xFFFFFFFFu, 0x80000000u);
    /* 12692C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 12692F: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 126932: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126933: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 126936: mov edx, dword ptr [ebx + 0xcc0] */
    edx = U32((ebx + 0xCC0u), 0);
    /* 12693C: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12693F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126940: lea esi, [ecx + ebx + 0xce0] */
    esi = (ecx + ebx + 0xCE0u);
    /* 126947: mov ecx, dword ptr [edx + 0x40] */
    ecx = U32((edx + 0x40u), 0);
    /* 12694A: movzx edx, byte ptr [ecx + eax + 0xadc] */
    edx = U8((ecx + eax + 0xADCu), 0);
    /* 126952: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 126956: mov edx, eax */
    edx = eax;
    /* 126958: add eax, 0x75 */
    eax = lf_add(&fl, eax, 0x75u, 0xFFFFFFFFu, 0x80000000u);
    /* 12695B: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 12695E: movaps xmm0, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm0, (eax + ecx));
    /* 126962: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 126965: movaps xmm1, xmmword ptr [edx + ecx + 0xeb0] */
    lf_load_ps(&xm1, (edx + ecx + 0xEB0u));
    /* 12696D: mov edx, dword ptr [esi + 0xb8] */
    edx = U32((esi + 0xB8u), 0);
    /* 126973: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 126976: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12697E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12697F: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 126985: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 126989: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12698D: lea ecx, [esp + 0x150] */
    ecx = (esp + 0x150u);
    /* 126994: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126995: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 126999: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 12699C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12699D: lea eax, [esp + 0x98] */
    eax = (esp + 0x98u);
    /* 1269A4: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* 1269A8: movaps xmmword ptr [esp + 0x158], xmm0 */
    lf_store_ps_p((esp + 0x158u), &xm0);
    /* 1269B0: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 1269B5: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1269B8: movaps xmm1, xmmword ptr [0x40ac70] */
    lf_load_ps(&xm1, 0x0040AC70u);
    /* 1269BF: movaps xmmword ptr [esp + 0xe8], xmm0 */
    lf_store_ps_p((esp + 0xE8u), &xm0);
    /* 1269C7: movss xmm0, dword ptr [esi + 0xb4] */
    xm0.u[0] = U32((esi + 0xB4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1269CF: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1269D5: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 1269D9: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1269DD: lea ecx, [esp + 0xf8] */
    ecx = (esp + 0xF8u);
    /* 1269E4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1269E5: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1269E9: lea edi, [ebx + 0x70] */
    edi = (ebx + 0x70u);
    /* 1269EC: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1269EF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1269F0: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 1269F7: movaps xmmword ptr [esp + 0x100], xmm1 */
    lf_store_ps_p((esp + 0x100u), &xm1);
    /* 1269FF: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 126A04: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 126A07: mov edx, dword ptr [esi + 0xb8] */
    edx = U32((esi + 0xB8u), 0);
    /* 126A0D: movaps xmm0, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm0, (esp + 0xF0u));
    /* 126A15: movaps xmmword ptr [esp + 0x100], xmm1 */
    lf_store_ps_p((esp + 0x100u), &xm1);
    /* 126A1D: movaps xmm2, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm2, (edx + 0x30u));
    /* 126A21: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 126A24: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 126A28: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 126A2C: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 126A2F: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 126A32: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 126A36: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 126A3A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 126A3D: movaps xmm1, xmmword ptr [esi + 0x70] */
    lf_load_ps(&xm1, (esi + 0x70u));
    /* 126A41: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 126A44: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 126A47: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 126A4A: lea eax, [esp + 0xf0] */
    eax = (esp + 0xF0u);
    /* 126A51: movaps xmmword ptr [esi + 0x70], xmm1 */
    lf_store_ps((esi + 0x70u), &xm1);
    /* 126A55: mov ecx, dword ptr [ebx + 0x204] */
    ecx = U32((ebx + 0x204u), 0);
    /* 126A5B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126A5C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126A5D: lea eax, [esp + 0xa8] */
    eax = (esp + 0xA8u);
    /* 126A64: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 126A69: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 126A6C: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 126A6F: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 126A73: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126A74: lea eax, [esp + 0x94] */
    eax = (esp + 0x94u);
    /* 126A7B: mov ecx, ebx */
    ecx = ebx;
    /* 126A7D: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* 126A82: call 0x106a70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106A70)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 126A87: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 126A8A: lea eax, [esp + 0x100] */
    eax = (esp + 0x100u);
    /* 126A91: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126A92: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126A93: lea eax, [esp + 0x98] */
    eax = (esp + 0x98u);
    /* 126A9A: movaps xmmword ptr [esp + 0x108], xmm0 */
    lf_store_ps_p((esp + 0x108u), &xm0);
    /* 126AA2: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 126AA7: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 126AAA: movaps xmm2, xmmword ptr [esi + 0x60] */
    lf_load_ps(&xm2, (esi + 0x60u));
    /* 126AAE: movss xmm1, dword ptr [0x3ec344] */
    xm1.u[0] = U32(0x003EC344u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 126AB6: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 126AB9: movaps xmmword ptr [esi + 0x60], xmm0 */
    lf_store_ps((esi + 0x60u), &xm0);
    /* 126ABD: mulss xmm1, dword ptr [esi + 0xb4] */
    xm1.f[0] = xm1.f[0] * F32((esi + 0xB4u), 0);
    /* 126AC5: mov edx, dword ptr [esi + 0xb8] */
    edx = U32((esi + 0xB8u), 0);
    /* 126ACB: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 126ACE: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 126AD2: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 126AD8: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 126ADB: subps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    xm3.f[1] = xm3.f[1] - xm2.f[1];
    xm3.f[2] = xm3.f[2] - xm2.f[2];
    xm3.f[3] = xm3.f[3] - xm2.f[3];
    /* 126ADE: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 126AE1: movaps xmm3, xmmword ptr [esp + 0xe8] */
    lf_load_ps_p(&xm3, (esp + 0xE8u));
    /* 126AE9: movaps xmmword ptr [esp + 0x108], xmm0 */
    lf_store_ps_p((esp + 0x108u), &xm0);
    /* 126AF1: movaps xmm5, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm5, (edx + 0x30u));
    /* 126AF5: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 126AF9: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 126AFD: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 126B01: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 126B04: shufps xmm2, xmm2, 0xd2 */
    lf_shufps(&xm2, &xm2, 0xD2);
    /* 126B08: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 126B0B: subps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] - xm5.f[0];
    xm1.f[1] = xm1.f[1] - xm5.f[1];
    xm1.f[2] = xm1.f[2] - xm5.f[2];
    xm1.f[3] = xm1.f[3] - xm5.f[3];
    /* 126B0E: shufps xmm1, xmm1, 0xc9 */
    lf_shufps(&xm1, &xm1, 0xC9);
    /* 126B12: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 126B15: shufps xmm6, xmm1, 0xc9 */
    lf_shufps(&xm6, &xm1, 0xC9);
    /* 126B19: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 126B1C: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 126B1F: shufps xmm5, xmm2, 0xd2 */
    lf_shufps(&xm5, &xm2, 0xD2);
    /* 126B23: movaps xmm2, xmmword ptr [esi + 0x70] */
    lf_load_ps(&xm2, (esi + 0x70u));
    /* 126B27: mulps xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    xm6.f[1] = xm6.f[1] * xm5.f[1];
    xm6.f[2] = xm6.f[2] * xm5.f[2];
    xm6.f[3] = xm6.f[3] * xm5.f[3];
    /* 126B2A: subps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] - xm6.f[0];
    xm1.f[1] = xm1.f[1] - xm6.f[1];
    xm1.f[2] = xm1.f[2] - xm6.f[2];
    xm1.f[3] = xm1.f[3] - xm6.f[3];
    /* 126B2D: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 126B30: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 126B33: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 126B36: movaps xmmword ptr [esi + 0x70], xmm2 */
    lf_store_ps((esi + 0x70u), &xm2);
    /* 126B3A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 126B3D: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 126B41: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 126B45: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 126B48: shufps xmm5, xmm2, 0x39 */
    lf_shufps(&xm5, &xm2, 0x39);
    /* 126B4C: addss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] + xm5.f[0];
    /* 126B50: movaps xmmword ptr [esp + 0x48], xmm1 */
    lf_store_ps_p((esp + 0x48u), &xm1);
    /* 126B55: sqrtss xmm1, xmm1 */
    xm1.f[0] = sse_sqrt(xm1.f[0]);
    /* 126B59: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 126B5F: movaps xmm1, xmmword ptr [esp + 0x48] */
    lf_load_ps_p(&xm1, (esp + 0x48u));
    /* 126B64: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 126B68: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 126B6C: mov eax, dword ptr [esi + 0xb8] */
    eax = U32((esi + 0xB8u), 0);
    /* 126B72: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 126B75: subss xmm1, dword ptr [esp + 0x24] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x24u), 0);
    /* 126B7B: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 126B81: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 126B85: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 126B89: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 126B8D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 126B90: movss xmm1, dword ptr [0x3ec340] */
    xm1.u[0] = U32(0x003EC340u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 126B98: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 126B9E: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 126BA2: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 126BA6: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 126BAA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 126BAD: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 126BB0: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 126BB4: subps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    xm3.f[1] = xm3.f[1] - xm0.f[1];
    xm3.f[2] = xm3.f[2] - xm0.f[2];
    xm3.f[3] = xm3.f[3] - xm0.f[3];
    /* 126BB7: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 126BBA: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 126BBE: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 126BC2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 126BC5: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 126BC8: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 126BCC: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 126BD0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 126BD3: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 126BD6: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 126BDA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 126BDC: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 126BDF: movaps xmm1, xmmword ptr [esi + 0x70] */
    lf_load_ps(&xm1, (esi + 0x70u));
    /* 126BE3: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 126BE6: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 126BE9: movaps xmmword ptr [esi + 0x70], xmm1 */
    lf_store_ps((esi + 0x70u), &xm1);
    /* 126BED: jne 0x126c04 */
    if (CC_NE(fl)) goto L_126C04;
    /* 126BEF: mov ecx, dword ptr [esi + 0xb8] */
    ecx = U32((esi + 0xB8u), 0);
    /* 126BF5: movss dword ptr [esi + 0x74], xmm4 */
    U32((esi + 0x74u), 0) = xm4.u[0];
    /* 126BFA: movss dword ptr [esi + 0x78], xmm4 */
    U32((esi + 0x78u), 0) = xm4.u[0];
    /* 126BFF: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 126C02: jmp 0x126c2e */
    goto L_126C2E;
L_126C04: ;
    /* 126C04: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 126C07: movss dword ptr [esi + 0x70], xmm4 */
    U32((esi + 0x70u), 0) = xm4.u[0];
    /* 126C0C: jne 0x126c1f */
    if (CC_NE(fl)) goto L_126C1F;
    /* 126C0E: mov edx, dword ptr [esi + 0xb8] */
    edx = U32((esi + 0xB8u), 0);
    /* 126C14: movss dword ptr [esi + 0x78], xmm4 */
    U32((esi + 0x78u), 0) = xm4.u[0];
    /* 126C19: movaps xmm0, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm0, (edx + 0x10u));
    /* 126C1D: jmp 0x126c2e */
    goto L_126C2E;
L_126C1F: ;
    /* 126C1F: mov eax, dword ptr [esi + 0xb8] */
    eax = U32((esi + 0xB8u), 0);
    /* 126C25: movss dword ptr [esi + 0x74], xmm4 */
    U32((esi + 0x74u), 0) = xm4.u[0];
    /* 126C2A: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
L_126C2E: ;
    /* 126C2E: movaps xmm1, xmmword ptr [esi + 0x90] */
    lf_load_ps(&xm1, (esi + 0x90u));
    /* 126C35: movss xmm2, dword ptr [ebp + 0x10] */
    xm2.u[0] = U32((ebp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 126C3A: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 126C3F: movss xmm0, dword ptr [0x3ec348] */
    xm0.u[0] = U32(0x003EC348u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 126C47: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 126C4D: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 126C51: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 126C55: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 126C59: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 126C5C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126C5D: movaps xmmword ptr [esi + 0x90], xmm1 */
    lf_store_ps((esi + 0x90u), &xm1);
    /* 126C64: call 0x122670 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_f_u)fn_00122670)(xm2.f[0], P_U32(esp, 0));
    esp += 4;
    /* 126C69: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 126C6C: movss xmm1, dword ptr [esi + 0xb0] */
    xm1.u[0] = U32((esi + 0xB0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 126C74: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 126C77: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 126C7D: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 126C83: jbe 0x126c91 */
    if (CC_BE(fl)) goto L_126C91;
    /* 126C85: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 126C8B: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
L_126C91: ;
    /* 126C91: mov edi, dword ptr [esi + 0xb8] */
    edi = U32((esi + 0xB8u), 0);
    /* 126C97: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 126C9B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 126C9D: movaps xmm1, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm1, (edi + 0x30u));
    /* 126CA1: movaps xmmword ptr [esp + 0x90], xmm1 */
    lf_store_ps_p((esp + 0x90u), &xm1);
    /* 126CA9: mov byte ptr [esp + 0x1b], 0 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x0u);
    /* 126CAE: jne 0x126d5e */
    if (CC_NE(fl)) goto L_126D5E;
    /* 126CB4: movaps xmm1, xmmword ptr [edi + 0x20] */
    lf_load_ps(&xm1, (edi + 0x20u));
    /* 126CB8: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 126CBD: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 126CC3: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 126CC8: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 126CCB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 126CCE: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 126CD2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 126CD5: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 126CD9: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 126CDD: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 126CE1: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 126CE5: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 126CE9: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 126CF1: comiss xmm0, dword ptr [esp + 0x28] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x28u), 0));
    /* 126CF6: ja 0x126fdb */
    if (CC_A(fl)) goto L_126FDB;
    /* 126CFC: push 0x40b1b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x40B1B0u;
    /* 126D01: mov ecx, 0x40b1d0 */
    ecx = 0x40B1D0u;
    /* 126D06: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 126D0A: call 0x10c780 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_0010C780)(eax, ecx, P_U32(esp, 0));
    /* 126D0F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 126D12: comiss xmm0, dword ptr [0x3b1dc4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1DC4u, 0));
    /* 126D19: jbe 0x126d23 */
    if (CC_BE(fl)) goto L_126D23;
    /* 126D1B: subss xmm0, dword ptr [0x3b1fdc] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1FDCu, 0);
L_126D23: ;
    /* 126D23: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 126D29: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 126D2C: jbe 0x126d40 */
    if (CC_BE(fl)) goto L_126D40;
    /* 126D2E: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 126D35: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126D36: mov eax, 0x40b1b0 */
    eax = 0x40B1B0u;
    /* 126D3B: jmp 0x126dca */
    goto L_126DCA;
L_126D40: ;
    /* 126D40: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 126D46: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 126D49: jbe 0x126fdb */
    if (CC_BE(fl)) goto L_126FDB;
    /* 126D4F: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 126D56: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126D57: mov eax, 0x40b1b0 */
    eax = 0x40B1B0u;
    /* 126D5C: jmp 0x126dca */
    goto L_126DCA;
L_126D5E: ;
    /* 126D5E: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 126D61: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 126D65: jne 0x126e95 */
    if (CC_NE(fl)) goto L_126E95;
    /* 126D6B: movaps xmm1, xmmword ptr [edi + 0x20] */
    lf_load_ps(&xm1, (edi + 0x20u));
    /* 126D6F: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 126D74: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 126D7A: call 0x3b270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0003B270)(eax);
    /* 126D7F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 126D81: jne 0x126fdb */
    if (CC_NE(fl)) goto L_126FDB;
    /* 126D87: push 0x40b1c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x40B1C0u;
    /* 126D8C: mov ecx, 0x40b1d0 */
    ecx = 0x40B1D0u;
    /* 126D91: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 126D95: call 0x10c780 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_0010C780)(eax, ecx, P_U32(esp, 0));
    /* 126D9A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 126D9D: comiss xmm0, dword ptr [0x3b1dc4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1DC4u, 0));
    /* 126DA4: jbe 0x126dae */
    if (CC_BE(fl)) goto L_126DAE;
    /* 126DA6: subss xmm0, dword ptr [0x3b1fdc] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1FDCu, 0);
L_126DAE: ;
    /* 126DAE: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 126DB4: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 126DB7: jbe 0x126e3d */
    if (CC_BE(fl)) goto L_126E3D;
    /* 126DBD: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 126DC4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126DC5: mov eax, 0x40b1c0 */
    eax = 0x40B1C0u;
L_126DCA: ;
    /* 126DCA: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 126DCE: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 126DD3: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 126DD6: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* 126DDB: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 126DDF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 126DE2: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 126DE7: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 126DEB: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 126DEF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126DF0: mov ecx, dword ptr [esi + 0xb8] */
    ecx = U32((esi + 0xB8u), 0);
    /* 126DF6: lea edx, [esp + 0xa4] */
    edx = (esp + 0xA4u);
    /* 126DFD: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* 126E02: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 126E06: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126E07: movaps xmmword ptr [esp + 0x88], xmm0 */
    lf_store_ps_p((esp + 0x88u), &xm0);
    /* 126E0F: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 126E14: mov ecx, dword ptr [esi + 0xb8] */
    ecx = U32((esi + 0xB8u), 0);
    /* 126E1A: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 126E1D: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 126E20: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 126E24: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 126E28: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 126E2C: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 126E30: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 126E34: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
    /* 126E38: jmp 0x126fd6 */
    goto L_126FD6;
L_126E3D: ;
    /* 126E3D: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 126E43: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 126E46: jbe 0x126fdb */
    if (CC_BE(fl)) goto L_126FDB;
    /* 126E4C: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 126E53: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126E54: mov eax, 0x40b1c0 */
    eax = 0x40B1C0u;
    /* 126E59: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 126E5D: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 126E62: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 126E65: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* 126E6A: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 126E6E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 126E71: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 126E76: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 126E7A: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 126E7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126E7F: lea edx, [esp + 0xa4] */
    edx = (esp + 0xA4u);
    /* 126E86: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* 126E8B: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 126E8F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126E90: jmp 0x126fb6 */
    goto L_126FB6;
L_126E95: ;
    /* 126E95: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* 126E98: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 126E9D: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 126EA3: call 0x3b270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0003B270)(eax);
    /* 126EA8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 126EAA: jne 0x126fdb */
    if (CC_NE(fl)) goto L_126FDB;
    /* 126EB0: lea eax, [edi + 0x20] */
    eax = (edi + 0x20u);
    /* 126EB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126EB4: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 126EB8: mov eax, edi */
    eax = edi;
    /* 126EBA: call 0x10c780 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_0010C780)(eax, ecx, P_U32(esp, 0));
    /* 126EBF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 126EC2: comiss xmm0, dword ptr [0x3b1dc4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1DC4u, 0));
    /* 126EC9: jbe 0x126ed3 */
    if (CC_BE(fl)) goto L_126ED3;
    /* 126ECB: subss xmm0, dword ptr [0x3b1fdc] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1FDCu, 0);
L_126ED3: ;
    /* 126ED3: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 126ED9: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 126EDC: jbe 0x126f63 */
    if (CC_BE(fl)) goto L_126F63;
    /* 126EE2: mov eax, dword ptr [esi + 0xb8] */
    eax = U32((esi + 0xB8u), 0);
    /* 126EE8: lea ecx, [esp + 0xa0] */
    ecx = (esp + 0xA0u);
    /* 126EEF: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 126EF2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126EF3: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 126EF7: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 126EFC: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 126EFF: mov ecx, dword ptr [esi + 0xb8] */
    ecx = U32((esi + 0xB8u), 0);
    /* 126F05: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* 126F0A: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 126F0E: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* 126F13: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 126F17: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 126F1A: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 126F1F: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 126F23: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 126F27: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126F28: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 126F2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126F30: movaps xmmword ptr [esp + 0x88], xmm0 */
    lf_store_ps_p((esp + 0x88u), &xm0);
    /* 126F38: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 126F3D: mov ecx, dword ptr [esi + 0xb8] */
    ecx = U32((esi + 0xB8u), 0);
    /* 126F43: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 126F46: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 126F49: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 126F4D: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 126F51: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 126F55: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 126F59: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 126F5D: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
    /* 126F61: jmp 0x126fd6 */
    goto L_126FD6;
L_126F63: ;
    /* 126F63: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 126F69: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 126F6C: jbe 0x126fdb */
    if (CC_BE(fl)) goto L_126FDB;
    /* 126F6E: mov eax, dword ptr [esi + 0xb8] */
    eax = U32((esi + 0xB8u), 0);
    /* 126F74: lea ecx, [esp + 0xa0] */
    ecx = (esp + 0xA0u);
    /* 126F7B: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 126F7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126F7F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 126F83: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 126F88: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 126F8B: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* 126F90: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 126F94: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* 126F99: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 126F9D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 126FA0: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 126FA5: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 126FA9: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 126FAD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126FAE: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 126FB5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_126FB6: ;
    /* 126FB6: mov ecx, dword ptr [esi + 0xb8] */
    ecx = U32((esi + 0xB8u), 0);
    /* 126FBC: movaps xmmword ptr [esp + 0x88], xmm0 */
    lf_store_ps_p((esp + 0x88u), &xm0);
    /* 126FC4: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 126FC9: mov ecx, eax */
    ecx = eax;
    /* 126FCB: mov eax, dword ptr [esi + 0xb8] */
    eax = U32((esi + 0xB8u), 0);
    /* 126FD1: call 0x11af0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011AF0)(eax, ecx);
L_126FD6: ;
    /* 126FD6: mov byte ptr [esp + 0x1b], 1 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x1u);
L_126FDB: ;
    /* 126FDB: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 126FDF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 126FE1: mov ecx, dword ptr [esi + 0xb8] */
    ecx = U32((esi + 0xB8u), 0);
    /* 126FE7: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 126FEF: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
    /* 126FF3: jne 0x127014 */
    if (CC_NE(fl)) goto L_127014;
    /* 126FF5: mov esi, dword ptr [esi + 0xb8] */
    esi = U32((esi + 0xB8u), 0);
    /* 126FFB: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 126FFE: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 127002: lea ebx, [esp + 0xa0] */
    ebx = (esp + 0xA0u);
    /* 127009: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 12700D: call 0x122000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00122000)(eax, ecx, ebx);
    /* 127012: jmp 0x127074 */
    goto L_127074;
L_127014: ;
    /* 127014: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 127017: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 12701B: jne 0x12705b */
    if (CC_NE(fl)) goto L_12705B;
    /* 12701D: mov edi, dword ptr [esi + 0xb8] */
    edi = U32((esi + 0xB8u), 0);
    /* 127023: lea edx, [edi + 0x30] */
    edx = (edi + 0x30u);
    /* 127026: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127027: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127028: lea edx, [esp + 0xa8] */
    edx = (esp + 0xA8u);
    /* 12702F: lea ecx, [edi + 0x20] */
    ecx = (edi + 0x20u);
    /* 127032: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127033: call 0x121fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00121FC0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 127038: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12703B: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 12703E: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 127042: movaps xmmword ptr [edi + 0x10], xmm0 */
    lf_store_ps((edi + 0x10u), &xm0);
    /* 127046: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12704A: movaps xmmword ptr [edi + 0x20], xmm0 */
    lf_store_ps((edi + 0x20u), &xm0);
    /* 12704E: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 127052: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 127055: movaps xmmword ptr [edi + 0x30], xmm0 */
    lf_store_ps((edi + 0x30u), &xm0);
    /* 127059: jmp 0x1270cf */
    goto L_1270CF;
L_12705B: ;
    /* 12705B: mov esi, dword ptr [esi + 0xb8] */
    esi = U32((esi + 0xB8u), 0);
    /* 127061: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 127064: lea ebx, [esp + 0xa0] */
    ebx = (esp + 0xA0u);
    /* 12706B: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 12706F: call 0xbfef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000BFEF0)(eax, ecx, ebx);
L_127074: ;
    /* 127074: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 127078: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 12707C: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 12707F: movaps xmmword ptr [esp + 0xd0], xmm0 */
    lf_store_ps_p((esp + 0xD0u), &xm0);
    /* 127087: lea esi, [esp + 0xa0] */
    esi = (esp + 0xA0u);
    /* 12708E: lea edi, [esp + 0x110] */
    edi = (esp + 0x110u);
    /* 127095: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 12709A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 12709C: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* 1270A4: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 1270A8: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 1270AB: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm0, (esp + 0x120u));
    /* 1270B3: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 1270B7: movaps xmm0, xmmword ptr [esp + 0x130] */
    lf_load_ps_p(&xm0, (esp + 0x130u));
    /* 1270BF: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 1270C3: movaps xmm0, xmmword ptr [esp + 0x140] */
    lf_load_ps_p(&xm0, (esp + 0x140u));
    /* 1270CB: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
L_1270CF: ;
    /* 1270CF: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* 1270D3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1270D5: je 0x127129 */
    if (CC_E(fl)) goto L_127129;
    /* 1270D7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1270DA: subss xmm0, dword ptr [0x3ec33c] */
    xm0.f[0] = xm0.f[0] - F32(0x003EC33Cu, 0);
    /* 1270E2: movaps xmm1, xmmword ptr [esi + 0x90] */
    lf_load_ps(&xm1, (esi + 0x90u));
    /* 1270E9: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 1270ED: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1270F3: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1270F7: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1270FB: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1270FE: movaps xmmword ptr [esi + 0x90], xmm1 */
    lf_store_ps((esi + 0x90u), &xm1);
    /* 127105: cmp byte ptr [ebx + 0x215], 1 */
    (void)lf_sub(&fl, U8((ebx + 0x215u), 0), 0x1u, 0xFFu, 0x80u);
    /* 12710C: jne 0x127129 */
    if (CC_NE(fl)) goto L_127129;
    /* 12710E: mov ebx, dword ptr [esi + 0xb8] */
    ebx = U32((esi + 0xB8u), 0);
    /* 127114: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12711C: add ebx, 0x30 */
    ebx = lf_add(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 12711F: mov eax, 0x40f640 */
    eax = 0x40F640u;
    /* 127124: call 0x14ffc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f)fn_0014FFC0)(eax, ebx, xm0.f[0]);
L_127129: ;
    /* 127129: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12712A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 12712B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 12712C: mov esp, ebp */
    esp = ebp;
    /* 12712E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 12712F: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
