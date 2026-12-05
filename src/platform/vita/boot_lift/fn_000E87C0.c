/* 0x000E87C0 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000E87C0(uint32_t eax, uint32_t ecx, float xmm0)
{
    XB_COV(2841);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_E87C0: ;
    /* E87C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E87C1: mov ebp, esp */
    ebp = esp;
    /* E87C3: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E87C6: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E87CE: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* E87D1: lea ecx, [ecx + eax*4 + 0xc] */
    ecx = (ecx + eax * 4 + 0xCu);
    /* E87D5: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* E87D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E87D8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E87D9: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* E87DC: mov edx, 6 */
    edx = 0x6u;
L_E87E1: ;
    /* E87E1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E87E3: je 0xe880a */
    if (CC_E(fl)) goto L_E880A;
    /* E87E5: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* E87E8: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* E87EA: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E87EF: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* E87F3: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* E87F6: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* E87F9: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* E87FD: movss dword ptr [ebp - 4], xmm3 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm3.u[0];
    /* E8802: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* E8804: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* E8807: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
L_E880A: ;
    /* E880A: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* E880D: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E8810: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E8811: jne 0xe87e1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_E87E1; }
    /* E8813: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E8814: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E8815: mov esp, ebp */
    esp = ebp;
    /* E8817: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E8818: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
