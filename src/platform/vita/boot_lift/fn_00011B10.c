/* 0x00011B10 — elevado automáticamente de 634 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — without moving the eye. `FUN_00011B10` is matrix → quaternion. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00011B10(uint32_t eax, uint32_t ecx)
{
    XB_COV(1114);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_11B10: ;
    /* 11B10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11B11: mov ebp, esp */
    ebp = esp;
    /* 11B13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B16: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11B19: movss xmm1, dword ptr [eax + 0x28] */
    xm1.u[0] = U32((eax + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11B1E: addss xmm1, dword ptr [eax + 0x14] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x14u), 0);
    /* 11B23: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 11B26: addss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] + F32((eax), 0);
    /* 11B2A: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 11B31: jbe 0x11bba */
    if (CC_BE(fl)) goto L_11BBA;
    /* 11B37: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 11B3F: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 11B45: sqrtss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x8u), 0));
    /* 11B4B: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11B51: movss xmm0, dword ptr [eax + 0x18] */
    xm0.u[0] = U32((eax + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B56: subss xmm0, dword ptr [eax + 0x24] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x24u), 0);
    /* 11B5B: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11B63: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 11B67: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B6C: subss xmm0, dword ptr [eax + 8] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x8u), 0);
    /* 11B71: movss dword ptr [ecx + 4], xmm0 */
    U32((ecx + 0x4u), 0) = xm0.u[0];
    /* 11B76: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B7B: subss xmm0, dword ptr [eax + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x10u), 0);
    /* 11B80: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* 11B85: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11B8B: movaps xmm3, xmmword ptr [ecx] */
    lf_load_ps(&xm3, (ecx));
    /* 11B8E: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 11B91: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 11B95: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 11B9B: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 11B9F: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11BA3: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11BA7: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 11BAA: movaps xmmword ptr [ecx], xmm3 */
    lf_store_ps((ecx), &xm3);
    /* 11BAD: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 11BB1: movss dword ptr [ecx + 0xc], xmm0 */
    U32((ecx + 0xCu), 0) = xm0.u[0];
    /* 11BB6: mov esp, ebp */
    esp = ebp;
    /* 11BB8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11BB9: ret  */
    goto Lret;
