extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x00109930 — elevado automáticamente de 1610 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00109560`), on a fixed 60 Hz tick accumulator, in GAME coordinate space. || | update | `FUN_0011A330` (vtable 0x003B1120 +0) | `F += dir·−speed²`, `T += ω·(−2|ω|)`, `FUN_00109560` | */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_00040CF0(void);
extern void fn_000FF670(void);
extern void fn_00100080(void);
extern void fn_00106960(void);
extern void fn_00109410(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00109930_elev(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3029);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 384 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_109930: ;
    /* 109930: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 109931: mov ebp, esp */
    ebp = esp;
    /* 109933: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 109936: sub esp, 0xe4 */
    esp = lf_sub(&fl, esp, 0xE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10993C: mov eax, dword ptr [0x40ac70] */
    eax = U32(0x0040AC70u, 0);
    /* 109941: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109946: mov edx, dword ptr [0x40ac78] */
    edx = U32(0x0040AC78u, 0);
    /* 10994C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10994D: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 109951: mov eax, dword ptr [0x40ac7c] */
    eax = U32(0x0040AC7Cu, 0);
    /* 109956: mov ebx, ecx */
    ebx = ecx;
    /* 109958: mov ecx, dword ptr [0x40ac74] */
    ecx = U32(0x0040AC74u, 0);
    /* 10995E: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 109962: mov al, byte ptr [ebx + 0x211] */
    SET_LO8(eax, U8((ebx + 0x211u), 0));
    /* 109968: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10996A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10996B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10996C: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 109970: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 109974: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 10997D: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 109986: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* 10998F: je 0x109998 */
    if (CC_E(fl)) goto L_109998;
    /* 109991: mov byte ptr [ebx + 0x20e], 0 */
    U8((ebx + 0x20Eu), 0) = (uint8_t)(0x0u);
L_109998: ;
    /* 109998: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1099A0: movss xmm1, dword ptr [ebx + 0x1f0] */
    xm1.u[0] = U32((ebx + 0x1F0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1099A8: mov al, byte ptr [ebx + 0x210] */
    SET_LO8(eax, U8((ebx + 0x210u), 0));
    /* 1099AE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1099B0: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1099B6: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1099BC: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 1099C1: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1099C7: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm1, (esp + 0x20u));
    /* 1099CC: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1099CF: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 1099D4: jne 0x1099f2 */
    if (CC_NE(fl)) goto L_1099F2;
    /* 1099D6: cmp byte ptr [ebx + 0x215], 6 */
    (void)lf_sub(&fl, U8((ebx + 0x215u), 0), 0x6u, 0xFFu, 0x80u);
    /* 1099DD: je 0x1099f2 */
    if (CC_E(fl)) goto L_1099F2;
    /* 1099DF: movaps xmm1, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm1, (ebx + 0xF0u));
    /* 1099E6: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 1099E9: movaps xmmword ptr [ebx + 0xf0], xmm1 */
    lf_store_ps((ebx + 0xF0u), &xm1);
    /* 1099F0: jmp 0x109a62 */
    goto L_109A62;
L_1099F2: ;
    /* 1099F2: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 1099F8: movaps xmm2, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm2, (eax + 0x30u));
    /* 1099FC: movaps xmm3, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm3, (eax + 0x10u));
    /* 109A00: movss xmm1, dword ptr [ebx + 0x1f4] */
    xm1.u[0] = U32((ebx + 0x1F4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 109A08: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 109A0E: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 109A12: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 109A16: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 109A1A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 109A1E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 109A1F: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 109A22: movaps xmm1, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm1, (ebx + 0xF0u));
    /* 109A29: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 109A2D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 109A2E: lea ecx, [esp + 0x78] */
    ecx = (esp + 0x78u);
    /* 109A32: addps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    xm3.f[1] = xm3.f[1] + xm2.f[1];
    xm3.f[2] = xm3.f[2] + xm2.f[2];
    xm3.f[3] = xm3.f[3] + xm2.f[3];
    /* 109A35: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 109A38: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 109A39: mov eax, ebx */
    eax = ebx;
    /* 109A3B: movaps xmmword ptr [esp + 0x2c], xmm3 */
    lf_store_ps((esp + 0x2Cu), &xm3);
    /* 109A40: movaps xmmword ptr [ebx + 0xf0], xmm1 */
    lf_store_ps((ebx + 0xF0u), &xm1);
    /* 109A47: call 0x106960 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00106960)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 109A4C: movaps xmm1, xmmword ptr [ebx + 0x100] */
    lf_load_ps(&xm1, (ebx + 0x100u));
    /* 109A53: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps(&xm0, (esp + 0x70u));
    /* 109A58: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 109A5B: movaps xmmword ptr [ebx + 0x100], xmm1 */
    lf_store_ps((ebx + 0x100u), &xm1);
L_109A62: ;
    /* 109A62: mov al, byte ptr [ebx + 0x20e] */
    SET_LO8(eax, U8((ebx + 0x20Eu), 0));
    /* 109A68: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 109A6A: je 0x109af8 */
    if (CC_E(fl)) goto L_109AF8;
    /* 109A70: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 109A73: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 109A76: movaps xmmword ptr [ebx + 0xd0], xmm0 */
    lf_store_ps((ebx + 0xD0u), &xm0);
    /* 109A7D: movaps xmmword ptr [ebx + 0xe0], xmm0 */
    lf_store_ps((ebx + 0xE0u), &xm0);
    /* 109A84: movss dword ptr [ebx + 0xb0], xmm1 */
    U32((ebx + 0xB0u), 0) = xm1.u[0];
    /* 109A8C: movss dword ptr [ebx + 0xb4], xmm1 */
    U32((ebx + 0xB4u), 0) = xm1.u[0];
    /* 109A94: movss dword ptr [ebx + 0xb8], xmm1 */
    U32((ebx + 0xB8u), 0) = xm1.u[0];
    /* 109A9C: movss dword ptr [ebx + 0xbc], xmm1 */
    U32((ebx + 0xBCu), 0) = xm1.u[0];
    /* 109AA4: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 109AAA: movaps xmm2, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm2, (edx + 0x20u));
    /* 109AAE: movaps xmmword ptr [ebx + 0xc0], xmm2 */
    lf_store_ps((ebx + 0xC0u), &xm2);
    /* 109AB5: movaps xmmword ptr [ebx + 0xf0], xmm0 */
    lf_store_ps((ebx + 0xF0u), &xm0);
    /* 109ABC: movaps xmmword ptr [ebx + 0x100], xmm0 */
    lf_store_ps((ebx + 0x100u), &xm0);
    /* 109AC3: movaps xmmword ptr [ebx + 0x110], xmm0 */
    lf_store_ps((ebx + 0x110u), &xm0);
    /* 109ACA: movaps xmmword ptr [ebx + 0x120], xmm0 */
    lf_store_ps((ebx + 0x120u), &xm0);
    /* 109AD1: movaps xmmword ptr [ebx + 0x130], xmm0 */
    lf_store_ps((ebx + 0x130u), &xm0);
    /* 109AD8: movss dword ptr [ebx + 0x194], xmm1 */
    U32((ebx + 0x194u), 0) = xm1.u[0];
    /* 109AE0: mov dword ptr [ebx + 0x198], 0 */
    U32((ebx + 0x198u), 0) = (uint32_t)(0x0u);
    /* 109AEA: mov byte ptr [ebx + 0x212], 0 */
    U8((ebx + 0x212u), 0) = (uint8_t)(0x0u);
    /* 109AF1: mov byte ptr [ebx + 0x213], 0 */
    U8((ebx + 0x213u), 0) = (uint8_t)(0x0u);
L_109AF8: ;
    /* 109AF8: movaps xmm1, xmmword ptr [ebx + 0x110] */
    lf_load_ps(&xm1, (ebx + 0x110u));
    /* 109AFF: movaps xmm0, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm0, (ebx + 0xF0u));
    /* 109B06: movaps xmm2, xmmword ptr [esp + 0x80] */
    lf_load_ps(&xm2, (esp + 0x80u));
    /* 109B0E: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 109B11: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 109B14: movaps xmmword ptr [ebx + 0x110], xmm1 */
    lf_store_ps((ebx + 0x110u), &xm1);
    /* 109B1B: movaps xmm1, xmmword ptr [ebx + 0x100] */
    lf_load_ps(&xm1, (ebx + 0x100u));
    /* 109B22: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 109B25: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 109B28: movaps xmmword ptr [ebx + 0xf0], xmm0 */
    lf_store_ps((ebx + 0xF0u), &xm0);
    /* 109B2F: movaps xmm3, xmmword ptr [ebx + 0x120] */
    lf_load_ps(&xm3, (ebx + 0x120u));
    /* 109B36: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 109B39: movaps xmmword ptr [ebx + 0x120], xmm3 */
    lf_store_ps((ebx + 0x120u), &xm3);
    /* 109B40: movss xmm1, dword ptr [ebx + 0x1f0] */
    xm1.u[0] = U32((ebx + 0x1F0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 109B48: movaps xmm3, xmmword ptr [ebx + 0x110] */
    lf_load_ps(&xm3, (ebx + 0x110u));
    /* 109B4F: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 109B55: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 109B59: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 109B5D: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 109B61: divps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] / xm1.f[0];
    xm3.f[1] = xm3.f[1] / xm1.f[1];
    xm3.f[2] = xm3.f[2] / xm1.f[2];
    xm3.f[3] = xm3.f[3] / xm1.f[3];
    /* 109B64: movaps xmm1, xmmword ptr [ebx + 0xb0] */
    lf_load_ps(&xm1, (ebx + 0xB0u));
    /* 109B6B: addps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    xm1.f[1] = xm1.f[1] + xm3.f[1];
    xm1.f[2] = xm1.f[2] + xm3.f[2];
    xm1.f[3] = xm1.f[3] + xm3.f[3];
    /* 109B6E: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 109B73: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 109B79: movaps xmmword ptr [ebx + 0x100], xmm0 */
    lf_store_ps((ebx + 0x100u), &xm0);
    /* 109B80: movss dword ptr [ebx + 0xb0], xmm1 */
    U32((ebx + 0xB0u), 0) = xm1.u[0];
    /* 109B88: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 109B8E: movss dword ptr [ebx + 0xb4], xmm1 */
    U32((ebx + 0xB4u), 0) = xm1.u[0];
    /* 109B96: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 109B9C: movss dword ptr [ebx + 0xb8], xmm1 */
    U32((ebx + 0xB8u), 0) = xm1.u[0];
    /* 109BA4: movaps xmm1, xmmword ptr [ebx + 0xb0] */
    lf_load_ps(&xm1, (ebx + 0xB0u));
    /* 109BAB: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 109BB0: movss xmm3, dword ptr [esp + 0x24] */
    xm3.u[0] = P_U32((esp + 0x24u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 109BB6: movss xmm1, dword ptr [0x3a1dc0] */
    xm1.u[0] = U32(0x003A1DC0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 109BBE: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 109BC1: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 109BC6: movaps xmmword ptr [ebx + 0x110], xmm0 */
    lf_store_ps((ebx + 0x110u), &xm0);
    /* 109BCD: jbe 0x109bf3 */
    if (CC_BE(fl)) goto L_109BF3;
    /* 109BCF: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 109BD5: movss dword ptr [ebx + 0xb4], xmm1 */
    U32((ebx + 0xB4u), 0) = xm1.u[0];
    /* 109BDD: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 109BE3: movss dword ptr [ebx + 0xb0], xmm3 */
    U32((ebx + 0xB0u), 0) = xm3.u[0];
    /* 109BEB: movss dword ptr [ebx + 0xb8], xmm1 */
    U32((ebx + 0xB8u), 0) = xm1.u[0];
L_109BF3: ;
    /* 109BF3: movaps xmm1, xmmword ptr [ebx + 0x120] */
    lf_load_ps(&xm1, (ebx + 0x120u));
    /* 109BFA: movaps xmm3, xmmword ptr [ebx + 0xe0] */
    lf_load_ps(&xm3, (ebx + 0xE0u));
    /* 109C01: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 109C04: movaps xmmword ptr [ebx + 0xe0], xmm3 */
    lf_store_ps((ebx + 0xE0u), &xm3);
    /* 109C0B: movaps xmmword ptr [ebx + 0x120], xmm0 */
    lf_store_ps((ebx + 0x120u), &xm0);
    /* 109C12: movss xmm0, dword ptr [ebx + 0xe0] */
    xm0.u[0] = U32((ebx + 0xE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109C1A: movaps xmm1, xmmword ptr [ebx + 0x60] */
    lf_load_ps(&xm1, (ebx + 0x60u));
    /* 109C1E: movaps xmm3, xmmword ptr [ebx + 0x50] */
    lf_load_ps(&xm3, (ebx + 0x50u));
    /* 109C22: movaps xmm4, xmmword ptr [ebx + 0x40] */
    lf_load_ps(&xm4, (ebx + 0x40u));
    /* 109C26: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 109C2C: movss xmm0, dword ptr [ebx + 0xe4] */
    xm0.u[0] = U32((ebx + 0xE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109C34: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 109C3A: movss xmm0, dword ptr [ebx + 0xe8] */
    xm0.u[0] = U32((ebx + 0xE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109C42: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 109C48: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 109C4C: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109C50: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 109C54: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 109C57: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 109C5B: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109C5F: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 109C63: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 109C66: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 109C6A: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109C6E: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 109C72: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 109C75: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 109C78: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 109C7B: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 109C7E: movaps xmmword ptr [ebx + 0xd0], xmm0 */
    lf_store_ps((ebx + 0xD0u), &xm0);
    /* 109C85: movaps xmm0, xmmword ptr [ebx + 0xd0] */
    lf_load_ps(&xm0, (ebx + 0xD0u));
    /* 109C8C: lea edi, [ebx + 0xd0] */
    edi = (ebx + 0xD0u);
    /* 109C92: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 109C95: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 109C98: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 109C9C: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 109C9F: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 109CA3: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 109CA7: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 109CAB: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 109CAF: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 109CB3: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109CB9: comiss xmm0, dword ptr [0x3a37cc] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A37CCu, 0));
    /* 109CC0: jbe 0x109d49 */
    if (CC_BE(fl)) goto L_109D49;
    /* 109CC6: mov eax, edi */
    eax = edi;
    /* 109CC8: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 109CCD: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109CD3: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 109CD9: sqrtss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x18u), 0));
    /* 109CDF: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 109CE5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109CED: divss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x1Cu), 0);
    /* 109CF3: mulss xmm0, dword ptr [0x3a2ce8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A2CE8u, 0);
    /* 109CFB: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* 109CFE: movaps xmm2, xmmword ptr [esp + 0x80] */
    lf_load_ps(&xm2, (esp + 0x80u));
    /* 109D06: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 109D0C: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 109D10: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109D14: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 109D18: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 109D1B: movss xmm0, dword ptr [0x3a6d78] */
    xm0.u[0] = U32(0x003A6D78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109D23: movaps xmmword ptr [edi], xmm1 */
    lf_store_ps((edi), &xm1);
    /* 109D26: movaps xmm1, xmmword ptr [ebx + 0xe0] */
    lf_load_ps(&xm1, (ebx + 0xE0u));
    /* 109D2D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 109D33: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 109D37: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109D3B: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 109D3F: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 109D42: movaps xmmword ptr [ebx + 0xe0], xmm1 */
    lf_store_ps((ebx + 0xE0u), &xm1);
L_109D49: ;
    /* 109D49: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 109D4F: movaps xmm0, xmmword ptr [ebx + 0xb0] */
    lf_load_ps(&xm0, (ebx + 0xB0u));
    /* 109D56: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 109D5A: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 109D5D: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 109D60: movaps xmmword ptr [eax + 0x30], xmm1 */
    lf_store_ps((eax + 0x30u), &xm1);
    /* 109D64: mov esi, dword ptr [ebx + 0x204] */
    esi = U32((ebx + 0x204u), 0);
    /* 109D6A: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 109D6D: movaps xmm1, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm1, (esi + 0x20u));
    /* 109D71: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 109D74: shufps xmm1, xmm1, 0xc9 */
    lf_shufps(&xm1, &xm1, 0xC9);
    /* 109D78: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 109D7B: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 109D7E: shufps xmm3, xmm1, 0xc9 */
    lf_shufps(&xm3, &xm1, 0xC9);
    /* 109D82: shufps xmm0, xmm0, 0xd2 */
    lf_shufps(&xm0, &xm0, 0xD2);
    /* 109D86: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 109D89: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 109D8C: shufps xmm2, xmm0, 0xd2 */
    lf_shufps(&xm2, &xm0, 0xD2);
    /* 109D90: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 109D93: movaps xmm2, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm2, (esi + 0x20u));
    /* 109D97: subps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    xm1.f[1] = xm1.f[1] - xm3.f[1];
    xm1.f[2] = xm1.f[2] - xm3.f[2];
    xm1.f[3] = xm1.f[3] - xm3.f[3];
    /* 109D9A: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 109D9D: movaps xmmword ptr [esi + 0x20], xmm2 */
    lf_store_ps((esi + 0x20u), &xm2);
    /* 109DA1: movaps xmm1, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm1, (esi + 0x10u));
    /* 109DA5: shufps xmm1, xmm1, 0xc9 */
    lf_shufps(&xm1, &xm1, 0xC9);
    /* 109DA9: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 109DAC: shufps xmm3, xmm1, 0xc9 */
    lf_shufps(&xm3, &xm1, 0xC9);
    /* 109DB0: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 109DB3: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 109DB6: shufps xmm2, xmm0, 0xd2 */
    lf_shufps(&xm2, &xm0, 0xD2);
    /* 109DBA: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 109DBD: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* 109DC1: subps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    xm1.f[1] = xm1.f[1] - xm3.f[1];
    xm1.f[2] = xm1.f[2] - xm3.f[2];
    xm1.f[3] = xm1.f[3] - xm3.f[3];
    /* 109DC4: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 109DC7: movaps xmmword ptr [esi + 0x10], xmm2 */
    lf_store_ps((esi + 0x10u), &xm2);
    /* 109DCB: movaps xmm2, xmmword ptr [esi] */
    lf_load_ps(&xm2, (esi));
    /* 109DCE: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 109DD1: shufps xmm1, xmm2, 0xc9 */
    lf_shufps(&xm1, &xm2, 0xC9);
    /* 109DD5: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 109DD8: shufps xmm4, xmm1, 0xc9 */
    lf_shufps(&xm4, &xm1, 0xC9);
    /* 109DDC: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 109DDF: shufps xmm3, xmm0, 0xd2 */
    lf_shufps(&xm3, &xm0, 0xD2);
    /* 109DE3: mulps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    xm4.f[1] = xm4.f[1] * xm3.f[1];
    xm4.f[2] = xm4.f[2] * xm3.f[2];
    xm4.f[3] = xm4.f[3] * xm3.f[3];
    /* 109DE6: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 109DE9: subps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    xm1.f[1] = xm1.f[1] - xm4.f[1];
    xm1.f[2] = xm1.f[2] - xm4.f[2];
    xm1.f[3] = xm1.f[3] - xm4.f[3];
    /* 109DEC: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 109DEF: movaps xmmword ptr [esi], xmm2 */
    lf_store_ps((esi), &xm2);
    /* 109DF2: call 0xff670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FF670)(esi);
    /* 109DF7: movaps xmm0, xmmword ptr [ebx + 0x130] */
    lf_load_ps(&xm0, (ebx + 0x130u));
    /* 109DFE: movaps xmm1, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm1, (esi + 0x30u));
    /* 109E02: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 109E05: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps(&xm0, (esp + 0x70u));
    /* 109E0A: movaps xmmword ptr [esi + 0x30], xmm1 */
    lf_store_ps((esi + 0x30u), &xm1);
    /* 109E0E: movaps xmmword ptr [ebx + 0x130], xmm0 */
    lf_store_ps((ebx + 0x130u), &xm0);
    /* 109E15: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 109E18: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps((esp + 0x90u), &xm0);
    /* 109E20: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 109E24: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps((esp + 0xA0u), &xm0);
    /* 109E2C: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 109E30: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps((esp + 0xB0u), &xm0);
    /* 109E38: movss xmm0, dword ptr [esp + 0x90] */
    xm0.u[0] = P_U32((esp + 0x90u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109E41: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 109E47: movss xmm0, dword ptr [esp + 0xa0] */
    xm0.u[0] = P_U32((esp + 0xA0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109E50: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 109E56: movss xmm0, dword ptr [esp + 0xb0] */
    xm0.u[0] = P_U32((esp + 0xB0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109E5F: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 109E65: movss xmm0, dword ptr [esp + 0x94] */
    xm0.u[0] = P_U32((esp + 0x94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109E6E: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 109E74: movss xmm0, dword ptr [esp + 0xa4] */
    xm0.u[0] = P_U32((esp + 0xA4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109E7D: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 109E83: movss xmm0, dword ptr [esp + 0xb4] */
    xm0.u[0] = P_U32((esp + 0xB4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109E8C: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 109E92: movss xmm0, dword ptr [esp + 0x98] */
    xm0.u[0] = P_U32((esp + 0x98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109E9B: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 109EA1: movss xmm0, dword ptr [esp + 0xa8] */
    xm0.u[0] = P_U32((esp + 0xA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109EAA: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 109EB0: movss xmm0, dword ptr [esp + 0xb8] */
    xm0.u[0] = P_U32((esp + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 109EB9: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 109EBF: mov ecx, 0xc */
    ecx = 0xCu;
    /* 109EC4: lea esi, [esp + 0x40] */
    esi = (esp + 0x40u);
    /* 109EC8: lea edi, [esp + 0xc0] */
    edi = (esp + 0xC0u);
    /* 109ECF: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 109ED1: lea ecx, [esp + 0xc0] */
    ecx = (esp + 0xC0u);
    /* 109ED8: lea edx, [ebx + 0x10] */
    edx = (ebx + 0x10u);
    /* 109EDB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 109EDC: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 109EE0: call 0x109410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00109410)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 109EE5: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* 109EEA: lea esi, [ebx + 0x40] */
    esi = (ebx + 0x40u);
    /* 109EED: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 109EF0: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* 109EF5: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 109EF9: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps(&xm0, (esp + 0x60u));
    /* 109EFE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 109EFF: lea edx, [esp + 0x94] */
    edx = (esp + 0x94u);
    /* 109F06: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 109F0A: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 109F0E: call 0x109410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00109410)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 109F13: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* 109F18: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 109F1B: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* 109F20: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 109F24: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps(&xm0, (esp + 0x60u));
    /* 109F29: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 109F2D: mov ecx, dword ptr [ebx + 0x204] */
    ecx = U32((ebx + 0x204u), 0);
    /* 109F33: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 109F36: lea eax, [ebx + 0x70] */
    eax = (ebx + 0x70u);
    /* 109F39: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 109F3C: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 109F40: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 109F44: movaps xmm0, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm0, (ecx + 0x20u));
    /* 109F48: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 109F4C: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 109F50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 109F51: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 109F55: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 109F5A: movaps xmm0, xmmword ptr [ebx + 0xb0] */
    lf_load_ps(&xm0, (ebx + 0xB0u));
    /* 109F61: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 109F65: mov esi, ebx */
    esi = ebx;
    /* 109F67: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 109F6C: call 0x100080 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00100080)(esi, eax);
    /* 109F71: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 109F72: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 109F73: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 109F74: mov esp, ebp */
    esp = ebp;
    /* 109F76: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 109F77: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y ecx+0x40[256], ecx+0x190[16], U32(ecx,0x204)[64]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_00109930_nat(uint32_t ecx, uint32_t a_s0);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_00109930(uint32_t ecx, uint32_t a_s0)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x00109930U)) return fn_00109930_elev(ecx, a_s0); 
    if (!cmp_on_()) return fn_00109930_nat(ecx, a_s0);
    {
        uint8_t a_[336], e_[336]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(ecx+0x40), 0), 256);
        memcpy(a_ + 256, (void *)&U8((uint32_t)(ecx+0x190), 0), 16);
        memcpy(a_ + 272, (void *)&U8((uint32_t)(U32(ecx,0x204)), 0), 64);
        uint32_t re_, rn_;
        re_ = fn_00109930_elev(ecx, a_s0);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(ecx+0x40), 0), 256); memcpy((void *)&U8((uint32_t)(ecx+0x40), 0), a_ + 0, 256);
        memcpy(e_ + 256, (void *)&U8((uint32_t)(ecx+0x190), 0), 16); memcpy((void *)&U8((uint32_t)(ecx+0x190), 0), a_ + 256, 16);
        memcpy(e_ + 272, (void *)&U8((uint32_t)(U32(ecx,0x204)), 0), 64); memcpy((void *)&U8((uint32_t)(U32(ecx,0x204)), 0), a_ + 272, 64);
        rn_ = fn_00109930_nat(ecx, a_s0); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 109930 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(ecx+0x40), 0), e_ + 0, 256)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 109930 zona 0 distinta"); }
        if (memcmp((void *)&U8((uint32_t)(ecx+0x190), 0), e_ + 256, 16)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 109930 zona 1 distinta"); }
        if (memcmp((void *)&U8((uint32_t)(U32(ecx,0x204)), 0), e_ + 272, 64)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 109930 zona 2 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(ecx+0x40), 0), e_ + 0, 256);
            memcpy((void *)&U8((uint32_t)(ecx+0x190), 0), e_ + 256, 16);
            memcpy((void *)&U8((uint32_t)(U32(ecx,0x204)), 0), e_ + 272, 64);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 109930 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
