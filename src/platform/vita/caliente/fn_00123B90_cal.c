/* 0x00123B90 — elevado automáticamente de 546 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint8_t fn_00123B90_elev(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 24;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
L_123B90: ;
    /* 123B90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123B91: mov ebp, esp */
    ebp = esp;
    /* 123B93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 123B96: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 123B99: mov al, byte ptr [esi + 0x215] */
    SET_LO8(eax, U8((esi + 0x215u), 0));
    /* 123B9F: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 123BA1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123BA2: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123BA3: je 0x123bb2 */
    if (CC_E(fl)) goto L_123BB2;
    /* 123BA5: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 123BA7: je 0x123bb2 */
    if (CC_E(fl)) goto L_123BB2;
    /* 123BA9: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 123BAB: mov byte ptr [esp + 0xb], 0 */
    U8((esp + 0xBu), 0) = (uint8_t)(0x0u);
    /* 123BB0: jne 0x123bb7 */
    if (CC_NE(fl)) goto L_123BB7;
L_123BB2: ;
    /* 123BB2: mov byte ptr [esp + 0xb], 1 */
    U8((esp + 0xBu), 0) = (uint8_t)(0x1u);
L_123BB7: ;
    /* 123BB7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 123BBA: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 123BBD: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 123BC0: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 123BC3: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 123BC8: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 123BCB: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 123BCE: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 123BD3: movss xmm0, dword ptr [0x3b1de4] */
    xm0.u[0] = U32(0x003B1DE4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123BDB: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 123BDF: mov dword ptr [edx], 0xffffffff */
    U32((edx), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 123BE5: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 123BEB: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 123BED: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 123BEF: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 123BF1: jle 0x123d4f */
    if (CC_LE(fl)) goto L_123D4F;
    /* 123BF7: mov dword ptr [esp + 0xc], ebx */
    U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* 123BFB: jmp 0x123c00 */
    goto L_123C00;
L_123C00: ;
    /* 123C00: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 123C03: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 123C05: mov dl, byte ptr [ecx + ebx*2] */
    SET_LO8(edx, U8((ecx + ebx * 2), 0));
    /* 123C08: mov cl, byte ptr [esp + 0xb] */
    SET_LO8(ecx, U8((esp + 0xBu), 0));
    /* 123C0C: and edx, 0xff */
    edx = lf_logic(&fl, edx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 123C12: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 123C14: mov edi, edx */
    edi = edx;
    /* 123C16: je 0x123c3e */
    if (CC_E(fl)) goto L_123C3E;
    /* 123C18: mov cl, byte ptr [esi + 0x210] */
    SET_LO8(ecx, U8((esi + 0x210u), 0));
    /* 123C1E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 123C20: jne 0x123c3e */
    if (CC_NE(fl)) goto L_123C3E;
    /* 123C22: cmp edi, 0x26 */
    (void)lf_sub(&fl, edi, 0x26u, 0xFFFFFFFFu, 0x80000000u);
    /* 123C25: je 0x123c3e */
    if (CC_E(fl)) goto L_123C3E;
    /* 123C27: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 123C29: jl 0x123c30 */
    if (CC_L(fl)) goto L_123C30;
    /* 123C2B: cmp edi, 0xb */
    (void)lf_sub(&fl, edi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 123C2E: jle 0x123c3e */
    if (CC_LE(fl)) goto L_123C3E;
L_123C30: ;
    /* 123C30: cmp edi, 0xc */
    (void)lf_sub(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 123C33: jl 0x123c3a */
    if (CC_L(fl)) goto L_123C3A;
    /* 123C35: cmp edi, 0x14 */
    (void)lf_sub(&fl, edi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 123C38: jle 0x123c3e */
    if (CC_LE(fl)) goto L_123C3E;
L_123C3A: ;
    /* 123C3A: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 123C3C: jmp 0x123c40 */
    goto L_123C40;
L_123C3E: ;
    /* 123C3E: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_123C40: ;
    /* 123C40: mov dl, byte ptr [esi + 0x210] */
    SET_LO8(edx, U8((esi + 0x210u), 0));
    /* 123C46: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 123C48: je 0x123c90 */
    if (CC_E(fl)) goto L_123C90;
    /* 123C4A: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* 123C50: movaps xmm1, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm1, (edx + 0x10u));
    /* 123C54: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 123C57: mov edx, dword ptr [esp + 0xc] */
    edx = U32((esp + 0xCu), 0);
    /* 123C5B: movaps xmm0, xmmword ptr [eax + edx + 0x30] */
    lf_load_ps(&xm0, (eax + edx + 0x30u));
    /* 123C60: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 123C63: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 123C66: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 123C6A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 123C6D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 123C71: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 123C75: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 123C79: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 123C7D: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 123C81: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123C89: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], F32((esp + 0x10u), 0));
    /* 123C8E: ja 0x123ce8 */
    if (CC_A(fl)) goto L_123CE8;
L_123C90: ;
    /* 123C90: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 123C92: je 0x123ce8 */
    if (CC_E(fl)) goto L_123CE8;
    /* 123C94: mov ecx, dword ptr [esi + 0x200] */
    ecx = U32((esi + 0x200u), 0);
    /* 123C9A: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 123C9D: mov eax, dword ptr [esp + 0xc] */
    eax = U32((esp + 0xCu), 0);
    /* 123CA1: lea ecx, [edx + eax] */
    ecx = (edx + eax);
    /* 123CA4: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 123CA8: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123CA9: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 123CAD: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123CAE: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 123CB2: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123CB3: lea eax, [ecx + 0x20] */
    eax = (ecx + 0x20u);
    /* 123CB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123CB7: lea edx, [ecx + 0x10] */
    edx = (ecx + 0x10u);
    /* 123CBA: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 123CBB: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 123CBF: call 0x1b25d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B25D0)(ecx, eax, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16));
    /* 123CC4: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 123CC7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 123CC9: je 0x123ce8 */
    if (CC_E(fl)) goto L_123CE8;
    /* 123CCB: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 123CCE: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 123CD2: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123CD8: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 123CDB: jbe 0x123ce8 */
    if (CC_BE(fl)) goto L_123CE8;
    /* 123CDD: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 123CE0: mov ecx, eax */
    ecx = eax;
    /* 123CE2: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 123CE6: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
L_123CE8: ;
    /* 123CE8: cmp edi, 0x26 */
    (void)lf_sub(&fl, edi, 0x26u, 0xFFFFFFFFu, 0x80000000u);
    /* 123CEB: jne 0x123d05 */
    if (CC_NE(fl)) goto L_123D05;
    /* 123CED: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 123CF3: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123CFB: movss dword ptr [eax + 0x324], xmm0 */
    U32((eax + 0x324u), 0) = xm0.u[0];
    /* 123D03: jmp 0x123d30 */
    goto L_123D30;
L_123D05: ;
    /* 123D05: mov ecx, dword ptr [esi + 0xcc4] */
    ecx = U32((esi + 0xCC4u), 0);
    /* 123D0B: movss xmm0, dword ptr [ecx + 0x324] */
    xm0.u[0] = U32((ecx + 0x324u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123D13: ucomiss xmm0, dword ptr [0x3a6d74] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D74u, 0));
    /* 123D1A: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 123D1B: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 123D1E: jp 0x123d30 */
    if (CC_P(fl)) goto L_123D30;
    /* 123D20: movss xmm0, dword ptr [0x3b1b28] */
    xm0.u[0] = U32(0x003B1B28u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123D28: movss dword ptr [ecx + 0x324], xmm0 */
    U32((ecx + 0x324u), 0) = xm0.u[0];
L_123D30: ;
    /* 123D30: mov edx, dword ptr [esp + 0xc] */
    edx = U32((esp + 0xCu), 0);
    /* 123D34: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 123D3A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 123D3C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 123D3D: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 123D40: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 123D42: mov dword ptr [esp + 0xc], edx */
    U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 123D46: jl 0x123c00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_123C00; }
    /* 123D4C: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
L_123D4F: ;
    /* 123D4F: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 123D52: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 123D55: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 123D58: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 123D5B: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 123D5E: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 123D61: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 123D64: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 123D68: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 123D6C: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 123D6F: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 123D73: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 123D77: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 123D7C: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 123D80: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 123D86: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 123D8B: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 123D8F: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 123D93: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 123D97: mulss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] * F32((esp + 0x14u), 0);
    /* 123D9D: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 123DA1: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 123DA4: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 123DA6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 123DA8: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 123DAA: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 123DAB: setge al */
    SET_LO8(eax, (CC_GE(fl) ? 1u : 0u));
    /* 123DAE: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 123DAF: mov esp, ebp */
    esp = ebp;
    /* 123DB1: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 123DB2: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint8_t fn_00123B90_nat(uint32_t o, uint32_t a, uint32_t b, uint32_t idx, uint32_t mejor);
uint8_t fn_00123B90(uint32_t o, uint32_t a, uint32_t b, uint32_t idx, uint32_t mejor) { if (xk_elev_cal(0x00123B90U)) return (uint8_t)fn_00123B90_elev((uint32_t)o, (uint32_t)a, (uint32_t)b, (uint32_t)idx, (uint32_t)mejor); return fn_00123B90_nat(o, a, b, idx, mejor); }
