/* 0x000F8880 — elevado automáticamente de 263 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_000F8880(uint32_t eax)
{
    XB_COV(2920);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_F8880: ;
    /* F8880: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8881: mov ebp, esp */
    ebp = esp;
    /* F8883: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* F8886: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F8889: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F888A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F888B: mov esi, dword ptr [0x4d6540] */
    esi = U32(0x004D6540u, 0);
    /* F8891: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F8892: mov edi, eax */
    edi = eax;
    /* F8894: mov eax, dword ptr [esi + 0xa0] */
    eax = U32((esi + 0xA0u), 0);
    /* F889A: mov ebx, 0x20 */
    ebx = 0x20u;
    /* F889F: cmp word ptr [eax + 0x1c], bx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* F88A3: je 0xf88b4 */
    if (CC_E(fl)) goto L_F88B4;
    /* F88A5: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
L_F88A8: ;
    /* F88A8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F88AA: je 0xf88b4 */
    if (CC_E(fl)) goto L_F88B4;
    /* F88AC: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F88AE: cmp word ptr [eax + 0x1c], bx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* F88B2: jne 0xf88a8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F88A8; }
L_F88B4: ;
    /* F88B4: movss xmm2, dword ptr [eax + 0x18] */
    xm2.u[0] = U32((eax + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F88B9: mulss xmm2, dword ptr [0x3997cc] */
    xm2.f[0] = xm2.f[0] * F32(0x003997CCu, 0);
    /* F88C1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F88C3: mov cx, word ptr [edi] */
    SET_LO16(ecx, U16((edi), 0));
    /* F88C6: mov eax, ecx */
    eax = ecx;
    /* F88C8: and eax, 0x7f */
    eax = lf_logic(&fl, eax & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* F88CB: mov eax, dword ptr [esi + eax*4 + 0x20] */
    eax = U32((esi + eax * 4 + 0x20u), 0);
    /* F88CF: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* F88D3: je 0xf88e4 */
    if (CC_E(fl)) goto L_F88E4;
    /* F88D5: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
L_F88D8: ;
    /* F88D8: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* F88DA: je 0xf88e4 */
    if (CC_E(fl)) goto L_F88E4;
    /* F88DC: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F88DE: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* F88E2: jne 0xf88d8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F88D8; }
L_F88E4: ;
    /* F88E4: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F88E8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F88EB: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* F88EE: jb 0xf88f4 */
    if (CC_B(fl)) goto L_F88F4;
    /* F88F0: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* F88F2: jmp 0xf88f6 */
    goto L_F88F6;
L_F88F4: ;
    /* F88F4: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_F88F6: ;
    /* F88F6: mov bl, cl */
    SET_LO8(ebx, LO8(ecx));
    /* F88F8: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* F88FB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F88FD: mov cx, word ptr [edi] */
    SET_LO16(ecx, U16((edi), 0));
    /* F8900: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* F8903: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F8906: subss xmm1, dword ptr [eax + 0x10] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x10u), 0);
    /* F890B: je 0xf895a */
    if (CC_E(fl)) goto L_F895A;
    /* F890D: lea ecx, [ecx] */
    ecx = (ecx);
L_F8910: ;
    /* F8910: movss xmm3, dword ptr [eax + 0x18] */
    xm3.u[0] = U32((eax + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F8915: mov edx, ecx */
    edx = ecx;
    /* F8917: and edx, 0x7f */
    edx = lf_logic(&fl, edx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* F891A: mov eax, dword ptr [esi + edx*4 + 0x20] */
    eax = U32((esi + edx * 4 + 0x20u), 0);
    /* F891E: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* F8922: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* F8926: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* F892A: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* F892D: je 0xf893f */
    if (CC_E(fl)) goto L_F893F;
    /* F892F: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
L_F8932: ;
    /* F8932: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* F8934: je 0xf893f */
    if (CC_E(fl)) goto L_F893F;
    /* F8936: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F8939: cmp word ptr [eax + 0x1c], cx */
    (void)lf_sub(&fl, U16((eax + 0x1Cu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* F893D: jne 0xf8932 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F8932; }
L_F893F: ;
    /* F893F: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* F8941: jne 0xf894c */
    if (CC_NE(fl)) goto L_F894C;
    /* F8943: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F8947: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* F894A: jb 0xf894e */
    if (CC_B(fl)) goto L_F894E;
L_F894C: ;
    /* F894C: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_F894E: ;
    /* F894E: mov cx, word ptr [edi + 2] */
    SET_LO16(ecx, U16((edi + 0x2u), 0));
    /* F8952: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* F8955: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* F8958: jne 0xf8910 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F8910; }
L_F895A: ;
    /* F895A: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* F895C: je 0xf8980 */
    if (CC_E(fl)) goto L_F8980;
    /* F895E: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* F8961: movss xmm0, dword ptr [eax + 0x10] */
    xm0.u[0] = U32((eax + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F8966: addss xmm0, dword ptr [eax + 8] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x8u), 0);
    /* F896B: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* F896E: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* F8972: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* F8976: mulss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x10u), 0);
    /* F897C: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
L_F8980: ;
    /* F8980: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F8981: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F8982: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F8983: mov esp, ebp */
    esp = ebp;
    /* F8985: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F8986: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
