/* 0x000CDBE0 — elevado automáticamente de 697 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000CDBE0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2654);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 3000) == 0) boot_log("PGFN fn_000CDBE0 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_CDBE0: ;
    /* CDBE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDBE1: mov ebp, esp */
    ebp = esp;
    /* CDBE3: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* CDBE6: mov eax, dword ptr [0x45bd7c] */
    eax = U32(0x0045BD7Cu, 0);
    /* CDBEB: add eax, -4 */
    eax = lf_add(&fl, eax, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* CDBEE: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* CDBF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDBF2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CDBF3: ja 0xcdc18 */
    if (CC_A(fl)) goto L_CDC18;
    /* CDBF5: jmp dword ptr [eax*4 + 0xcde9c] */
    switch (eax) {
    case 0: goto L_CDC0A;
    case 1: goto L_CDBFC;
    case 2: goto L_CDC11;
    case 3: goto L_CDC18;
    case 4: goto L_CDC18;
    case 5: goto L_CDC18;
    case 6: goto L_CDC18;
    case 7: goto L_CDC03;
    default: goto Lret;
    }
L_CDBFC: ;
    /* CDBFC: mov eax, 0x407d70 */
    eax = 0x407D70u;
    /* CDC01: jmp 0xcdc1d */
    goto L_CDC1D;
L_CDC03: ;
    /* CDC03: mov eax, 0x407d50 */
    eax = 0x407D50u;
    /* CDC08: jmp 0xcdc1d */
    goto L_CDC1D;
L_CDC0A: ;
    /* CDC0A: mov eax, 0x407d90 */
    eax = 0x407D90u;
    /* CDC0F: jmp 0xcdc1d */
    goto L_CDC1D;
L_CDC11: ;
    /* CDC11: mov eax, 0x407db0 */
    eax = 0x407DB0u;
    /* CDC16: jmp 0xcdc1d */
    goto L_CDC1D;
L_CDC18: ;
    /* CDC18: mov eax, 0x407d30 */
    eax = 0x407D30u;
L_CDC1D: ;
    /* CDC1D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CDC25: movss xmm4, dword ptr [eax] */
    xm4.u[0] = U32((eax), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* CDC29: movss xmm3, dword ptr [eax + 4] */
    xm3.u[0] = U32((eax + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CDC2E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* CDC31: divss xmm1, dword ptr [0x407df0] */
    xm1.f[0] = xm1.f[0] / F32(0x00407DF0u, 0);
    /* CDC39: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* CDC3C: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* CDC40: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* CDC45: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* CDC48: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* CDC4B: divss xmm2, dword ptr [0x407df4] */
    xm2.f[0] = xm2.f[0] / F32(0x00407DF4u, 0);
    /* CDC53: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* CDC56: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* CDC5A: movss dword ptr [ebp - 0xc], xmm5 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm5.u[0];
    /* CDC5F: movss xmm5, dword ptr [0x407dd0] */
    xm5.u[0] = U32(0x00407DD0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* CDC67: addss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] + xm4.f[0];
    /* CDC6B: movss xmm4, dword ptr [eax + 8] */
    xm4.u[0] = U32((eax + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* CDC70: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* CDC74: movss xmm1, dword ptr [0x407dd4] */
    xm1.u[0] = U32(0x00407DD4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CDC7C: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* CDC80: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CDC85: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* CDC89: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* CDC8E: movss dword ptr [ebp - 8], xmm5 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm5.u[0];
    /* CDC93: mov dword ptr [0x571238], edx */
    U32(0x00571238u, 0) = (uint32_t)(edx);
    /* CDC99: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* CDC9C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* CDC9F: divss xmm1, dword ptr [0x407df8] */
    xm1.f[0] = xm1.f[0] / F32(0x00407DF8u, 0);
    /* CDCA7: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* CDCAA: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* CDCAE: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* CDCB3: mov dword ptr [0x57123c], edx */
    U32(0x0057123Cu, 0) = (uint32_t)(edx);
    /* CDCB9: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* CDCBC: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* CDCBF: divss xmm2, dword ptr [0x407dfc] */
    xm2.f[0] = xm2.f[0] / F32(0x00407DFCu, 0);
    /* CDCC7: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* CDCCA: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* CDCCE: movss dword ptr [ebp - 0xc], xmm5 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm5.u[0];
    /* CDCD3: movss xmm5, dword ptr [0x407dd8] */
    xm5.u[0] = U32(0x00407DD8u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* CDCDB: addss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] + xm4.f[0];
    /* CDCDF: movss xmm4, dword ptr [eax + 0x10] */
    xm4.u[0] = U32((eax + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* CDCE4: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* CDCE8: movss xmm1, dword ptr [0x407ddc] */
    xm1.u[0] = U32(0x00407DDCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CDCF0: mov dword ptr [0x571240], edx */
    U32(0x00571240u, 0) = (uint32_t)(edx);
    /* CDCF6: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* CDCF9: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* CDCFD: movss xmm3, dword ptr [eax + 0x14] */
    xm3.u[0] = U32((eax + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CDD02: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* CDD06: mov dword ptr [0x571244], edx */
    U32(0x00571244u, 0) = (uint32_t)(edx);
    /* CDD0C: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* CDD0F: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* CDD14: mov dword ptr [0x571248], edx */
    U32(0x00571248u, 0) = (uint32_t)(edx);
    /* CDD1A: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* CDD1D: movss dword ptr [ebp - 8], xmm5 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm5.u[0];
    /* CDD22: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* CDD25: divss xmm1, dword ptr [0x407e00] */
    xm1.f[0] = xm1.f[0] / F32(0x00407E00u, 0);
    /* CDD2D: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* CDD30: mov dword ptr [0x57124c], edx */
    U32(0x0057124Cu, 0) = (uint32_t)(edx);
    /* CDD36: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* CDD39: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* CDD3D: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* CDD42: mov dword ptr [0x571250], edx */
    U32(0x00571250u, 0) = (uint32_t)(edx);
    /* CDD48: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* CDD4B: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* CDD4E: divss xmm2, dword ptr [0x407e04] */
    xm2.f[0] = xm2.f[0] / F32(0x00407E04u, 0);
    /* CDD56: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* CDD59: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* CDD5D: movss dword ptr [ebp - 0xc], xmm5 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm5.u[0];
    /* CDD62: movss xmm5, dword ptr [0x407de0] */
    xm5.u[0] = U32(0x00407DE0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* CDD6A: mov dword ptr [0x571254], edx */
    U32(0x00571254u, 0) = (uint32_t)(edx);
    /* CDD70: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* CDD73: addss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] + xm4.f[0];
    /* CDD77: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* CDD7B: movss xmm1, dword ptr [0x407de4] */
    xm1.u[0] = U32(0x00407DE4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CDD83: mov dword ptr [0x571258], edx */
    U32(0x00571258u, 0) = (uint32_t)(edx);
    /* CDD89: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* CDD8C: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* CDD90: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* CDD94: movss dword ptr [ebp - 8], xmm5 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm5.u[0];
    /* CDD99: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* CDD9E: mov dword ptr [0x57125c], edx */
    U32(0x0057125Cu, 0) = (uint32_t)(edx);
    /* CDDA4: movss xmm1, dword ptr [eax + 0x18] */
    xm1.u[0] = U32((eax + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CDDA9: movss xmm3, dword ptr [eax + 0x1c] */
    xm3.u[0] = U32((eax + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CDDAE: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* CDDB1: mov dword ptr [0x571260], edx */
    U32(0x00571260u, 0) = (uint32_t)(edx);
    /* CDDB7: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* CDDBA: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* CDDBD: divss xmm2, dword ptr [0x407e08] */
    xm2.f[0] = xm2.f[0] / F32(0x00407E08u, 0);
    /* CDDC5: divss xmm0, dword ptr [0x407e0c] */
    xm0.f[0] = xm0.f[0] / F32(0x00407E0Cu, 0);
    /* CDDCD: mov dword ptr [0x571264], edx */
    U32(0x00571264u, 0) = (uint32_t)(edx);
    /* CDDD3: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* CDDD6: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* CDDDA: addss xmm1, dword ptr [0x407de8] */
    xm1.f[0] = xm1.f[0] + F32(0x00407DE8u, 0);
    /* CDDE2: movss dword ptr [ebp - 0x10], xmm4 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm4.u[0];
    /* CDDE7: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* CDDEA: mov dword ptr [0x571268], eax */
    U32(0x00571268u, 0) = (uint32_t)(eax);
    /* CDDEF: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* CDDF3: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* CDDF8: movss xmm1, dword ptr [0x407dec] */
    xm1.u[0] = U32(0x00407DECu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CDE00: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* CDE03: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* CDE06: mov dword ptr [0x571270], eax */
    U32(0x00571270u, 0) = (uint32_t)(eax);
    /* CDE0B: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* CDE10: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* CDE14: movss dword ptr [ebp - 0xc], xmm4 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm4.u[0];
    /* CDE19: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* CDE1C: mov dword ptr [0x57126c], edx */
    U32(0x0057126Cu, 0) = (uint32_t)(edx);
    /* CDE22: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* CDE26: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* CDE2A: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* CDE2F: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* CDE32: mov dword ptr [0x571274], edx */
    U32(0x00571274u, 0) = (uint32_t)(edx);
    /* CDE38: mov edx, eax */
    edx = eax;
    /* CDE3A: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* CDE3F: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* CDE44: mov dword ptr [ecx + 0x30d4], edx */
    U32((ecx + 0x30D4u), 0) = (uint32_t)(edx);
    /* CDE4A: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* CDE4F: mov edx, eax */
    edx = eax;
    /* CDE51: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* CDE56: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* CDE5B: mov dword ptr [ecx + 0x30d8], edx */
    U32((ecx + 0x30D8u), 0) = (uint32_t)(edx);
    /* CDE61: lea eax, [ecx + 0x30dc] */
    eax = (ecx + 0x30DCu);
    /* CDE67: mov edi, 5 */
    edi = 0x5u;
    /* CDE6C: lea esp, [esp] */
    esp = (esp);
L_CDE70: ;
    /* CDE70: mov esi, 0xf */
    esi = 0xFu;
L_CDE75: ;
    /* CDE75: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* CDE7B: mov edx, ecx */
    edx = ecx;
    /* CDE7D: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CDE80: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* CDE86: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* CDE88: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CDE8B: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CDE8C: jne 0xcde75 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CDE75; }
    /* CDE8E: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CDE8F: jne 0xcde70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CDE70; }
    /* CDE91: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CDE92: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* CDE94: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CDE95: mov esp, ebp */
    esp = ebp;
    /* CDE97: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CDE98: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
