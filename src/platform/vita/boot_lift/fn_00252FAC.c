/* 0x00252FAC — elevado automáticamente de 1037 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00244FC0(void);
extern void fn_00253807(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00252FAC(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6849);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_252FAC: ;
    /* 252FAC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252FAD: mov ebp, esp */
    ebp = esp;
    /* 252FAF: mov eax, 0x104c */
    eax = 0x104Cu;
    /* 252FB4: call 0x244fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00244FC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 252FB9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252FBA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252FBB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252FBC: call 0x253807 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00253807)(eax, edx, ebx);
    /* 252FC1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 252FC3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252FC5: je 0x25330e */
    if (CC_E(fl)) goto L_25330E;
    /* 252FCB: movzx ecx, word ptr [ebp + 0x18] */
    ecx = U16((ebp + 0x18u), 0);
    /* 252FCF: movzx ebx, word ptr [ebp + 0x1c] */
    ebx = U16((ebp + 0x1Cu), 0);
    /* 252FD3: mov eax, ecx */
    eax = ecx;
    /* 252FD5: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 252FD8: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 252FDA: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 252FDD: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 252FE0: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 252FE3: jle 0x252ffd */
    if (CC_LE(fl)) goto L_252FFD;
    /* 252FE5: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 252FE8: lea eax, [eax + ebx*4 - 4] */
    eax = (eax + ebx * 4 + 0xFFFFFFFCu);
