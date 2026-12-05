/* 0x00061570 — elevado automáticamente de 172 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_00061570(uint32_t eax)
{
    XB_COV(1703);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_61570: ;
    /* 61570: mov dword ptr [eax + 0x1c], 0xd */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0xDu);
    /* 61577: mov dword ptr [eax + 0x20], 9 */
    U32((eax + 0x20u), 0) = (uint32_t)(0x9u);
    /* 6157E: mov dword ptr [eax + 0x14], 0xb19 */
    U32((eax + 0x14u), 0) = (uint32_t)(0xB19u);
    /* 61585: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 6158B: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6158E: je 0x61599 */
    if (CC_E(fl)) goto L_61599;
    /* 61590: mov cl, byte ptr [ecx + 0x78] */
    SET_LO8(ecx, U8((ecx + 0x78u), 0));
    /* 61593: mov byte ptr [eax + 0xe0], cl */
    U8((eax + 0xE0u), 0) = (uint8_t)(LO8(ecx));
L_61599: ;
    /* 61599: movsx ecx, word ptr [0x73bc50] */
    ecx = SX16(U16(0x0073BC50u, 0));
    /* 615A0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 615A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 615A2: je 0x615bc */
    if (CC_E(fl)) goto L_615BC;
    /* 615A4: mov edx, 0x32b */
    edx = 0x32Bu;
    /* 615A9: mov ecx, 0x32d */
    ecx = 0x32Du;
    /* 615AE: mov esi, 0x32f */
    esi = 0x32Fu;
    /* 615B3: mov dword ptr [eax + 0xc], 4 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x4u);
    /* 615BA: jmp 0x615dc */
    goto L_615DC;
L_615BC: ;
    /* 615BC: mov edx, 0x32a */
    edx = 0x32Au;
    /* 615C1: mov ecx, 0x32c */
    ecx = 0x32Cu;
    /* 615C6: mov esi, 0x32e */
    esi = 0x32Eu;
    /* 615CB: mov dword ptr [eax + 0xc], 1 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x1u);
    /* 615D2: mov dword ptr [eax + 0xc4], 0 */
    U32((eax + 0xC4u), 0) = (uint32_t)(0x0u);
L_615DC: ;
    /* 615DC: cmp ecx, 0xf91 */
    (void)lf_sub(&fl, ecx, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 615E2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 615E3: mov edi, dword ptr [0x4d56ec] */
    edi = U32(0x004D56ECu, 0);
    /* 615E9: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 615EC: mov edx, dword ptr [edi + edx*4] */
    edx = U32((edi + edx * 4), 0);
    /* 615EF: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 615F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 615F2: jge 0x61603 */
    if (CC_GE(fl)) goto L_61603;
    /* 615F4: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 615FA: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 615FD: mov ecx, dword ptr [edx + ecx*4] */
    ecx = U32((edx + ecx * 4), 0);
    /* 61600: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_61603: ;
    /* 61603: cmp esi, 0xf91 */
    (void)lf_sub(&fl, esi, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 61609: jge 0x6161a */
    if (CC_GE(fl)) goto L_6161A;
    /* 6160B: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 61611: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 61614: mov edx, dword ptr [ecx + esi*4] */
    edx = U32((ecx + esi * 4), 0);
    /* 61617: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
L_6161A: ;
    /* 6161A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6161B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
