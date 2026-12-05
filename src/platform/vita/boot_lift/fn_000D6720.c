/* 0x000D6720 — elevado automáticamente de 651 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005AC60(void);
extern void fn_000D6650(void);
extern void fn_000F95D0(void);
extern void fn_000F9640(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_000D6720(uint32_t eax, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2733);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 208 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_D6720: ;
    /* D6720: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6721: mov ebp, esp */
    ebp = esp;
    /* D6723: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* D6726: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* D6729: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D672A: mov esi, eax */
    esi = eax;
    /* D672C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D672D: mov ecx, esi */
    ecx = esi;
    /* D672F: call 0xd6650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D6650)(ecx);
    /* D6734: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* D6737: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D6739: mov byte ptr [esi + 0xa], 1 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x1u);
    /* D673D: mov byte ptr [esi + 0xb], 0 */
    U8((esi + 0xBu), 0) = (uint8_t)(0x0u);
    /* D6741: mov edx, dword ptr [0x557df4] */
    edx = U32(0x00557DF4u, 0);
    /* D6747: jne 0xd6767 */
    if (CC_NE(fl)) goto L_D6767;
    /* D6749: movss xmm3, dword ptr [0x5718f0] */
    xm3.u[0] = U32(0x005718F0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D6751: movss xmm4, dword ptr [0x5718d0] */
    xm4.u[0] = U32(0x005718D0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D6759: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* D675F: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* D6765: jmp 0xd678c */
    goto L_D678C;
L_D6767: ;
    /* D6767: movss xmm0, dword ptr [0x571894] */
    xm0.u[0] = U32(0x00571894u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D676F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* D6775: movss xmm0, dword ptr [0x57186c] */
    xm0.u[0] = U32(0x0057186Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D677D: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D6783: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* D6789: movaps xmm4, xmm0 */
    xm4 = xm0;
L_D678C: ;
    /* D678C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* D678F: mov ecx, ebx */
    ecx = ebx;
    /* D6791: call 0xf95d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000F95D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* D6796: cvtsi2ss xmm0, dword ptr [eax + 0x38] */
    xm0.f[0] = (float)(int32_t)U32((eax + 0x38u), 0);
    /* D679B: cvtsi2ss xmm1, dword ptr [eax + 0x3c] */
    xm1.f[0] = (float)(int32_t)U32((eax + 0x3Cu), 0);
    /* D67A0: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* D67A4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D67A5: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D67AA: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* D67B0: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* D67B6: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D67BB: mov edi, dword ptr [esi + 0xc] */
    edi = U32((esi + 0xCu), 0);
    /* D67BE: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* D67C0: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* D67C3: je 0xd6866 */
    if (CC_E(fl)) goto L_D6866;
    /* D67C9: movss xmm0, dword ptr [0x3a6d80] */
    xm0.u[0] = U32(0x003A6D80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D67D1: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* D67D6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D67D8: push 0x42180000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42180000u;
    /* D67DD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D67DF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D67E1: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* D67E7: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* D67ED: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* D67F3: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D67FB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* D67FD: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* D6803: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D680B: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* D680F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6810: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D6815: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* D681B: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* D6821: movss xmm0, dword ptr [0x571858] */
    xm0.u[0] = U32(0x00571858u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6829: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* D682D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D682E: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* D6832: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D6838: movss xmm0, dword ptr [0x571878] */
    xm0.u[0] = U32(0x00571878u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6840: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6841: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D6843: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* D6849: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* D684E: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D6854: movss xmm4, dword ptr [esp + 0x14] */
    xm4.u[0] = P_U32((esp + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D685A: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6860: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_D6866: ;
    /* D6866: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* D6869: jne 0xd6933 */
    if (CC_NE(fl)) goto L_D6933;
    /* D686F: movss xmm2, dword ptr [0x3b1f54] */
    xm2.u[0] = U32(0x003B1F54u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D6877: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* D687B: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* D687F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* D6885: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
L_D688B: ;
    /* D688B: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* D688F: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* D6893: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* D6897: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D689D: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* D68A1: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_D68A7: ;
    /* D68A7: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D68AF: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* D68B3: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* D68B7: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* D68BD: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* D68C1: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* D68C5: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* D68C8: subss xmm4, dword ptr [esp + 0x2c] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x2Cu), 0);
    /* D68CE: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* D68D4: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* D68D8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D68DA: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* D68DE: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* D68E2: subss xmm3, dword ptr [esp + 0x2c] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x2Cu), 0);
    /* D68E8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D68E9: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* D68ED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D68EF: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* D68F2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D68F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D68F4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* D68F7: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* D68FD: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D6903: lea edi, [esp + 0x38] */
    edi = (esp + 0x38u);
    /* D6907: mov ecx, ebx */
    ecx = ebx;
    /* D6909: lea esi, [esp + 0x28] */
    esi = (esp + 0x28u);
    /* D690D: je 0xd696d */
    if (CC_E(fl)) goto L_D696D;
    /* D690F: movss xmm0, dword ptr [0x384e20] */
    xm0.u[0] = U32(0x00384E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6917: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D691D: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* D6923: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* D6929: movss xmm0, dword ptr [0x3b2368] */
    xm0.u[0] = U32(0x003B2368u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6931: jmp 0xd6987 */
    goto L_D6987;
L_D6933: ;
    /* D6933: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D6936: jne 0xd688b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D688B; }
    /* D693C: movss xmm2, dword ptr [0x3a59c0] */
    xm2.u[0] = U32(0x003A59C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D6944: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* D6948: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* D694C: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* D6952: addss xmm0, dword ptr [0x3a7d10] */
    xm0.f[0] = xm0.f[0] + F32(0x003A7D10u, 0);
    /* D695A: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* D6960: addss xmm1, dword ptr [0x3a2cf8] */
    xm1.f[0] = xm1.f[0] + F32(0x003A2CF8u, 0);
    /* D6968: jmp 0xd68a7 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_D68A7; }
L_D696D: ;
    /* D696D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6975: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D697B: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* D6981: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
L_D6987: ;
    /* D6987: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* D698D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D6990: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* D6996: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* D699C: call 0xf9640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000F9640)(eax, ecx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* D69A1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D69A2: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* D69A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D69A5: mov esp, ebp */
    esp = ebp;
    /* D69A7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D69A8: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
