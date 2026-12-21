/* 0x000BADA0 — elevado automáticamente de 2064 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000BBE30(void);
extern void fn_001C3680(void);
extern void fn_001C4E20(void);
extern void fn_001C6C10(void);
extern void fn_002116C0(void);
extern void fn_00211850(void);
extern void fn_00211930(void);
extern void fn_00211970(void);
extern void fn_002119A0(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000BADA0(uint32_t eax, uint32_t ecx)
{
    XB_COV(2508);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 4;
    P_U32(esp, 0) = 0;
L_BADA0: ;
    /* BADA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BADA1: mov ebp, esp */
    ebp = esp;
    /* BADA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* BADA6: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* BADA9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BADAA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BADAC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BADAD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BADAE: mov edi, ecx */
    edi = ecx;
    /* BADB0: mov byte ptr [edi + 0xa], 1 */
    U8((edi + 0xAu), 0) = (uint8_t)(0x1u);
    /* BADB4: mov byte ptr [edi + 0xb], bl */
    U8((edi + 0xBu), 0) = (uint8_t)(LO8(ebx));
    /* BADB7: mov dword ptr [edi + 0xe20], eax */
    U32((edi + 0xE20u), 0) = (uint32_t)(eax);
    /* BADBD: add eax, 0xc8 */
    eax = lf_add(&fl, eax, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* BADC2: mov dword ptr [edi + 0xe44], eax */
    U32((edi + 0xE44u), 0) = (uint32_t)(eax);
    /* BADC8: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* BADCB: mov dword ptr [edi + 0xe24], eax */
    U32((edi + 0xE24u), 0) = (uint32_t)(eax);
    /* BADD1: add eax, 0xc8 */
    eax = lf_add(&fl, eax, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* BADD6: mov dword ptr [edi + 0xe48], eax */
    U32((edi + 0xE48u), 0) = (uint32_t)(eax);
    /* BADDC: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* BADDF: mov dword ptr [edi + 0xe28], eax */
    U32((edi + 0xE28u), 0) = (uint32_t)(eax);
    /* BADE5: add eax, 0xc8 */
    eax = lf_add(&fl, eax, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* BADEA: mov dword ptr [edi + 0xe4c], eax */
    U32((edi + 0xE4Cu), 0) = (uint32_t)(eax);
    /* BADF0: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* BADF3: mov dword ptr [edi + 0xe2c], eax */
    U32((edi + 0xE2Cu), 0) = (uint32_t)(eax);
    /* BADF9: add eax, 0xc8 */
    eax = lf_add(&fl, eax, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* BADFE: mov dword ptr [edi + 0xe50], eax */
    U32((edi + 0xE50u), 0) = (uint32_t)(eax);
    /* BAE04: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* BAE07: mov dword ptr [edi + 0xe30], eax */
    U32((edi + 0xE30u), 0) = (uint32_t)(eax);
    /* BAE0D: add eax, 0xc8 */
    eax = lf_add(&fl, eax, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* BAE12: mov dword ptr [edi + 0xe54], eax */
    U32((edi + 0xE54u), 0) = (uint32_t)(eax);
    /* BAE18: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* BAE1B: mov dword ptr [edi + 0xe34], eax */
    U32((edi + 0xE34u), 0) = (uint32_t)(eax);
    /* BAE21: add eax, 0xc8 */
    eax = lf_add(&fl, eax, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* BAE26: mov dword ptr [edi + 0xe58], eax */
    U32((edi + 0xE58u), 0) = (uint32_t)(eax);
    /* BAE2C: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* BAE2F: mov dword ptr [edi + 0xe38], eax */
    U32((edi + 0xE38u), 0) = (uint32_t)(eax);
    /* BAE35: add eax, 0xc8 */
    eax = lf_add(&fl, eax, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* BAE3A: mov dword ptr [edi + 0xe5c], eax */
    U32((edi + 0xE5Cu), 0) = (uint32_t)(eax);
    /* BAE40: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* BAE43: mov dword ptr [edi + 0xe3c], eax */
    U32((edi + 0xE3Cu), 0) = (uint32_t)(eax);
    /* BAE49: add eax, 0xc8 */
    eax = lf_add(&fl, eax, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* BAE4E: mov dword ptr [edi + 0xe60], eax */
    U32((edi + 0xE60u), 0) = (uint32_t)(eax);
    /* BAE54: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* BAE57: mov dword ptr [edi + 0xe40], eax */
    U32((edi + 0xE40u), 0) = (uint32_t)(eax);
    /* BAE5D: add eax, 0xc8 */
    eax = lf_add(&fl, eax, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* BAE62: mov dword ptr [edi + 0xe64], eax */
    U32((edi + 0xE64u), 0) = (uint32_t)(eax);
    /* BAE68: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* BAE6B: mov dword ptr [edi + 0xe68], eax */
    U32((edi + 0xE68u), 0) = (uint32_t)(eax);
    /* BAE71: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* BAE77: mov dword ptr [edi + 0xe80], ebx */
    U32((edi + 0xE80u), 0) = (uint32_t)(ebx);
    /* BAE7D: mov byte ptr [edi + 0xe84], bl */
    U8((edi + 0xE84u), 0) = (uint8_t)(LO8(ebx));
    /* BAE83: mov dword ptr [edi + 0xe7c], ebx */
    U32((edi + 0xE7Cu), 0) = (uint32_t)(ebx);
    /* BAE89: mov word ptr [edi + 0xe78], bx */
    U16((edi + 0xE78u), 0) = (uint16_t)(LO16(ebx));
    /* BAE90: mov word ptr [edi + 0xe7a], 1 */
    U16((edi + 0xE7Au), 0) = (uint16_t)(0x1u);
    /* BAE99: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* BAE9C: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* BAE9F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BAEA1: jne 0xbaea7 */
    if (CC_NE(fl)) goto L_BAEA7;
    /* BAEA3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BAEA5: jmp 0xbaec8 */
    goto L_BAEC8;
L_BAEA7: ;
    /* BAEA7: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* BAEA9: mov dword ptr [edx + 0x10], esi */
    U32((edx + 0x10u), 0) = (uint32_t)(esi);
    /* BAEAC: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* BAEAE: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BAEB0: je 0xbaeb5 */
    if (CC_E(fl)) goto L_BAEB5;
    /* BAEB2: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
L_BAEB5: ;
    /* BAEB5: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* BAEB8: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BAEBA: jne 0xbaec0 */
    if (CC_NE(fl)) goto L_BAEC0;
    /* BAEBC: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* BAEBE: jmp 0xbaec5 */
    goto L_BAEC5;
L_BAEC0: ;
    /* BAEC0: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* BAEC2: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_BAEC5: ;
    /* BAEC5: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
L_BAEC8: ;
    /* BAEC8: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BAED0: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* BAED3: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BAED6: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* BAED9: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* BAEDD: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* BAEE2: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* BAEE7: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* BAEEC: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* BAEF1: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* BAEF6: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* BAEFB: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* BAF00: mov dword ptr [edi + 0xe74], eax */
    U32((edi + 0xE74u), 0) = (uint32_t)(eax);
    /* BAF06: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* BAF0A: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* BAF0F: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* BAF14: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* BAF19: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* BAF1E: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* BAF23: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* BAF28: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* BAF2D: mov ecx, dword ptr [0x406b60] */
    ecx = U32(0x00406B60u, 0);
    /* BAF33: mov eax, dword ptr [edi + 0xe74] */
    eax = U32((edi + 0xE74u), 0);
    /* BAF39: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BAF3B: mov edx, dword ptr [0x406b64] */
    edx = U32(0x00406B64u, 0);
    /* BAF41: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* BAF44: mov ecx, dword ptr [edi + 0xe74] */
    ecx = U32((edi + 0xE74u), 0);
    /* BAF4A: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* BAF4E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BAF4F: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BAF54: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BAF59: mov dword ptr [edi + 0xe70], eax */
    U32((edi + 0xE70u), 0) = (uint32_t)(eax);
    /* BAF5F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* BAF62: divss xmm2, dword ptr [0x406b50] */
    xm2.f[0] = xm2.f[0] / F32(0x00406B50u, 0);
    /* BAF6A: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* BAF70: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* BAF74: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* BAF77: divss xmm2, dword ptr [0x406b54] */
    xm2.f[0] = xm2.f[0] / F32(0x00406B54u, 0);
    /* BAF7F: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* BAF82: mov dword ptr [eax + 0x28], 0x1f */
    U32((eax + 0x28u), 0) = (uint32_t)(0x1Fu);
    /* BAF89: mov dword ptr [eax + 0x2c], ebx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ebx);
    /* BAF8C: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* BAF92: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* BAF96: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* BAF99: movss xmm2, dword ptr [0x406b50] */
    xm2.u[0] = U32(0x00406B50u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BAFA1: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* BAFA5: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* BAFAB: movss xmm2, dword ptr [0x406b54] */
    xm2.u[0] = U32(0x00406B54u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BAFB3: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* BAFB7: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* BAFBB: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* BAFC1: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* BAFC5: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* BAFC9: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* BAFCD: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* BAFD0: subss xmm2, dword ptr [esp + 0x10] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x10u), 0);
    /* BAFD6: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* BAFDC: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* BAFE0: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* BAFE2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* BAFE5: subss xmm2, dword ptr [esp + 0x14] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x14u), 0);
    /* BAFEB: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* BAFF1: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* BAFF5: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* BAFF8: mov edx, dword ptr [0x406b50] */
    edx = U32(0x00406B50u, 0);
    /* BAFFE: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* BB001: mov ecx, dword ptr [0x406b54] */
    ecx = U32(0x00406B54u, 0);
    /* BB007: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* BB00A: movaps xmm2, xmmword ptr [0x557d50] */
    lf_load_ps(&xm2, 0x00557D50u);
    /* BB011: movaps xmmword ptr [eax + 0x10], xmm2 */
    lf_store_ps((eax + 0x10u), &xm2);
    /* BB015: mov dword ptr [eax + 0x3c], 0xfb200 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xFB200u);
    /* BB01C: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* BB020: mov edx, dword ptr [edi + 0xe74] */
    edx = U32((edi + 0xE74u), 0);
    /* BB026: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* BB029: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB02A: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BB02F: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BB034: mov dword ptr [edi + 0xe6c], eax */
    U32((edi + 0xE6Cu), 0) = (uint32_t)(eax);
    /* BB03A: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* BB040: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* BB046: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* BB04C: push 0x557d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D40u;
    /* BB051: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* BB055: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB056: lea esi, [edi + 0x18] */
    esi = (edi + 0x18u);
    /* BB059: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB05A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB05B: mov eax, 0x406b58 */
    eax = 0x406B58u;
    /* BB060: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* BB064: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* BB06A: call 0x1c3680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C3680)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* BB06F: movss xmm1, dword ptr [0x3a82f4] */
    xm1.u[0] = U32(0x003A82F4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BB077: movss xmm0, dword ptr [0x3b07bc] */
    xm0.u[0] = U32(0x003B07BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BB07F: movss xmm2, dword ptr [0x395d68] */
    xm2.u[0] = U32(0x00395D68u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BB087: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* BB08A: lea edx, [edi + 0xe0] */
    edx = (edi + 0xE0u);
    /* BB090: mov dword ptr [edi + 0x30], edx */
    U32((edi + 0x30u), 0) = (uint32_t)(edx);
    /* BB093: mov edx, dword ptr [edi + 0xe68] */
    edx = U32((edi + 0xE68u), 0);
    /* BB099: lea eax, [edi + 0x38] */
    eax = (edi + 0x38u);
    /* BB09C: lea ecx, [edi + 0xb0] */
    ecx = (edi + 0xB0u);
    /* BB0A2: mov dword ptr [edi + 0x28], eax */
    U32((edi + 0x28u), 0) = (uint32_t)(eax);
    /* BB0A5: mov dword ptr [edi + 0x2c], ecx */
    U32((edi + 0x2Cu), 0) = (uint32_t)(ecx);
    /* BB0A8: mov dword ptr [edi + 0x20], 0xa */
    U32((edi + 0x20u), 0) = (uint32_t)(0xAu);
    /* BB0AF: mov dword ptr [edi + 0x24], 4 */
    U32((edi + 0x24u), 0) = (uint32_t)(0x4u);
    /* BB0B6: mov dword ptr [edi + 0x34], edx */
    U32((edi + 0x34u), 0) = (uint32_t)(edx);
    /* BB0B9: mov edx, dword ptr [0x406b58] */
    edx = U32(0x00406B58u, 0);
    /* BB0BF: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* BB0C1: mov edx, dword ptr [0x406b5c] */
    edx = U32(0x00406B5Cu, 0);
    /* BB0C7: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* BB0CB: movss xmm0, dword ptr [0x3a3984] */
    xm0.u[0] = U32(0x003A3984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BB0D3: movss dword ptr [edi + 0xbc], xmm1 */
    U32((edi + 0xBCu), 0) = xm1.u[0];
    /* BB0DB: movss dword ptr [edi + 0xc8], xmm1 */
    U32((edi + 0xC8u), 0) = xm1.u[0];
    /* BB0E3: movss dword ptr [edi + 0xd4], xmm1 */
    U32((edi + 0xD4u), 0) = xm1.u[0];
    /* BB0EB: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BB0F3: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* BB0F7: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* BB0FA: movss dword ptr [edi + 0xb4], xmm0 */
    U32((edi + 0xB4u), 0) = xm0.u[0];
    /* BB102: mov byte ptr [edi + 0xb8], 1 */
    U8((edi + 0xB8u), 0) = (uint8_t)(0x1u);
    /* BB109: movss dword ptr [edi + 0xc0], xmm0 */
    U32((edi + 0xC0u), 0) = xm0.u[0];
    /* BB111: mov byte ptr [edi + 0xc4], 1 */
    U8((edi + 0xC4u), 0) = (uint8_t)(0x1u);
    /* BB118: movss dword ptr [edi + 0xcc], xmm2 */
    U32((edi + 0xCCu), 0) = xm2.u[0];
    /* BB120: mov byte ptr [edi + 0xd0], bl */
    U8((edi + 0xD0u), 0) = (uint8_t)(LO8(ebx));
    /* BB126: movss dword ptr [edi + 0xd8], xmm3 */
    U32((edi + 0xD8u), 0) = xm3.u[0];
    /* BB12E: mov byte ptr [edi + 0xdc], 1 */
    U8((edi + 0xDCu), 0) = (uint8_t)(0x1u);
    /* BB135: movss dword ptr [edi + 0x3c], xmm0 */
    U32((edi + 0x3Cu), 0) = xm0.u[0];
    /* BB13A: mov byte ptr [edi + 0x40], bl */
    U8((edi + 0x40u), 0) = (uint8_t)(LO8(ebx));
    /* BB13D: lea eax, [edi + 0x48] */
    eax = (edi + 0x48u);
    /* BB140: mov ecx, 9 */
    ecx = 0x9u;
    /* BB145: jmp 0xbb150 */
    goto L_BB150;
L_BB150: ;
    /* BB150: movss dword ptr [eax - 4], xmm1 */
    U32((eax + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* BB155: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* BB159: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* BB15C: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BB15F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BB160: jne 0xbb150 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BB150; }
    /* BB162: movaps xmm2, xmmword ptr [0x557c60] */
    lf_load_ps(&xm2, 0x00557C60u);
    /* BB169: movaps xmmword ptr [edi + 0xda0], xmm2 */
    lf_store_ps((edi + 0xDA0u), &xm2);
    /* BB170: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BB178: movss dword ptr [edi + 0xdc0], xmm0 */
    U32((edi + 0xDC0u), 0) = xm0.u[0];
    /* BB180: mov eax, dword ptr [0x4d6548] */
    eax = U32(0x004D6548u, 0);
    /* BB185: mov dword ptr [edi + 0xdc4], eax */
    U32((edi + 0xDC4u), 0) = (uint32_t)(eax);
    /* BB18B: mov dword ptr [edi + 0xdcc], ebx */
    U32((edi + 0xDCCu), 0) = (uint32_t)(ebx);
    /* BB191: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* BB197: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* BB19A: mov eax, dword ptr [edx + 0x98] */
    eax = U32((edx + 0x98u), 0);
    /* BB1A0: mov dword ptr [edi + 0xdc8], eax */
    U32((edi + 0xDC8u), 0) = (uint32_t)(eax);
    /* BB1A6: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* BB1AC: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* BB1B0: mov dword ptr [edi + 0xdb4], edx */
    U32((edi + 0xDB4u), 0) = (uint32_t)(edx);
    /* BB1B6: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* BB1BC: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* BB1C0: mov dword ptr [edi + 0xdb0], ecx */
    U32((edi + 0xDB0u), 0) = (uint32_t)(ecx);
    /* BB1C6: movaps xmm4, xmmword ptr [0x557c60] */
    lf_load_ps(&xm4, 0x00557C60u);
    /* BB1CD: movaps xmmword ptr [edi + 0xdf0], xmm4 */
    lf_store_ps((edi + 0xDF0u), &xm4);
    /* BB1D4: movss xmm4, dword ptr [0x398f54] */
    xm4.u[0] = U32(0x00398F54u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* BB1DC: movss dword ptr [edi + 0xe10], xmm0 */
    U32((edi + 0xE10u), 0) = xm0.u[0];
    /* BB1E4: mov eax, dword ptr [0x4d6548] */
    eax = U32(0x004D6548u, 0);
    /* BB1E9: mov dword ptr [edi + 0xe14], eax */
    U32((edi + 0xE14u), 0) = (uint32_t)(eax);
    /* BB1EF: mov dword ptr [edi + 0xe1c], ebx */
    U32((edi + 0xE1Cu), 0) = (uint32_t)(ebx);
    /* BB1F5: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* BB1FB: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* BB1FE: mov eax, dword ptr [edx + 0x9c] */
    eax = U32((edx + 0x9Cu), 0);
    /* BB204: mov dword ptr [edi + 0xe18], eax */
    U32((edi + 0xE18u), 0) = (uint32_t)(eax);
    /* BB20A: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* BB210: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* BB214: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* BB21A: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* BB21E: mov eax, 0x1c4b10 */
    eax = 0x1C4B10u;
    /* BB223: mov dword ptr [edi + 0xe00], ecx */
    U32((edi + 0xE00u), 0) = (uint32_t)(ecx);
    /* BB229: mov dword ptr [edi + 0xe04], edx */
    U32((edi + 0xE04u), 0) = (uint32_t)(edx);
    /* BB22F: mov ecx, 0x1c3b10 */
    ecx = 0x1C3B10u;
    /* BB234: mov dword ptr [edi + 0xfc], eax */
    U32((edi + 0xFCu), 0) = (uint32_t)(eax);
    /* BB23A: mov dword ptr [edi + 0x108], eax */
    U32((edi + 0x108u), 0) = (uint32_t)(eax);
    /* BB240: lea edx, [edi + 0xd80] */
    edx = (edi + 0xD80u);
    /* BB246: lea eax, [edi + 0xdd0] */
    eax = (edi + 0xDD0u);
    /* BB24C: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* BB252: movss xmm4, dword ptr [0x3b1b50] */
    xm4.u[0] = U32(0x003B1B50u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* BB25A: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* BB260: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* BB266: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* BB26C: movss dword ptr [esp + 0x6c], xmm1 */
    P_U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* BB272: lea esi, [edi + 0xe44] */
    esi = (edi + 0xE44u);
    /* BB278: mov dword ptr [edi + 0xf8], ecx */
    U32((edi + 0xF8u), 0) = (uint32_t)(ecx);
    /* BB27E: mov dword ptr [edi + 0x100], edx */
    U32((edi + 0x100u), 0) = (uint32_t)(edx);
    /* BB284: mov dword ptr [edi + 0x104], ecx */
    U32((edi + 0x104u), 0) = (uint32_t)(ecx);
    /* BB28A: mov dword ptr [edi + 0x10c], eax */
    U32((edi + 0x10Cu), 0) = (uint32_t)(eax);
    /* BB290: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* BB296: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* BB29C: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* BB2A2: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* BB2A8: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* BB2AD: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* BB2B3: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* BB2B9: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* BB2BF: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* BB2C5: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* BB2CB: movaps xmm2, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm2, (esp + 0x60u));
    /* BB2D0: mov dword ptr [edi + 0xe0], ebx */
    U32((edi + 0xE0u), 0) = (uint32_t)(ebx);
    /* BB2D6: mov dword ptr [edi + 0xe4], ebx */
    U32((edi + 0xE4u), 0) = (uint32_t)(ebx);
    /* BB2DC: mov dword ptr [edi + 0xe8], ebx */
    U32((edi + 0xE8u), 0) = (uint32_t)(ebx);
    /* BB2E2: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* BB2E8: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* BB2EE: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* BB2F4: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* BB2FA: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* BB300: movss dword ptr [esp + 0x48], xmm3 */
    P_U32((esp + 0x48u), 0) = xm3.u[0];
    /* BB306: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* BB30A: lea ecx, [edi + 0x780] */
    ecx = (edi + 0x780u);
    /* BB310: lea eax, [edi + 0x2f0] */
    eax = (edi + 0x2F0u);
    /* BB316: lea edx, [edi + 0x138] */
    edx = (edi + 0x138u);
    /* BB31C: mov dword ptr [esp + 0x18], 9 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x9u);
L_BB324: ;
    /* BB324: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* BB328: mov dword ptr [eax - 0x20], ebx */
    U32((eax + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* BB32B: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* BB32F: mov dword ptr [eax - 0x1c], ebx */
    U32((eax + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* BB332: movaps xmmword ptr [eax - 0x30], xmm1 */
    lf_store_ps((eax + 0xFFFFFFD0u), &xm1);
    /* BB336: mov ebx, dword ptr [0x4649d4] */
    ebx = U32(0x004649D4u, 0);
    /* BB33C: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* BB33E: mov ebx, dword ptr [0x557a70] */
    ebx = U32(0x00557A70u, 0);
    /* BB344: mov dword ptr [eax - 0x10], ebx */
    U32((eax + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* BB347: mov ebx, dword ptr [0x557a74] */
    ebx = U32(0x00557A74u, 0);
    /* BB34D: mov dword ptr [eax - 0xc], ebx */
    U32((eax + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* BB350: mov ebx, dword ptr [0x557a78] */
    ebx = U32(0x00557A78u, 0);
    /* BB356: mov dword ptr [eax - 8], ebx */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* BB359: mov ebx, dword ptr [0x557a7c] */
    ebx = U32(0x00557A7Cu, 0);
    /* BB35F: mov dword ptr [eax - 4], ebx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* BB362: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* BB366: mov dword ptr [eax - 0x18], ebx */
    U32((eax + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* BB369: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* BB36D: mov dword ptr [eax - 0x14], ebx */
    U32((eax + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* BB370: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* BB374: mov dword ptr [eax + 0x220], ebx */
    U32((eax + 0x220u), 0) = (uint32_t)(ebx);
    /* BB37A: mov ebx, dword ptr [esp + 0x34] */
    ebx = P_U32((esp + 0x34u), 0);
    /* BB37E: mov dword ptr [eax + 0x224], ebx */
    U32((eax + 0x224u), 0) = (uint32_t)(ebx);
    /* BB384: movaps xmmword ptr [eax + 0x210], xmm2 */
    lf_store_ps((eax + 0x210u), &xm2);
    /* BB38B: mov ebx, dword ptr [0x464a5c] */
    ebx = U32(0x00464A5Cu, 0);
    /* BB391: mov dword ptr [eax + 0x240], ebx */
    U32((eax + 0x240u), 0) = (uint32_t)(ebx);
    /* BB397: mov ebx, dword ptr [0x557ab0] */
    ebx = U32(0x00557AB0u, 0);
    /* BB39D: mov dword ptr [eax + 0x230], ebx */
    U32((eax + 0x230u), 0) = (uint32_t)(ebx);
    /* BB3A3: mov ebx, dword ptr [0x557ab4] */
    ebx = U32(0x00557AB4u, 0);
    /* BB3A9: mov dword ptr [eax + 0x234], ebx */
    U32((eax + 0x234u), 0) = (uint32_t)(ebx);
    /* BB3AF: mov ebx, dword ptr [0x557ab8] */
    ebx = U32(0x00557AB8u, 0);
    /* BB3B5: mov dword ptr [eax + 0x238], ebx */
    U32((eax + 0x238u), 0) = (uint32_t)(ebx);
    /* BB3BB: mov ebx, dword ptr [0x557abc] */
    ebx = U32(0x00557ABCu, 0);
    /* BB3C1: mov dword ptr [eax + 0x23c], ebx */
    U32((eax + 0x23Cu), 0) = (uint32_t)(ebx);
    /* BB3C7: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* BB3CB: mov dword ptr [eax + 0x228], ebx */
    U32((eax + 0x228u), 0) = (uint32_t)(ebx);
    /* BB3D1: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* BB3D5: mov dword ptr [eax + 0x22c], ebx */
    U32((eax + 0x22Cu), 0) = (uint32_t)(ebx);
    /* BB3DB: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* BB3E2: movaps xmmword ptr [ecx - 0x20], xmm3 */
    lf_store_ps((ecx + 0xFFFFFFE0u), &xm3);
    /* BB3E6: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* BB3EA: mov ebx, dword ptr [0x4d6548] */
    ebx = U32(0x004D6548u, 0);
    /* BB3F0: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* BB3F3: mov ebx, dword ptr [esi - 0x24] */
    ebx = U32((esi + 0xFFFFFFDCu), 0);
    /* BB3F6: mov dword ptr [ecx + 8], ebx */
    U32((ecx + 0x8u), 0) = (uint32_t)(ebx);
    /* BB3F9: mov ebx, dword ptr [esp + 0x40] */
    ebx = P_U32((esp + 0x40u), 0);
    /* BB3FD: mov dword ptr [ecx - 0x10], ebx */
    U32((ecx + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* BB400: mov ebx, dword ptr [esp + 0x44] */
    ebx = P_U32((esp + 0x44u), 0);
    /* BB404: mov dword ptr [ecx - 0xc], ebx */
    U32((ecx + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* BB407: mov dword ptr [ecx + 0xc], 0 */
    U32((ecx + 0xCu), 0) = (uint32_t)(0x0u);
    /* BB40E: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* BB415: movaps xmmword ptr [ecx + 0x2b0], xmm3 */
    lf_store_ps((ecx + 0x2B0u), &xm3);
    /* BB41C: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* BB41E: movss dword ptr [ecx + 0x2d0], xmm0 */
    U32((ecx + 0x2D0u), 0) = xm0.u[0];
    /* BB426: mov ebx, dword ptr [0x4d6548] */
    ebx = U32(0x004D6548u, 0);
    /* BB42C: mov dword ptr [ecx + 0x2d4], ebx */
    U32((ecx + 0x2D4u), 0) = (uint32_t)(ebx);
    /* BB432: mov ebx, dword ptr [esp + 0x48] */
    ebx = P_U32((esp + 0x48u), 0);
    /* BB436: mov dword ptr [ecx + 0x2c0], ebx */
    U32((ecx + 0x2C0u), 0) = (uint32_t)(ebx);
    /* BB43C: mov ebx, dword ptr [esp + 0x4c] */
    ebx = P_U32((esp + 0x4Cu), 0);
    /* BB440: mov dword ptr [ecx + 0x2c4], ebx */
    U32((ecx + 0x2C4u), 0) = (uint32_t)(ebx);
    /* BB446: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BB448: mov dword ptr [ecx + 0x2d8], esi */
    U32((ecx + 0x2D8u), 0) = (uint32_t)(esi);
    /* BB44E: mov dword ptr [ecx + 0x2dc], 0 */
    U32((ecx + 0x2DCu), 0) = (uint32_t)(0x0u);
    /* BB458: mov word ptr [esi], bx */
    U16((esi), 0) = (uint16_t)(LO16(ebx));
    /* BB45B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* BB45D: jmp 0xbb461 */
    goto L_BB461;
L_BB45F: ;
    /* BB45F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_BB461: ;
    /* BB461: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* BB464: jne 0xbb47b */
    if (CC_NE(fl)) goto L_BB47B;
    /* BB466: lea ebx, [ecx - 0x40] */
    ebx = (ecx + 0xFFFFFFC0u);
    /* BB469: mov dword ptr [edx - 4], 0x1c3b10 */
    U32((edx + 0xFFFFFFFCu), 0) = (uint32_t)(0x1C3B10u);
    /* BB470: mov dword ptr [edx], 0x1c4b10 */
    U32((edx), 0) = (uint32_t)(0x1C4B10u);
    /* BB476: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* BB479: jmp 0xbb4c7 */
    goto L_BB4C7;
L_BB47B: ;
    /* BB47B: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* BB47E: jne 0xbb499 */
    if (CC_NE(fl)) goto L_BB499;
    /* BB480: lea ebx, [ecx + 0x290] */
    ebx = (ecx + 0x290u);
    /* BB486: mov dword ptr [edx - 0x10], 0x1c3b10 */
    U32((edx + 0xFFFFFFF0u), 0) = (uint32_t)(0x1C3B10u);
    /* BB48D: mov dword ptr [edx - 0xc], 0x1c4b10 */
    U32((edx + 0xFFFFFFF4u), 0) = (uint32_t)(0x1C4B10u);
    /* BB494: mov dword ptr [edx - 8], ebx */
    U32((edx + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* BB497: jmp 0xbb4c7 */
    goto L_BB4C7;
L_BB499: ;
    /* BB499: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BB49B: jne 0xbb4af */
    if (CC_NE(fl)) goto L_BB4AF;
    /* BB49D: mov dword ptr [edx - 0x28], ebx */
    U32((edx + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* BB4A0: lea ebx, [eax - 0x30] */
    ebx = (eax + 0xFFFFFFD0u);
    /* BB4A3: mov dword ptr [edx - 0x24], 0x1c4dc0 */
    U32((edx + 0xFFFFFFDCu), 0) = (uint32_t)(0x1C4DC0u);
    /* BB4AA: mov dword ptr [edx - 0x20], ebx */
    U32((edx + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* BB4AD: jmp 0xbb4c7 */
    goto L_BB4C7;
L_BB4AF: ;
    /* BB4AF: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* BB4B2: jne 0xbb4c7 */
    if (CC_NE(fl)) goto L_BB4C7;
    /* BB4B4: mov dword ptr [edx - 0x1c], ebx */
    U32((edx + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* BB4B7: lea ebx, [eax + 0x210] */
    ebx = (eax + 0x210u);
    /* BB4BD: mov dword ptr [edx - 0x18], 0x1c4dc0 */
    U32((edx + 0xFFFFFFE8u), 0) = (uint32_t)(0x1C4DC0u);
    /* BB4C4: mov dword ptr [edx - 0x14], ebx */
    U32((edx + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
L_BB4C7: ;
    /* BB4C7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BB4C8: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB4CB: jl 0xbb45f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BB45F; }
    /* BB4CD: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* BB4D1: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* BB4D5: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB4D8: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* BB4DB: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* BB4DE: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* BB4E1: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BB4E2: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* BB4E6: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* BB4EA: jne 0xbb324 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BB324; }
    /* BB4F0: mov dword ptr [edi + 0xc], 0xffffffff */
    U32((edi + 0xCu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* BB4F7: mov al, byte ptr [0x57c69c] */
    SET_LO8(eax, U8(0x0057C69Cu, 0));
    /* BB4FC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BB4FE: je 0xbb509 */
    if (CC_E(fl)) goto L_BB509;
    /* BB500: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BB502: call 0xbbe30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000BBE30)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* BB507: jmp 0xbb514 */
    goto L_BB514;
L_BB509: ;
    /* BB509: mov esi, dword ptr [edi + 0xe6c] */
    esi = U32((edi + 0xE6Cu), 0);
    /* BB50F: call 0x1c4e20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C4E20)(esi);
L_BB514: ;
    /* BB514: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* BB51A: mov esi, dword ptr [edi + 0xe80] */
    esi = U32((edi + 0xE80u), 0);
    /* BB520: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB521: call 0x2119a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002119A0)(P_U32(esp, 0));
    /* BB526: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB529: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB52B: jge 0xbb5b0 */
    if (CC_GE(fl)) goto L_BB5B0;
    /* BB531: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_BB533: ;
    /* BB533: mov edx, dword ptr [edi + 0xe80] */
    edx = U32((edi + 0xE80u), 0);
    /* BB539: add edx, 9 */
    edx = lf_add(&fl, edx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BB53C: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BB53E: jge 0xbb5a7 */
    if (CC_GE(fl)) goto L_BB5A7;
    /* BB540: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* BB545: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB546: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB547: call 0x211970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211970)(P_U32(esp, 0), P_U32(esp, 4));
    /* BB54C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BB54F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB551: je 0xbb56c */
    if (CC_E(fl)) goto L_BB56C;
    /* BB553: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* BB555: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB556: call 0x2116c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116C0)(P_U32(esp, 0));
    /* BB55B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB55E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB55F: lea ecx, [esp + 0x78] */
    ecx = (esp + 0x78u);
    /* BB563: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB564: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* BB569: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_BB56C: ;
    /* BB56C: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* BB571: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* BB575: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB576: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB577: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* BB57C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BB57F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB581: je 0xbb593 */
    if (CC_E(fl)) goto L_BB593;
    /* BB583: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB584: call 0x211850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211850)(P_U32(esp, 0));
    /* BB589: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB58C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB58E: jle 0xbb593 */
    if (CC_LE(fl)) goto L_BB593;
    /* BB590: mov byte ptr [edi + 0x10], bl */
    U8((edi + 0x10u), 0) = (uint8_t)(LO8(ebx));
L_BB593: ;
    /* BB593: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* BB599: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BB59A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BB59B: call 0x2119a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002119A0)(P_U32(esp, 0));
    /* BB5A0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BB5A3: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BB5A5: jl 0xbb533 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BB533; }
L_BB5A7: ;
    /* BB5A7: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* BB5A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BB5AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BB5AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BB5AC: mov esp, ebp */
    esp = ebp;
    /* BB5AE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BB5AF: ret  */
    goto Lret;
L_BB5B0: ;
    /* BB5B0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BB5B1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BB5B2: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* BB5B4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BB5B5: mov esp, ebp */
    esp = ebp;
    /* BB5B7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BB5B8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
