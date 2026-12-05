/* 0x000CA2F0 — elevado automáticamente de 320 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000CA2F0(uint32_t ecx)
{
    XB_COV(2617);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_CA2F0: ;
    /* CA2F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA2F1: mov ebp, esp */
    ebp = esp;
    /* CA2F3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* CA2F6: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* CA2F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA2FA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CA2FC: mov byte ptr [ecx + 0xa], 1 */
    U8((ecx + 0xAu), 0) = (uint8_t)(0x1u);
    /* CA300: mov byte ptr [ecx + 0xb], bl */
    U8((ecx + 0xBu), 0) = (uint8_t)(LO8(ebx));
    /* CA303: mov edx, dword ptr [0x557df4] */
    edx = U32(0x00557DF4u, 0);
    /* CA309: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA30A: mov dword ptr [ecx + 0x14], ebx */
    U32((ecx + 0x14u), 0) = (uint32_t)(ebx);
    /* CA30D: mov byte ptr [ecx + 0x6e], bl */
    U8((ecx + 0x6Eu), 0) = (uint8_t)(LO8(ebx));
    /* CA310: mov esi, dword ptr [edx + 0x40] */
    esi = U32((edx + 0x40u), 0);
    /* CA313: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* CA316: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CA318: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA319: jne 0xca31f */
    if (CC_NE(fl)) goto L_CA31F;
    /* CA31B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* CA31D: jmp 0xca340 */
    goto L_CA340;
L_CA31F: ;
    /* CA31F: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* CA321: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
    /* CA324: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* CA326: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CA328: je 0xca32d */
    if (CC_E(fl)) goto L_CA32D;
    /* CA32A: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
L_CA32D: ;
    /* CA32D: mov esi, dword ptr [edx + 0x44] */
    esi = U32((edx + 0x44u), 0);
    /* CA330: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CA332: jne 0xca338 */
    if (CC_NE(fl)) goto L_CA338;
    /* CA334: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* CA336: jmp 0xca33d */
    goto L_CA33D;
L_CA338: ;
    /* CA338: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* CA33A: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_CA33D: ;
    /* CA33D: mov dword ptr [edx + 0x44], eax */
    U32((edx + 0x44u), 0) = (uint32_t)(eax);
L_CA340: ;
    /* CA340: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CA348: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* CA34B: mov dword ptr [eax + 0x50], edx */
    U32((eax + 0x50u), 0) = (uint32_t)(edx);
    /* CA34E: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
    /* CA353: movss dword ptr [eax + 0xc], xmm1 */
    U32((eax + 0xCu), 0) = xm1.u[0];
    /* CA358: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CA35B: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* CA360: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* CA365: movss xmm2, dword ptr [0x570c20] */
    xm2.u[0] = U32(0x00570C20u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CA36D: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* CA372: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* CA377: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* CA37C: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* CA381: mov dword ptr [ecx + 0x24], eax */
    U32((ecx + 0x24u), 0) = (uint32_t)(eax);
    /* CA384: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* CA388: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* CA38D: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* CA392: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* CA397: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* CA39C: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* CA3A1: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* CA3A6: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* CA3AB: movss xmm0, dword ptr [0x570c34] */
    xm0.u[0] = U32(0x00570C34u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CA3B3: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* CA3B6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* CA3B9: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* CA3C1: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* CA3C5: movss xmm1, dword ptr [0x570c00] */
    xm1.u[0] = U32(0x00570C00u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CA3CD: subss xmm1, dword ptr [0x3b1b50] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1B50u, 0);
    /* CA3D5: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* CA3DB: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* CA3DF: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* CA3E1: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* CA3E7: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CA3EB: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* CA3EE: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* CA3F1: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* CA3F7: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* CA3FB: movss xmm0, dword ptr [0x396e54] */
    xm0.u[0] = U32(0x00396E54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CA403: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* CA406: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* CA40C: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CA410: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* CA413: movsx eax, word ptr [ecx + 8] */
    eax = SX16(U16((ecx + 0x8u), 0));
    /* CA417: mov ecx, dword ptr [ecx + 0x24] */
    ecx = U32((ecx + 0x24u), 0);
    /* CA41A: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* CA420: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CA421: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CA424: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CA425: mov dword ptr [eax + edx + 0xc], ecx */
    U32((eax + edx + 0xCu), 0) = (uint32_t)(ecx);
    /* CA429: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* CA42B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CA42C: mov esp, ebp */
    esp = ebp;
    /* CA42E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CA42F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
