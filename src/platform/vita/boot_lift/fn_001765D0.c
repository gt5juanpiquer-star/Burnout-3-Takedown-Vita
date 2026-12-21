/* 0x001765D0 — elevado automáticamente de 1858 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — with `(link+3 & 7) == 5`; `FUN_00176290` always passes `DX=1`, while its || than the `+0x27D8` route cursor. `FUN_00176290` retains navigator `+0x1D4/+0x1D8` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000115C0(void);
extern void fn_00013D20(void);
extern void fn_001069D0(void);
extern void fn_00173F80(void);
extern void fn_00173FA0(void);
extern void fn_00173FF0(void);
extern void fn_00174390(void);
extern void fn_00174A30(void);
extern void fn_001763D0(void);
extern void fn_00178650(void);
extern void fn_00178900(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);

uint32_t fn_001765D0(uint32_t a_s0)
{
    XB_COV(3547);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1765D0: ;
    /* 1765D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1765D1: mov ebp, esp */
    ebp = esp;
    /* 1765D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1765D6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1765D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1765DA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1765DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1765DE: mov esi, dword ptr [ebx + 4] */
    esi = U32((ebx + 0x4u), 0);
    /* 1765E1: mov eax, dword ptr [esi + 0x2440] */
    eax = U32((esi + 0x2440u), 0);
    /* 1765E7: mov eax, dword ptr [eax + 0x204] */
    eax = U32((eax + 0x204u), 0);
    /* 1765ED: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1765F0: cmp word ptr [ebx + 0x1d8], 0xffff */
    (void)lf_sub(&fl, U16((ebx + 0x1D8u), 0), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 1765F9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1765FB: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1765FE: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 176602: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 176605: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 176609: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 17660C: lea eax, [ebx + 0x1d8] */
    eax = (ebx + 0x1D8u);
    /* 176612: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176613: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 176617: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 17661B: jne 0x176874 */
    if (CC_NE(fl)) goto L_176874;
    /* 176621: mov edi, dword ptr [esi + 0x18c4] */
    edi = U32((esi + 0x18C4u), 0);
    /* 176627: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 176629: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 17662D: je 0x176858 */
    if (CC_E(fl)) goto L_176858;
    /* 176633: mov edi, dword ptr [edi + 4] */
    edi = U32((edi + 0x4u), 0);
    /* 176636: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 176638: mov cx, word ptr [esi + 0x18c8] */
    SET_LO16(ecx, U16((esi + 0x18C8u), 0));
    /* 17663F: mov edx, 1 */
    edx = 0x1u;
    /* 176644: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 176648: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 17664D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17664F: je 0x17666e */
    if (CC_E(fl)) goto L_17666E;
    /* 176651: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 176655: mov dword ptr [ebx + 0x1d4], eax */
    U32((ebx + 0x1D4u), 0) = (uint32_t)(eax);
    /* 17665B: mov cx, word ptr [esi + 0x18c8] */
    SET_LO16(ecx, U16((esi + 0x18C8u), 0));
    /* 176662: mov word ptr [ebx + 0x1d8], cx */
    U16((ebx + 0x1D8u), 0) = (uint16_t)(LO16(ecx));
    /* 176669: jmp 0x176874 */
    goto L_176874;
L_17666E: ;
    /* 17666E: movzx eax, word ptr [esi + 0x18c8] */
    eax = U16((esi + 0x18C8u), 0);
    /* 176675: mov edx, dword ptr [esi + 0x18c4] */
    edx = U32((esi + 0x18C4u), 0);
    /* 17667B: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 17667E: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 176681: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 176684: mov di, word ptr [eax + edx*2 + 6] */
    SET_LO16(edi, U16((eax + edx * 2 + 0x6u), 0));
    /* 176689: mov cl, byte ptr [eax + edx*2 + 4] */
    SET_LO8(ecx, U8((eax + edx * 2 + 0x4u), 0));
    /* 17668D: lea eax, [eax + edx*2] */
    eax = (eax + edx * 2);
    /* 176690: mov dl, byte ptr [eax + 5] */
    SET_LO8(edx, U8((eax + 0x5u), 0));
    /* 176693: mov word ptr [esp + 0x10], di */
    P_U16((esp + 0x10u), 0) = (uint16_t)(LO16(edi));
    /* 176698: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 17669A: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 17669D: mov di, word ptr [eax + 8] */
    SET_LO16(edi, U16((eax + 0x8u), 0));
    /* 1766A1: mov byte ptr [esp + 0xd], cl */
    P_U8((esp + 0xDu), 0) = (uint8_t)(LO8(ecx));
    /* 1766A5: mov byte ptr [esp + 0xe], dl */
    P_U8((esp + 0xEu), 0) = (uint8_t)(LO8(edx));
    /* 1766A9: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 1766AD: jne 0x1766b6 */
    if (CC_NE(fl)) goto L_1766B6;
    /* 1766AF: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 1766B4: jmp 0x1766de */
    goto L_1766DE;
L_1766B6: ;
    /* 1766B6: movzx eax, cl */
    eax = LO8(ecx);
    /* 1766B9: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1766BD: mov edi, dword ptr [eax*8 + 0x60ede0] */
    edi = U32((eax * 8 + 0x60EDE0u), 0);
    /* 1766C4: mov edx, 1 */
    edx = 0x1u;
    /* 1766C9: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 1766CE: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1766D2: mov cl, byte ptr [esp + 0xd] */
    SET_LO8(ecx, P_U8((esp + 0xDu), 0));
    /* 1766D6: mov dl, byte ptr [esp + 0xe] */
    SET_LO8(edx, P_U8((esp + 0xEu), 0));
    /* 1766DA: mov byte ptr [esp + 0xf], al */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(eax));
