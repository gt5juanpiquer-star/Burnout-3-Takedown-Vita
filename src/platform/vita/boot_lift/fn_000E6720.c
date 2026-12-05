/* 0x000E6720 — elevado automáticamente de 906 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00058BE0(void);
extern void fn_0005AC60(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_000E6720(uint32_t eax, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(2821);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 224 - 48;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_E6720: ;
    /* E6720: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6721: mov ebp, esp */
    ebp = esp;
    /* E6723: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E6726: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* E6729: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E672A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E672B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E672C: mov edi, eax */
    edi = eax;
    /* E672E: mov ebx, dword ptr [edi + 0x12c] */
    ebx = U32((edi + 0x12Cu), 0);
    /* E6734: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* E6737: lea eax, [edx + edx*8] */
    eax = (edx + edx * 8);
    /* E673A: lea esi, [edi + eax*4 + 0xc] */
    esi = (edi + eax * 4 + 0xCu);
    /* E673E: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* E6742: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* E6746: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E6749: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E674A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E674C: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* E6750: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* E6754: je 0xe6787 */
    if (CC_E(fl)) goto L_E6787;
    /* E6756: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* E6758: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* E675C: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* E675F: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* E6761: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E6763: je 0xe676c */
    if (CC_E(fl)) goto L_E676C;
    /* E6765: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
L_E676C: ;
    /* E676C: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* E6770: mov eax, dword ptr [ebx + 0x44] */
    eax = U32((ebx + 0x44u), 0);
    /* E6773: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E6775: jne 0xe677b */
    if (CC_NE(fl)) goto L_E677B;
    /* E6777: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* E6779: jmp 0xe6780 */
    goto L_E6780;
L_E677B: ;
    /* E677B: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* E677D: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_E6780: ;
    /* E6780: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* E6784: mov dword ptr [ebx + 0x44], ecx */
    U32((ebx + 0x44u), 0) = (uint32_t)(ecx);
