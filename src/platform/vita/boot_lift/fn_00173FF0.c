/* 0x00173FF0 — elevado automáticamente de 387 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — route-selection byte. `FUN_00173CB0` is a separate selector helper with */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00173FF0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3510);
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_173FF0: ;
    /* 173FF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 173FF1: mov ebp, esp */
    ebp = esp;
    /* 173FF3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 173FF6: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 173FF9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 173FFC: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 173FFF: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 174002: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174003: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 174009: mov word ptr [edx], 0xffff */
    U16((edx), 0) = (uint16_t)(0xFFFFu);
    /* 17400E: mov ebx, dword ptr [0x73a528] */
    ebx = U32(0x0073A528u, 0);
    /* 174014: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 174016: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174017: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174018: je 0x17416c */
    if (CC_E(fl)) goto L_17416C;
    /* 17401E: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 174022: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 174025: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 174028: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 174029: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 17402C: jp 0x17404e */
    if (CC_P(fl)) goto L_17404E;
    /* 17402E: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 174033: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 174036: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 174037: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 17403A: jp 0x17404e */
    if (CC_P(fl)) goto L_17404E;
    /* 17403C: movss xmm1, dword ptr [ecx + 8] */
    xm1.u[0] = U32((ecx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 174041: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 174044: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 174045: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 174048: jnp 0x17416c */
    if (CC_NP(fl)) goto L_17416C;
L_17404E: ;
    /* 17404E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 174050: movss xmm3, dword ptr [0x3b1aec] */
    xm3.u[0] = U32(0x003B1AECu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 174058: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 174060: jle 0x17416c */
    if (CC_LE(fl)) goto L_17416C;
    /* 174066: movss xmm4, dword ptr [0x3b1af0] */
    xm4.u[0] = U32(0x003B1AF0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 17406E: mov edx, dword ptr [0x73a524] */
    edx = U32(0x0073A524u, 0);
    /* 174074: mov esi, 0x60ede0 */
    esi = 0x60EDE0u;
    /* 174079: lea esp, [esp] */
    esp = (esp);
L_174080: ;
    /* 174080: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 174082: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 174085: mov cl, byte ptr [ecx + 3] */
    SET_LO8(ecx, U8((ecx + 0x3u), 0));
    /* 174088: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 17408B: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 17408E: lea edi, [esi - 4] */
    edi = (esi + 0xFFFFFFFCu);
    /* 174091: je 0x174158 */
    if (CC_E(fl)) goto L_174158;
    /* 174097: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 174099: cmp word ptr [eax + 0xc], cx */
    (void)lf_sub(&fl, U16((eax + 0xCu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 17409D: jbe 0x174158 */
    if (CC_BE(fl)) goto L_174158;
    /* 1740A3: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1740A7: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 1740AD: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1740B1: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
L_1740B5: ;
    /* 1740B5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1740B7: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1740B9: movzx ebx, word ptr [eax + ecx*4 + 2] */
    ebx = U16((eax + ecx * 4 + 0x2u), 0);
    /* 1740BE: lea eax, [eax + ecx*4] */
    eax = (eax + ecx * 4);
    /* 1740C1: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1740C4: movaps xmm1, xmmword ptr [ebx + edx] */
    lf_load_ps(&xm1, (ebx + edx));
    /* 1740C8: movzx ebx, word ptr [eax] */
    ebx = U16((eax), 0);
    /* 1740CB: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1740CE: movaps xmm0, xmmword ptr [ebx + edx] */
    lf_load_ps(&xm0, (ebx + edx));
    /* 1740D2: movzx ebx, word ptr [eax + 4] */
    ebx = U16((eax + 0x4u), 0);
    /* 1740D6: movzx eax, word ptr [eax + 6] */
    eax = U16((eax + 0x6u), 0);
    /* 1740DA: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1740DD: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1740E0: movaps xmm1, xmmword ptr [ebx + edx] */
    lf_load_ps(&xm1, (ebx + edx));
    /* 1740E4: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1740E7: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1740EA: movaps xmm1, xmmword ptr [eax + edx] */
    lf_load_ps(&xm1, (eax + edx));
    /* 1740EE: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1740F1: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1740F4: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 1740F7: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1740FA: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1740FD: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 174100: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 174103: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 174107: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 17410A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17410E: shufps xmm5, xmm1, 0x39 */
    lf_shufps(&xm5, &xm1, 0x39);
    /* 174112: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 174116: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 17411A: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 17411E: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 174124: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 174127: jbe 0x174143 */
    if (CC_BE(fl)) goto L_174143;
    /* 174129: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 17412C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 17412F: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 174131: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 174134: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 174137: mov byte ptr [edx], 0 */
    U8((edx), 0) = (uint8_t)(0x0u);
    /* 17413A: mov edx, dword ptr [0x73a524] */
    edx = U32(0x0073A524u, 0);
    /* 174140: movaps xmm3, xmm0 */
    xm3 = xm0;
L_174143: ;
    /* 174143: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 174145: movzx eax, word ptr [eax + 0xc] */
    eax = U16((eax + 0xCu), 0);
    /* 174149: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17414A: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17414C: jl 0x1740b5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1740B5; }
    /* 174152: mov ebx, dword ptr [0x73a528] */
    ebx = U32(0x0073A528u, 0);
L_174158: ;
    /* 174158: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 17415C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17415D: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 174160: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 174162: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 174166: jl 0x174080 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_174080; }
L_17416C: ;
    /* 17416C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17416D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17416E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17416F: mov esp, ebp */
    esp = ebp;
    /* 174171: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 174172: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
