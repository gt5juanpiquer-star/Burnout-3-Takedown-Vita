/* 0x0016B1E0 — elevado automáticamente de 112 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_0016AEA0 ; FUN_0016AF10 # aggression channels (section 14) */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00194720(void);
typedef float (*lfs_float_u)(uint32_t);

uint32_t fn_0016B1E0(uint32_t edi)
{
    XB_COV(3455);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_16B1E0: ;
    /* 16B1E0: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 16B1E5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16B1E7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16B1E9: jne 0x16b1f2 */
    if (CC_NE(fl)) goto L_16B1F2;
    /* 16B1EB: mov dword ptr [edi + 0x78c], ecx */
    U32((edi + 0x78Cu), 0) = (uint32_t)(ecx);
    /* 16B1F1: ret  */
    goto Lret;
L_16B1F2: ;
    /* 16B1F2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16B1F3: mov esi, dword ptr [edi + 0x760] */
    esi = U32((edi + 0x760u), 0);
    /* 16B1F9: cmp esi, 0x73a580 */
    (void)lf_sub(&fl, esi, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
    /* 16B1FF: je 0x16b248 */
    if (CC_E(fl)) goto L_16B248;
    /* 16B201: mov eax, dword ptr [esi + 0x2440] */
    eax = U32((esi + 0x2440u), 0);
    /* 16B207: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16B209: je 0x16b213 */
    if (CC_E(fl)) goto L_16B213;
    /* 16B20B: cmp byte ptr [eax + 0x1550], cl */
    (void)lf_sub(&fl, U8((eax + 0x1550u), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 16B211: jne 0x16b248 */
    if (CC_NE(fl)) goto L_16B248;
L_16B213: ;
    /* 16B213: mov ecx, 0x73b650 */
    ecx = 0x73B650u;
    /* 16B218: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 16B21D: lea ecx, [esi + 0x10d0] */
    ecx = (esi + 0x10D0u);
    /* 16B223: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 16B226: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 16B22B: comiss xmm4, xmm0 */
    lf_comiss(&fl, xm4.f[0], xm0.f[0]);
    /* 16B22E: jbe 0x16b23c */
    if (CC_BE(fl)) goto L_16B23C;
    /* 16B230: mov dword ptr [edi + 0x78c], 2 */
    U32((edi + 0x78Cu), 0) = (uint32_t)(0x2u);
    /* 16B23A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16B23B: ret  */
    goto Lret;
L_16B23C: ;
    /* 16B23C: mov dword ptr [edi + 0x78c], 1 */
    U32((edi + 0x78Cu), 0) = (uint32_t)(0x1u);
    /* 16B246: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16B247: ret  */
    goto Lret;
L_16B248: ;
    /* 16B248: mov dword ptr [edi + 0x78c], ecx */
    U32((edi + 0x78Cu), 0) = (uint32_t)(ecx);
    /* 16B24E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16B24F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