L_E6787: ;
    /* E6787: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E678F: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E6792: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E6795: mov dword ptr [ecx + 0x48], ebx */
    U32((ecx + 0x48u), 0) = (uint32_t)(ebx);
    /* E6798: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* E679C: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* E67A1: movss dword ptr [ecx + 8], xmm1 */
    U32((ecx + 0x8u), 0) = xm1.u[0];
    /* E67A6: movss dword ptr [ecx + 0xc], xmm1 */
    U32((ecx + 0xCu), 0) = xm1.u[0];
    /* E67AB: movss dword ptr [ecx + 0x10], xmm1 */
    U32((ecx + 0x10u), 0) = xm1.u[0];
    /* E67B0: movss dword ptr [ecx + 0x14], xmm1 */
    U32((ecx + 0x14u), 0) = xm1.u[0];
    /* E67B5: movss dword ptr [ecx + 0x18], xmm1 */
    U32((ecx + 0x18u), 0) = xm1.u[0];
    /* E67BA: movss dword ptr [ecx + 0x1c], xmm1 */
    U32((ecx + 0x1Cu), 0) = xm1.u[0];
    /* E67BF: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* E67C2: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* E67C6: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* E67CB: movss dword ptr [ecx + 8], xmm1 */
    U32((ecx + 0x8u), 0) = xm1.u[0];
    /* E67D0: movss dword ptr [ecx + 0xc], xmm1 */
    U32((ecx + 0xCu), 0) = xm1.u[0];
    /* E67D5: movss dword ptr [ecx + 0x10], xmm1 */
    U32((ecx + 0x10u), 0) = xm1.u[0];
    /* E67DA: movss dword ptr [ecx + 0x14], xmm1 */
    U32((ecx + 0x14u), 0) = xm1.u[0];
    /* E67DF: movss dword ptr [ecx + 0x18], xmm1 */
    U32((ecx + 0x18u), 0) = xm1.u[0];
    /* E67E4: movss dword ptr [ecx + 0x1c], xmm1 */
    U32((ecx + 0x1Cu), 0) = xm1.u[0];
    /* E67E9: mov byte ptr [edx + edi + 0x1c8], 3 */
    U8((edx + edi + 0x1C8u), 0) = (uint8_t)(0x3u);
    /* E67F1: mov byte ptr [edx + edi + 0x1d0], 4 */
    U8((edx + edi + 0x1D0u), 0) = (uint8_t)(0x4u);
    /* E67F9: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* E67FC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E67FD: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E6802: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E6807: movss xmm5, dword ptr [0x54f734] */
    xm5.u[0] = U32(0x0054F734u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E680F: subss xmm5, dword ptr [0x54f754] */
    xm5.f[0] = xm5.f[0] - F32(0x0054F754u, 0);
    /* E6817: mulss xmm5, dword ptr [0x3b1b88] */
    xm5.f[0] = xm5.f[0] * F32(0x003B1B88u, 0);
    /* E681F: movss xmm3, dword ptr [0x571d78] */
    xm3.u[0] = U32(0x00571D78u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E6827: movss xmm4, dword ptr [0x3a7d24] */
    xm4.u[0] = U32(0x003A7D24u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E682F: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* E6831: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* E6834: divss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] / xm5.f[0];
    /* E6838: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* E683B: mulss xmm0, dword ptr [0x3a5954] */
    xm0.f[0] = xm0.f[0] * F32(0x003A5954u, 0);
    /* E6843: mulss xmm5, dword ptr [0x399a14] */
    xm5.f[0] = xm5.f[0] * F32(0x00399A14u, 0);
    /* E684B: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* E684F: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* E6853: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* E6857: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* E685C: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6864: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E686A: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* E686E: movss xmm0, dword ptr [0x571dc4] */
    xm0.u[0] = U32(0x00571DC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6876: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* E687C: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* E6880: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* E6884: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* E688A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* E6890: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* E6894: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* E6898: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* E689B: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* E68A1: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E68A7: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* E68AB: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* E68AF: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* E68B3: movss dword ptr [eax + 0x20], xmm5 */
    U32((eax + 0x20u), 0) = xm5.u[0];
    /* E68B8: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* E68BA: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* E68BD: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* E68C3: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* E68C7: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* E68CD: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* E68D1: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* E68D4: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* E68D7: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* E68DE: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* E68E2: mov dword ptr [eax + 0x3c], 0x48640 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x48640u);
    /* E68E9: cmp dword ptr [ebp + 0x10], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E68ED: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* E68F3: jne 0xe6900 */
    if (CC_NE(fl)) goto L_E6900;
    /* E68F5: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* E68F8: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* E68FB: mov ebx, dword ptr [eax + ecx*4] */
    ebx = U32((eax + ecx * 4), 0);
    /* E68FE: jmp 0xe692a */
    goto L_E692A;
L_E6900: ;
    /* E6900: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* E6905: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* E6908: mov ebx, eax */
    ebx = eax;
    /* E690A: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* E690F: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* E6914: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* E6917: mov edx, dword ptr [eax + ecx*4] */
    edx = U32((eax + ecx * 4), 0);
    /* E691A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E691B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E691C: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* E691F: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* E6924: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E6927: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_E692A: ;
    /* E692A: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* E692E: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* E6931: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6932: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E6935: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E693A: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E693F: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6947: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* E694C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E694E: push 0x41e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41E00000u;
    /* E6953: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E6955: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E6957: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E6959: mov edi, eax */
    edi = eax;
    /* E695B: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* E6960: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* E6964: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6965: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* E6969: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
    /* E696C: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* E6972: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* E6978: movss xmm0, dword ptr [0x397270] */
    xm0.u[0] = U32(0x00397270u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6980: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6981: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* E6986: mov ecx, ebx */
    ecx = ebx;
    /* E6988: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* E698E: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* E6994: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* E6999: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* E699B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E699D: mov esi, dword ptr [esi + 0x10] */
    esi = U32((esi + 0x10u), 0);
    /* E69A0: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E69A5: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* E69A8: movss xmm3, dword ptr [0x54f734] */
    xm3.u[0] = U32(0x0054F734u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E69B0: subss xmm3, dword ptr [0x54f754] */
    xm3.f[0] = xm3.f[0] - F32(0x0054F754u, 0);
    /* E69B8: mulss xmm3, dword ptr [0x3b1b88] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1B88u, 0);
    /* E69C0: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E69C8: movss xmm2, dword ptr [esi] */
    xm2.u[0] = U32((esi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E69CC: addss xmm1, dword ptr [0x3b1ba8] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1BA8u, 0);
    /* E69D4: subss xmm2, dword ptr [0x3a7d24] */
    xm2.f[0] = xm2.f[0] - F32(0x003A7D24u, 0);
    /* E69DC: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* E69E0: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* E69E3: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* E69E7: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* E69EA: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* E69ED: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* E69F1: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* E69F4: mulss xmm0, dword ptr [0x3a5954] */
    xm0.f[0] = xm0.f[0] * F32(0x003A5954u, 0);
    /* E69FC: mulss xmm5, dword ptr [0x399a14] */
    xm5.f[0] = xm5.f[0] * F32(0x00399A14u, 0);
    /* E6A04: divss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] / xm1.f[0];
    /* E6A08: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* E6A0C: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* E6A10: movss xmm3, dword ptr [esp + 0x24] */
    xm3.u[0] = P_U32((esp + 0x24u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E6A16: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* E6A1A: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* E6A1F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E6A22: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* E6A26: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* E6A2C: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* E6A30: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* E6A36: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* E6A3A: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* E6A3E: subss xmm2, dword ptr [esp + 0x10] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x10u), 0);
    /* E6A44: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* E6A48: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* E6A4C: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* E6A50: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6A56: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* E6A5C: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* E6A60: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* E6A64: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* E6A6A: movss dword ptr [eax + 0x20], xmm5 */
    U32((eax + 0x20u), 0) = xm5.u[0];
    /* E6A6F: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* E6A75: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* E6A79: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* E6A7B: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E6A81: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* E6A85: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* E6A88: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* E6A8C: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* E6A8F: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* E6A92: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* E6A96: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E6A97: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E6A98: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* E6A9C: mov dword ptr [eax + 0x3c], 0x48640 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x48640u);
    /* E6AA3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E6AA4: mov esp, ebp */
    esp = ebp;
    /* E6AA6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E6AA7: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
