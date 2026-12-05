/* 0x0010C5F0 — elevado automáticamente de 398 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_0010C5F0_elev(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 224 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_10C5F0: ;
    /* 10C5F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C5F1: mov ebp, esp */
    ebp = esp;
    /* 10C5F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C5F6: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C5F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C5FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C5FB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10C5FD: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10C5FF: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C600: jne 0x10c609 */
    if (CC_NE(fl)) goto L_10C609;
    /* 10C602: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10C603: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10C604: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10C605: mov esp, ebp */
    esp = ebp;
    /* 10C607: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10C608: ret  */
    goto Lret;
L_10C609: ;
    /* 10C609: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10C60B: movaps xmm3, xmmword ptr [ecx] */
    lf_load_ps(&xm3, (ecx));
    /* 10C60E: movss xmm2, dword ptr [ecx + 0xc] */
    xm2.u[0] = U32((ecx + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10C613: jbe 0x10c777 */
    if (CC_BE(fl)) goto L_10C777;
    /* 10C619: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 10C61C: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 10C61F: lea esi, [edx - 1] */
    esi = (edx + 0xFFFFFFFFu);
    /* 10C622: shr esi, 1 */
    esi = lf_shr(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C624: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10C625: mov dword ptr [esp + 0x14], edi */
    U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 10C629: mov dword ptr [esp + 0x18], esi */
    U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 10C62D: lea ecx, [ecx] */
    ecx = (ecx);
L_10C630: ;
    /* 10C630: mov edx, edi */
    edx = edi;
    /* 10C632: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 10C634: mov dword ptr [esp + 0x30], ebx */
    U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* 10C638: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* 10C63B: mov dword ptr [esp + 0x34], ebx */
    U32((esp + 0x34u), 0) = (uint32_t)(ebx);
    /* 10C63F: mov ebx, dword ptr [edx + 8] */
    ebx = U32((edx + 0x8u), 0);
    /* 10C642: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 10C645: mov dword ptr [esp + 0x3c], edx */
    U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 10C649: mov dword ptr [esp + 0x38], ebx */
    U32((esp + 0x38u), 0) = (uint32_t)(ebx);
    /* 10C64D: lea edx, [edi + 0x10] */
    edx = (edi + 0x10u);
    /* 10C650: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 10C652: mov dword ptr [esp + 0x40], ebx */
    U32((esp + 0x40u), 0) = (uint32_t)(ebx);
    /* 10C656: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* 10C659: mov dword ptr [esp + 0x44], ebx */
    U32((esp + 0x44u), 0) = (uint32_t)(ebx);
    /* 10C65D: mov ebx, dword ptr [edx + 8] */
    ebx = U32((edx + 0x8u), 0);
    /* 10C660: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 10C663: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 10C666: mulps xmm0, xmmword ptr [esp + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x30u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 10C66B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10C66E: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10C672: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10C676: mov dword ptr [esp + 0x4c], edx */
    U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 10C67A: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 10C67D: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 10C681: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 10C685: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 10C689: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 10C68D: mov dword ptr [esp + 0x48], ebx */
    U32((esp + 0x48u), 0) = (uint32_t)(ebx);
    /* 10C691: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 10C694: mulps xmm0, xmmword ptr [esp + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x40u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 10C699: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10C69C: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10C6A0: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 10C6A3: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10C6A7: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 10C6AB: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 10C6AF: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 10C6B3: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 10C6B7: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C6BD: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 10C6C0: jbe 0x10c6c6 */
    if (CC_BE(fl)) goto L_10C6C6;
    /* 10C6C2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10C6C4: jmp 0x10c6cb */
    goto L_10C6CB;
L_10C6C6: ;
    /* 10C6C6: mov edx, 1 */
    edx = 0x1u;
L_10C6CB: ;
    /* 10C6CB: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10C6D1: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 10C6D4: jbe 0x10c6da */
    if (CC_BE(fl)) goto L_10C6DA;
    /* 10C6D6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10C6D8: jmp 0x10c6df */
    goto L_10C6DF;
L_10C6DA: ;
    /* 10C6DA: mov ebx, 1 */
    ebx = 0x1u;
L_10C6DF: ;
    /* 10C6DF: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10C6E1: je 0x10c73f */
    if (CC_E(fl)) goto L_10C73F;
    /* 10C6E3: lea esi, [esp + 0x40] */
    esi = (esp + 0x40u);
    /* 10C6E7: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 10C6EA: mov dword ptr [esp + 0x28], esi */
    U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 10C6EE: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 10C6F2: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 10C6F6: lea esi, [esp + 0x30] */
    esi = (esp + 0x30u);
    /* 10C6FA: divss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] / xm1.f[0];
    /* 10C6FE: movss dword ptr [esp + 0x24], xmm4 */
    U32((esp + 0x24u), 0) = xm4.u[0];
    /* 10C704: mov dword ptr [esp + 0x2c], esi */
    U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 10C708: mov esi, dword ptr [esp + 0x2c] */
    esi = U32((esp + 0x2Cu), 0);
    /* 10C70C: mov edi, dword ptr [esp + 0x28] */
    edi = U32((esp + 0x28u), 0);
    /* 10C710: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 10C713: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 10C716: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10C71C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10C720: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10C723: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 10C726: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 10C72B: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* 10C730: mov edi, dword ptr [esp + 0x14] */
    edi = U32((esp + 0x14u), 0);
    /* 10C734: mov esi, dword ptr [esp + 0x18] */
    esi = U32((esp + 0x18u), 0);
    /* 10C738: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 10C73B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10C73C: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_10C73F: ;
    /* 10C73F: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C742: jne 0x10c752 */
    if (CC_NE(fl)) goto L_10C752;
    /* 10C744: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 10C749: mov edx, ecx */
    edx = ecx;
    /* 10C74B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10C74C: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C74F: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
L_10C752: ;
    /* 10C752: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C755: jne 0x10c765 */
    if (CC_NE(fl)) goto L_10C765;
    /* 10C757: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* 10C75C: mov edx, ecx */
    edx = ecx;
    /* 10C75E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10C75F: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C762: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
L_10C765: ;
    /* 10C765: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C768: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10C769: mov dword ptr [esp + 0x14], edi */
    U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 10C76D: mov dword ptr [esp + 0x18], esi */
    U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 10C771: jne 0x10c630 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10C630; }
L_10C777: ;
    /* 10C777: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10C778: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10C779: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10C77A: mov esp, ebp */
    esp = ebp;
    /* 10C77C: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10C77D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint32_t fn_0010C5F0_nat(uint32_t pl, uint32_t n, uint32_t out, uint32_t seg);
uint32_t fn_0010C5F0(uint32_t pl, uint32_t n, uint32_t out, uint32_t seg) { if (xk_elev_cal(0x0010C5F0U)) return (uint32_t)fn_0010C5F0_elev((uint32_t)pl, (uint32_t)n, (uint32_t)out, (uint32_t)seg); return fn_0010C5F0_nat(pl, n, out, seg); }
