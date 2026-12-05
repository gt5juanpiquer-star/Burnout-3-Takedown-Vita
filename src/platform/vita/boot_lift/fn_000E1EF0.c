/* 0x000E1EF0 — elevado automáticamente de 417 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000DAD10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E1EF0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2775);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_E1EF0: ;
    /* E1EF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E1EF1: mov ebp, esp */
    ebp = esp;
    /* E1EF3: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E1EF6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E1EF7: mov esi, eax */
    esi = eax;
    /* E1EF9: mov al, byte ptr [esi + 0x8e6] */
    SET_LO8(eax, U8((esi + 0x8E6u), 0));
    /* E1EFF: mov ecx, dword ptr [esi + 0x27c] */
    ecx = U32((esi + 0x27Cu), 0);
    /* E1F05: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E1F07: mov eax, dword ptr [esi + 0x254] */
    eax = U32((esi + 0x254u), 0);
    /* E1F0D: je 0xe1f67 */
    if (CC_E(fl)) goto L_E1F67;
    /* E1F0F: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* E1F12: je 0xe1f28 */
    if (CC_E(fl)) goto L_E1F28;
    /* E1F14: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E1F15: je 0xe1f21 */
    if (CC_E(fl)) goto L_E1F21;
    /* E1F17: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E1F18: jne 0xe1f28 */
    if (CC_NE(fl)) goto L_E1F28;
    /* E1F1A: mov eax, 0x15 */
    eax = 0x15u;
    /* E1F1F: jmp 0xe1f2a */
    goto L_E1F2A;
L_E1F21: ;
    /* E1F21: mov eax, 9 */
    eax = 0x9u;
    /* E1F26: jmp 0xe1f2a */
    goto L_E1F2A;
L_E1F28: ;
    /* E1F28: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_E1F2A: ;
    /* E1F2A: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E1F2C: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E1F2F: movsx ecx, word ptr [eax + 0x39fc20] */
    ecx = SX16(U16((eax + 0x39FC20u), 0));
    /* E1F36: movsx edx, word ptr [eax + 0x39fc22] */
    edx = SX16(U16((eax + 0x39FC22u), 0));
    /* E1F3D: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* E1F41: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* E1F46: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* E1F49: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* E1F4D: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* E1F52: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* E1F55: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* E1F58: movss xmm0, dword ptr [ebp - 0x10] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E1F5D: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* E1F60: movss xmm1, dword ptr [ebp - 0xc] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1F65: jmp 0xe1fbd */
    goto L_E1FBD;
L_E1F67: ;
    /* E1F67: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* E1F6A: je 0xe1f80 */
    if (CC_E(fl)) goto L_E1F80;
    /* E1F6C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E1F6D: je 0xe1f79 */
    if (CC_E(fl)) goto L_E1F79;
    /* E1F6F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E1F70: jne 0xe1f80 */
    if (CC_NE(fl)) goto L_E1F80;
    /* E1F72: mov eax, 0x15 */
    eax = 0x15u;
    /* E1F77: jmp 0xe1f82 */
    goto L_E1F82;
L_E1F79: ;
    /* E1F79: mov eax, 9 */
    eax = 0x9u;
    /* E1F7E: jmp 0xe1f82 */
    goto L_E1F82;
L_E1F80: ;
    /* E1F80: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_E1F82: ;
    /* E1F82: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E1F84: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E1F87: movsx edx, word ptr [eax + 0x39fc20] */
    edx = SX16(U16((eax + 0x39FC20u), 0));
    /* E1F8E: movsx eax, word ptr [eax + 0x39fc22] */
    eax = SX16(U16((eax + 0x39FC22u), 0));
    /* E1F95: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* E1F99: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* E1F9E: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* E1FA1: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* E1FA5: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* E1FAA: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* E1FAD: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* E1FB0: movss xmm0, dword ptr [ebp - 8] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E1FB5: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* E1FB8: movss xmm1, dword ptr [ebp - 4] */
    xm1.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_E1FBD: ;
    /* E1FBD: subss xmm0, dword ptr [esi + 0x28] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x28u), 0);
    /* E1FC2: subss xmm1, dword ptr [esi + 0x2c] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x2Cu), 0);
    /* E1FC7: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* E1FCC: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* E1FCF: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E1FD4: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* E1FD7: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* E1FDC: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* E1FDF: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1FE4: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* E1FE8: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* E1FEB: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* E1FF0: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* E1FF3: movss xmm1, dword ptr [ebp - 4] */
    xm1.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E1FF8: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* E1FFC: movss xmm0, dword ptr [esi + 0x28] */
    xm0.u[0] = U32((esi + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2001: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* E2004: addss xmm0, dword ptr [ebp - 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFF8u), 0);
    /* E2009: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* E200E: movss xmm0, dword ptr [esi + 0x2c] */
    xm0.u[0] = U32((esi + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2013: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* E2016: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* E201B: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* E201E: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* E2021: addss xmm0, dword ptr [ebp - 4] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFFCu), 0);
    /* E2026: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* E2029: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* E202E: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* E2031: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* E2034: movss xmm0, dword ptr [ebp - 8] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2039: subss xmm0, dword ptr [0x3b1be4] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1BE4u, 0);
    /* E2041: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* E2046: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E2049: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* E204C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E204E: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* E2053: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* E2056: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* E2059: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* E205C: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* E205F: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* E2064: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2069: subss xmm0, dword ptr [0x3b1a58] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A58u, 0);
    /* E2071: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* E2074: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* E2079: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* E207C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E207E: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* E2081: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* E2084: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2085: call 0xdad10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000DAD10)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* E208A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E208B: mov esp, ebp */
    esp = ebp;
    /* E208D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E208E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
