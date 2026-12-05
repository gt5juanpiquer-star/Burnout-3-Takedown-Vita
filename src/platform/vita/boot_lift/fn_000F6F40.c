/* 0x000F6F40 — elevado automáticamente de 625 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000F6F40(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2916);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_000F6F40 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_F6F40: ;
    /* F6F40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6F41: mov ebp, esp */
    ebp = esp;
    /* F6F43: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* F6F46: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* F6F49: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* F6F4B: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* F6F51: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6F52: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* F6F55: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* F6F58: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* F6F5B: mov edx, eax */
    edx = eax;
    /* F6F5D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6F5E: and edx, 0x7f */
    edx = lf_logic(&fl, edx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* F6F61: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6F62: mov edi, dword ptr [ecx + edx*4 + 0x20] */
    edi = U32((ecx + edx * 4 + 0x20u), 0);
    /* F6F66: cmp word ptr [edi + 0x1c], ax */
    (void)lf_sub(&fl, U16((edi + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* F6F6A: je 0xf6f7d */
    if (CC_E(fl)) goto L_F6F7D;
    /* F6F6C: mov ecx, dword ptr [ecx + 0x1c] */
    ecx = U32((ecx + 0x1Cu), 0);
    /* F6F6F: nop  */
L_F6F70: ;
    /* F6F70: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F6F72: je 0xf6f7d */
    if (CC_E(fl)) goto L_F6F7D;
    /* F6F74: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F6F77: cmp word ptr [edi + 0x1c], ax */
    (void)lf_sub(&fl, U16((edi + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* F6F7B: jne 0xf6f70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F6F70; }
L_F6F7D: ;
    /* F6F7D: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* F6F82: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* F6F85: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6F8A: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* F6F8D: mulss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFF0u), 0);
    /* F6F92: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* F6F97: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* F6F9A: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* F6F9D: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* F6FA2: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6FA7: mulss xmm0, dword ptr [ebp - 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFF4u), 0);
    /* F6FAC: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* F6FAF: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* F6FB2: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* F6FB7: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* F6FBA: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* F6FBD: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* F6FC0: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6FC5: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* F6FC7: mulss xmm0, dword ptr [ebp - 0x20] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFE0u), 0);
    /* F6FCC: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* F6FCF: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* F6FD2: movss xmm1, dword ptr [ebp - 0x10] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F6FD7: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* F6FDA: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* F6FDD: mov bl, byte ptr [eax + 0x13] */
    SET_LO8(ebx, U8((eax + 0x13u), 0));
    /* F6FE0: test bl, 0x40 */
    (void)lf_logic(&fl, LO8(ebx) & 0x40u, 0xFFu, 0x80u);
    /* F6FE3: mov ecx, edi */
    ecx = edi;
    /* F6FE5: mov edx, 0x49fe90 */
    edx = 0x49FE90u;
    /* F6FEA: mov esi, 0x4a0e70 */
    esi = 0x4A0E70u;
    /* F6FEF: mov dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x0u);
    /* F6FF6: jne 0xf7005 */
    if (CC_NE(fl)) goto L_F7005;
    /* F6FF8: movss xmm2, dword ptr [edi + 0x10] */
    xm2.u[0] = U32((edi + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F6FFD: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* F7001: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
L_F7005: ;
    /* F7005: test bl, 0x20 */
    (void)lf_logic(&fl, LO8(ebx) & 0x20u, 0xFFu, 0x80u);
    /* F7008: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* F700B: movaps xmm3, xmm5 */
    xm3 = xm5;
    /* F700E: je 0xf704d */
    if (CC_E(fl)) goto L_F704D;
    /* F7010: mov ebx, dword ptr [0x4d6540] */
    ebx = U32(0x004D6540u, 0);
    /* F7016: mov edi, dword ptr [ebx + 0xa0] */
    edi = U32((ebx + 0xA0u), 0);
    /* F701C: mov eax, 0x20 */
    eax = 0x20u;
    /* F7021: cmp word ptr [edi + 0x1c], ax */
    (void)lf_sub(&fl, U16((edi + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* F7025: je 0xf703c */
    if (CC_E(fl)) goto L_F703C;
    /* F7027: mov ebx, dword ptr [ebx + 0x1c] */
    ebx = U32((ebx + 0x1Cu), 0);
    /* F702A: lea ebx, [ebx] */
    ebx = (ebx);
L_F7030: ;
    /* F7030: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F7032: je 0xf703c */
    if (CC_E(fl)) goto L_F703C;
    /* F7034: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* F7036: cmp word ptr [edi + 0x1c], ax */
    (void)lf_sub(&fl, U16((edi + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* F703A: jne 0xf7030 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F7030; }
L_F703C: ;
    /* F703C: movss xmm3, dword ptr [edi + 0x18] */
    xm3.u[0] = U32((edi + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F7041: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* F7045: mulss xmm3, dword ptr [0x3997cc] */
    xm3.f[0] = xm3.f[0] * F32(0x003997CCu, 0);
L_F704D: ;
    /* F704D: movss xmm4, dword ptr [ebp - 0xc] */
    xm4.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F7052: movss xmm2, dword ptr [ebp - 0x1c] */
    xm2.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F7057: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* F705A: lea ebx, [ebx] */
    ebx = (ebx);
L_F7060: ;
    /* F7060: movss xmm6, dword ptr [ecx] */
    xm6.u[0] = U32((ecx), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F7064: comiss xmm6, xmm5 */
    lf_comiss(&fl, xm6.f[0], xm5.f[0]);
    /* F7067: jb 0xf7153 */
    if (CC_B(fl)) goto L_F7153;
    /* F706D: movss xmm6, dword ptr [ecx + 0x10] */
    xm6.u[0] = U32((ecx + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F7072: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* F7076: movss dword ptr [ebp - 0x20], xmm6 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm6.u[0];
    /* F707B: movss xmm6, dword ptr [ecx + 0x14] */
    xm6.u[0] = U32((ecx + 0x14u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F7080: mov edi, dword ptr [ebp - 0x20] */
    edi = U32((ebp + 0xFFFFFFE0u), 0);
    /* F7083: mulss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    /* F7087: movss dword ptr [ebp - 0x1c], xmm6 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm6.u[0];
    /* F708C: mov dword ptr [ebp - 0x18], edi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edi);
    /* F708F: mov edi, dword ptr [ebp - 0x1c] */
    edi = U32((ebp + 0xFFFFFFE4u), 0);
    /* F7092: movss xmm6, dword ptr [ebp - 0x18] */
    xm6.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F7097: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* F709B: movss dword ptr [ebp - 0x10], xmm6 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm6.u[0];
    /* F70A0: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* F70A3: movss xmm6, dword ptr [ebp - 0x14] */
    xm6.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F70A8: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* F70AB: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* F70AD: addss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] + xm4.f[0];
    /* F70B1: movss dword ptr [ebp - 0xc], xmm6 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm6.u[0];
    /* F70B6: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* F70B9: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* F70BC: mov dword ptr [ebp - 0x30], edi */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edi);
    /* F70BF: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* F70C1: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* F70C3: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* F70C6: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* F70C9: movss xmm6, dword ptr [ecx + 8] */
    xm6.u[0] = U32((ecx + 0x8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F70CE: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* F70D2: movss dword ptr [ebp - 8], xmm6 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm6.u[0];
    /* F70D7: movss xmm6, dword ptr [ecx + 0xc] */
    xm6.u[0] = U32((ecx + 0xCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F70DC: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* F70DF: mulss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    /* F70E3: movss dword ptr [ebp - 4], xmm6 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm6.u[0];
    /* F70E8: mov dword ptr [ebp - 0x28], edi */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edi);
    /* F70EB: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* F70EE: movss xmm6, dword ptr [ebp - 0x28] */
    xm6.u[0] = U32((ebp + 0xFFFFFFD8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F70F3: addss xmm6, dword ptr [ebp - 0x30] */
    xm6.f[0] = xm6.f[0] + F32((ebp + 0xFFFFFFD0u), 0);
    /* F70F8: movss dword ptr [ebp - 0x38], xmm6 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm6.u[0];
    /* F70FD: mov dword ptr [ebp - 0x24], edi */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edi);
    /* F7100: mov edi, dword ptr [ebp - 0x38] */
    edi = U32((ebp + 0xFFFFFFC8u), 0);
    /* F7103: movss xmm6, dword ptr [ebp - 0x24] */
    xm6.u[0] = U32((ebp + 0xFFFFFFDCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F7108: mov dword ptr [edx + 8], edi */
    U32((edx + 0x8u), 0) = (uint32_t)(edi);
    /* F710B: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F710E: mov dword ptr [ebp - 0x2c], ebx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ebx);
    /* F7111: addss xmm6, dword ptr [ebp - 0x2c] */
    xm6.f[0] = xm6.f[0] + F32((ebp + 0xFFFFFFD4u), 0);
    /* F7116: movss dword ptr [ebp - 0x34], xmm6 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm6.u[0];
    /* F711B: mov edi, dword ptr [ebp - 0x34] */
    edi = U32((ebp + 0xFFFFFFCCu), 0);
    /* F711E: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
    /* F7121: movss xmm6, dword ptr [ecx] */
    xm6.u[0] = U32((ecx), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F7125: addss xmm6, dword ptr [ecx + 8] */
    xm6.f[0] = xm6.f[0] + F32((ecx + 0x8u), 0);
    /* F712A: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F712D: movss dword ptr [ebp - 0x40], xmm6 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm6.u[0];
    /* F7132: movss xmm6, dword ptr [ecx + 0xc] */
    xm6.u[0] = U32((ecx + 0xCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F7137: addss xmm6, dword ptr [ecx + 4] */
    xm6.f[0] = xm6.f[0] + F32((ecx + 0x4u), 0);
    /* F713C: mov edi, dword ptr [ebp - 0x40] */
    edi = U32((ebp + 0xFFFFFFC0u), 0);
    /* F713F: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* F7141: movss dword ptr [ebp - 0x3c], xmm6 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm6.u[0];
    /* F7146: mov edi, dword ptr [ebp - 0x3c] */
    edi = U32((ebp + 0xFFFFFFC4u), 0);
    /* F7149: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* F714C: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F714F: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F7152: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_F7153: ;
    /* F7153: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* F7156: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* F7159: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* F715C: movzx edi, word ptr [edi] */
    edi = U16((edi), 0);
    /* F715F: test di, di */
    (void)lf_logic(&fl, LO16(edi) & LO16(edi), 0xFFFFu, 0x8000u);
    /* F7162: je 0xf71aa */
    if (CC_E(fl)) goto L_F71AA;
    /* F7164: movss xmm6, dword ptr [ecx + 0x18] */
    xm6.u[0] = U32((ecx + 0x18u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F7169: mov ebx, dword ptr [0x4d6540] */
    ebx = U32(0x004D6540u, 0);
    /* F716F: mov ecx, edi */
    ecx = edi;
    /* F7171: and ecx, 0x7f */
    ecx = lf_logic(&fl, ecx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* F7174: mov ecx, dword ptr [ebx + ecx*4 + 0x20] */
    ecx = U32((ebx + ecx * 4 + 0x20u), 0);
    /* F7178: cmp word ptr [ecx + 0x1c], di */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* F717C: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* F7180: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* F7184: addss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] + xm3.f[0];
    /* F7188: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* F718B: je 0xf7060 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_F7060; }
    /* F7191: mov ebx, dword ptr [ebx + 0x1c] */
    ebx = U32((ebx + 0x1Cu), 0);
L_F7194: ;
    /* F7194: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F7196: je 0xf7060 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_F7060; }
    /* F719C: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F719F: cmp word ptr [ecx + 0x1c], di */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* F71A3: jne 0xf7194 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F7194; }
    /* F71A5: jmp 0xf7060 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_F7060; }
L_F71AA: ;
    /* F71AA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F71AB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F71AC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F71AD: mov esp, ebp */
    esp = ebp;
    /* F71AF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F71B0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