L_1766DE: ;
    /* 1766DE: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 1766E1: jne 0x1766ea */
    if (CC_NE(fl)) goto L_1766EA;
    /* 1766E3: mov byte ptr [esp + 0xc], 0 */
    P_U8((esp + 0xCu), 0) = (uint8_t)(0x0u);
    /* 1766E8: jmp 0x176710 */
    goto L_176710;
L_1766EA: ;
    /* 1766EA: movzx eax, dl */
    eax = LO8(edx);
    /* 1766ED: mov ecx, edi */
    ecx = edi;
    /* 1766EF: mov edi, dword ptr [eax*8 + 0x60ede0] */
    edi = U32((eax * 8 + 0x60EDE0u), 0);
    /* 1766F6: mov edx, 1 */
    edx = 0x1u;
    /* 1766FB: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 176700: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 176704: mov cl, byte ptr [esp + 0xd] */
    SET_LO8(ecx, P_U8((esp + 0xDu), 0));
    /* 176708: mov dl, byte ptr [esp + 0xe] */
    SET_LO8(edx, P_U8((esp + 0xEu), 0));
    /* 17670C: mov byte ptr [esp + 0xc], al */
    P_U8((esp + 0xCu), 0) = (uint8_t)(LO8(eax));
L_176710: ;
    /* 176710: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 176714: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 176716: mov al, byte ptr [esp + 0xc] */
    SET_LO8(eax, P_U8((esp + 0xCu), 0));
    /* 17671A: je 0x176741 */
    if (CC_E(fl)) goto L_176741;
    /* 17671C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17671E: jne 0x176765 */
    if (CC_NE(fl)) goto L_176765;
    /* 176720: mov ax, word ptr [esp + 0x10] */
    SET_LO16(eax, P_U16((esp + 0x10u), 0));
    /* 176725: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 176728: lea edx, [ecx*8 + 0x60eddc] */
    edx = (ecx * 8 + 0x60EDDCu);
    /* 17672F: mov dword ptr [ebx + 0x1d4], edx */
    U32((ebx + 0x1D4u), 0) = (uint32_t)(edx);
    /* 176735: mov word ptr [ebx + 0x1d8], ax */
    U16((ebx + 0x1D8u), 0) = (uint16_t)(LO16(eax));
    /* 17673C: jmp 0x176874 */
    goto L_176874;
L_176741: ;
    /* 176741: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 176743: je 0x176844 */
    if (CC_E(fl)) goto L_176844;
    /* 176749: movzx ecx, dl */
    ecx = LO8(edx);
    /* 17674C: lea edx, [ecx*8 + 0x60eddc] */
    edx = (ecx * 8 + 0x60EDDCu);
    /* 176753: mov dword ptr [ebx + 0x1d4], edx */
    U32((ebx + 0x1D4u), 0) = (uint32_t)(edx);
    /* 176759: mov word ptr [ebx + 0x1d8], di */
    U16((ebx + 0x1D8u), 0) = (uint16_t)(LO16(edi));
    /* 176760: jmp 0x176874 */
    goto L_176874;
