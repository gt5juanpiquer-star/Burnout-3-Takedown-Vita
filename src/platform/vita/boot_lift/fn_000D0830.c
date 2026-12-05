/* 0x000D0830 — elevado automáticamente de 285 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000D0830(uint32_t eax)
{
    XB_COV(2684);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_D0830: ;
    /* D0830: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0831: mov ebp, esp */
    ebp = esp;
    /* D0833: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D0836: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* D0839: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D083A: mov esi, dword ptr [eax + 0x20] */
    esi = U32((eax + 0x20u), 0);
    /* D083D: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D0842: subss xmm0, dword ptr [0x407ed4] */
    xm0.f[0] = xm0.f[0] - F32(0x00407ED4u, 0);
    /* D084A: comiss xmm0, dword ptr [ecx + 0xc] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0xCu), 0));
    /* D084E: jbe 0xd0898 */
    if (CC_BE(fl)) goto L_D0898;
    /* D0850: movss xmm0, dword ptr [eax + 0x28] */
    xm0.u[0] = U32((eax + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D0855: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D085A: addss xmm0, dword ptr [0x571358] */
    xm0.f[0] = xm0.f[0] + F32(0x00571358u, 0);
    /* D0862: addss xmm1, dword ptr [ecx + 0xc] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0xCu), 0);
    /* D0867: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* D086A: jbe 0xd0916 */
    if (CC_BE(fl)) goto L_D0916;
    /* D0870: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* D0875: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* D0878: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D087C: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* D0881: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* D0884: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* D0889: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D088C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D088E: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* D0891: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* D0893: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D0894: mov esp, ebp */
    esp = ebp;
    /* D0896: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D0897: ret  */
    goto Lret;
L_D0898: ;
    /* D0898: mov edx, dword ptr [eax + 0x24] */
    edx = U32((eax + 0x24u), 0);
    /* D089B: movss xmm0, dword ptr [edx + 0xc] */
    xm0.u[0] = U32((edx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D08A0: addss xmm0, dword ptr [eax + 0x28] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x28u), 0);
    /* D08A5: movss xmm1, dword ptr [0x571358] */
    xm1.u[0] = U32(0x00571358u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D08AD: movss xmm2, dword ptr [esi + 4] */
    xm2.u[0] = U32((esi + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D08B2: addss xmm2, dword ptr [esi + 0xc] */
    xm2.f[0] = xm2.f[0] + F32((esi + 0xCu), 0);
    /* D08B7: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* D08BB: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* D08BE: jbe 0xd08ee */
    if (CC_BE(fl)) goto L_D08EE;
    /* D08C0: movss xmm0, dword ptr [eax + 0x28] */
    xm0.u[0] = U32((eax + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D08C5: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* D08C9: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* D08CE: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D08D2: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* D08D7: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* D08DA: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* D08DF: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D08E2: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* D08E4: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* D08E7: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* D08E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D08EA: mov esp, ebp */
    esp = ebp;
    /* D08EC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D08ED: ret  */
    goto Lret;
L_D08EE: ;
    /* D08EE: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* D08F1: movss xmm0, dword ptr [ecx + 0xc] */
    xm0.u[0] = U32((ecx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D08F6: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* D08F8: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* D08FB: mov edx, dword ptr [eax + 0x1c] */
    edx = U32((eax + 0x1Cu), 0);
    /* D08FE: subss xmm0, dword ptr [edx + 0xc] */
    xm0.f[0] = xm0.f[0] - F32((edx + 0xCu), 0);
    /* D0903: movss xmm2, dword ptr [edx + 4] */
    xm2.u[0] = U32((edx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D0908: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* D090C: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D0911: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* D0914: jb 0xd091d */
    if (CC_B(fl)) goto L_D091D;
L_D0916: ;
    /* D0916: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* D0918: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D0919: mov esp, ebp */
    esp = ebp;
    /* D091B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D091C: ret  */
    goto Lret;
L_D091D: ;
    /* D091D: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* D0921: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* D0926: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D0929: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* D092B: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* D092E: movss xmm2, dword ptr [eax + 0x14] */
    xm2.u[0] = U32((eax + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D0933: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* D0937: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* D093B: cvttss2si eax, xmm2 */
    eax = (uint32_t)x86_cvtt(xm2.f[0]);
    /* D093F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D0940: mov word ptr [0x5712dc], ax */
    U16(0x005712DCu, 0) = (uint16_t)(LO16(eax));
    /* D0946: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* D0948: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D0949: mov esp, ebp */
    esp = ebp;
    /* D094B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D094C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
