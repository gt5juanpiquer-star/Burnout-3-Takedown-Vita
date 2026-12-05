/* 0x001E83C0 — elevado automáticamente de 352 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E8170(void);
typedef float (*lfs_float_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E83C0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4686);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1E83C0: ;
    /* 1E83C0: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E83C3: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1E83C7: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 1E83CB: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1E83CE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E83CF: mov ebx, dword ptr [edx + 8] */
    ebx = U32((edx + 0x8u), 0);
    /* 1E83D2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E83D3: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* 1E83D5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E83D6: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 1E83D9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E83DA: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 1E83DD: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 1E83DF: and edx, 2 */
    edx = lf_logic(&fl, edx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E83E2: or ebp, edx */
    ebp = lf_logic(&fl, ebp | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E83E4: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1E83E8: cvtsi2ss xmm1, edi */
    xm1.f[0] = (float)(int32_t)edi;
    /* 1E83EC: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 1E83F0: movss xmm0, dword ptr [0x3b1bf0] */
    xm0.u[0] = U32(0x003B1BF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E83F8: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E83FC: cvttss2si edx, xmm1 */
    edx = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 1E8400: cvtsi2ss xmm1, ebx */
    xm1.f[0] = (float)(int32_t)ebx;
    /* 1E8404: cvtsi2ss xmm2, esi */
    xm2.f[0] = (float)(int32_t)esi;
    /* 1E8408: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1E840C: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* 1E8410: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E8414: cvttss2si edx, xmm1 */
    edx = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 1E8418: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1E841C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E841E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8420: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8422: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 1E8426: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 1E842A: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 1E842C: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1E8430: jle 0x1e8518 */
    if (CC_LE(fl)) goto L_1E8518;
L_1E8436: ;
    /* 1E8436: mov edi, dword ptr [eax + 0x10] */
    edi = U32((eax + 0x10u), 0);
    /* 1E8439: mov ebp, dword ptr [eax + 0x14] */
    ebp = U32((eax + 0x14u), 0);
    /* 1E843C: imul edi, edx */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E843F: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8441: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8443: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8445: jle 0x1e8507 */
    if (CC_LE(fl)) goto L_1E8507;
    /* 1E844B: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1E844F: lea edx, [eax + ebx - 1] */
    edx = (eax + ebx + 0xFFFFFFFFu);
    /* 1E8453: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1E8457: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E845A: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1E845E: mov edi, edi */
    edi = edi;
L_1E8460: ;
    /* 1E8460: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1E8464: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1E8468: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8469: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* 1E846D: lea edx, [ecx + ebp - 1] */
    edx = (ecx + ebp + 0xFFFFFFFFu);
    /* 1E8471: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8472: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8473: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8474: lea esi, [esp + 0x3c] */
    esi = (esp + 0x3Cu);
    /* 1E8478: call 0x1e8170 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u_u_u)fn_001E8170)(ebx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)));
    /* 1E847D: fld dword ptr [esp + 0x3c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0)));
    /* 1E8481: fmul dword ptr [0x3b1a84] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 1E8487: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E848A: fadd dword ptr [0x3b1a44] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 1E8490: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1E8495: fld dword ptr [esp + 0x30] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* 1E8499: fmul dword ptr [0x3b1a84] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 1E849F: mov byte ptr [edi - 2], al */
    U8((edi + 0xFFFFFFFEu), 0) = (uint8_t)(LO8(eax));
    /* 1E84A2: fadd dword ptr [0x3b1a44] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 1E84A8: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1E84AD: fld dword ptr [esp + 0x34] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* 1E84B1: fmul dword ptr [0x3b1a84] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 1E84B7: mov byte ptr [edi - 1], al */
    U8((edi + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 1E84BA: fadd dword ptr [0x3b1a44] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 1E84C0: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1E84C5: fld dword ptr [esp + 0x38] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x38u), 0)));
    /* 1E84C9: fmul dword ptr [0x3b1a84] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 1E84CF: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 1E84D1: fadd dword ptr [0x3b1a44] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 1E84D7: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1E84DC: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1E84E0: mov byte ptr [edi + 1], al */
    U8((edi + 0x1u), 0) = (uint8_t)(LO8(eax));
    /* 1E84E3: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1E84E7: add ebp, edx */
    ebp = lf_add(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E84E9: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E84EC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E84ED: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1E84F1: jne 0x1e8460 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E8460; }
    /* 1E84F7: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 1E84FB: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 1E84FF: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1E8503: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
L_1E8507: ;
    /* 1E8507: add ebx, dword ptr [esp + 0x18] */
    ebx = lf_add(&fl, ebx, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E850B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E850C: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E850E: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1E8512: jl 0x1e8436 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E8436; }
L_1E8518: ;
    /* 1E8518: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E8519: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E851A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E851B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E851C: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E851F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
