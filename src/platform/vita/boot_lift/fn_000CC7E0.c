/* 0x000CC7E0 — elevado automáticamente de 2108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000CD2F0(void);
extern void fn_000CD3E0(void);
extern void fn_000CD490(void);
extern void fn_00141740(void);
extern void fn_00141780(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CC7E0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2642);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_CC7E0: ;
    /* CC7E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC7E1: mov ebp, esp */
    ebp = esp;
    /* CC7E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* CC7E6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* CC7E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC7EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC7EB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC7EC: mov edi, ecx */
    edi = ecx;
    /* CC7EE: mov cl, byte ptr [edi + 0x94] */
    SET_LO8(ecx, U8((edi + 0x94u), 0));
    /* CC7F4: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* CC7F7: cmp dword ptr [eax*8 + 0x3ec060], 0x10 */
    (void)lf_sub(&fl, U32((eax * 8 + 0x3EC060u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* CC7FF: je 0xcc82a */
    if (CC_E(fl)) goto L_CC82A;
    /* CC801: movzx ebx, word ptr [edi + 0xe] */
    ebx = U16((edi + 0xEu), 0);
    /* CC805: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CC807: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* CC80B: je 0xcd013 */
    if (CC_E(fl)) goto L_CD013;
L_CC811: ;
    /* CC811: mov edx, dword ptr [0x557e24] */
    edx = U32(0x00557E24u, 0);
    /* CC817: lea eax, [edx - 2] */
    eax = (edx + 0xFFFFFFFEu);
    /* CC81A: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* CC81D: ja 0xcd013 */
    if (CC_A(fl)) goto L_CD013;
    /* CC823: jmp dword ptr [eax*4 + 0xcd01c] */
    switch (eax) {
    case 0: goto L_CC83E;
    case 1: goto L_CCBA3;
    case 2: goto L_CCBA3;
    case 3: goto L_CC959;
    default: goto Lret;
    }
L_CC82A: ;
    /* CC82A: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* CC82D: jne 0xcd013 */
    if (CC_NE(fl)) goto L_CD013;
    /* CC833: mov ebx, 4 */
    ebx = 0x4u;
    /* CC838: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* CC83C: jmp 0xcc811 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_CC811; }
L_CC83E: ;
    /* CC83E: movss xmm2, dword ptr [0x3a6d80] */
    xm2.u[0] = U32(0x003A6D80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CC846: cvtsi2ss xmm0, ebx */
    xm0.f[0] = (float)(int32_t)ebx;
    /* CC84A: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* CC84E: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC856: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CC858: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CC85A: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* CC860: jle 0xcc944 */
    if (CC_LE(fl)) goto L_CC944;
    /* CC866: movss xmm3, dword ptr [0x5710bc] */
    xm3.u[0] = U32(0x005710BCu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CC86E: movss xmm4, dword ptr [0x57108c] */
    xm4.u[0] = U32(0x0057108Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* CC876: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* CC87E: movss xmm6, dword ptr [0x397270] */
    xm6.u[0] = U32(0x00397270u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* CC886: movss xmm7, dword ptr [0x3b1a44] */
    xm7.u[0] = U32(0x003B1A44u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* CC88E: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* CC894: lea esi, [edi + 0x20] */
    esi = (edi + 0x20u);
    /* CC897: jmp 0xcc8a0 */
    goto L_CC8A0;
L_CC8A0: ;
    /* CC8A0: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* CC8A4: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* CC8A8: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* CC8AB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* CC8AF: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* CC8B5: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* CC8BB: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC8C1: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* CC8C7: minss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x20u), 0));
    /* CC8CD: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* CC8D3: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC8D9: cmp byte ptr [edi + 0x94], 9 */
    (void)lf_sub(&fl, U8((edi + 0x94u), 0), 0x9u, 0xFFu, 0x80u);
    /* CC8E0: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* CC8E4: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* CC8E8: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* CC8EE: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CC8F4: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* CC8F7: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* CC8FB: jne 0xcc902 */
    if (CC_NE(fl)) goto L_CC902;
    /* CC8FD: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* CC900: jmp 0xcc904 */
    goto L_CC904;
L_CC902: ;
    /* CC902: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
L_CC904: ;
    /* CC904: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CC906: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* CC90A: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* CC90D: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* CC911: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC916: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* CC91A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* CC91D: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* CC921: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* CC925: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* CC92B: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* CC92F: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* CC931: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* CC934: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* CC938: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CC939: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CC93C: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CC93E: jl 0xcc8a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CC8A0; }
L_CC944: ;
    /* CC944: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* CC948: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CC949: mov eax, edi */
    eax = edi;
    /* CC94B: call 0xcd490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000CD490)(eax, P_U32(esp, 0));
    esp += 4;
    /* CC950: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CC951: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CC952: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CC953: mov esp, ebp */
    esp = ebp;
    /* CC955: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CC956: ret 4 */
    goto Lret;
L_CC959: ;
    /* CC959: movzx edx, word ptr [edi + 0xc] */
    edx = U16((edi + 0xCu), 0);
    /* CC95D: mov eax, dword ptr [edi + 0x48] */
    eax = U32((edi + 0x48u), 0);
    /* CC960: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CC962: je 0xccb48 */
    if (CC_E(fl)) goto L_CCB48;
    /* CC968: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* CC96A: jge 0xccae5 */
    if (CC_GE(fl)) goto L_CCAE5;
    /* CC970: movss xmm0, dword ptr [0x397270] */
    xm0.u[0] = U32(0x00397270u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CC978: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CC980: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* CC982: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CC985: jl 0xcca95 */
    if (CC_L(fl)) goto L_CCA95;
    /* CC98B: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* CC98F: add esi, -4 */
    esi = lf_add(&fl, esi, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* CC992: shr esi, 2 */
    esi = lf_shr(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CC995: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CC996: lea eax, [esi*4] */
    eax = (esi * 4);
    /* CC99D: lea ecx, [edi + 0x24] */
    ecx = (edi + 0x24u);
    /* CC9A0: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
L_CC9A4: ;
    /* CC9A4: cmp byte ptr [edi + 0x94], 9 */
    (void)lf_sub(&fl, U8((edi + 0x94u), 0), 0x9u, 0xFFu, 0x80u);
    /* CC9AB: jne 0xcc9b2 */
    if (CC_NE(fl)) goto L_CC9B2;
    /* CC9AD: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* CC9B0: jmp 0xcc9b5 */
    goto L_CC9B5;
L_CC9B2: ;
    /* CC9B2: mov eax, dword ptr [ecx - 4] */
    eax = U32((ecx + 0xFFFFFFFCu), 0);
L_CC9B5: ;
    /* CC9B5: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CC9B7: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CC9BC: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* CC9C0: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* CC9C3: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* CC9C7: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* CC9CA: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* CC9CE: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* CC9D4: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* CC9D8: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* CC9DA: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* CC9DD: cmp byte ptr [edi + 0x94], 9 */
    (void)lf_sub(&fl, U8((edi + 0x94u), 0), 0x9u, 0xFFu, 0x80u);
    /* CC9E4: jne 0xcc9eb */
    if (CC_NE(fl)) goto L_CC9EB;
    /* CC9E6: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* CC9E9: jmp 0xcc9ed */
    goto L_CC9ED;
L_CC9EB: ;
    /* CC9EB: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
L_CC9ED: ;
    /* CC9ED: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CC9EF: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CC9F4: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* CC9F8: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* CC9FB: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* CC9FF: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* CCA02: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* CCA06: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* CCA0C: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* CCA10: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* CCA12: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* CCA15: cmp byte ptr [edi + 0x94], 9 */
    (void)lf_sub(&fl, U8((edi + 0x94u), 0), 0x9u, 0xFFu, 0x80u);
    /* CCA1C: jne 0xcca23 */
    if (CC_NE(fl)) goto L_CCA23;
    /* CCA1E: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* CCA21: jmp 0xcca26 */
    goto L_CCA26;
L_CCA23: ;
    /* CCA23: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
L_CCA26: ;
    /* CCA26: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CCA28: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CCA2D: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* CCA31: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* CCA34: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* CCA38: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* CCA3B: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* CCA3F: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* CCA45: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* CCA49: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* CCA4B: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* CCA4E: cmp byte ptr [edi + 0x94], 9 */
    (void)lf_sub(&fl, U8((edi + 0x94u), 0), 0x9u, 0xFFu, 0x80u);
    /* CCA55: jne 0xcca5c */
    if (CC_NE(fl)) goto L_CCA5C;
    /* CCA57: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* CCA5A: jmp 0xcca5f */
    goto L_CCA5F;
L_CCA5C: ;
    /* CCA5C: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
L_CCA5F: ;
    /* CCA5F: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CCA61: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CCA66: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* CCA6A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* CCA6D: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* CCA71: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* CCA74: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* CCA78: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* CCA7E: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* CCA82: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* CCA85: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CCA86: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* CCA88: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* CCA8B: jne 0xcc9a4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CC9A4; }
    /* CCA91: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
L_CCA95: ;
    /* CCA95: cmp eax, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* CCA99: jge 0xccb06 */
    if (CC_GE(fl)) goto L_CCB06;
    /* CCA9B: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* CCA9F: lea ecx, [edi + eax*4 + 0x20] */
    ecx = (edi + eax * 4 + 0x20u);
    /* CCAA3: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
L_CCAA5: ;
    /* CCAA5: cmp byte ptr [edi + 0x94], 9 */
    (void)lf_sub(&fl, U8((edi + 0x94u), 0), 0x9u, 0xFFu, 0x80u);
    /* CCAAC: jne 0xccab3 */
    if (CC_NE(fl)) goto L_CCAB3;
    /* CCAAE: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* CCAB1: jmp 0xccab5 */
    goto L_CCAB5;
L_CCAB3: ;
    /* CCAB3: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
L_CCAB5: ;
    /* CCAB5: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CCAB7: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CCABC: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* CCAC0: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* CCAC3: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* CCAC7: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* CCACA: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* CCACE: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* CCAD4: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* CCAD8: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CCADB: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CCADC: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* CCADE: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* CCAE1: jne 0xccaa5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CCAA5; }
    /* CCAE3: jmp 0xccb06 */
    goto L_CCB06;
L_CCAE5: ;
    /* CCAE5: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* CCAE8: mov ecx, edi */
    ecx = edi;
    /* CCAEA: jne 0xccaf8 */
    if (CC_NE(fl)) goto L_CCAF8;
    /* CCAEC: push 0x43a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43A00000u;
    /* CCAF1: call 0xcd3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD3E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CCAF6: jmp 0xccb06 */
    goto L_CCB06;
L_CCAF8: ;
    /* CCAF8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CCAFA: push 0x43a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43A00000u;
    /* CCAFF: mov edx, eax */
    edx = eax;
    /* CCB01: call 0xcd2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CD2F0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_CCB06: ;
    /* CCB06: mov eax, 0x411930 */
    eax = 0x411930u;
    /* CCB0B: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* CCB10: movzx eax, word ptr [edi + 0xc] */
    eax = U16((edi + 0xCu), 0);
    /* CCB14: cmp byte ptr [edi + 0x94], 9 */
    (void)lf_sub(&fl, U8((edi + 0x94u), 0), 0x9u, 0xFFu, 0x80u);
    /* CCB1B: mov dword ptr [edi + 0x48], eax */
    U32((edi + 0x48u), 0) = (uint32_t)(eax);
    /* CCB1E: mov ecx, edi */
    ecx = edi;
    /* CCB20: jne 0xccb2e */
    if (CC_NE(fl)) goto L_CCB2E;
    /* CCB22: push 0x43a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43A00000u;
    /* CCB27: call 0xcd3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD3E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CCB2C: jmp 0xccb3c */
    goto L_CCB3C;
L_CCB2E: ;
    /* CCB2E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* CCB30: push 0x43a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43A00000u;
    /* CCB35: mov edx, eax */
    edx = eax;
    /* CCB37: call 0xcd2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CD2F0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_CCB3C: ;
    /* CCB3C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* CCB41: mov eax, edi */
    eax = edi;
    /* CCB43: call 0xcd490 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000CD490)(eax, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
L_CCB48: ;
    /* CCB48: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* CCB4B: comiss xmm0, dword ptr [edi + 0x5c] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x5Cu), 0));
    /* CCB4F: ja 0xcd013 */
    if (CC_A(fl)) goto L_CD013;
    /* CCB55: cmp byte ptr [edi + 0x94], 9 */
    (void)lf_sub(&fl, U8((edi + 0x94u), 0), 0x9u, 0xFFu, 0x80u);
    /* CCB5C: je 0xcd013 */
    if (CC_E(fl)) goto L_CD013;
    /* CCB62: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CCB67: addss xmm0, dword ptr [edi + 0x5c] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x5Cu), 0);
    /* CCB6C: movss xmm1, dword ptr [0x3b1aa8] */
    xm1.u[0] = U32(0x003B1AA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CCB74: movss dword ptr [edi + 0x5c], xmm0 */
    U32((edi + 0x5Cu), 0) = xm0.u[0];
    /* CCB79: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* CCB7C: mulss xmm0, dword ptr [0x571040] */
    xm0.f[0] = xm0.f[0] * F32(0x00571040u, 0);
    /* CCB84: ja 0xccb8e */
    if (CC_A(fl)) goto L_CCB8E;
    /* CCB86: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_CCB8E: ;
    /* CCB8E: mov eax, dword ptr [edi + 0x48] */
    eax = U32((edi + 0x48u), 0);
    /* CCB91: mov ecx, dword ptr [edi + eax*4 + 0x20] */
    ecx = U32((edi + eax * 4 + 0x20u), 0);
    /* CCB95: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* CCB9A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CCB9B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CCB9C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CCB9D: mov esp, ebp */
    esp = ebp;
    /* CCB9F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CCBA0: ret 4 */
    goto Lret;
L_CCBA3: ;
    /* CCBA3: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CCBAB: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* CCBAE: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* CCBB1: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* CCBB7: jne 0xccbc3 */
    if (CC_NE(fl)) goto L_CCBC3;
    /* CCBB9: movzx edx, word ptr [edi + 0xc] */
    edx = U16((edi + 0xCu), 0);
    /* CCBBD: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* CCBC1: jmp 0xccbc7 */
    goto L_CCBC7;
L_CCBC3: ;
    /* CCBC3: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_CCBC7: ;
    /* CCBC7: mov ecx, dword ptr [edi + 0x48] */
    ecx = U32((edi + 0x48u), 0);
    /* CCBCA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CCBCC: jl 0xccc50 */
    if (CC_L(fl)) goto L_CCC50;
    /* CCBD2: mov dword ptr [edi + 0x48], eax */
    U32((edi + 0x48u), 0) = (uint32_t)(eax);
    /* CCBD5: mov eax, 0x411930 */
    eax = 0x411930u;
    /* CCBDA: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* CCBDF: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* CCBE1: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CCBE3: jle 0xccc4a */
    if (CC_LE(fl)) goto L_CCC4A;
    /* CCBE5: lea ebx, [edi + 0x20] */
    ebx = (edi + 0x20u);
    /* CCBE8: jmp 0xccbf0 */
    goto L_CCBF0;
L_CCBF0: ;
    /* CCBF0: cmp byte ptr [edi + 0x94], 9 */
    (void)lf_sub(&fl, U8((edi + 0x94u), 0), 0x9u, 0xFFu, 0x80u);
    /* CCBF7: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* CCBFB: mov ecx, edi */
    ecx = edi;
    /* CCBFD: jne 0xccc0f */
    if (CC_NE(fl)) goto L_CCC0F;
    /* CCBFF: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CCC01: push 0x43a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43A00000u;
    /* CCC06: mov eax, esi */
    eax = esi;
    /* CCC08: call 0xcd3e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD3E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CCC0D: jmp 0xccc3e */
    goto L_CCC3E;
L_CCC0F: ;
    /* CCC0F: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CCC11: mov edx, esi */
    edx = esi;
    /* CCC13: jne 0xccc32 */
    if (CC_NE(fl)) goto L_CCC32;
    /* CCC15: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* CCC17: push 0x43a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43A00000u;
    /* CCC1C: call 0xcd2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CD2F0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* CCC21: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* CCC23: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CCC2B: movss dword ptr [eax + 0x2c], xmm0 */
    U32((eax + 0x2Cu), 0) = xm0.u[0];
    /* CCC30: jmp 0xccc3e */
    goto L_CCC3E;
L_CCC32: ;
    /* CCC32: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CCC34: push 0x43a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43A00000u;
    /* CCC39: call 0xcd2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CD2F0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_CCC3E: ;
    /* CCC3E: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* CCC42: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CCC43: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CCC46: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CCC48: jl 0xccbf0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CCBF0; }
L_CCC4A: ;
    /* CCC4A: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_CCC50: ;
    /* CCC50: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CCC58: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* CCC5B: movss xmm2, dword ptr [0x3b1a48] */
    xm2.u[0] = U32(0x003B1A48u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CCC63: movss xmm4, dword ptr [0x3b1a80] */
    xm4.u[0] = U32(0x003B1A80u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* CCC6B: jbe 0xccc82 */
    if (CC_BE(fl)) goto L_CCC82;
    /* CCC6D: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* CCC71: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* CCC74: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CCC7C: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* CCC80: jmp 0xccc8d */
    goto L_CCC8D;
L_CCC82: ;
    /* CCC82: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CCC8A: movaps xmm0, xmm4 */
    xm0 = xm4;
L_CCC8D: ;
    /* CCC8D: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* CCC91: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* CCC94: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* CCC96: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CCC99: jl 0xccf4c */
    if (CC_L(fl)) goto L_CCF4C;
    /* CCC9F: mov dword ptr [esp + 0x1c], 2 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x2u);
    /* CCCA7: lea eax, [edi + 0x24] */
    eax = (edi + 0x24u);
    /* CCCAA: lea ebx, [ebx] */
    ebx = (ebx);
L_CCCB0: ;
    /* CCCB0: cmp edx, dword ptr [esp + 0x18] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* CCCB4: mov cl, byte ptr [edi + 0x94] */
    SET_LO8(ecx, U8((edi + 0x94u), 0));
    /* CCCBA: jne 0xccce5 */
    if (CC_NE(fl)) goto L_CCCE5;
    /* CCCBC: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* CCCBF: je 0xccd4b */
    if (CC_E(fl)) goto L_CCD4B;
    /* CCCC5: mov ecx, dword ptr [eax - 4] */
    ecx = U32((eax + 0xFFFFFFFCu), 0);
    /* CCCC8: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* CCCCB: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* CCCCE: jbe 0xcccd7 */
    if (CC_BE(fl)) goto L_CCCD7;
    /* CCCD0: movss dword ptr [ecx + 0xc], xmm4 */
    U32((ecx + 0xCu), 0) = xm4.u[0];
    /* CCCD5: jmp 0xccd4b */
    goto L_CCD4B;
L_CCCD7: ;
    /* CCCD7: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* CCCDA: addss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] + xm2.f[0];
    /* CCCDE: movss dword ptr [ecx + 0xc], xmm5 */
    U32((ecx + 0xCu), 0) = xm5.u[0];
    /* CCCE3: jmp 0xccd4b */
    goto L_CCD4B;
L_CCCE5: ;
    /* CCCE5: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* CCCE8: jne 0xccd1a */
    if (CC_NE(fl)) goto L_CCD1A;
    /* CCCEA: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* CCCED: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* CCCF0: mov esi, ecx */
    esi = ecx;
    /* CCCF2: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* CCCF4: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* CCCF8: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* CCCFB: mov dword ptr [esp + 0x34], ebx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ebx);
    /* CCCFF: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* CCD02: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* CCD05: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* CCD09: mov dword ptr [esp + 0x38], ebx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ebx);
    /* CCD0D: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* CCD13: movaps xmm5, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm5, (esp + 0x30u));
    /* CCD18: jmp 0xccd48 */
    goto L_CCD48;
L_CCD1A: ;
    /* CCD1A: mov ecx, dword ptr [eax - 4] */
    ecx = U32((eax + 0xFFFFFFFCu), 0);
    /* CCD1D: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* CCD20: mov esi, ecx */
    esi = ecx;
    /* CCD22: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* CCD24: mov dword ptr [esp + 0x40], ebx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ebx);
    /* CCD28: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* CCD2B: mov dword ptr [esp + 0x44], ebx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ebx);
    /* CCD2F: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* CCD32: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* CCD35: mov dword ptr [esp + 0x4c], esi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(esi);
    /* CCD39: mov dword ptr [esp + 0x48], ebx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ebx);
    /* CCD3D: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* CCD43: movaps xmm5, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm5, (esp + 0x40u));
L_CCD48: ;
    /* CCD48: movaps xmmword ptr [ecx], xmm5 */
    lf_store_ps((ecx), &xm5);
L_CCD4B: ;
    /* CCD4B: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* CCD4F: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* CCD53: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CCD54: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* CCD56: mov cl, byte ptr [edi + 0x94] */
    SET_LO8(ecx, U8((edi + 0x94u), 0));
    /* CCD5C: jne 0xccd86 */
    if (CC_NE(fl)) goto L_CCD86;
    /* CCD5E: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* CCD61: je 0xccdeb */
    if (CC_E(fl)) goto L_CCDEB;
    /* CCD67: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CCD69: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* CCD6C: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* CCD6F: jbe 0xccd78 */
    if (CC_BE(fl)) goto L_CCD78;
    /* CCD71: movss dword ptr [ecx + 0xc], xmm4 */
    U32((ecx + 0xCu), 0) = xm4.u[0];
    /* CCD76: jmp 0xccdeb */
    goto L_CCDEB;
L_CCD78: ;
    /* CCD78: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* CCD7B: addss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] + xm2.f[0];
    /* CCD7F: movss dword ptr [ecx + 0xc], xmm5 */
    U32((ecx + 0xCu), 0) = xm5.u[0];
    /* CCD84: jmp 0xccdeb */
    goto L_CCDEB;
L_CCD86: ;
    /* CCD86: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* CCD89: jne 0xccdbb */
    if (CC_NE(fl)) goto L_CCDBB;
    /* CCD8B: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* CCD8E: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* CCD91: mov esi, ecx */
    esi = ecx;
    /* CCD93: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* CCD95: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* CCD99: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* CCD9C: mov dword ptr [esp + 0x34], ebx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ebx);
    /* CCDA0: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* CCDA3: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* CCDA6: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* CCDAA: mov dword ptr [esp + 0x38], ebx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ebx);
    /* CCDAE: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* CCDB4: movaps xmm5, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm5, (esp + 0x30u));
    /* CCDB9: jmp 0xccde8 */
    goto L_CCDE8;
L_CCDBB: ;
    /* CCDBB: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CCDBD: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* CCDC0: mov esi, ecx */
    esi = ecx;
    /* CCDC2: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* CCDC4: mov dword ptr [esp + 0x40], ebx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ebx);
    /* CCDC8: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* CCDCB: mov dword ptr [esp + 0x44], ebx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ebx);
    /* CCDCF: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* CCDD2: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* CCDD5: mov dword ptr [esp + 0x4c], esi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(esi);
    /* CCDD9: mov dword ptr [esp + 0x48], ebx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ebx);
    /* CCDDD: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* CCDE3: movaps xmm5, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm5, (esp + 0x40u));
L_CCDE8: ;
    /* CCDE8: movaps xmmword ptr [ecx], xmm5 */
    lf_store_ps((ecx), &xm5);
L_CCDEB: ;
    /* CCDEB: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* CCDEF: cmp dword ptr [esp + 0x1c], ecx */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CCDF3: mov cl, byte ptr [edi + 0x94] */
    SET_LO8(ecx, U8((edi + 0x94u), 0));
    /* CCDF9: jne 0xcce24 */
    if (CC_NE(fl)) goto L_CCE24;
    /* CCDFB: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* CCDFE: je 0xcce8a */
    if (CC_E(fl)) goto L_CCE8A;
    /* CCE04: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* CCE07: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* CCE0A: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* CCE0D: jbe 0xcce16 */
    if (CC_BE(fl)) goto L_CCE16;
    /* CCE0F: movss dword ptr [ecx + 0xc], xmm4 */
    U32((ecx + 0xCu), 0) = xm4.u[0];
    /* CCE14: jmp 0xcce8a */
    goto L_CCE8A;
L_CCE16: ;
    /* CCE16: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* CCE19: addss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] + xm2.f[0];
    /* CCE1D: movss dword ptr [ecx + 0xc], xmm5 */
    U32((ecx + 0xCu), 0) = xm5.u[0];
    /* CCE22: jmp 0xcce8a */
    goto L_CCE8A;
L_CCE24: ;
    /* CCE24: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* CCE27: jne 0xcce59 */
    if (CC_NE(fl)) goto L_CCE59;
    /* CCE29: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* CCE2C: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* CCE2F: mov esi, ecx */
    esi = ecx;
    /* CCE31: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* CCE33: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* CCE37: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* CCE3A: mov dword ptr [esp + 0x34], ebx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ebx);
    /* CCE3E: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* CCE41: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* CCE44: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* CCE48: mov dword ptr [esp + 0x38], ebx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ebx);
    /* CCE4C: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* CCE52: movaps xmm5, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm5, (esp + 0x30u));
    /* CCE57: jmp 0xcce87 */
    goto L_CCE87;
L_CCE59: ;
    /* CCE59: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* CCE5C: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* CCE5F: mov esi, ecx */
    esi = ecx;
    /* CCE61: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* CCE63: mov dword ptr [esp + 0x40], ebx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ebx);
    /* CCE67: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* CCE6A: mov dword ptr [esp + 0x44], ebx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ebx);
    /* CCE6E: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* CCE71: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* CCE74: mov dword ptr [esp + 0x4c], esi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(esi);
    /* CCE78: mov dword ptr [esp + 0x48], ebx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ebx);
    /* CCE7C: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* CCE82: movaps xmm5, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm5, (esp + 0x40u));
L_CCE87: ;
    /* CCE87: movaps xmmword ptr [ecx], xmm5 */
    lf_store_ps((ecx), &xm5);
L_CCE8A: ;
    /* CCE8A: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* CCE8E: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* CCE92: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CCE93: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* CCE95: mov cl, byte ptr [edi + 0x94] */
    SET_LO8(ecx, U8((edi + 0x94u), 0));
    /* CCE9B: jne 0xccec6 */
    if (CC_NE(fl)) goto L_CCEC6;
    /* CCE9D: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* CCEA0: je 0xccf2c */
    if (CC_E(fl)) goto L_CCF2C;
    /* CCEA6: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* CCEA9: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* CCEAC: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* CCEAF: jbe 0xcceb8 */
    if (CC_BE(fl)) goto L_CCEB8;
    /* CCEB1: movss dword ptr [ecx + 0xc], xmm4 */
    U32((ecx + 0xCu), 0) = xm4.u[0];
    /* CCEB6: jmp 0xccf2c */
    goto L_CCF2C;
L_CCEB8: ;
    /* CCEB8: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* CCEBB: addss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] + xm2.f[0];
    /* CCEBF: movss dword ptr [ecx + 0xc], xmm5 */
    U32((ecx + 0xCu), 0) = xm5.u[0];
    /* CCEC4: jmp 0xccf2c */
    goto L_CCF2C;
L_CCEC6: ;
    /* CCEC6: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* CCEC9: jne 0xccefb */
    if (CC_NE(fl)) goto L_CCEFB;
    /* CCECB: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* CCECE: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* CCED1: mov esi, ecx */
    esi = ecx;
    /* CCED3: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* CCED5: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* CCED9: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* CCEDC: mov dword ptr [esp + 0x34], ebx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ebx);
    /* CCEE0: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* CCEE3: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* CCEE6: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* CCEEA: mov dword ptr [esp + 0x38], ebx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ebx);
    /* CCEEE: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* CCEF4: movaps xmm5, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm5, (esp + 0x30u));
    /* CCEF9: jmp 0xccf29 */
    goto L_CCF29;
L_CCEFB: ;
    /* CCEFB: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* CCEFE: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* CCF01: mov esi, ecx */
    esi = ecx;
    /* CCF03: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* CCF05: mov dword ptr [esp + 0x40], ebx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ebx);
    /* CCF09: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* CCF0C: mov dword ptr [esp + 0x44], ebx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ebx);
    /* CCF10: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* CCF13: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* CCF16: mov dword ptr [esp + 0x4c], esi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(esi);
    /* CCF1A: mov dword ptr [esp + 0x48], ebx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ebx);
    /* CCF1E: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* CCF24: movaps xmm5, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm5, (esp + 0x40u));
L_CCF29: ;
    /* CCF29: movaps xmmword ptr [ecx], xmm5 */
    lf_store_ps((ecx), &xm5);
L_CCF2C: ;
    /* CCF2C: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* CCF30: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* CCF34: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CCF37: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* CCF3B: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CCF3E: lea ecx, [esi - 3] */
    ecx = (esi + 0xFFFFFFFDu);
    /* CCF41: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* CCF44: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CCF46: jl 0xcccb0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CCCB0; }
L_CCF4C: ;
    /* CCF4C: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* CCF4E: jge 0xcd007 */
    if (CC_GE(fl)) goto L_CD007;
    /* CCF54: lea ecx, [edi + edx*4 + 0x20] */
    ecx = (edi + edx * 4 + 0x20u);
    /* CCF58: jmp 0xccf60 */
    goto L_CCF60;
L_CCF60: ;
    /* CCF60: cmp edx, dword ptr [esp + 0x18] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* CCF64: mov al, byte ptr [edi + 0x94] */
    SET_LO8(eax, U8((edi + 0x94u), 0));
    /* CCF6A: jne 0xccf93 */
    if (CC_NE(fl)) goto L_CCF93;
    /* CCF6C: cmp al, 9 */
    (void)lf_sub(&fl, LO8(eax), 0x9u, 0xFFu, 0x80u);
    /* CCF6E: je 0xccff7 */
    if (CC_E(fl)) goto L_CCFF7;
    /* CCF74: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* CCF76: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* CCF79: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* CCF7C: jbe 0xccf85 */
    if (CC_BE(fl)) goto L_CCF85;
    /* CCF7E: movss dword ptr [eax + 0xc], xmm4 */
    U32((eax + 0xCu), 0) = xm4.u[0];
    /* CCF83: jmp 0xccff7 */
    goto L_CCFF7;
L_CCF85: ;
    /* CCF85: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* CCF88: addss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] + xm2.f[0];
    /* CCF8C: movss dword ptr [eax + 0xc], xmm5 */
    U32((eax + 0xCu), 0) = xm5.u[0];
    /* CCF91: jmp 0xccff7 */
    goto L_CCFF7;
L_CCF93: ;
    /* CCF93: cmp al, 9 */
    (void)lf_sub(&fl, LO8(eax), 0x9u, 0xFFu, 0x80u);
    /* CCF95: jne 0xccfc7 */
    if (CC_NE(fl)) goto L_CCFC7;
    /* CCF97: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* CCF9A: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* CCF9D: mov esi, eax */
    esi = eax;
    /* CCF9F: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* CCFA1: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* CCFA5: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* CCFA8: mov dword ptr [esp + 0x34], ebx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ebx);
    /* CCFAC: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* CCFAF: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* CCFB2: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* CCFB6: mov dword ptr [esp + 0x38], ebx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ebx);
    /* CCFBA: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* CCFC0: movaps xmm5, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm5, (esp + 0x30u));
    /* CCFC5: jmp 0xccff4 */
    goto L_CCFF4;
L_CCFC7: ;
    /* CCFC7: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* CCFC9: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* CCFCC: mov esi, eax */
    esi = eax;
    /* CCFCE: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* CCFD0: mov dword ptr [esp + 0x40], ebx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ebx);
    /* CCFD4: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* CCFD7: mov dword ptr [esp + 0x44], ebx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ebx);
    /* CCFDB: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* CCFDE: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* CCFE1: mov dword ptr [esp + 0x4c], esi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(esi);
    /* CCFE5: mov dword ptr [esp + 0x48], ebx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ebx);
    /* CCFE9: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* CCFEF: movaps xmm5, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm5, (esp + 0x40u));
L_CCFF4: ;
    /* CCFF4: movaps xmmword ptr [eax], xmm5 */
    lf_store_ps((eax), &xm5);
L_CCFF7: ;
    /* CCFF7: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* CCFFB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CCFFC: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CCFFF: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CD001: jl 0xccf60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CCF60; }
L_CD007: ;
    /* CD007: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* CD00B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD00C: mov eax, edi */
    eax = edi;
    /* CD00E: call 0xcd490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000CD490)(eax, P_U32(esp, 0));
    esp += 4;
L_CD013: ;
    /* CD013: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CD014: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CD015: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CD016: mov esp, ebp */
    esp = ebp;
    /* CD018: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CD019: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
