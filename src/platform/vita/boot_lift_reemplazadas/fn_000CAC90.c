#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x000CAC90 — elevado automáticamente de 1040 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C9C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

float fn_000CAC90(uint32_t ecx, uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_CAC90: ;
    /* CAC90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CAC91: mov ebp, esp */
    ebp = esp;
    /* CAC93: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* CAC96: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* CAC99: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* CAC9C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* CAC9E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CAC9F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CACA0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CACA1: je 0xcb097 */
    if (CC_E(fl)) goto L_CB097;
    /* CACA7: mov edx, dword ptr [0x557e24] */
    edx = U32(0x00557E24u, 0);
    /* CACAD: mov ebx, 2 */
    ebx = 0x2u;
    /* CACB2: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CACB4: jl 0xcb097 */
    if (CC_L(fl)) goto L_CB097;
    /* CACBA: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CACBD: jle 0xcaf7b */
    if (CC_LE(fl)) goto L_CAF7B;
    /* CACC3: cmp edx, 5 */
    (void)lf_sub(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* CACC6: jne 0xcb097 */
    if (CC_NE(fl)) goto L_CB097;
    /* CACCC: movss xmm3, dword ptr [0x570bcc] */
    xm3.u[0] = U32(0x00570BCCu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CACD4: movss xmm5, dword ptr [0x3a59c0] */
    xm5.u[0] = U32(0x003A59C0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* CACDC: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* CACE4: movss xmm2, dword ptr [0x3b1a64] */
    xm2.u[0] = U32(0x003B1A64u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CACEC: lea esi, [ecx + 0x6f] */
    esi = (ecx + 0x6Fu);
    /* CACEF: lea edx, [ecx + 0x18] */
    edx = (ecx + 0x18u);
    /* CACF2: lea eax, [ecx + 0x28] */
    eax = (ecx + 0x28u);
    /* CACF5: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* CACF9: lea esp, [esp] */
    esp = (esp);
L_CAD00: ;
    /* CAD00: cmp byte ptr [esi], 0 */
    (void)lf_sub(&fl, U8((esi), 0), 0x0u, 0xFFu, 0x80u);
    /* CAD03: je 0xcae00 */
    if (CC_E(fl)) goto L_CAE00;
    /* CAD09: mov bl, byte ptr [0x753130] */
    SET_LO8(ebx, U8(0x00753130u, 0));
    /* CAD0F: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* CAD11: je 0xcae00 */
    if (CC_E(fl)) goto L_CAE00;
    /* CAD17: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CAD1F: subss xmm1, dword ptr [edx + 0x3c] */
    xm1.f[0] = xm1.f[0] - F32((edx + 0x3Cu), 0);
    /* CAD24: comiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* CAD27: jbe 0xcad48 */
    if (CC_BE(fl)) goto L_CAD48;
    /* CAD29: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* CAD2C: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* CAD2E: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* CAD30: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
    /* CAD33: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* CAD36: mov dword ptr [edi + 0xc], ebx */
    U32((edi + 0xCu), 0) = (uint32_t)(ebx);
    /* CAD39: mov ebx, dword ptr [eax + 0x10] */
    ebx = U32((eax + 0x10u), 0);
    /* CAD3C: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* CAD3E: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* CAD40: mov ebx, dword ptr [eax + 0x14] */
    ebx = U32((eax + 0x14u), 0);
    /* CAD43: jmp 0xcadfd */
    goto L_CADFD;
L_CAD48: ;
    /* CAD48: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* CAD4B: jbe 0xcad5e */
    if (CC_BE(fl)) goto L_CAD5E;
    /* CAD4D: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* CAD51: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* CAD54: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* CAD58: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* CAD5C: jmp 0xcad65 */
    goto L_CAD65;
L_CAD5E: ;
    /* CAD5E: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* CAD62: movaps xmm0, xmm1 */
    xm0 = xm1;
L_CAD65: ;
    /* CAD65: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CAD69: movss xmm6, dword ptr [eax + 4] */
    xm6.u[0] = U32((eax + 0x4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* CAD6E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* CAD72: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* CAD78: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CAD7D: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* CAD81: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* CAD85: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* CAD89: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CAD8F: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* CAD95: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CAD99: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* CAD9D: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* CADA1: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* CADA5: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* CADA7: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* CADAD: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CADB3: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* CADB7: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
    /* CADBA: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* CADBE: movss dword ptr [esp + 0x2c], xmm6 */
    P_U32((esp + 0x2Cu), 0) = xm6.u[0];
    /* CADC4: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* CADC8: mov dword ptr [edi + 0xc], ebx */
    U32((edi + 0xCu), 0) = (uint32_t)(ebx);
    /* CADCB: movss xmm6, dword ptr [eax + 0x10] */
    xm6.u[0] = U32((eax + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* CADD0: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* CADD2: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* CADD6: addss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] + xm0.f[0];
    /* CADDA: movss xmm0, dword ptr [eax + 0x14] */
    xm0.u[0] = U32((eax + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CADDF: movss dword ptr [esp + 0x30], xmm6 */
    P_U32((esp + 0x30u), 0) = xm6.u[0];
    /* CADE5: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* CADE9: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* CADED: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* CADF1: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* CADF7: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* CADF9: mov ebx, dword ptr [esp + 0x34] */
    ebx = P_U32((esp + 0x34u), 0);
L_CADFD: ;
    /* CADFD: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
L_CAE00: ;
    /* CAE00: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* CAE04: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CAE07: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CAE0A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CAE0B: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CAE0C: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* CAE10: jne 0xcad00 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CAD00; }
    /* CAE16: mov al, byte ptr [ecx + 0x6c] */
    SET_LO8(eax, U8((ecx + 0x6Cu), 0));
    /* CAE19: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CAE1B: movss xmm2, dword ptr [ebp + 8] */
    xm2.u[0] = U32((ebp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CAE20: je 0xcaee1 */
    if (CC_E(fl)) goto L_CAEE1;
    /* CAE26: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* CAE29: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CAE2B: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CAE33: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* CAE37: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CAE3D: comiss xmm1, dword ptr [ecx + 0x64] */
    lf_comiss(&fl, xm1.f[0], F32((ecx + 0x64u), 0));
    /* CAE41: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* CAE44: jb 0xcae60 */
    if (CC_B(fl)) goto L_CAE60;
    /* CAE46: movss xmm1, dword ptr [ecx + 0x64] */
    xm1.u[0] = U32((ecx + 0x64u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CAE4B: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* CAE51: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* CAE55: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* CAE57: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* CAE5A: mov byte ptr [ecx + 0x6c], 0 */
    U8((ecx + 0x6Cu), 0) = (uint8_t)(0x0u);
    /* CAE5E: jmp 0xcae88 */
    goto L_CAE88;
L_CAE60: ;
    /* CAE60: movss xmm3, dword ptr [ecx + 0x64] */
    xm3.u[0] = U32((ecx + 0x64u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CAE65: subss xmm3, dword ptr [ecx + 0x5c] */
    xm3.f[0] = xm3.f[0] - F32((ecx + 0x5Cu), 0);
    /* CAE6A: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* CAE6D: divss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] / xm2.f[0];
    /* CAE71: divss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] / xm5.f[0];
    /* CAE75: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* CAE79: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* CAE7F: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* CAE83: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* CAE85: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_CAE88: ;
    /* CAE88: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* CAE8B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CAE8D: movss xmm3, dword ptr [ecx + 0x68] */
    xm3.u[0] = U32((ecx + 0x68u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CAE92: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* CAE96: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CAE9C: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* CAE9F: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* CAEA2: jb 0xcaebc */
    if (CC_B(fl)) goto L_CAEBC;
    /* CAEA4: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* CAEA7: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* CAEAD: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* CAEB1: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* CAEB3: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* CAEB6: mov byte ptr [ecx + 0x6c], 0 */
    U8((ecx + 0x6Cu), 0) = (uint8_t)(0x0u);
    /* CAEBA: jmp 0xcaee1 */
    goto L_CAEE1;
L_CAEBC: ;
    /* CAEBC: movss xmm3, dword ptr [ecx + 0x60] */
    xm3.u[0] = U32((ecx + 0x60u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CAEC1: subss xmm3, dword ptr [ecx + 0x68] */
    xm3.f[0] = xm3.f[0] - F32((ecx + 0x68u), 0);
    /* CAEC6: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* CAECA: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* CAECE: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* CAED2: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* CAED8: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* CAEDC: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* CAEDE: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_CAEE1: ;
    /* CAEE1: mov al, byte ptr [ecx + 0x6e] */
    SET_LO8(eax, U8((ecx + 0x6Eu), 0));
    /* CAEE4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CAEE6: jne 0xcb097 */
    if (CC_NE(fl)) goto L_CB097;
    /* CAEEC: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* CAEEF: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* CAEF2: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CAEF7: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CAEF9: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CAF01: movss xmm1, dword ptr [0x570c00] */
    xm1.u[0] = U32(0x00570C00u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CAF09: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* CAF0D: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* CAF11: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* CAF13: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* CAF17: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* CAF1B: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* CAF1F: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* CAF25: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CAF29: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* CAF2C: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* CAF2F: movsx edx, byte ptr [ecx + 0x6d] */
    edx = SX8(U8((ecx + 0x6Du), 0));
    /* CAF33: movzx esi, word ptr [eax] */
    esi = U16((eax), 0);
    /* CAF36: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* CAF38: je 0xcaf62 */
    if (CC_E(fl)) goto L_CAF62;
L_CAF3A: ;
    /* CAF3A: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* CAF3C: mov edx, dword ptr [ecx + 0x50] */
    edx = U32((ecx + 0x50u), 0);
    /* CAF3F: mov esi, dword ptr [ecx + 0x14] */
    esi = U32((ecx + 0x14u), 0);
    /* CAF42: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CAF43: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* CAF46: mov byte ptr [ecx + 0x6d], al */
    U8((ecx + 0x6Du), 0) = (uint8_t)(LO8(eax));
    /* CAF49: movsx eax, al */
    eax = SX8(LO8(eax));
    /* CAF4C: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* CAF4F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CAF51: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CAF53: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CAF54: call 0xc9c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000C9C10)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* CAF59: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CAF5A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CAF5B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CAF5C: mov esp, ebp */
    esp = ebp;
    /* CAF5E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CAF5F: ret 4 */
    goto Lret;
L_CAF62: ;
    /* CAF62: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* CAF65: addss xmm2, dword ptr [ecx + 0x24] */
    xm2.f[0] = xm2.f[0] + F32((ecx + 0x24u), 0);
    /* CAF6A: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* CAF6D: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* CAF72: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CAF73: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CAF74: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CAF75: mov esp, ebp */
    esp = ebp;
    /* CAF77: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CAF78: ret 4 */
    goto Lret;
L_CAF7B: ;
    /* CAF7B: movss xmm1, dword ptr [0x557e20] */
    xm1.u[0] = U32(0x00557E20u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CAF83: movss xmm2, dword ptr [0x3b1b88] */
    xm2.u[0] = U32(0x003B1B88u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CAF8B: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CAF90: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* CAF93: movss xmm0, dword ptr [0x570c00] */
    xm0.u[0] = U32(0x00570C00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CAF9B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CAF9D: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* CAFA1: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* CAFA5: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CAFAD: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* CAFB1: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* CAFB4: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* CAFB8: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* CAFBC: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* CAFC0: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* CAFC2: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* CAFC8: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CAFCC: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* CAFCF: mov al, byte ptr [ecx + 0x6e] */
    SET_LO8(eax, U8((ecx + 0x6Eu), 0));
    /* CAFD2: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* CAFD4: je 0xcafda */
    if (CC_E(fl)) goto L_CAFDA;
    /* CAFD6: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* CAFD8: jne 0xcb009 */
    if (CC_NE(fl)) goto L_CB009;
L_CAFDA: ;
    /* CAFDA: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* CAFDD: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CAFE2: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* CAFE5: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CAFE7: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* CAFEB: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* CAFEE: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* CAFF2: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* CAFF6: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* CAFFA: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* CB000: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* CB002: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CB006: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_CB009: ;
    /* CB009: cmp byte ptr [ecx + 0x6e], bl */
    (void)lf_sub(&fl, U8((ecx + 0x6Eu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* CB00C: jne 0xcb069 */
    if (CC_NE(fl)) goto L_CB069;
    /* CB00E: mov eax, dword ptr [ecx + 0x20] */
    eax = U32((ecx + 0x20u), 0);
    /* CB011: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* CB014: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CB019: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CB01B: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* CB01D: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* CB021: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* CB024: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* CB028: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* CB02C: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* CB030: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* CB036: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CB03A: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* CB03D: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* CB040: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CB045: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* CB048: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CB04A: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* CB04E: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* CB052: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* CB056: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* CB05A: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* CB060: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* CB062: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CB066: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_CB069: ;
    /* CB069: mov al, byte ptr [ecx + 0x6e] */
    SET_LO8(eax, U8((ecx + 0x6Eu), 0));
    /* CB06C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CB06E: jne 0xcb097 */
    if (CC_NE(fl)) goto L_CB097;
    /* CB070: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* CB073: movsx edx, byte ptr [ecx + 0x6d] */
    edx = SX8(U8((ecx + 0x6Du), 0));
    /* CB077: movzx esi, word ptr [eax] */
    esi = U16((eax), 0);
    /* CB07A: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* CB07C: jne 0xcaf3a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CAF3A; }
    /* CB082: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* CB085: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CB08A: addss xmm0, dword ptr [ecx + 0x24] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x24u), 0);
    /* CB08F: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* CB092: movss dword ptr [ecx + 4], xmm0 */
    U32((ecx + 0x4u), 0) = xm0.u[0];
L_CB097: ;
    /* CB097: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CB098: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CB099: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CB09A: mov esp, ebp */
    esp = ebp;
    /* CB09C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CB09D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
