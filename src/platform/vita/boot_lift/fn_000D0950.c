/* 0x000D0950 — elevado automáticamente de 168 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000D0950(uint32_t ecx)
{
    XB_COV(2685);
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_D0950: ;
    /* D0950: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0951: mov ebp, esp */
    ebp = esp;
    /* D0953: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D0956: movss xmm0, dword ptr [ecx + 0x28] */
    xm0.u[0] = U32((ecx + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D095B: movss xmm1, dword ptr [0x571358] */
    xm1.u[0] = U32(0x00571358u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D0963: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* D0967: comiss xmm0, dword ptr [ecx + 0x14] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x14u), 0));
    /* D096B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D096C: jb 0xd0996 */
    if (CC_B(fl)) goto L_D0996;
    /* D096E: movss dword ptr [ecx + 0x28], xmm0 */
    U32((ecx + 0x28u), 0) = xm0.u[0];
    /* D0973: mov ecx, dword ptr [ecx + 0x24] */
    ecx = U32((ecx + 0x24u), 0);
    /* D0976: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D097A: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* D097F: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* D0982: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* D0987: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D098A: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* D098C: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* D098F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* D0991: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D0992: mov esp, ebp */
    esp = ebp;
    /* D0994: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D0995: ret  */
    goto Lret;
L_D0996: ;
    /* D0996: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* D0999: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* D099C: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* D099E: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* D09A1: movss xmm2, dword ptr [ebp - 4] */
    xm2.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D09A6: comiss xmm2, dword ptr [ecx + 0x14] */
    lf_comiss(&fl, xm2.f[0], F32((ecx + 0x14u), 0));
    /* D09AA: jb 0xd09c5 */
    if (CC_B(fl)) goto L_D09C5;
    /* D09AC: movss xmm0, dword ptr [ecx + 0x14] */
    xm0.u[0] = U32((ecx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D09B1: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* D09B6: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D09B9: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D09BB: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* D09BE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* D09C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D09C1: mov esp, ebp */
    esp = ebp;
    /* D09C3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D09C4: ret  */
    goto Lret;
L_D09C5: ;
    /* D09C5: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D09C7: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* D09CA: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* D09CE: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* D09D3: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D09D6: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* D09D9: movss xmm2, dword ptr [ecx + 0x14] */
    xm2.u[0] = U32((ecx + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D09DE: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* D09E2: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* D09E6: cvttss2si eax, xmm2 */
    eax = (uint32_t)x86_cvtt(xm2.f[0]);
    /* D09EA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D09EB: mov word ptr [0x5712dc], ax */
    U16(0x005712DCu, 0) = (uint16_t)(LO16(eax));
    /* D09F1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* D09F3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D09F4: mov esp, ebp */
    esp = ebp;
    /* D09F6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D09F7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