L_252FEC: ;
    /* 252FEC: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 252FEE: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252FEF: fstp dword ptr [ebp + edx*4 - 0x1050] */
    U32((ebp + edx * 4 + 0xFFFFEFB0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 252FF6: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 252FF9: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 252FFB: jl 0x252fec */
    if (CC_L(fl)) { XB_PUNTO(); goto L_252FEC; }
L_252FFD: ;
    /* 252FFD: cmp word ptr [ebp + 0x1c], 0xa */
    (void)lf_sub(&fl, U16((ebp + 0x1Cu), 0), 0xAu, 0xFFFFu, 0x8000u);
    /* 253002: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 253005: lea edi, [ebp + ebx*4 - 0x104c] */
    edi = (ebp + ebx * 4 + 0xFFFFEFB4u);
    /* 25300C: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 25300E: jne 0x253120 */
    if (CC_NE(fl)) goto L_253120;
    /* 253014: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 253017: movss xmm0, dword ptr [esi + 0x14] */
    xm0.u[0] = U32((esi + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 25301C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 253020: movss xmm1, dword ptr [esi + 0x18] */
    xm1.u[0] = U32((esi + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 253025: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 253029: movss xmm2, dword ptr [esi + 0x1c] */
    xm2.u[0] = U32((esi + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 25302E: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 253032: movss xmm3, dword ptr [esi + 0x20] */
    xm3.u[0] = U32((esi + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 253037: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 25303B: movss xmm4, dword ptr [esi + 0x24] */
    xm4.u[0] = U32((esi + 0x24u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 253040: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 253044: lea edx, [ebp - 0x104c] */
    edx = (ebp + 0xFFFFEFB4u);
    /* 25304A: movsx eax, word ptr [ebp + 0x1c] */
    eax = SX16(U16((ebp + 0x1Cu), 0));
    /* 25304E: lea esi, [edx + eax*4] */
    esi = (edx + eax * 4);
    /* 253051: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 253054: sub edi, 0x10 */
    edi = lf_sub(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 253057: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
L_25305A: ;
    /* 25305A: movups xmm7, xmmword ptr [esi] */
    lf_load_ps(&xm7, (esi));
    /* 25305D: movups xmm6, xmmword ptr [edx] */
    lf_load_ps(&xm6, (edx));
    /* 253060: mulps xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    xm6.f[1] = xm6.f[1] * xm4.f[1];
    xm6.f[2] = xm6.f[2] * xm4.f[2];
    xm6.f[3] = xm6.f[3] * xm4.f[3];
    /* 253063: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 253066: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 253069: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 25306C: movups xmm5, xmmword ptr [edx + 4] */
    lf_load_ps(&xm5, (edx + 0x4u));
    /* 253070: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 253073: addps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] + xm5.f[0];
    xm7.f[1] = xm7.f[1] + xm5.f[1];
    xm7.f[2] = xm7.f[2] + xm5.f[2];
    xm7.f[3] = xm7.f[3] + xm5.f[3];
    /* 253076: movups xmm6, xmmword ptr [edx + 8] */
    lf_load_ps(&xm6, (edx + 0x8u));
    /* 25307A: mulps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    xm6.f[1] = xm6.f[1] * xm2.f[1];
    xm6.f[2] = xm6.f[2] * xm2.f[2];
    xm6.f[3] = xm6.f[3] * xm2.f[3];
    /* 25307D: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 253080: movups xmm5, xmmword ptr [edx + 0xc] */
    lf_load_ps(&xm5, (edx + 0xCu));
    /* 253084: mulps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    xm5.f[1] = xm5.f[1] * xm1.f[1];
    xm5.f[2] = xm5.f[2] * xm1.f[2];
    xm5.f[3] = xm5.f[3] * xm1.f[3];
    /* 253087: addps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] + xm5.f[0];
    xm7.f[1] = xm7.f[1] + xm5.f[1];
    xm7.f[2] = xm7.f[2] + xm5.f[2];
    xm7.f[3] = xm7.f[3] + xm5.f[3];
    /* 25308A: movups xmm6, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm6, (edx + 0x10u));
    /* 25308E: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 253091: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 253094: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 253097: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253098: movups xmmword ptr [edi], xmm7 */
    lf_store_ps((edi), &xm7);
    /* 25309B: jne 0x25305a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_25305A; }
    /* 25309D: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 2530A0: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2530A4: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 2530A8: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2530AD: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 2530B1: movss xmm2, dword ptr [esi + 8] */
    xm2.u[0] = U32((esi + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2530B6: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 2530BA: movss xmm3, dword ptr [esi + 0xc] */
    xm3.u[0] = U32((esi + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2530BF: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 2530C3: movss xmm4, dword ptr [esi + 0x10] */
    xm4.u[0] = U32((esi + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2530C8: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 2530CC: lea edx, [ebp - 0x104c] */
    edx = (ebp + 0xFFFFEFB4u);
    /* 2530D2: add edx, 0x14 */
    edx = lf_add(&fl, edx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2530D5: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 2530D8: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
L_2530DB: ;
    /* 2530DB: movups xmm7, xmmword ptr [edi] */
    lf_load_ps(&xm7, (edi));
    /* 2530DE: movups xmm6, xmmword ptr [edx] */
    lf_load_ps(&xm6, (edx));
    /* 2530E1: mulps xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    xm6.f[1] = xm6.f[1] * xm4.f[1];
    xm6.f[2] = xm6.f[2] * xm4.f[2];
    xm6.f[3] = xm6.f[3] * xm4.f[3];
    /* 2530E4: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 2530E7: movups xmm5, xmmword ptr [edx + 4] */
    lf_load_ps(&xm5, (edx + 0x4u));
    /* 2530EB: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 2530EE: addps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] + xm5.f[0];
    xm7.f[1] = xm7.f[1] + xm5.f[1];
    xm7.f[2] = xm7.f[2] + xm5.f[2];
    xm7.f[3] = xm7.f[3] + xm5.f[3];
    /* 2530F1: movups xmm6, xmmword ptr [edx + 8] */
    lf_load_ps(&xm6, (edx + 0x8u));
    /* 2530F5: mulps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    xm6.f[1] = xm6.f[1] * xm2.f[1];
    xm6.f[2] = xm6.f[2] * xm2.f[2];
    xm6.f[3] = xm6.f[3] * xm2.f[3];
    /* 2530F8: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 2530FB: movups xmm5, xmmword ptr [edx + 0xc] */
    lf_load_ps(&xm5, (edx + 0xCu));
    /* 2530FF: mulps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    xm5.f[1] = xm5.f[1] * xm1.f[1];
    xm5.f[2] = xm5.f[2] * xm1.f[2];
    xm5.f[3] = xm5.f[3] * xm1.f[3];
    /* 253102: addps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] + xm5.f[0];
    xm7.f[1] = xm7.f[1] + xm5.f[1];
    xm7.f[2] = xm7.f[2] + xm5.f[2];
    xm7.f[3] = xm7.f[3] + xm5.f[3];
    /* 253105: movups xmm6, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm6, (edx + 0x10u));
    /* 253109: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 25310C: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 25310F: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 253112: movups xmmword ptr [edi], xmm7 */
    lf_store_ps((edi), &xm7);
    /* 253115: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 253118: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253119: jne 0x2530db */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2530DB; }
    /* 25311B: jmp 0x253390 */
    goto L_253390;
L_253120: ;
    /* 253120: cmp word ptr [ebp + 0x1c], 0x10 */
    (void)lf_sub(&fl, U16((ebp + 0x1Cu), 0), 0x10u, 0xFFFFu, 0x8000u);
    /* 253125: jne 0x2532c9 */
    if (CC_NE(fl)) goto L_2532C9;
    /* 25312B: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 25312E: movss xmm0, dword ptr [esi + 0x28] */
    xm0.u[0] = U32((esi + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 253133: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 253137: movss xmm1, dword ptr [esi + 0x2c] */
    xm1.u[0] = U32((esi + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 25313C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 253140: movss xmm2, dword ptr [esi + 0x30] */
    xm2.u[0] = U32((esi + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 253145: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 253149: movss xmm3, dword ptr [esi + 0x34] */
    xm3.u[0] = U32((esi + 0x34u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 25314E: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 253152: movss xmm4, dword ptr [esi + 0x38] */
    xm4.u[0] = U32((esi + 0x38u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 253157: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 25315B: movss xmm5, dword ptr [esi + 0x3c] */
    xm5.u[0] = U32((esi + 0x3Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 253160: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 253164: lea edx, [ebp - 0x104c] */
    edx = (ebp + 0xFFFFEFB4u);
    /* 25316A: movsx eax, word ptr [ebp + 0x1c] */
    eax = SX16(U16((ebp + 0x1Cu), 0));
    /* 25316E: lea esi, [edx + eax*4] */
    esi = (edx + eax * 4);
    /* 253171: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 253174: sub edi, 0x10 */
    edi = lf_sub(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 253177: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
L_25317A: ;
    /* 25317A: movups xmm7, xmmword ptr [esi] */
    lf_load_ps(&xm7, (esi));
    /* 25317D: movups xmm6, xmmword ptr [edx] */
    lf_load_ps(&xm6, (edx));
    /* 253180: mulps xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    xm6.f[1] = xm6.f[1] * xm5.f[1];
    xm6.f[2] = xm6.f[2] * xm5.f[2];
    xm6.f[3] = xm6.f[3] * xm5.f[3];
    /* 253183: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 253186: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 253189: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 25318C: movups xmm6, xmmword ptr [edx + 4] */
    lf_load_ps(&xm6, (edx + 0x4u));
    /* 253190: mulps xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    xm6.f[1] = xm6.f[1] * xm4.f[1];
    xm6.f[2] = xm6.f[2] * xm4.f[2];
    xm6.f[3] = xm6.f[3] * xm4.f[3];
    /* 253193: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 253196: movups xmm6, xmmword ptr [edx + 8] */
    lf_load_ps(&xm6, (edx + 0x8u));
    /* 25319A: mulps xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    xm6.f[1] = xm6.f[1] * xm3.f[1];
    xm6.f[2] = xm6.f[2] * xm3.f[2];
    xm6.f[3] = xm6.f[3] * xm3.f[3];
    /* 25319D: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 2531A0: movups xmm6, xmmword ptr [edx + 0xc] */
    lf_load_ps(&xm6, (edx + 0xCu));
    /* 2531A4: mulps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    xm6.f[1] = xm6.f[1] * xm2.f[1];
    xm6.f[2] = xm6.f[2] * xm2.f[2];
    xm6.f[3] = xm6.f[3] * xm2.f[3];
    /* 2531A7: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 2531AA: movups xmm6, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm6, (edx + 0x10u));
    /* 2531AE: mulps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] * xm1.f[0];
    xm6.f[1] = xm6.f[1] * xm1.f[1];
    xm6.f[2] = xm6.f[2] * xm1.f[2];
    xm6.f[3] = xm6.f[3] * xm1.f[3];
    /* 2531B1: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 2531B4: movups xmm6, xmmword ptr [edx + 0x14] */
    lf_load_ps(&xm6, (edx + 0x14u));
    /* 2531B8: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 2531BB: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 2531BE: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2531C1: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2531C2: movups xmmword ptr [edi], xmm7 */
    lf_store_ps((edi), &xm7);
    /* 2531C5: jne 0x25317a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_25317A; }
    /* 2531C7: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 2531CA: movss xmm0, dword ptr [esi + 0x14] */
    xm0.u[0] = U32((esi + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2531CF: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 2531D3: movss xmm1, dword ptr [esi + 0x18] */
    xm1.u[0] = U32((esi + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2531D8: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 2531DC: movss xmm2, dword ptr [esi + 0x1c] */
    xm2.u[0] = U32((esi + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2531E1: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 2531E5: movss xmm3, dword ptr [esi + 0x20] */
    xm3.u[0] = U32((esi + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 2531EA: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 2531EE: movss xmm4, dword ptr [esi + 0x24] */
    xm4.u[0] = U32((esi + 0x24u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 2531F3: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 2531F7: lea edx, [ebp - 0x104c] */
    edx = (ebp + 0xFFFFEFB4u);
    /* 2531FD: add edx, 0x18 */
    edx = lf_add(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 253200: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 253203: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
L_253206: ;
    /* 253206: movups xmm7, xmmword ptr [edi] */
    lf_load_ps(&xm7, (edi));
    /* 253209: movups xmm6, xmmword ptr [edx] */
    lf_load_ps(&xm6, (edx));
    /* 25320C: mulps xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    xm6.f[1] = xm6.f[1] * xm4.f[1];
    xm6.f[2] = xm6.f[2] * xm4.f[2];
    xm6.f[3] = xm6.f[3] * xm4.f[3];
    /* 25320F: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 253212: movups xmm5, xmmword ptr [edx + 4] */
    lf_load_ps(&xm5, (edx + 0x4u));
    /* 253216: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 253219: addps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] + xm5.f[0];
    xm7.f[1] = xm7.f[1] + xm5.f[1];
    xm7.f[2] = xm7.f[2] + xm5.f[2];
    xm7.f[3] = xm7.f[3] + xm5.f[3];
    /* 25321C: movups xmm6, xmmword ptr [edx + 8] */
    lf_load_ps(&xm6, (edx + 0x8u));
    /* 253220: mulps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    xm6.f[1] = xm6.f[1] * xm2.f[1];
    xm6.f[2] = xm6.f[2] * xm2.f[2];
    xm6.f[3] = xm6.f[3] * xm2.f[3];
    /* 253223: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 253226: movups xmm5, xmmword ptr [edx + 0xc] */
    lf_load_ps(&xm5, (edx + 0xCu));
    /* 25322A: mulps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    xm5.f[1] = xm5.f[1] * xm1.f[1];
    xm5.f[2] = xm5.f[2] * xm1.f[2];
    xm5.f[3] = xm5.f[3] * xm1.f[3];
    /* 25322D: addps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] + xm5.f[0];
    xm7.f[1] = xm7.f[1] + xm5.f[1];
    xm7.f[2] = xm7.f[2] + xm5.f[2];
    xm7.f[3] = xm7.f[3] + xm5.f[3];
    /* 253230: movups xmm6, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm6, (edx + 0x10u));
    /* 253234: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 253237: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 25323A: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 25323D: movups xmmword ptr [edi], xmm7 */
    lf_store_ps((edi), &xm7);
    /* 253240: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 253243: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253244: jne 0x253206 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_253206; }
    /* 253246: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 253249: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 25324D: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 253251: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 253256: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 25325A: movss xmm2, dword ptr [esi + 8] */
    xm2.u[0] = U32((esi + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 25325F: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 253263: movss xmm3, dword ptr [esi + 0xc] */
    xm3.u[0] = U32((esi + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 253268: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 25326C: movss xmm4, dword ptr [esi + 0x10] */
    xm4.u[0] = U32((esi + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 253271: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 253275: lea edx, [ebp - 0x104c] */
    edx = (ebp + 0xFFFFEFB4u);
    /* 25327B: add edx, 0x2c */
    edx = lf_add(&fl, edx, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 25327E: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 253281: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
L_253284: ;
    /* 253284: movups xmm7, xmmword ptr [edi] */
    lf_load_ps(&xm7, (edi));
    /* 253287: movups xmm6, xmmword ptr [edx] */
    lf_load_ps(&xm6, (edx));
    /* 25328A: mulps xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    xm6.f[1] = xm6.f[1] * xm4.f[1];
    xm6.f[2] = xm6.f[2] * xm4.f[2];
    xm6.f[3] = xm6.f[3] * xm4.f[3];
    /* 25328D: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 253290: movups xmm5, xmmword ptr [edx + 4] */
    lf_load_ps(&xm5, (edx + 0x4u));
    /* 253294: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 253297: addps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] + xm5.f[0];
    xm7.f[1] = xm7.f[1] + xm5.f[1];
    xm7.f[2] = xm7.f[2] + xm5.f[2];
    xm7.f[3] = xm7.f[3] + xm5.f[3];
    /* 25329A: movups xmm6, xmmword ptr [edx + 8] */
    lf_load_ps(&xm6, (edx + 0x8u));
    /* 25329E: mulps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    xm6.f[1] = xm6.f[1] * xm2.f[1];
    xm6.f[2] = xm6.f[2] * xm2.f[2];
    xm6.f[3] = xm6.f[3] * xm2.f[3];
    /* 2532A1: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 2532A4: movups xmm5, xmmword ptr [edx + 0xc] */
    lf_load_ps(&xm5, (edx + 0xCu));
    /* 2532A8: mulps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    xm5.f[1] = xm5.f[1] * xm1.f[1];
    xm5.f[2] = xm5.f[2] * xm1.f[2];
    xm5.f[3] = xm5.f[3] * xm1.f[3];
    /* 2532AB: addps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] + xm5.f[0];
    xm7.f[1] = xm7.f[1] + xm5.f[1];
    xm7.f[2] = xm7.f[2] + xm5.f[2];
    xm7.f[3] = xm7.f[3] + xm5.f[3];
    /* 2532AE: movups xmm6, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm6, (edx + 0x10u));
    /* 2532B2: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 2532B5: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 2532B8: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2532BB: movups xmmword ptr [edi], xmm7 */
    lf_store_ps((edi), &xm7);
    /* 2532BE: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2532C1: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2532C2: jne 0x253284 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_253284; }
    /* 2532C4: jmp 0x253390 */
    goto L_253390;
L_2532C9: ;
    /* 2532C9: movsx eax, word ptr [ebp + 0x1c] */
    eax = SX16(U16((ebp + 0x1Cu), 0));
    /* 2532CD: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2532D0: lea ebx, [edx + eax*4 - 4] */
    ebx = (edx + eax * 4 + 0xFFFFFFFCu);
    /* 2532D4: lea edx, [ebp - 0x104c] */
    edx = (ebp + 0xFFFFEFB4u);
    /* 2532DA: lea esi, [edx + eax*4] */
    esi = (edx + eax * 4);
    /* 2532DD: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 2532E0: sub edi, 0x10 */
    edi = lf_sub(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2532E3: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
L_2532E6: ;
    /* 2532E6: movups xmm7, xmmword ptr [esi] */
    lf_load_ps(&xm7, (esi));
    /* 2532E9: movups xmm6, xmmword ptr [edx] */
    lf_load_ps(&xm6, (edx));
    /* 2532EC: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2532F0: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 2532F4: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 2532F7: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2532FA: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2532FD: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 253300: sub ebx, 4 */
    ebx = lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 253303: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 253306: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253307: movups xmmword ptr [edi], xmm7 */
    lf_store_ps((edi), &xm7);
    /* 25330A: jne 0x2532e6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2532E6; }
    /* 25330C: jmp 0x25338d */
    goto L_25338D;
L_25330E: ;
    /* 25330E: movzx eax, word ptr [ebp + 0x1c] */
    eax = U16((ebp + 0x1Cu), 0);
    /* 253312: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253314: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 253317: jle 0x253331 */
    if (CC_LE(fl)) goto L_253331;
    /* 253319: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 25331C: lea ecx, [ecx + eax*4 - 4] */
    ecx = (ecx + eax * 4 + 0xFFFFFFFCu);
L_253320: ;
    /* 253320: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 253322: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253323: fstp dword ptr [ebp + edx*4 - 0x1050] */
    U32((ebp + edx * 4 + 0xFFFFEFB0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25332A: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25332D: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25332F: jl 0x253320 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_253320; }
L_253331: ;
    /* 253331: movzx edx, word ptr [ebp + 0x18] */
    edx = U16((ebp + 0x18u), 0);
    /* 253335: lea ecx, [eax + edx] */
    ecx = (eax + edx);
    /* 253338: cmp ecx, 0x410 */
    (void)lf_sub(&fl, ecx, 0x410u, 0xFFFFFFFFu, 0x80000000u);
    /* 25333E: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 253341: jg 0x253351 */
    if (CC_G(fl)) goto L_253351;
    /* 253343: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 253346: mov ecx, edx */
    ecx = edx;
    /* 253348: lea edi, [ebp + eax*4 - 0x104c] */
    edi = (ebp + eax * 4 + 0xFFFFEFB4u);
    /* 25334F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_253351: ;
    /* 253351: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 253353: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 253355: jle 0x25338d */
    if (CC_LE(fl)) goto L_25338D;
    /* 253357: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 25335A: lea edx, [ebp + edi*4 - 0x104c] */
    edx = (ebp + edi * 4 + 0xFFFFEFB4u);
L_253361: ;
    /* 253361: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 253363: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 253365: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 253367: jle 0x25337e */
    if (CC_LE(fl)) goto L_25337E;
    /* 253369: lea ecx, [edx - 4] */
    ecx = (edx + 0xFFFFFFFCu);
L_25336C: ;
    /* 25336C: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 25336F: fld dword ptr [ebx + eax*4] */
    fp[1] = x87_ld(xb_u2f(U32((ebx + eax * 4), 0)));
    /* 253372: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253373: fmul dword ptr [ecx] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 253375: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 253378: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 25337A: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 25337C: jl 0x25336c */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25336C; }
L_25337E: ;
    /* 25337E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 253381: fstp dword ptr [eax + esi*4] */
    U32((eax + esi * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 253384: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253385: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 253388: cmp esi, dword ptr [ebp - 0xc] */
    (void)lf_sub(&fl, esi, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 25338B: jl 0x253361 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_253361; }
L_25338D: ;
    /* 25338D: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
L_253390: ;
    /* 253390: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 253392: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 253394: jle 0x2533b2 */
    if (CC_LE(fl)) goto L_2533B2;
    /* 253396: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 253399: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25339B: lea eax, [ebp + eax*4 - 0x1050] */
    eax = (ebp + eax * 4 + 0xFFFFEFB0u);
L_2533A2: ;
    /* 2533A2: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 2533A4: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 2533A7: fstp dword ptr [edx + ecx*4] */
    U32((edx + ecx * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2533AA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2533AB: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2533AE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2533B0: jl 0x2533a2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2533A2; }
L_2533B2: ;
    /* 2533B2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2533B3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2533B4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2533B6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2533B7: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2533B8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
