/* 0x0010B7D0 — elevado automáticamente de 243 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0010B7D0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3037);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_0010B7D0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_10B7D0: ;
    /* 10B7D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10B7D1: mov ebp, esp */
    ebp = esp;
    /* 10B7D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B7D6: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B7D9: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B7DC: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10B7DF: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 10B7E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10B7E3: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10B7E6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10B7E7: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 10B7EC: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 10B7F1: jle 0x10b88e */
    if (CC_LE(fl)) goto L_10B88E;
    /* 10B7F7: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 10B7FB: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 10B7FF: lea esi, [esp + 0x30] */
    esi = (esp + 0x30u);
    /* 10B803: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B806: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 10B80A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10B80B: jmp 0x10b810 */
    goto L_10B810;
L_10B810: ;
    /* 10B810: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 10B814: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 10B818: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 10B81C: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 10B81F: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 10B822: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 10B827: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* 10B82B: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 10B82F: mov esi, dword ptr [esp + 0x44] */
    esi = P_U32((esp + 0x44u), 0);
    /* 10B833: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 10B837: mov esi, dword ptr [esp + 0x48] */
    esi = P_U32((esp + 0x48u), 0);
    /* 10B83B: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 10B83F: mov esi, dword ptr [esp + 0x4c] */
    esi = P_U32((esp + 0x4Cu), 0);
    /* 10B843: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 10B847: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 10B84B: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 10B84F: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 10B853: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 10B856: maxps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 10B859: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 10B85E: mov esi, dword ptr [esp + 0x50] */
    esi = P_U32((esp + 0x50u), 0);
    /* 10B862: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* 10B866: mov esi, dword ptr [esp + 0x54] */
    esi = P_U32((esp + 0x54u), 0);
    /* 10B86A: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* 10B86E: mov esi, dword ptr [esp + 0x58] */
    esi = P_U32((esp + 0x58u), 0);
    /* 10B872: mov dword ptr [esp + 0x38], esi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(esi);
    /* 10B876: mov esi, dword ptr [esp + 0x5c] */
    esi = P_U32((esp + 0x5Cu), 0);
    /* 10B87A: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B87D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10B87E: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* 10B882: jne 0x10b810 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10B810; }
    /* 10B884: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 10B889: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
L_10B88E: ;
    /* 10B88E: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 10B891: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 10B894: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 10B897: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
    /* 10B89A: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 10B89D: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10B8A5: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 10B8AB: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 10B8AF: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10B8B3: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 10B8B6: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10B8BA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10B8BB: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10B8BE: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 10B8C1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10B8C2: mov esp, ebp */
    esp = ebp;
    /* 10B8C4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10B8C5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