L_176765: ;
    /* 176765: mov ecx, dword ptr [esi + 0x18c4] */
    ecx = U32((esi + 0x18C4u), 0);
    /* 17676B: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 17676E: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 176770: movzx eax, word ptr [esi + 0x18c8] */
    eax = U16((esi + 0x18C8u), 0);
    /* 176777: movzx edx, word ptr [ecx + eax*4 + 2] */
    edx = U16((ecx + eax * 4 + 0x2u), 0);
    /* 17677C: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 17677F: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 176785: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 176788: movaps xmm1, xmmword ptr [edx + ecx] */
    lf_load_ps(&xm1, (edx + ecx));
    /* 17678C: movzx edx, word ptr [eax] */
    edx = U16((eax), 0);
    /* 17678F: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 176792: movaps xmm0, xmmword ptr [edx + ecx] */
    lf_load_ps(&xm0, (edx + ecx));
    /* 176796: movzx edx, word ptr [eax + 4] */
    edx = U16((eax + 0x4u), 0);
    /* 17679A: movzx eax, word ptr [eax + 6] */
    eax = U16((eax + 0x6u), 0);
    /* 17679E: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1767A1: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1767A4: movaps xmm1, xmmword ptr [edx + ecx] */
    lf_load_ps(&xm1, (edx + ecx));
    /* 1767A8: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1767AB: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1767AE: movaps xmm1, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm1, (eax + ecx));
    /* 1767B2: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1767B5: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1767BA: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1767C2: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1767C6: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 1767CA: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 1767CF: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 1767D4: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1767D8: movaps xmm1, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm1, (esi + 0x40u));
    /* 1767DC: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 1767E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1767E1: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1767E5: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1767E8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1767E9: movaps xmmword ptr [esp + 0x38], xmm1 */
    lf_store_ps_p((esp + 0x38u), &xm1);
    /* 1767EE: call 0x174a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00174A30)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1767F3: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1767F7: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 1767FB: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 176800: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 176807: jbe 0x176829 */
    if (CC_BE(fl)) goto L_176829;
    /* 176809: movzx eax, byte ptr [esp + 0xd] */
    eax = P_U8((esp + 0xDu), 0);
    /* 17680E: mov dx, word ptr [esp + 0x10] */
    SET_LO16(edx, P_U16((esp + 0x10u), 0));
    /* 176813: lea ecx, [eax*8 + 0x60eddc] */
    ecx = (eax * 8 + 0x60EDDCu);
    /* 17681A: mov dword ptr [ebx + 0x1d4], ecx */
    U32((ebx + 0x1D4u), 0) = (uint32_t)(ecx);
    /* 176820: mov word ptr [ebx + 0x1d8], dx */
    U16((ebx + 0x1D8u), 0) = (uint16_t)(LO16(edx));
    /* 176827: jmp 0x176874 */
    goto L_176874;
L_176829: ;
    /* 176829: movzx eax, byte ptr [esp + 0xe] */
    eax = P_U8((esp + 0xEu), 0);
    /* 17682E: lea ecx, [eax*8 + 0x60eddc] */
    ecx = (eax * 8 + 0x60EDDCu);
    /* 176835: mov dword ptr [ebx + 0x1d4], ecx */
    U32((ebx + 0x1D4u), 0) = (uint32_t)(ecx);
    /* 17683B: mov word ptr [ebx + 0x1d8], di */
    U16((ebx + 0x1D8u), 0) = (uint16_t)(LO16(edi));
    /* 176842: jmp 0x176874 */
    goto L_176874;
L_176844: ;
    /* 176844: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 176848: lea eax, [ebx + 0x290] */
    eax = (ebx + 0x290u);
    /* 17684E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17684F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176850: lea eax, [ebx + 0x1d8] */
    eax = (ebx + 0x1D8u);
    /* 176856: jmp 0x176864 */
    goto L_176864;
L_176858: ;
    /* 176858: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 17685C: lea ecx, [ebx + 0x290] */
    ecx = (ebx + 0x290u);
    /* 176862: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176863: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_176864: ;
    /* 176864: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176865: lea eax, [ebx + 0x1d4] */
    eax = (ebx + 0x1D4u);
    /* 17686B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17686C: call 0x173ff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00173FF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 176871: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_176874: ;
    /* 176874: mov edi, dword ptr [ebx + 0x1d4] */
    edi = U32((ebx + 0x1D4u), 0);
    /* 17687A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17687C: mov si, word ptr [ebx + 0x1d8] */
    SET_LO16(esi, U16((ebx + 0x1D8u), 0));
    /* 176883: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 176886: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176887: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176888: mov edx, esi */
    edx = esi;
    /* 17688A: mov ecx, edi */
    ecx = edi;
    /* 17688C: call 0x178650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178650)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 176891: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 176893: je 0x176a1d */
    if (CC_E(fl)) goto L_176A1D;
    /* 176899: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 17689C: movzx eax, si */
    eax = LO16(esi);
    /* 17689F: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 1768A2: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 1768A5: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1768A7: movzx edi, word ptr [eax + ecx + 6] */
    edi = U16((eax + ecx + 0x6u), 0);
    /* 1768AC: lea edx, [eax + ecx] */
    edx = (eax + ecx);
    /* 1768AF: movzx eax, byte ptr [edx + 4] */
    eax = U8((edx + 0x4u), 0);
    /* 1768B3: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1768B7: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1768BB: jmp 0x1768c0 */
    goto L_1768C0;