L_11BBA: ;
    /* 11BBA: movss xmm0, dword ptr [eax + 0x14] */
    xm0.u[0] = U32((eax + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BBF: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 11BC2: movss xmm0, dword ptr [eax + 0x28] */
    xm0.u[0] = U32((eax + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11BC7: jbe 0x11bdd */
    if (CC_BE(fl)) goto L_11BDD;
    /* 11BC9: comiss xmm0, dword ptr [eax + 0x14] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x14u), 0));
    /* 11BCD: jbe 0x11bd6 */
    if (CC_BE(fl)) goto L_11BD6;
    /* 11BCF: mov edx, 2 */
    edx = 0x2u;
    /* 11BD4: jmp 0x11beb */
    goto L_11BEB;
L_11BD6: ;
    /* 11BD6: mov edx, 1 */
    edx = 0x1u;
    /* 11BDB: jmp 0x11beb */
    goto L_11BEB;
L_11BDD: ;
    /* 11BDD: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 11BE0: jbe 0x11be9 */
    if (CC_BE(fl)) goto L_11BE9;
    /* 11BE2: mov edx, 2 */
    edx = 0x2u;
    /* 11BE7: jmp 0x11beb */
    goto L_11BEB;
L_11BE9: ;
    /* 11BE9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_11BEB: ;
    /* 11BEB: sub edx, 0 */
    edx = lf_sub(&fl, edx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11BEE: je 0x11d0e */
    if (CC_E(fl)) goto L_11D0E;
    /* 11BF4: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11BF5: je 0x11c88 */
    if (CC_E(fl)) goto L_11C88;
    /* 11BFB: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11BFC: jne 0x11d86 */
    if (CC_NE(fl)) goto L_11D86;
    /* 11C02: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C06: addss xmm0, dword ptr [eax + 0x14] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x14u), 0);
    /* 11C0B: movss xmm1, dword ptr [eax + 0x28] */
    xm1.u[0] = U32((eax + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11C10: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 11C14: addss xmm1, dword ptr [0x3b1a4c] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1A4Cu, 0);
    /* 11C1C: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 11C22: sqrtss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0xCu), 0));
    /* 11C28: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 11C2E: movss xmm1, dword ptr [esp + 8] */
    xm1.u[0] = P_U32((esp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11C34: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C3C: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11C3F: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 11C43: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 11C47: movss dword ptr [ecx + 8], xmm2 */
    U32((ecx + 0x8u), 0) = xm2.u[0];
    /* 11C4C: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11C51: subss xmm1, dword ptr [eax + 0x10] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x10u), 0);
    /* 11C56: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11C5A: movss dword ptr [ecx + 0xc], xmm1 */
    U32((ecx + 0xCu), 0) = xm1.u[0];
    /* 11C5F: movss xmm1, dword ptr [eax + 0x20] */
    xm1.u[0] = U32((eax + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11C64: addss xmm1, dword ptr [eax + 8] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x8u), 0);
    /* 11C69: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11C6D: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 11C71: movss xmm1, dword ptr [eax + 0x24] */
    xm1.u[0] = U32((eax + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11C76: addss xmm1, dword ptr [eax + 0x18] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x18u), 0);
    /* 11C7B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11C7F: movss dword ptr [ecx + 4], xmm1 */
    U32((ecx + 0x4u), 0) = xm1.u[0];
    /* 11C84: mov esp, ebp */
    esp = ebp;
    /* 11C86: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11C87: ret  */
    goto Lret;
L_11C88: ;
    /* 11C88: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C8C: addss xmm0, dword ptr [eax + 0x28] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x28u), 0);
    /* 11C91: movss xmm1, dword ptr [eax + 0x14] */
    xm1.u[0] = U32((eax + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11C96: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 11C9A: addss xmm1, dword ptr [0x3b1a4c] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1A4Cu, 0);
    /* 11CA2: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 11CA8: sqrtss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0xCu), 0));
    /* 11CAE: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 11CB4: movss xmm1, dword ptr [esp + 8] */
    xm1.u[0] = P_U32((esp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11CBA: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11CC2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11CC5: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 11CC9: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 11CCD: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* 11CD2: movss xmm1, dword ptr [eax + 0x20] */
    xm1.u[0] = U32((eax + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11CD7: subss xmm1, dword ptr [eax + 8] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x8u), 0);
    /* 11CDC: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11CE0: movss dword ptr [ecx + 0xc], xmm1 */
    U32((ecx + 0xCu), 0) = xm1.u[0];
    /* 11CE5: movss xmm1, dword ptr [eax + 0x24] */
    xm1.u[0] = U32((eax + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11CEA: addss xmm1, dword ptr [eax + 0x18] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x18u), 0);
    /* 11CEF: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11CF3: movss dword ptr [ecx + 8], xmm1 */
    U32((ecx + 0x8u), 0) = xm1.u[0];
    /* 11CF8: movss xmm1, dword ptr [eax + 0x10] */
    xm1.u[0] = U32((eax + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11CFD: addss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x4u), 0);
    /* 11D02: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11D06: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 11D0A: mov esp, ebp */
    esp = ebp;
    /* 11D0C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11D0D: ret  */
    goto Lret;
L_11D0E: ;
    /* 11D0E: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D12: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 11D16: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 11D1E: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11D24: sqrtss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0xCu), 0));
    /* 11D2A: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 11D30: movss xmm1, dword ptr [esp + 8] */
    xm1.u[0] = P_U32((esp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11D36: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D3E: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11D41: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 11D45: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 11D49: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* 11D4D: movss xmm1, dword ptr [eax + 0x18] */
    xm1.u[0] = U32((eax + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11D52: subss xmm1, dword ptr [eax + 0x24] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x24u), 0);
    /* 11D57: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11D5B: movss dword ptr [ecx + 0xc], xmm1 */
    U32((ecx + 0xCu), 0) = xm1.u[0];
    /* 11D60: movss xmm1, dword ptr [eax + 0x10] */
    xm1.u[0] = U32((eax + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11D65: addss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x4u), 0);
    /* 11D6A: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11D6E: movss dword ptr [ecx + 4], xmm1 */
    U32((ecx + 0x4u), 0) = xm1.u[0];
    /* 11D73: movss xmm1, dword ptr [eax + 0x20] */
    xm1.u[0] = U32((eax + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11D78: addss xmm1, dword ptr [eax + 8] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x8u), 0);
    /* 11D7D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11D81: movss dword ptr [ecx + 8], xmm1 */
    U32((ecx + 0x8u), 0) = xm1.u[0];
L_11D86: ;
    /* 11D86: mov esp, ebp */
    esp = ebp;
    /* 11D88: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11D89: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
