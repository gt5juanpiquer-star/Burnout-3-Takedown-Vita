/* 0x0018A510 — elevado automáticamente de 2519 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00151A00(void);
extern void fn_0017E9A0(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_0018A510(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3627);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(960), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 960 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_18A510: ;
    /* 18A510: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18A511: mov ebp, esp */
    ebp = esp;
    /* 18A513: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18A516: sub esp, 0x214 */
    esp = lf_sub(&fl, esp, 0x214u, 0xFFFFFFFFu, 0x80000000u);
    /* 18A51C: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18A524: movaps xmm3, xmmword ptr [ecx] */
    lf_load_ps(&xm3, (ecx));
    /* 18A527: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 18A52A: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 18A532: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 18A535: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 18A53B: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 18A541: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* 18A547: movaps xmm0, xmmword ptr [esp + 0x24] */
    lf_load_ps_p(&xm0, (esp + 0x24u));
    /* 18A54C: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 18A54F: mulps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    xm5.f[1] = xm5.f[1] * xm0.f[1];
    xm5.f[2] = xm5.f[2] * xm0.f[2];
    xm5.f[3] = xm5.f[3] * xm0.f[3];
    /* 18A552: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 18A556: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 18A55C: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 18A562: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* 18A568: movaps xmm6, xmmword ptr [esp + 0x24] */
    lf_load_ps_p(&xm6, (esp + 0x24u));
    /* 18A56D: mulps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    xm0.f[1] = xm0.f[1] * xm6.f[1];
    xm0.f[2] = xm0.f[2] * xm6.f[2];
    xm0.f[3] = xm0.f[3] * xm6.f[3];
    /* 18A570: addps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    xm0.f[1] = xm0.f[1] + xm5.f[1];
    xm0.f[2] = xm0.f[2] + xm5.f[2];
    xm0.f[3] = xm0.f[3] + xm5.f[3];
    /* 18A573: subps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    xm3.f[1] = xm3.f[1] - xm0.f[1];
    xm3.f[2] = xm3.f[2] - xm0.f[2];
    xm3.f[3] = xm3.f[3] - xm0.f[3];
    /* 18A576: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps_p((esp + 0xB4u), &xm0);
    /* 18A57E: movaps xmmword ptr [esp + 0x84], xmm3 */
    lf_store_ps_p((esp + 0x84u), &xm3);
    /* 18A586: movss xmm0, dword ptr [esp + 0x84] */
    xm0.u[0] = P_U32((esp + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A58F: divss xmm0, dword ptr [esp + 0x8c] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x8Cu), 0);
    /* 18A598: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 18A59C: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 18A5A0: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 18A5A6: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 18A5AB: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 18A5AE: divss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] / xm0.f[0];
    /* 18A5B2: movss dword ptr [esp + 0x24], xmm5 */
    P_U32((esp + 0x24u), 0) = xm5.u[0];
    /* 18A5B8: lea ecx, [esp] */
    ecx = (esp);
    /* 18A5BB: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A5BF: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 18A5C3: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* 18A5C9: movaps xmm1, xmmword ptr [esp + 0x24] */
    lf_load_ps_p(&xm1, (esp + 0x24u));
    /* 18A5CE: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 18A5D1: movaps xmm1, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm1, (eax + 0x20u));
    /* 18A5D5: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 18A5D8: movss xmm0, dword ptr [esp + 0xbc] */
    xm0.u[0] = P_U32((esp + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A5E1: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 18A5E6: lea edx, [esp] */
    edx = (esp);
    /* 18A5E9: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A5ED: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 18A5F1: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 18A5F4: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 18A5F7: movss xmm0, dword ptr [esp + 0xb8] */
    xm0.u[0] = P_U32((esp + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A600: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 18A605: movaps xmmword ptr [esp + 0x84], xmm3 */
    lf_store_ps_p((esp + 0x84u), &xm3);
    /* 18A60D: movaps xmm3, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm3, (eax + 0x10u));
    /* 18A611: lea ecx, [esp] */
    ecx = (esp);
    /* 18A614: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A618: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 18A61C: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 18A61F: mulps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    xm5.f[1] = xm5.f[1] * xm0.f[1];
    xm5.f[2] = xm5.f[2] * xm0.f[2];
    xm5.f[3] = xm5.f[3] * xm0.f[3];
    /* 18A622: movss xmm0, dword ptr [esp + 0xb4] */
    xm0.u[0] = P_U32((esp + 0xB4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A62B: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 18A630: movaps xmmword ptr [esp + 0xa4], xmm5 */
    lf_store_ps_p((esp + 0xA4u), &xm5);
    /* 18A638: movaps xmm5, xmmword ptr [eax] */
    lf_load_ps(&xm5, (eax));
    /* 18A63B: lea edx, [esp] */
    edx = (esp);
    /* 18A63E: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A642: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 18A646: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 18A649: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 18A64C: mulps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    xm7.f[1] = xm7.f[1] * xm0.f[1];
    xm7.f[2] = xm7.f[2] * xm0.f[2];
    xm7.f[3] = xm7.f[3] * xm0.f[3];
    /* 18A64F: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 18A652: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 18A655: addps xmm0, xmmword ptr [esp + 0xa4] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0xA4u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 18A65D: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 18A660: movaps xmmword ptr [esp + 0x134], xmm0 */
    lf_store_ps_p((esp + 0x134u), &xm0);
    /* 18A668: movss xmm0, dword ptr [esp + 0x84] */
    xm0.u[0] = P_U32((esp + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A671: mov dword ptr [esp + 0xc8], eax */
    P_U32((esp + 0xC8u), 0) = (uint32_t)(eax);
    /* 18A678: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 18A67D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18A67E: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 18A682: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A686: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 18A68A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18A68B: mulps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    xm5.f[1] = xm5.f[1] * xm0.f[1];
    xm5.f[2] = xm5.f[2] * xm0.f[2];
    xm5.f[3] = xm5.f[3] * xm0.f[3];
    /* 18A68E: movss xmm0, dword ptr [esp + 0x90] */
    xm0.u[0] = P_U32((esp + 0x90u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A697: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18A698: movaps xmmword ptr [esp + 0x110], xmm5 */
    lf_store_ps_p((esp + 0x110u), &xm5);
    /* 18A6A0: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 18A6A6: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 18A6AA: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A6AE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 18A6B2: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 18A6B5: movss xmm0, dword ptr [esp + 0x98] */
    xm0.u[0] = P_U32((esp + 0x98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A6BE: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 18A6C4: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 18A6C8: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A6CC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 18A6D0: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 18A6D3: movss xmm0, dword ptr [0x39c2e4] */
    xm0.u[0] = U32(0x0039C2E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A6DB: movss dword ptr [esp + 0x170], xmm0 */
    P_U32((esp + 0x170u), 0) = xm0.u[0];
    /* 18A6E4: movss dword ptr [esp + 0x174], xmm0 */
    P_U32((esp + 0x174u), 0) = xm0.u[0];
    /* 18A6ED: movss xmm0, dword ptr [0x3b1c34] */
    xm0.u[0] = U32(0x003B1C34u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A6F5: movss dword ptr [esp + 0xc0], xmm0 */
    P_U32((esp + 0xC0u), 0) = xm0.u[0];
    /* 18A6FE: movss dword ptr [esp + 0xc4], xmm2 */
    P_U32((esp + 0xC4u), 0) = xm2.u[0];
    /* 18A707: movss dword ptr [esp + 0xc8], xmm2 */
    P_U32((esp + 0xC8u), 0) = xm2.u[0];
    /* 18A710: movaps xmm0, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm0, (esp + 0xC0u));
    /* 18A718: movaps xmmword ptr [esp + 0x120], xmm3 */
    lf_store_ps_p((esp + 0x120u), &xm3);
    /* 18A720: movaps xmmword ptr [esp + 0x130], xmm1 */
    lf_store_ps_p((esp + 0x130u), &xm1);
    /* 18A728: movaps xmmword ptr [esp + 0x1e0], xmm5 */
    lf_store_ps_p((esp + 0x1E0u), &xm5);
    /* 18A730: movss dword ptr [esp + 0x180], xmm2 */
    P_U32((esp + 0x180u), 0) = xm2.u[0];
    /* 18A739: movss dword ptr [esp + 0x184], xmm4 */
    P_U32((esp + 0x184u), 0) = xm4.u[0];
    /* 18A742: movss dword ptr [esp + 0x188], xmm2 */
    P_U32((esp + 0x188u), 0) = xm2.u[0];
    /* 18A74B: movaps xmmword ptr [esp + 0x200], xmm1 */
    lf_store_ps_p((esp + 0x200u), &xm1);
    /* 18A753: movaps xmmword ptr [esp + 0x190], xmm0 */
    lf_store_ps_p((esp + 0x190u), &xm0);
    /* 18A75B: movss dword ptr [esp + 0x164], xmm4 */
    P_U32((esp + 0x164u), 0) = xm4.u[0];
    /* 18A764: mov ebx, 0x41a9b8 */
    ebx = 0x41A9B8u;
    /* 18A769: lea esp, [esp] */
    esp = (esp);
L_18A770: ;
    /* 18A770: mov eax, dword ptr [ebx - 0x28] */
    eax = U32((ebx + 0xFFFFFFD8u), 0);
    /* 18A773: mov ecx, dword ptr [ebx - 0x24] */
    ecx = U32((ebx + 0xFFFFFFDCu), 0);
    /* 18A776: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18A779: add eax, 0x5a9e40 */
    eax = lf_add(&fl, eax, 0x5A9E40u, 0xFFFFFFFFu, 0x80000000u);
    /* 18A77E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18A780: mov dword ptr [esp + 0x68], eax */
    P_U32((esp + 0x68u), 0) = (uint32_t)(eax);
    /* 18A784: lea eax, [ecx - 1] */
    eax = (ecx + 0xFFFFFFFFu);
    /* 18A787: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 18A78B: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 18A78E: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 18A792: movss dword ptr [esp + 0xdc], xmm0 */
    P_U32((esp + 0xDCu), 0) = xm0.u[0];
    /* 18A79B: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A79F: movss dword ptr [esp + 0x178], xmm0 */
    P_U32((esp + 0x178u), 0) = xm0.u[0];
    /* 18A7A8: movaps xmm0, xmmword ptr [esp + 0x170] */
    lf_load_ps_p(&xm0, (esp + 0x170u));
    /* 18A7B0: subps xmm0, xmmword ptr [esp + 0xc0] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0xC0u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 18A7B8: movaps xmmword ptr [esp + 0x1a0], xmm0 */
    lf_store_ps_p((esp + 0x1A0u), &xm0);
    /* 18A7C0: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A7C5: movss dword ptr [esp + 0x160], xmm0 */
    P_U32((esp + 0x160u), 0) = xm0.u[0];
    /* 18A7CE: movss xmm0, dword ptr [ebx - 8] */
    xm0.u[0] = U32((ebx + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A7D3: movss dword ptr [esp + 0x168], xmm0 */
    P_U32((esp + 0x168u), 0) = xm0.u[0];
    /* 18A7DC: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A7E1: movaps xmm1, xmmword ptr [esp + 0x160] */
    lf_load_ps_p(&xm1, (esp + 0x160u));
    /* 18A7E9: movss dword ptr [esp + 0x150], xmm0 */
    P_U32((esp + 0x150u), 0) = xm0.u[0];
    /* 18A7F2: movss xmm0, dword ptr [ebx - 4] */
    xm0.u[0] = U32((ebx + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A7F7: movss dword ptr [esp + 0x154], xmm0 */
    P_U32((esp + 0x154u), 0) = xm0.u[0];
    /* 18A800: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 18A803: subss xmm0, dword ptr [ebx - 8] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0xFFFFFFF8u), 0);
    /* 18A808: movss dword ptr [esp + 0x158], xmm0 */
    P_U32((esp + 0x158u), 0) = xm0.u[0];
    /* 18A811: movaps xmm0, xmmword ptr [esp + 0x150] */
    lf_load_ps_p(&xm0, (esp + 0x150u));
    /* 18A819: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 18A81C: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 18A820: movaps xmmword ptr [esp + 0x1c0], xmm0 */
    lf_store_ps_p((esp + 0x1C0u), &xm0);
    /* 18A828: movaps xmmword ptr [esp + 0x1d0], xmm1 */
    lf_store_ps_p((esp + 0x1D0u), &xm1);
    /* 18A830: mov dword ptr [esp + 0x6c], 0 */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(0x0u);
    /* 18A838: jle 0x18ac44 */
    if (CC_LE(fl)) goto L_18AC44;
    /* 18A83E: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 18A842: lea edx, [esp + 0x110] */
    edx = (esp + 0x110u);
    /* 18A849: mov dword ptr [esp + 0xe8], ecx */
    P_U32((esp + 0xE8u), 0) = (uint32_t)(ecx);
    /* 18A850: mov dword ptr [esp + 0xfc], edx */
    P_U32((esp + 0xFCu), 0) = (uint32_t)(edx);
    /* 18A857: jmp 0x18a860 */
    goto L_18A860;
L_18A860: ;
    /* 18A860: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 18A863: lea eax, [esp + 0x190] */
    eax = (esp + 0x190u);
    /* 18A86A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18A86B: add esi, 0xf0 */
    esi = lf_add(&fl, esi, 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18A871: mov ecx, esi */
    ecx = esi;
    /* 18A873: lea eax, [esp + 0x214] */
    eax = (esp + 0x214u);
    /* 18A87A: call 0x17e9a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0017E9A0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 18A87F: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 18A882: lea ecx, [esp + 0x1c0] */
    ecx = (esp + 0x1C0u);
    /* 18A889: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18A88A: mov ecx, esi */
    ecx = esi;
    /* 18A88C: lea eax, [esp + 0x1b4] */
    eax = (esp + 0x1B4u);
    /* 18A893: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 18A89B: call 0x17e9a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0017E9A0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 18A8A0: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 18A8A3: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 18A8AB: cvtsi2ss xmm0, dword ptr [esp + 0x6c] */
    xm0.f[0] = (float)(int32_t)P_U32((esp + 0x6Cu), 0);
    /* 18A8B1: mulss xmm0, dword ptr [esp + 0xdc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xDCu), 0);
    /* 18A8BA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 18A8BD: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* 18A8C5: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 18A8C8: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 18A8CC: movss xmm0, dword ptr [ebx - 0x14] */
    xm0.u[0] = U32((ebx + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18A8D1: subss xmm0, dword ptr [ebx - 0x18] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0xFFFFFFE8u), 0);
    /* 18A8D6: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 18A8DA: movss xmm2, dword ptr [ebx - 0x1c] */
    xm2.u[0] = U32((ebx + 0xFFFFFFE4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18A8DF: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 18A8E3: addss xmm2, dword ptr [0x60e328] */
    xm2.f[0] = xm2.f[0] + F32(0x0060E328u, 0);
    /* 18A8EB: addss xmm2, dword ptr [ebx - 0x20] */
    xm2.f[0] = xm2.f[0] + F32((ebx + 0xFFFFFFE0u), 0);
    /* 18A8F0: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 18A8F4: movss xmm1, dword ptr [esp + 0x94] */
    xm1.u[0] = P_U32((esp + 0x94u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18A8FD: addss xmm0, dword ptr [ebx - 0x18] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0xFFFFFFE8u), 0);
    /* 18A902: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 18A908: movss xmm1, dword ptr [esp + 0x90] */
    xm1.u[0] = P_U32((esp + 0x90u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18A911: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 18A917: fld dword ptr [esp + 0x2c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 18A91B: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 18A91D: fstp dword ptr [esp + 0xe4] */
    P_U32((esp + 0xE4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18A924: movss xmm1, dword ptr [esp + 0xe4] */
    xm1.u[0] = P_U32((esp + 0xE4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18A92D: movss dword ptr [esp + 0x70], xmm1 */
    P_U32((esp + 0x70u), 0) = xm1.u[0];
    /* 18A933: fld dword ptr [esp + 0x2c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 18A937: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 18A939: fstp dword ptr [esp + 0xec] */
    P_U32((esp + 0xECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18A940: movss xmm1, dword ptr [esp + 0xec] */
    xm1.u[0] = P_U32((esp + 0xECu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18A949: movss dword ptr [esp + 0x74], xmm1 */
    P_U32((esp + 0x74u), 0) = xm1.u[0];
    /* 18A94F: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 18A953: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 18A955: fstp dword ptr [esp + 0xf4] */
    P_U32((esp + 0xF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18A95C: movss xmm1, dword ptr [esp + 0xf4] */
    xm1.u[0] = P_U32((esp + 0xF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18A965: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* 18A96B: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 18A96F: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 18A971: fstp dword ptr [esp + 0xf8] */
    P_U32((esp + 0xF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18A978: movss xmm1, dword ptr [esp + 0xf8] */
    xm1.u[0] = P_U32((esp + 0xF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18A981: mov edx, dword ptr [esp + 0x70] */
    edx = P_U32((esp + 0x70u), 0);
    /* 18A985: mov eax, dword ptr [esp + 0x74] */
    eax = P_U32((esp + 0x74u), 0);
    /* 18A989: mov ecx, dword ptr [esp + 0x78] */
    ecx = P_U32((esp + 0x78u), 0);
    /* 18A98D: movss dword ptr [esp + 0x7c], xmm1 */
    P_U32((esp + 0x7Cu), 0) = xm1.u[0];
    /* 18A993: mov dword ptr [esp + 0x50], edx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* 18A997: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* 18A99B: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* 18A99F: movss xmm1, dword ptr [esp + 0x5c] */
    xm1.u[0] = P_U32((esp + 0x5Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18A9A5: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 18A9A8: mulss xmm3, dword ptr [esp + 0x50] */
    xm3.f[0] = xm3.f[0] * P_F32((esp + 0x50u), 0);
    /* 18A9AE: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 18A9B4: movss xmm3, dword ptr [ebx - 0x10] */
    xm3.u[0] = U32((ebx + 0xFFFFFFF0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18A9B9: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 18A9BD: mulss xmm1, dword ptr [esp + 0x54] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x54u), 0);
    /* 18A9C3: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 18A9C9: movss dword ptr [esp + 0xe0], xmm0 */
    P_U32((esp + 0xE0u), 0) = xm0.u[0];
    /* 18A9D2: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* 18A9D6: mulss xmm3, dword ptr [esp + 0x58] */
    xm3.f[0] = xm3.f[0] * P_F32((esp + 0x58u), 0);
    /* 18A9DC: lea eax, [esp + 0xe0] */
    eax = (esp + 0xE0u);
    /* 18A9E3: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18A9E7: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 18A9EB: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 18A9F1: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 18A9F6: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 18A9F9: movss xmm1, dword ptr [ebx - 0xc] */
    xm1.u[0] = U32((ebx + 0xFFFFFFF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18A9FE: movss dword ptr [esp + 0xf0], xmm1 */
    P_U32((esp + 0xF0u), 0) = xm1.u[0];
    /* 18AA07: lea ecx, [esp + 0xf0] */
    ecx = (esp + 0xF0u);
    /* 18AA0E: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18AA12: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 18AA17: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 18AA1B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 18AA1E: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 18AA26: mov esi, dword ptr [esp + 0xfc] */
    esi = P_U32((esp + 0xFCu), 0);
    /* 18AA2D: mov edi, dword ptr [esp + 0xe8] */
    edi = P_U32((esp + 0xE8u), 0);
    /* 18AA34: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AA38: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 18AA3C: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 18AA3F: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 18AA43: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18AA48: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 18AA4C: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 18AA50: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 18AA53: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18AA58: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 18AA5C: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 18AA60: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 18AA63: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 18AA68: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 18AA6C: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 18AA70: movss xmm0, dword ptr [esp + 0xa0] */
    xm0.u[0] = P_U32((esp + 0xA0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AA79: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 18AA7D: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 18AA81: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 18AA85: movaps xmm1, xmmword ptr [esp + 0x200] */
    lf_load_ps_p(&xm1, (esp + 0x200u));
    /* 18AA8D: movaps xmm3, xmmword ptr [esp + 0x180] */
    lf_load_ps_p(&xm3, (esp + 0x180u));
    /* 18AA95: movaps xmm4, xmmword ptr [esp + 0x1e0] */
    lf_load_ps_p(&xm4, (esp + 0x1E0u));
    /* 18AA9D: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* 18AAA6: movss xmm0, dword ptr [esp + 0xa4] */
    xm0.u[0] = P_U32((esp + 0xA4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AAAF: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 18AAB5: movss xmm0, dword ptr [esp + 0xa8] */
    xm0.u[0] = P_U32((esp + 0xA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AABE: movss dword ptr [esp + 0xd8], xmm0 */
    P_U32((esp + 0xD8u), 0) = xm0.u[0];
    /* 18AAC7: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 18AACB: lea eax, [esp + 0xd8] */
    eax = (esp + 0xD8u);
    /* 18AAD2: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AAD6: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 18AADA: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 18AADD: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 18AAE1: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 18AAE5: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AAE9: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 18AAEC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 18AAF0: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 18AAF3: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 18AAF7: lea edx, [esp + 0x8c] */
    edx = (esp + 0x8Cu);
    /* 18AAFE: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AB02: mov dl, byte ptr [0x41a988] */
    SET_LO8(edx, U8(0x0041A988u, 0));
    /* 18AB08: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 18AB0C: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 18AB0F: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 18AB12: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 18AB15: movaps xmm3, xmmword ptr [ecx] */
    lf_load_ps(&xm3, (ecx));
    /* 18AB18: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 18AB1C: mov esi, dword ptr [ecx + 0x1c] */
    esi = U32((ecx + 0x1Cu), 0);
    /* 18AB1F: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 18AB22: movss xmm1, dword ptr [esp + 0x98] */
    xm1.u[0] = P_U32((esp + 0x98u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18AB2B: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 18AB2F: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* 18AB35: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18AB39: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* 18AB3C: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 18AB3F: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18AB42: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 18AB46: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 18AB49: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18AB4B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 18AB4D: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 18AB50: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 18AB58: jne 0x18ab75 */
    if (CC_NE(fl)) goto L_18AB75;
    /* 18AB5A: movss xmm1, dword ptr [ecx + 0xbc] */
    xm1.u[0] = U32((ecx + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18AB62: subss xmm1, dword ptr [eax + 0xc] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0xCu), 0);
    /* 18AB67: movss xmm3, dword ptr [ecx + 0x30] */
    xm3.u[0] = U32((ecx + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18AB6C: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 18AB6F: ja 0x18ac39 */
    if (CC_A(fl)) goto L_18AC39;
L_18AB75: ;
    /* 18AB75: movaps xmmword ptr [esp + 0x100], xmm0 */
    lf_store_ps_p((esp + 0x100u), &xm0);
    /* 18AB7D: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AB83: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 18AB87: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AB8D: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 18AB92: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AB98: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 18AB9D: movss xmm0, dword ptr [esp + 0x100] */
    xm0.u[0] = P_U32((esp + 0x100u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18ABA6: movss dword ptr [eax + 0xc], xmm2 */
    U32((eax + 0xCu), 0) = xm2.u[0];
    /* 18ABAB: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 18ABB0: movss xmm0, dword ptr [esp + 0x104] */
    xm0.u[0] = P_U32((esp + 0x104u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18ABB9: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* 18ABBE: movss xmm0, dword ptr [esp + 0x108] */
    xm0.u[0] = P_U32((esp + 0x108u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18ABC7: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* 18ABCC: movss xmm0, dword ptr [esp + 0xb8] */
    xm0.u[0] = P_U32((esp + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18ABD5: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* 18ABDA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18ABDD: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 18ABE2: movss xmm0, dword ptr [esp + 0xb0] */
    xm0.u[0] = P_U32((esp + 0xB0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18ABEB: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* 18ABF0: movss xmm0, dword ptr [esp + 0xb4] */
    xm0.u[0] = P_U32((esp + 0xB4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18ABF9: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 18ABFE: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AC06: movss dword ptr [eax + 0x2c], xmm0 */
    U32((eax + 0x2Cu), 0) = xm0.u[0];
    /* 18AC0B: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* 18AC0E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18AC10: movss dword ptr [ecx + 0x34], xmm2 */
    U32((ecx + 0x34u), 0) = xm2.u[0];
    /* 18AC15: jne 0x18ac1d */
    if (CC_NE(fl)) goto L_18AC1D;
    /* 18AC17: mov edx, dword ptr [ecx + 0x20] */
    edx = U32((ecx + 0x20u), 0);
    /* 18AC1A: mov dword ptr [ecx + 0x24], edx */
    U32((ecx + 0x24u), 0) = (uint32_t)(edx);
L_18AC1D: ;
    /* 18AC1D: mov esi, dword ptr [ecx + 0x24] */
    esi = U32((ecx + 0x24u), 0);
    /* 18AC20: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
    /* 18AC24: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18AC25: mov dword ptr [ecx + 0x24], esi */
    U32((ecx + 0x24u), 0) = (uint32_t)(esi);
    /* 18AC28: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 18AC2C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18AC2D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18AC2F: mov dword ptr [esp + 0x6c], eax */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(eax);
    /* 18AC33: jl 0x18a860 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18A860; }
L_18AC39: ;
    /* 18AC39: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 18AC41: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
L_18AC44: ;
    /* 18AC44: add ebx, 0x38 */
    ebx = lf_add(&fl, ebx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 18AC47: cmp ebx, 0x41aad0 */
    (void)lf_sub(&fl, ebx, 0x41AAD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18AC4D: jl 0x18a770 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18A770; }
    /* 18AC53: mov eax, dword ptr [0x754f24] */
    eax = U32(0x00754F24u, 0);
    /* 18AC58: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 18AC5A: jne 0x18ac74 */
    if (CC_NE(fl)) goto L_18AC74;
    /* 18AC5C: movss xmm0, dword ptr [0x3b216c] */
    xm0.u[0] = U32(0x003B216Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AC64: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 18AC67: mov dword ptr [0x754f24], eax */
    U32(0x00754F24u, 0) = (uint32_t)(eax);
    /* 18AC6C: movss dword ptr [0x754f20], xmm0 */
    U32(0x00754F20u, 0) = xm0.u[0];
L_18AC74: ;
    /* 18AC74: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 18AC76: jne 0x18ac90 */
    if (CC_NE(fl)) goto L_18AC90;
    /* 18AC78: movss xmm0, dword ptr [0x3b2168] */
    xm0.u[0] = U32(0x003B2168u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AC80: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 18AC83: mov dword ptr [0x754f24], eax */
    U32(0x00754F24u, 0) = (uint32_t)(eax);
    /* 18AC88: movss dword ptr [0x754f1c], xmm0 */
    U32(0x00754F1Cu, 0) = xm0.u[0];
L_18AC90: ;
    /* 18AC90: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 18AC93: mov eax, dword ptr [edi + 0xf0] */
    eax = U32((edi + 0xF0u), 0);
    /* 18AC99: mov ecx, dword ptr [edi + 0xf4] */
    ecx = U32((edi + 0xF4u), 0);
    /* 18AC9F: movss xmm0, dword ptr [0x3b1af8] */
    xm0.u[0] = U32(0x003B1AF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18ACA7: lea esi, [edi + 0xf0] */
    esi = (edi + 0xF0u);
    /* 18ACAD: mov edx, eax */
    edx = eax;
    /* 18ACAF: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 18ACB2: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 18ACB5: movss dword ptr [esp + 0x100], xmm0 */
    P_U32((esp + 0x100u), 0) = xm0.u[0];
    /* 18ACBE: movss xmm0, dword ptr [0x754f1c] */
    xm0.u[0] = U32(0x00754F1Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18ACC6: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18ACC8: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18ACCA: movss dword ptr [esp + 0x104], xmm0 */
    P_U32((esp + 0x104u), 0) = xm0.u[0];
    /* 18ACD3: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18ACDB: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 18ACDD: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18ACDF: movss dword ptr [esp + 0x108], xmm0 */
    P_U32((esp + 0x108u), 0) = xm0.u[0];
    /* 18ACE8: movss xmm0, dword ptr [0x754f20] */
    xm0.u[0] = U32(0x00754F20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18ACF0: movaps xmm1, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm1, (esp + 0x100u));
    /* 18ACF8: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 18ACFB: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 18ACFD: movss dword ptr [esp + 0xb4], xmm0 */
    P_U32((esp + 0xB4u), 0) = xm0.u[0];
    /* 18AD06: movss xmm0, dword ptr [0x3b1d9c] */
    xm0.u[0] = U32(0x003B1D9Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AD0E: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 18AD11: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18AD12: movss dword ptr [esp + 0xb0], xmm2 */
    P_U32((esp + 0xB0u), 0) = xm2.u[0];
    /* 18AD1B: movss dword ptr [esp + 0xb8], xmm0 */
    P_U32((esp + 0xB8u), 0) = xm0.u[0];
    /* 18AD24: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 18AD2C: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 18AD2F: movaps xmmword ptr [esp + 0x190], xmm0 */
    lf_store_ps_p((esp + 0x190u), &xm0);
    /* 18AD37: movaps xmmword ptr [esp + 0x1a0], xmm1 */
    lf_store_ps_p((esp + 0x1A0u), &xm1);
    /* 18AD3F: je 0x18aecc */
    if (CC_E(fl)) goto L_18AECC;
    /* 18AD45: mov ebx, eax */
    ebx = eax;
    /* 18AD47: jmp 0x18ad50 */
    goto L_18AD50;
L_18AD50: ;
    /* 18AD50: lea eax, [esp + 0x190] */
    eax = (esp + 0x190u);
    /* 18AD57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18AD58: mov ecx, esi */
    ecx = esi;
    /* 18AD5A: lea eax, [esp + 0x1b4] */
    eax = (esp + 0x1B4u);
    /* 18AD61: call 0x17e9a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0017E9A0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 18AD66: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 18AD69: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 18AD71: movss xmm0, dword ptr [esp + 0x94] */
    xm0.u[0] = P_U32((esp + 0x94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AD7A: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 18AD80: movss xmm0, dword ptr [esp + 0x90] */
    xm0.u[0] = P_U32((esp + 0x90u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AD89: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 18AD8F: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 18AD93: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 18AD95: fstp dword ptr [esp + 0x4c] */
    P_U32((esp + 0x4Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18AD99: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AD9F: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 18ADA5: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 18ADA9: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 18ADAB: fstp dword ptr [esp + 0x68] */
    P_U32((esp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18ADAF: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18ADB5: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* 18ADBB: fld dword ptr [esp + 0x2c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 18ADBF: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 18ADC1: fstp dword ptr [esp + 0x60] */
    P_U32((esp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18ADC5: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18ADCB: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 18ADD1: fld dword ptr [esp + 0x2c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 18ADD5: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 18ADD7: fstp dword ptr [esp + 0x8c] */
    P_U32((esp + 0x8Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 18ADDE: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18ADE7: mov ecx, dword ptr [esp + 0x70] */
    ecx = P_U32((esp + 0x70u), 0);
    /* 18ADEB: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* 18ADEF: mov eax, dword ptr [esp + 0x78] */
    eax = P_U32((esp + 0x78u), 0);
    /* 18ADF3: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 18ADF9: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 18ADFD: mov ecx, dword ptr [esp + 0x7c] */
    ecx = P_U32((esp + 0x7Cu), 0);
    /* 18AE01: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 18AE05: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AE0B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 18AE0E: mulss xmm1, dword ptr [esp + 0x50] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x50u), 0);
    /* 18AE14: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* 18AE18: mulss xmm0, dword ptr [esp + 0x54] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x54u), 0);
    /* 18AE1E: movss dword ptr [esp + 0xa8], xmm0 */
    P_U32((esp + 0xA8u), 0) = xm0.u[0];
    /* 18AE27: movss xmm0, dword ptr [esp + 0x98] */
    xm0.u[0] = P_U32((esp + 0x98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AE30: movss dword ptr [esp + 0xa0], xmm1 */
    P_U32((esp + 0xA0u), 0) = xm1.u[0];
    /* 18AE39: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* 18AE3D: movss xmm1, dword ptr [esp + 0x58] */
    xm1.u[0] = P_U32((esp + 0x58u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18AE43: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 18AE49: lea edx, [esp + 0x64] */
    edx = (esp + 0x64u);
    /* 18AE4D: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AE51: movss dword ptr [esp + 0xa4], xmm1 */
    P_U32((esp + 0xA4u), 0) = xm1.u[0];
    /* 18AE5A: movaps xmm2, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm2, (esp + 0xA0u));
    /* 18AE62: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 18AE66: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 18AE69: movss xmm0, dword ptr [0x3b1aec] */
    xm0.u[0] = U32(0x003B1AECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AE71: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18AE73: movaps xmmword ptr [esp + 0xa0], xmm2 */
    lf_store_ps_p((esp + 0xA0u), &xm2);
    /* 18AE7B: mov eax, edi */
    eax = edi;
    /* 18AE7D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18AE7F: nop  */
L_18AE80: ;
    /* 18AE80: movss xmm1, dword ptr [eax + 0x20] */
    xm1.u[0] = U32((eax + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18AE85: comiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 18AE8C: jbe 0x18aea3 */
    if (CC_BE(fl)) goto L_18AEA3;
    /* 18AE8E: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 18AE91: jbe 0x18ae98 */
    if (CC_BE(fl)) goto L_18AE98;
    /* 18AE93: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 18AE96: mov ecx, eax */
    ecx = eax;
L_18AE98: ;
    /* 18AE98: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 18AE9B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18AE9C: cmp edx, 5 */
    (void)lf_sub(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 18AE9F: jl 0x18ae80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18AE80; }
    /* 18AEA1: jmp 0x18aea5 */
    goto L_18AEA5;
L_18AEA3: ;
    /* 18AEA3: mov ecx, eax */
    ecx = eax;
L_18AEA5: ;
    /* 18AEA5: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18AEA6: movaps xmm0, xmmword ptr [esp + 0x140] */
    lf_load_ps_p(&xm0, (esp + 0x140u));
    /* 18AEAE: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 18AEB1: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18AEB9: movaps xmmword ptr [ecx + 0x10], xmm2 */
    lf_store_ps((ecx + 0x10u), &xm2);
    /* 18AEBD: movss dword ptr [ecx + 0x20], xmm0 */
    U32((ecx + 0x20u), 0) = xm0.u[0];
    /* 18AEC2: mov byte ptr [ecx + 0x24], 0 */
    U8((ecx + 0x24u), 0) = (uint8_t)(0x0u);
    /* 18AEC6: jne 0x18ad50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_18AD50; }
L_18AECC: ;
    /* 18AECC: mov eax, dword ptr [esp + 0xd4] */
    eax = P_U32((esp + 0xD4u), 0);
    /* 18AED3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18AED4: push 0x40f640 */
    esp -= 4;
    P_U32(esp, 0) = 0x40F640u;
    /* 18AED9: call 0x151a00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00151A00)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18AEDE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18AEDF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18AEE0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18AEE1: mov esp, ebp */
    esp = ebp;
    /* 18AEE3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18AEE4: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
