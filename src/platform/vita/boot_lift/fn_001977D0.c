/* 0x001977D0 — elevado automáticamente de 590 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 2. **Attribution stamps** (`FUN_00197430`, run when a car crashes): every || cause record +0x0C; `FUN_00197430` tail arms the claim iff wreck */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001977D0(uint32_t esi, uint32_t a_s0)
{
    XB_COV(3701);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1977D0: ;
    /* 1977D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1977D1: mov ebp, esp */
    ebp = esp;
    /* 1977D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1977D6: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1977D9: movss xmm2, dword ptr [0x3b1d04] */
    xm2.u[0] = U32(0x003B1D04u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1977E1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1977E2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1977E4: mov dword ptr [esi + 0x50c], ebx */
    U32((esi + 0x50Cu), 0) = (uint32_t)(ebx);
    /* 1977EA: mov byte ptr [esi + 0x506], bl */
    U8((esi + 0x506u), 0) = (uint8_t)(LO8(ebx));
    /* 1977F0: mov byte ptr [esi + 0x507], bl */
    U8((esi + 0x507u), 0) = (uint8_t)(LO8(ebx));
    /* 1977F6: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 1977FB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1977FC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1977FE: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 197800: jle 0x1978e5 */
    if (CC_LE(fl)) goto L_1978E5;
    /* 197806: lea eax, [esi + 0x528] */
    eax = (esi + 0x528u);
    /* 19780C: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
L_197810: ;
    /* 197810: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 197814: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 197818: comiss xmm0, dword ptr [0x3f77dc] */
    lf_comiss(&fl, xm0.f[0], F32(0x003F77DCu, 0));
    /* 19781F: mov eax, dword ptr [edi*4 + 0x73a558] */
    eax = U32((edi * 4 + 0x73A558u), 0);
    /* 197826: ja 0x19784d */
    if (CC_A(fl)) goto L_19784D;
    /* 197828: cmp byte ptr [esi + 0x5b8], bl */
    (void)lf_sub(&fl, U8((esi + 0x5B8u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 19782E: je 0x1978cc */
    if (CC_E(fl)) goto L_1978CC;
    /* 197834: mov edx, dword ptr [esi + 0xc8] */
    edx = U32((esi + 0xC8u), 0);
    /* 19783A: movsx ecx, byte ptr [edx + 0x19bc] */
    ecx = SX8(U8((edx + 0x19BCu), 0));
    /* 197841: cmp dword ptr [eax + 0x1684], ecx */
    (void)lf_sub(&fl, U32((eax + 0x1684u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 197847: jne 0x1978cc */
    if (CC_NE(fl)) goto L_1978CC;
L_19784D: ;
    /* 19784D: mov ecx, dword ptr [esi + 0xc8] */
    ecx = U32((esi + 0xC8u), 0);
    /* 197853: movaps xmm1, xmmword ptr [ecx + 0x40] */
    lf_load_ps(&xm1, (ecx + 0x40u));
    /* 197857: movaps xmm0, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm0, (eax + 0x40u));
    /* 19785B: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 19785E: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 197861: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 197864: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 197868: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 19786B: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 19786F: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 197873: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 197877: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 19787B: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 19787F: comiss xmm2, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm2.f[0], P_F32((esp + 0xCu), 0));
    /* 197884: jbe 0x1978cc */
    if (CC_BE(fl)) goto L_1978CC;
    /* 197886: cmp dword ptr [eax + 0x134c], 3 */
    (void)lf_sub(&fl, U32((eax + 0x134Cu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 19788D: mov dl, byte ptr [esi + 0x5b8] */
    SET_LO8(edx, U8((esi + 0x5B8u), 0));
    /* 197893: je 0x1978cc */
    if (CC_E(fl)) goto L_1978CC;
    /* 197895: mov ebx, dword ptr [eax + 0x1198] */
    ebx = U32((eax + 0x1198u), 0);
    /* 19789B: cmp byte ptr [ebx + 0x18fa], 0 */
    (void)lf_sub(&fl, U8((ebx + 0x18FAu), 0), 0x0u, 0xFFu, 0x80u);
    /* 1978A2: jne 0x1978ca */
    if (CC_NE(fl)) goto L_1978CA;
    /* 1978A4: movsx ecx, byte ptr [ecx + 0x19bc] */
    ecx = SX8(U8((ecx + 0x19BCu), 0));
    /* 1978AB: mov ebx, dword ptr [eax + 0x10dc] */
    ebx = U32((eax + 0x10DCu), 0);
    /* 1978B1: mov dword ptr [eax + ecx*4 + 0x15a8], ebx */
    U32((eax + ecx * 4 + 0x15A8u), 0) = (uint32_t)(ebx);
    /* 1978B8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1978BA: mov byte ptr [ecx + eax + 0x15c0], bl */
    U8((ecx + eax + 0x15C0u), 0) = (uint8_t)(LO8(ebx));
    /* 1978C1: mov byte ptr [ecx + eax + 0x15c6], dl */
    U8((ecx + eax + 0x15C6u), 0) = (uint8_t)(LO8(edx));
    /* 1978C8: jmp 0x1978cc */
    goto L_1978CC;
L_1978CA: ;
    /* 1978CA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_1978CC: ;
    /* 1978CC: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1978D0: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 1978D5: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1978D6: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1978D9: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1978DB: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 1978DF: jl 0x197810 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_197810; }
L_1978E5: ;
    /* 1978E5: movss xmm0, dword ptr [esi + 0x5f0] */
    xm0.u[0] = U32((esi + 0x5F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1978ED: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 1978F4: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1978F5: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1978F8: jnp 0x1979a0 */
    if (CC_NP(fl)) goto L_1979A0;
    /* 1978FE: addss xmm0, dword ptr [0x3f77d4] */
    xm0.f[0] = xm0.f[0] + F32(0x003F77D4u, 0);
    /* 197906: movss xmm1, dword ptr [esi + 0xc] */
    xm1.u[0] = U32((esi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19790B: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 19790E: ja 0x1979a0 */
    if (CC_A(fl)) goto L_1979A0;
    /* 197914: mov eax, dword ptr [esi + 0x5ec] */
    eax = U32((esi + 0x5ECu), 0);
    /* 19791A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 19791C: je 0x1979a0 */
    if (CC_E(fl)) goto L_1979A0;
    /* 197922: mov ecx, dword ptr [esi + 0xc8] */
    ecx = U32((esi + 0xC8u), 0);
    /* 197928: movaps xmm1, xmmword ptr [ecx + 0x40] */
    lf_load_ps(&xm1, (ecx + 0x40u));
    /* 19792C: movaps xmm0, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm0, (eax + 0x40u));
    /* 197930: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 197933: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 197936: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 197939: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 19793D: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 197940: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 197944: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 197948: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 19794C: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 197950: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 197954: comiss xmm2, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm2.f[0], P_F32((esp + 0xCu), 0));
    /* 197959: jbe 0x1979a0 */
    if (CC_BE(fl)) goto L_1979A0;
    /* 19795B: mov dword ptr [eax + 0x15d8], ecx */
    U32((eax + 0x15D8u), 0) = (uint32_t)(ecx);
    /* 197961: cmp dword ptr [eax + 0x134c], 3 */
    (void)lf_sub(&fl, U32((eax + 0x134Cu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 197968: je 0x1979a0 */
    if (CC_E(fl)) goto L_1979A0;
    /* 19796A: mov ecx, dword ptr [eax + 0x1198] */
    ecx = U32((eax + 0x1198u), 0);
    /* 197970: cmp byte ptr [ecx + 0x18fa], bl */
    (void)lf_sub(&fl, U8((ecx + 0x18FAu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 197976: jne 0x1979a0 */
    if (CC_NE(fl)) goto L_1979A0;
    /* 197978: mov edx, dword ptr [esi + 0xc8] */
    edx = U32((esi + 0xC8u), 0);
    /* 19797E: movsx ecx, byte ptr [edx + 0x19bc] */
    ecx = SX8(U8((edx + 0x19BCu), 0));
    /* 197985: mov edx, dword ptr [eax + 0x10dc] */
    edx = U32((eax + 0x10DCu), 0);
    /* 19798B: mov dword ptr [eax + ecx*4 + 0x15a8], edx */
    U32((eax + ecx * 4 + 0x15A8u), 0) = (uint32_t)(edx);
    /* 197992: mov byte ptr [ecx + eax + 0x15c0], bl */
    U8((ecx + eax + 0x15C0u), 0) = (uint8_t)(LO8(ebx));
    /* 197999: mov byte ptr [ecx + eax + 0x15c6], bl */
    U8((ecx + eax + 0x15C6u), 0) = (uint8_t)(LO8(ebx));
L_1979A0: ;
    /* 1979A0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1979A3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1979A5: je 0x197a16 */
    if (CC_E(fl)) goto L_197A16;
    /* 1979A7: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1979AA: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1979AC: je 0x197a16 */
    if (CC_E(fl)) goto L_197A16;
    /* 1979AE: cmp byte ptr [eax + 0x18fa], bl */
    (void)lf_sub(&fl, U8((eax + 0x18FAu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1979B4: je 0x197a16 */
    if (CC_E(fl)) goto L_197A16;
    /* 1979B6: cmp dword ptr [eax + 0x1920], ebx */
    (void)lf_sub(&fl, U32((eax + 0x1920u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1979BC: jne 0x197a16 */
    if (CC_NE(fl)) goto L_197A16;
    /* 1979BE: mov ecx, dword ptr [eax + 0x27d0] */
    ecx = U32((eax + 0x27D0u), 0);
    /* 1979C4: cmp ecx, dword ptr [0x732340] */
    (void)lf_sub(&fl, ecx, U32(0x00732340u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1979CA: jge 0x1979da */
    if (CC_GE(fl)) goto L_1979DA;
    /* 1979CC: imul ecx, ecx, 0x4ad0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x4AD0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1979D2: add ecx, 0x668240 */
    ecx = lf_add(&fl, ecx, 0x668240u, 0xFFFFFFFFu, 0x80000000u);
    /* 1979D8: jmp 0x1979dc */
    goto L_1979DC;
L_1979DA: ;
    /* 1979DA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1979DC: ;
    /* 1979DC: cmp byte ptr [ecx + 0x4ac5], bl */
    (void)lf_sub(&fl, U8((ecx + 0x4AC5u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1979E2: je 0x197a16 */
    if (CC_E(fl)) goto L_197A16;
    /* 1979E4: cmp dword ptr [eax + 0x134c], 3 */
    (void)lf_sub(&fl, U32((eax + 0x134Cu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1979EB: je 0x197a16 */
    if (CC_E(fl)) goto L_197A16;
    /* 1979ED: mov ecx, dword ptr [esi + 0xc8] */
    ecx = U32((esi + 0xC8u), 0);
    /* 1979F3: movsx ecx, byte ptr [ecx + 0x19bc] */
    ecx = SX8(U8((ecx + 0x19BCu), 0));
    /* 1979FA: mov edx, dword ptr [eax + 0x10dc] */
    edx = U32((eax + 0x10DCu), 0);
    /* 197A00: mov dword ptr [eax + ecx*4 + 0x15a8], edx */
    U32((eax + ecx * 4 + 0x15A8u), 0) = (uint32_t)(edx);
    /* 197A07: mov byte ptr [ecx + eax + 0x15c0], 1 */
    U8((ecx + eax + 0x15C0u), 0) = (uint8_t)(0x1u);
    /* 197A0F: mov byte ptr [ecx + eax + 0x15c6], bl */
    U8((ecx + eax + 0x15C6u), 0) = (uint8_t)(LO8(ebx));
L_197A16: ;
    /* 197A16: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 197A17: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 197A18: mov esp, ebp */
    esp = ebp;
    /* 197A1A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 197A1B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