L_1768C0: ;
    /* 1768C0: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1768C2: je 0x176956 */
    if (CC_E(fl)) goto L_176956;
    /* 1768C8: movzx eax, al */
    eax = LO8(eax);
    /* 1768CB: mov eax, dword ptr [eax*8 + 0x60ede0] */
    eax = U32((eax * 8 + 0x60EDE0u), 0);
    /* 1768D2: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 1768D5: mov edx, 1 */
    edx = 0x1u;
    /* 1768DA: mov ecx, edi */
    ecx = edi;
    /* 1768DC: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_1768E0: ;
    /* 1768E0: movzx eax, cx */
    eax = LO16(ecx);
    /* 1768E3: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1768E6: mov al, byte ptr [esi + eax*2 + 3] */
    SET_LO8(eax, U8((esi + eax * 2 + 0x3u), 0));
    /* 1768EA: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 1768EC: add edx, 0xffff */
    edx = lf_add(&fl, edx, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1768F2: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 1768F4: je 0x176952 */
    if (CC_E(fl)) goto L_176952;
    /* 1768F6: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1768FA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1768FB: cmp cx, word ptr [eax + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((eax + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 1768FF: jb 0x17690a */
    if (CC_B(fl)) goto L_17690A;
    /* 176901: mov cl, byte ptr [eax + 0xe] */
    SET_LO8(ecx, U8((eax + 0xEu), 0));
    /* 176904: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 176906: je 0x17690f */
    if (CC_E(fl)) goto L_17690F;
    /* 176908: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_17690A: ;
    /* 17690A: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 17690D: jne 0x1768e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1768E0; }
L_17690F: ;
    /* 17690F: mov al, byte ptr [esp + 0x10] */
    SET_LO8(eax, P_U8((esp + 0x10u), 0));
    /* 176913: lea ecx, [edi + 8] */
    ecx = (edi + 0x8u);
    /* 176916: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176917: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176918: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176919: call 0x178900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178900)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 17691E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 176920: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 176924: je 0x1769fb */
    if (CC_E(fl)) goto L_1769FB;
    /* 17692A: mov eax, dword ptr [edx*8 + 0x60ede0] */
    eax = U32((edx * 8 + 0x60EDE0u), 0);
    /* 176931: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 176934: lea ecx, [edi + edi*4] */
    ecx = (edi + edi * 4);
    /* 176937: movzx edi, word ptr [edx + ecx*2 + 6] */
    edi = U16((edx + ecx * 2 + 0x6u), 0);
    /* 17693C: lea eax, [edx + ecx*2] */
    eax = (edx + ecx * 2);
    /* 17693F: movzx ecx, byte ptr [eax + 4] */
    ecx = U8((eax + 0x4u), 0);
    /* 176943: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 176947: mov eax, ecx */
    eax = ecx;
    /* 176949: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 17694D: jmp 0x1768c0 */
    XB_PUNTO();
    goto L_1768C0;
L_176952: ;
    /* 176952: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
L_176956: ;
    /* 176956: mov eax, dword ptr [ebx + 0x1d4] */
    eax = U32((ebx + 0x1D4u), 0);
    /* 17695C: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 17695F: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 176962: movzx edi, word ptr [ecx + eax + 8] */
    edi = U16((ecx + eax + 0x8u), 0);
    /* 176967: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 176969: movzx eax, byte ptr [ecx + 5] */
    eax = U8((ecx + 0x5u), 0);
    /* 17696D: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_176971: ;
    /* 176971: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 176973: je 0x176a1d */
    if (CC_E(fl)) goto L_176A1D;
    /* 176979: movzx eax, al */
    eax = LO8(eax);
    /* 17697C: mov eax, dword ptr [eax*8 + 0x60ede0] */
    eax = U32((eax * 8 + 0x60EDE0u), 0);
    /* 176983: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 176986: mov edx, 1 */
    edx = 0x1u;
    /* 17698B: mov ecx, edi */
    ecx = edi;
    /* 17698D: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_176991: ;
    /* 176991: movzx eax, cx */
    eax = LO16(ecx);
    /* 176994: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 176997: mov al, byte ptr [esi + eax*2 + 3] */
    SET_LO8(eax, U8((esi + eax * 2 + 0x3u), 0));
    /* 17699B: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 17699D: add edx, 0xffff */
    edx = lf_add(&fl, edx, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1769A3: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 1769A5: je 0x176a1d */
    if (CC_E(fl)) goto L_176A1D;
    /* 1769A7: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1769AB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1769AC: cmp cx, word ptr [eax + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((eax + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 1769B0: jb 0x1769bb */
    if (CC_B(fl)) goto L_1769BB;
    /* 1769B2: mov cl, byte ptr [eax + 0xe] */
    SET_LO8(ecx, U8((eax + 0xEu), 0));
    /* 1769B5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1769B7: je 0x1769c0 */
    if (CC_E(fl)) goto L_1769C0;
    /* 1769B9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1769BB: ;
    /* 1769BB: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1769BE: jne 0x176991 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_176991; }
L_1769C0: ;
    /* 1769C0: mov al, byte ptr [esp + 0x10] */
    SET_LO8(eax, P_U8((esp + 0x10u), 0));
    /* 1769C4: lea ecx, [edi + 8] */
    ecx = (edi + 0x8u);
    /* 1769C7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1769C8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1769C9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1769CA: call 0x178900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178900)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1769CF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1769D1: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1769D5: je 0x1769fb */
    if (CC_E(fl)) goto L_1769FB;
    /* 1769D7: mov eax, dword ptr [edx*8 + 0x60ede0] */
    eax = U32((edx * 8 + 0x60EDE0u), 0);
    /* 1769DE: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1769E1: lea ecx, [edi + edi*4] */
    ecx = (edi + edi * 4);
    /* 1769E4: movzx edi, word ptr [edx + ecx*2 + 8] */
    edi = U16((edx + ecx * 2 + 0x8u), 0);
    /* 1769E9: lea eax, [edx + ecx*2] */
    eax = (edx + ecx * 2);
    /* 1769EC: movzx ecx, byte ptr [eax + 5] */
    ecx = U8((eax + 0x5u), 0);
    /* 1769F0: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1769F4: mov eax, ecx */
    eax = ecx;
    /* 1769F6: jmp 0x176971 */
    XB_PUNTO();
    goto L_176971;
L_1769FB: ;
    /* 1769FB: lea eax, [edx*8 + 0x60eddc] */
    eax = (edx * 8 + 0x60EDDCu);
    /* 176A02: mov dword ptr [ebx + 0x1d4], eax */
    U32((ebx + 0x1D4u), 0) = (uint32_t)(eax);
    /* 176A08: mov eax, ebx */
    eax = ebx;
    /* 176A0A: mov byte ptr [ebx + 0x290], 0 */
    U8((ebx + 0x290u), 0) = (uint8_t)(0x0u);
    /* 176A11: mov word ptr [ebx + 0x1d8], di */
    U16((ebx + 0x1D8u), 0) = (uint16_t)(LO16(edi));
    /* 176A18: call 0x1763d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001763D0)(eax);
L_176A1D: ;
    /* 176A1D: mov edx, dword ptr [ebx + 0x1d4] */
    edx = U32((ebx + 0x1D4u), 0);
    /* 176A23: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 176A27: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176A28: mov cx, word ptr [ebx + 0x1d8] */
    SET_LO16(ecx, U16((ebx + 0x1D8u), 0));
    /* 176A2F: lea edi, [ebx + 0x1d8] */
    edi = (ebx + 0x1D8u);
    /* 176A35: call 0x174390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174390)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 176A3A: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 176A3C: je 0x176bd0 */
    if (CC_E(fl)) goto L_176BD0;
    /* 176A42: mov eax, dword ptr [ebx + 0x1d4] */
    eax = U32((ebx + 0x1D4u), 0);
    /* 176A48: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 176A4B: movzx edx, word ptr [ecx + 0xc] */
    edx = U16((ecx + 0xCu), 0);
    /* 176A4F: movzx esi, word ptr [edi] */
    esi = U16((edi), 0);
    /* 176A52: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 176A53: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 176A55: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 176A59: jne 0x176bbc */
    if (CC_NE(fl)) goto L_176BBC;
    /* 176A5F: mov dl, byte ptr [ecx + 0xe] */
    SET_LO8(edx, U8((ecx + 0xEu), 0));
    /* 176A62: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 176A64: je 0x176a76 */
    if (CC_E(fl)) goto L_176A76;
    /* 176A66: mov word ptr [edi], 0 */
    U16((edi), 0) = (uint16_t)(0x0u);
    /* 176A6B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 176A6D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 176A6E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176A6F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 176A70: mov esp, ebp */
    esp = ebp;
    /* 176A72: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 176A73: ret 4 */
    goto Lret;
L_176A76: ;
    /* 176A76: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 176A79: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 176A7C: lea esi, [esi + esi*4] */
    esi = (esi + esi * 4);
    /* 176A7F: shl esi, 1 */
    esi = lf_shl(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 176A81: lea edi, [edx + esi] */
    edi = (edx + esi);
    /* 176A84: mov dl, byte ptr [edi + 4] */
    SET_LO8(edx, U8((edi + 0x4u), 0));
    /* 176A87: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 176A89: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 176A8C: mov cx, word ptr [edi + 6] */
    SET_LO16(ecx, U16((edi + 0x6u), 0));
    /* 176A90: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 176A94: je 0x176ae8 */
    if (CC_E(fl)) goto L_176AE8;
    /* 176A96: movzx ebx, dl */
    ebx = LO8(edx);
    /* 176A99: shl ebx, 3 */
    ebx = lf_shl(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 176A9C: mov edi, dword ptr [ebx + 0x60ede0] */
    edi = U32((ebx + 0x60EDE0u), 0);
    /* 176AA2: mov edx, 1 */
    edx = 0x1u;
    /* 176AA7: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 176AAC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 176AAE: je 0x176ae1 */
    if (CC_E(fl)) goto L_176AE1;
    /* 176AB0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 176AB3: mov dx, word ptr [esp + 0x10] */
    SET_LO16(edx, P_U16((esp + 0x10u), 0));
    /* 176AB8: lea ecx, [ebx + 0x60eddc] */
    ecx = (ebx + 0x60EDDCu);
    /* 176ABE: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 176AC1: mov dword ptr [eax + 0x1d4], ecx */
    U32((eax + 0x1D4u), 0) = (uint32_t)(ecx);
    /* 176AC7: add eax, 0x1d8 */
    eax = lf_add(&fl, eax, 0x1D8u, 0xFFFFFFFFu, 0x80000000u);
    /* 176ACC: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 176ACF: mov eax, ebx */
    eax = ebx;
    /* 176AD1: call 0x1763d0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_001763D0)(eax);      /* EAXT: fn_001763D0 no escribe EAX en x86 (17-nov) */
    /* 176AD6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 176AD8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 176AD9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176ADA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 176ADB: mov esp, ebp */
    esp = ebp;
    /* 176ADD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 176ADE: ret 4 */
    goto Lret;
L_176AE1: ;
    /* 176AE1: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 176AE4: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
L_176AE8: ;
    /* 176AE8: mov cl, byte ptr [esp + 0xf] */
    SET_LO8(ecx, P_U8((esp + 0xFu), 0));
    /* 176AEC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 176AEE: jne 0x176baa */
    if (CC_NE(fl)) goto L_176BAA;
    /* 176AF4: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 176AF7: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 176AFA: mov al, byte ptr [esi + ecx + 5] */
    SET_LO8(eax, U8((esi + ecx + 0x5u), 0));
    /* 176AFE: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 176B00: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 176B02: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 176B04: mov cx, word ptr [esi + 8] */
    SET_LO16(ecx, U16((esi + 0x8u), 0));
    /* 176B08: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 176B0C: je 0x176b52 */
    if (CC_E(fl)) goto L_176B52;
    /* 176B0E: movzx esi, al */
    esi = LO8(eax);
    /* 176B11: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 176B14: mov edi, dword ptr [esi + 0x60ede0] */
    edi = U32((esi + 0x60EDE0u), 0);
    /* 176B1A: mov edx, 1 */
    edx = 0x1u;
    /* 176B1F: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 176B24: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 176B26: je 0x176b52 */
    if (CC_E(fl)) goto L_176B52;
    /* 176B28: mov ax, word ptr [esp + 0x10] */
    SET_LO16(eax, P_U16((esp + 0x10u), 0));
    /* 176B2D: lea edx, [esi + 0x60eddc] */
    edx = (esi + 0x60EDDCu);
    /* 176B33: mov word ptr [ebx + 0x1d8], ax */
    U16((ebx + 0x1D8u), 0) = (uint16_t)(LO16(eax));
    /* 176B3A: mov eax, ebx */
    eax = ebx;
    /* 176B3C: mov dword ptr [ebx + 0x1d4], edx */
    U32((ebx + 0x1D4u), 0) = (uint32_t)(edx);
    /* 176B42: call 0x1763d0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_001763D0)(eax);      /* EAXT: fn_001763D0 no escribe EAX en x86 (17-nov) */
    /* 176B47: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 176B49: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 176B4A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176B4B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 176B4C: mov esp, ebp */
    esp = ebp;
    /* 176B4E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 176B4F: ret 4 */
    goto Lret;
L_176B52: ;
    /* 176B52: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 176B55: mov word ptr [ebx + 0x1d8], 0xffff */
    U16((ebx + 0x1D8u), 0) = (uint16_t)(0xFFFFu);
    /* 176B5E: mov ecx, dword ptr [ecx + 0x2440] */
    ecx = U32((ecx + 0x2440u), 0);
    /* 176B64: mov edx, dword ptr [ecx + 0x204] */
    edx = U32((ecx + 0x204u), 0);
    /* 176B6A: lea eax, [ebx + 0x1d8] */
    eax = (ebx + 0x1D8u);
    /* 176B70: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 176B73: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 176B75: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 176B79: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 176B7C: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 176B80: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 176B83: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 176B86: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 176B8A: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 176B8E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176B8F: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 176B93: lea ecx, [ebx + 0x290] */
    ecx = (ebx + 0x290u);
    /* 176B99: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176B9A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176B9B: lea eax, [ebx + 0x1d4] */
    eax = (ebx + 0x1D4u);
    /* 176BA1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176BA2: call 0x173ff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00173FF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 176BA7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_176BAA: ;
    /* 176BAA: mov eax, ebx */
    eax = ebx;
    /* 176BAC: call 0x1763d0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_001763D0)(eax);      /* EAXT: fn_001763D0 no escribe EAX en x86 (17-nov) */
    /* 176BB1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 176BB3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 176BB4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176BB5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 176BB6: mov esp, ebp */
    esp = ebp;
    /* 176BB8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 176BB9: ret 4 */
    goto Lret;
L_176BBC: ;
    /* 176BBC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 176BBE: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 176BC1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 176BC2: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 176BC5: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 176BC7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 176BC8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176BC9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 176BCA: mov esp, ebp */
    esp = ebp;
    /* 176BCC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 176BCD: ret 4 */
    goto Lret;
L_176BD0: ;
    /* 176BD0: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 176BD2: je 0x176d0a */
    if (CC_E(fl)) goto L_176D0A;
    /* 176BD8: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 176BDB: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 176BDE: jne 0x176d06 */
    if (CC_NE(fl)) goto L_176D06;
    /* 176BE4: mov eax, dword ptr [ebx + 0x1d4] */
    eax = U32((ebx + 0x1D4u), 0);
    /* 176BEA: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 176BED: mov dl, byte ptr [ecx + 0xe] */
    SET_LO8(edx, U8((ecx + 0xEu), 0));
    /* 176BF0: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 176BF2: je 0x176c08 */
    if (CC_E(fl)) goto L_176C08;
    /* 176BF4: mov ax, word ptr [ecx + 0xc] */
    SET_LO16(eax, U16((ecx + 0xCu), 0));
    /* 176BF8: dec ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_dec(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 176BFA: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 176BFD: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 176BFF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 176C00: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176C01: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 176C02: mov esp, ebp */
    esp = ebp;
    /* 176C04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 176C05: ret 4 */
    goto Lret;
L_176C08: ;
    /* 176C08: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 176C0B: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 176C0E: mov al, byte ptr [ecx + 4] */
    SET_LO8(eax, U8((ecx + 0x4u), 0));
    /* 176C11: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 176C13: movzx ecx, word ptr [ecx + 6] */
    ecx = U16((ecx + 0x6u), 0);
    /* 176C17: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 176C1B: je 0x176c61 */
    if (CC_E(fl)) goto L_176C61;
    /* 176C1D: movzx esi, al */
    esi = LO8(eax);
    /* 176C20: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 176C23: mov edi, dword ptr [esi + 0x60ede0] */
    edi = U32((esi + 0x60EDE0u), 0);
    /* 176C29: mov edx, 1 */
    edx = 0x1u;
    /* 176C2E: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 176C33: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 176C35: je 0x176c61 */
    if (CC_E(fl)) goto L_176C61;
    /* 176C37: mov ax, word ptr [esp + 0x10] */
    SET_LO16(eax, P_U16((esp + 0x10u), 0));
    /* 176C3C: lea edx, [esi + 0x60eddc] */
    edx = (esi + 0x60EDDCu);
    /* 176C42: mov word ptr [ebx + 0x1d8], ax */
    U16((ebx + 0x1D8u), 0) = (uint16_t)(LO16(eax));
    /* 176C49: mov eax, ebx */
    eax = ebx;
    /* 176C4B: mov dword ptr [ebx + 0x1d4], edx */
    U32((ebx + 0x1D4u), 0) = (uint32_t)(edx);
    /* 176C51: call 0x1763d0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_001763D0)(eax);      /* EAXT: fn_001763D0 no escribe EAX en x86 (17-nov) */
    /* 176C56: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 176C58: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 176C59: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176C5A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 176C5B: mov esp, ebp */
    esp = ebp;
    /* 176C5D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 176C5E: ret 4 */
    goto Lret;
L_176C61: ;
    /* 176C61: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 176C65: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 176C67: jne 0x176cf4 */
    if (CC_NE(fl)) goto L_176CF4;
    /* 176C6D: mov eax, dword ptr [ebx + 0x1d4] */
    eax = U32((ebx + 0x1D4u), 0);
    /* 176C73: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 176C76: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 176C79: mov al, byte ptr [ecx + 5] */
    SET_LO8(eax, U8((ecx + 0x5u), 0));
    /* 176C7C: lea esi, [ebx + 0x1d4] */
    esi = (ebx + 0x1D4u);
    /* 176C82: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 176C84: mov di, word ptr [ecx + 8] */
    SET_LO16(edi, U16((ecx + 0x8u), 0));
    /* 176C88: mov edx, 1 */
    edx = 0x1u;
    /* 176C8D: mov byte ptr [esp + 0xf], al */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(eax));
    /* 176C91: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176C92: call 0x173f80 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00173F80)(eax, edx, P_U32(esp, 0));
    /* 176C97: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 176C9A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 176C9C: je 0x176cc5 */
    if (CC_E(fl)) goto L_176CC5;
    /* 176C9E: movzx edx, byte ptr [esp + 0xf] */
    edx = P_U8((esp + 0xFu), 0);
    /* 176CA3: lea eax, [edx*8 + 0x60eddc] */
    eax = (edx * 8 + 0x60EDDCu);
    /* 176CAA: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 176CAC: mov eax, ebx */
    eax = ebx;
    /* 176CAE: mov word ptr [ebx + 0x1d8], di */
    U16((ebx + 0x1D8u), 0) = (uint16_t)(LO16(edi));
    /* 176CB5: call 0x1763d0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_001763D0)(eax);      /* EAXT: fn_001763D0 no escribe EAX en x86 (17-nov) */
    /* 176CBA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 176CBC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 176CBD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176CBE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 176CBF: mov esp, ebp */
    esp = ebp;
    /* 176CC1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 176CC2: ret 4 */
    goto Lret;
L_176CC5: ;
    /* 176CC5: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 176CC8: lea edi, [ebx + 0x1d8] */
    edi = (ebx + 0x1D8u);
    /* 176CCE: mov word ptr [edi], 0xffff */
    U16((edi), 0) = (uint16_t)(0xFFFFu);
    /* 176CD3: mov ecx, dword ptr [ecx + 0x2440] */
    ecx = U32((ecx + 0x2440u), 0);
    /* 176CD9: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 176CDD: call 0x1069d0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_001069D0)(eax, ecx);      /* EAXT: fn_001069D0 no escribe EAX en x86 (17-nov) */
    /* 176CE2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176CE3: lea eax, [ebx + 0x290] */
    eax = (ebx + 0x290u);
    /* 176CE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176CEA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176CEB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176CEC: call 0x173ff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00173FF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 176CF1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_176CF4: ;
    /* 176CF4: mov eax, ebx */
    eax = ebx;
    /* 176CF6: call 0x1763d0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_001763D0)(eax);      /* EAXT: fn_001763D0 no escribe EAX en x86 (17-nov) */
    /* 176CFB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 176CFD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 176CFE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176CFF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 176D00: mov esp, ebp */
    esp = ebp;
    /* 176D02: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 176D03: ret 4 */
    goto Lret;
L_176D06: ;
    /* 176D06: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 176D07: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
L_176D0A: ;
    /* 176D0A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 176D0B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176D0C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 176D0E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 176D0F: mov esp, ebp */
    esp = ebp;
    /* 176D11: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 176D12: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
