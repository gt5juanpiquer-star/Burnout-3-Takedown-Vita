/* 0x000DE0F0 — elevado automáticamente de 1314 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000DE620(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000DE0F0(uint32_t eax)
{
    XB_COV(2761);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_DE0F0: ;
    /* DE0F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DE0F1: mov ebp, esp */
    ebp = esp;
    /* DE0F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* DE0F6: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* DE0F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DE0FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DE0FB: mov esi, eax */
    esi = eax;
    /* DE0FD: movsx ebx, word ptr [esi + 8] */
    ebx = SX16(U16((esi + 0x8u), 0));
    /* DE101: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* DE106: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* DE10A: lea ecx, [ebx + 2] */
    ecx = (ebx + 0x2u);
    /* DE10D: lea edx, [ebx + 0xa] */
    edx = (ebx + 0xAu);
    /* DE110: lea eax, [esi + 0x204] */
    eax = (esi + 0x204u);
    /* DE116: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DE117: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* DE11B: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* DE11F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* DE121: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_DE125: ;
    /* DE125: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* DE129: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DE12A: lea eax, [edi + ebx] */
    eax = (edi + ebx);
    /* DE12D: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DE132: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DE137: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* DE13B: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* DE13D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DE13E: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DE141: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* DE144: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* DE148: jl 0xde125 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DE125; }
    /* DE14A: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* DE14E: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DE154: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DE157: lea eax, [edx + ecx + 4] */
    eax = (edx + ecx + 0x4u);
    /* DE15B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DE15D: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* DE161: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* DE164: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* DE166: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DE168: jne 0xde16e */
    if (CC_NE(fl)) goto L_DE16E;
    /* DE16A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DE16C: jmp 0xde193 */
    goto L_DE193;
L_DE16E: ;
    /* DE16E: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* DE170: mov dword ptr [edx + 0x10], ebx */
    U32((edx + 0x10u), 0) = (uint32_t)(ebx);
    /* DE173: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DE175: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DE177: je 0xde17c */
    if (CC_E(fl)) goto L_DE17C;
    /* DE179: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_DE17C: ;
    /* DE17C: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* DE180: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* DE183: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DE185: jne 0xde18b */
    if (CC_NE(fl)) goto L_DE18B;
    /* DE187: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* DE189: jmp 0xde190 */
    goto L_DE190;
L_DE18B: ;
    /* DE18B: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DE18D: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DE190: ;
    /* DE190: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
L_DE193: ;
    /* DE193: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* DE197: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DE19A: mov dword ptr [eax + 0x38], edx */
    U32((eax + 0x38u), 0) = (uint32_t)(edx);
    /* DE19D: mov dword ptr [esi + 0x20c], eax */
    U32((esi + 0x20Cu), 0) = (uint32_t)(eax);
    /* DE1A3: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* DE1A8: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* DE1AF: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DE1B5: lea eax, [edx + ecx + 0x14] */
    eax = (edx + ecx + 0x14u);
    /* DE1B9: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DE1BB: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* DE1BF: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* DE1C2: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DE1C4: jne 0xde1ca */
    if (CC_NE(fl)) goto L_DE1CA;
    /* DE1C6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DE1C8: jmp 0xde1ef */
    goto L_DE1EF;
L_DE1CA: ;
    /* DE1CA: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* DE1CC: mov dword ptr [edx + 0x10], ebx */
    U32((edx + 0x10u), 0) = (uint32_t)(ebx);
    /* DE1CF: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DE1D1: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DE1D3: je 0xde1d8 */
    if (CC_E(fl)) goto L_DE1D8;
    /* DE1D5: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_DE1D8: ;
    /* DE1D8: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* DE1DC: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* DE1DF: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DE1E1: jne 0xde1e7 */
    if (CC_NE(fl)) goto L_DE1E7;
    /* DE1E3: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* DE1E5: jmp 0xde1ec */
    goto L_DE1EC;
L_DE1E7: ;
    /* DE1E7: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DE1E9: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DE1EC: ;
    /* DE1EC: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
L_DE1EF: ;
    /* DE1EF: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* DE1F3: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DE1F6: mov dword ptr [eax + 0x38], edx */
    U32((eax + 0x38u), 0) = (uint32_t)(edx);
    /* DE1F9: mov dword ptr [esi + 0x210], eax */
    U32((esi + 0x210u), 0) = (uint32_t)(eax);
    /* DE1FF: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* DE204: mov dword ptr [eax + ecx + 0x10], 8 */
    U32((eax + ecx + 0x10u), 0) = (uint32_t)(0x8u);
    /* DE20C: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* DE210: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* DE216: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DE219: lea edx, [eax + ecx + 4] */
    edx = (eax + ecx + 0x4u);
    /* DE21D: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DE21F: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* DE222: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DE224: jne 0xde22a */
    if (CC_NE(fl)) goto L_DE22A;
    /* DE226: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DE228: jmp 0xde24b */
    goto L_DE24B;
L_DE22A: ;
    /* DE22A: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* DE22C: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* DE22F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DE231: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DE233: je 0xde238 */
    if (CC_E(fl)) goto L_DE238;
    /* DE235: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_DE238: ;
    /* DE238: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* DE23B: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DE23D: jne 0xde243 */
    if (CC_NE(fl)) goto L_DE243;
    /* DE23F: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* DE241: jmp 0xde248 */
    goto L_DE248;
L_DE243: ;
    /* DE243: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DE245: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DE248: ;
    /* DE248: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DE24B: ;
    /* DE24B: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* DE24F: mov dword ptr [eax + 0x40], edx */
    U32((eax + 0x40u), 0) = (uint32_t)(edx);
    /* DE252: mov ecx, dword ptr [esi + 0x254] */
    ecx = U32((esi + 0x254u), 0);
    /* DE258: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* DE25B: movss xmm1, dword ptr [0x3b22c0] */
    xm1.u[0] = U32(0x003B22C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DE263: movss xmm2, dword ptr [0x3b1e58] */
    xm2.u[0] = U32(0x003B1E58u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DE26B: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DE26E: mov dword ptr [esi + 0x218], eax */
    U32((esi + 0x218u), 0) = (uint32_t)(eax);
    /* DE274: mov edx, dword ptr [ecx*8 + 0x39fc08] */
    edx = U32((ecx * 8 + 0x39FC08u), 0);
    /* DE27B: mov ecx, dword ptr [edx*4 + 0x4647d8] */
    ecx = U32((edx * 4 + 0x4647D8u), 0);
    /* DE282: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* DE288: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* DE28B: mov dword ptr [eax + 0x34], edi */
    U32((eax + 0x34u), 0) = (uint32_t)(edi);
    /* DE28E: mov edx, dword ptr [0x557a70] */
    edx = U32(0x00557A70u, 0);
    /* DE294: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* DE297: mov ecx, dword ptr [0x557a74] */
    ecx = U32(0x00557A74u, 0);
    /* DE29D: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* DE2A0: mov edx, dword ptr [0x557a78] */
    edx = U32(0x00557A78u, 0);
    /* DE2A6: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* DE2A9: mov ecx, dword ptr [0x557a7c] */
    ecx = U32(0x00557A7Cu, 0);
    /* DE2AF: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* DE2B2: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DE2B8: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* DE2BC: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* DE2C0: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* DE2C6: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* DE2CA: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* DE2CE: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* DE2D1: subss xmm3, dword ptr [esp + 0x20] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x20u), 0);
    /* DE2D7: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* DE2DD: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* DE2E1: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DE2E3: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* DE2E6: subss xmm3, dword ptr [esp + 0x24] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x24u), 0);
    /* DE2EC: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* DE2F2: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* DE2F6: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* DE2F9: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* DE2FF: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* DE303: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* DE306: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* DE30C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DE310: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* DE313: movaps xmm3, xmmword ptr [0x557d50] */
    lf_load_ps(&xm3, 0x00557D50u);
    /* DE31A: movaps xmmword ptr [eax + 0x10], xmm3 */
    lf_store_ps((eax + 0x10u), &xm3);
    /* DE31E: mov ecx, 0x1c1e20 */
    ecx = 0x1C1E20u;
    /* DE323: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* DE326: mov edx, dword ptr [esi + 0x254] */
    edx = U32((esi + 0x254u), 0);
    /* DE32C: mov edx, dword ptr [edx*8 + 0x39fc0c] */
    edx = U32((edx * 8 + 0x39FC0Cu), 0);
    /* DE333: mov edx, dword ptr [edx*4 + 0x4647d8] */
    edx = U32((edx * 4 + 0x4647D8u), 0);
    /* DE33A: mov eax, dword ptr [esi + 0x208] */
    eax = U32((esi + 0x208u), 0);
    /* DE340: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* DE343: mov dword ptr [eax + 0x34], edi */
    U32((eax + 0x34u), 0) = (uint32_t)(edi);
    /* DE346: mov edx, dword ptr [0x557a70] */
    edx = U32(0x00557A70u, 0);
    /* DE34C: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* DE34F: mov edx, dword ptr [0x557a74] */
    edx = U32(0x00557A74u, 0);
    /* DE355: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* DE358: mov edx, dword ptr [0x557a78] */
    edx = U32(0x00557A78u, 0);
    /* DE35E: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* DE361: mov edx, dword ptr [0x557a7c] */
    edx = U32(0x00557A7Cu, 0);
    /* DE367: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* DE36A: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DE370: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* DE374: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* DE378: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* DE37E: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* DE382: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* DE386: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* DE389: subss xmm3, dword ptr [esp + 0x20] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x20u), 0);
    /* DE38F: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* DE395: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* DE399: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* DE39C: subss xmm3, dword ptr [esp + 0x24] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x24u), 0);
    /* DE3A2: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DE3A4: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* DE3AA: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* DE3AE: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* DE3B4: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* DE3B7: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* DE3BB: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* DE3C1: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* DE3C4: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* DE3C8: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* DE3CB: movaps xmm3, xmmword ptr [0x557d50] */
    lf_load_ps(&xm3, 0x00557D50u);
    /* DE3D2: movaps xmmword ptr [eax + 0x10], xmm3 */
    lf_store_ps((eax + 0x10u), &xm3);
    /* DE3D6: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* DE3D9: mov edx, dword ptr [esi + 0x254] */
    edx = U32((esi + 0x254u), 0);
    /* DE3DF: mov edx, dword ptr [edx*8 + 0x39fbf0] */
    edx = U32((edx * 8 + 0x39FBF0u), 0);
    /* DE3E6: mov edx, dword ptr [edx*4 + 0x4647d8] */
    edx = U32((edx * 4 + 0x4647D8u), 0);
    /* DE3ED: mov eax, dword ptr [esi + 0x20c] */
    eax = U32((esi + 0x20Cu), 0);
    /* DE3F3: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* DE3F6: mov dword ptr [eax + 0x34], edi */
    U32((eax + 0x34u), 0) = (uint32_t)(edi);
    /* DE3F9: mov edx, dword ptr [0x557a70] */
    edx = U32(0x00557A70u, 0);
    /* DE3FF: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* DE402: mov edx, dword ptr [0x557a74] */
    edx = U32(0x00557A74u, 0);
    /* DE408: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* DE40B: mov edx, dword ptr [0x557a78] */
    edx = U32(0x00557A78u, 0);
    /* DE411: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* DE414: mov edx, dword ptr [0x557a7c] */
    edx = U32(0x00557A7Cu, 0);
    /* DE41A: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* DE41D: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DE423: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* DE427: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* DE42B: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* DE431: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* DE435: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* DE439: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* DE43C: subss xmm3, dword ptr [esp + 0x20] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x20u), 0);
    /* DE442: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* DE448: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* DE44C: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DE44E: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* DE451: subss xmm3, dword ptr [esp + 0x24] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x24u), 0);
    /* DE457: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* DE45D: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* DE461: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* DE464: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* DE46A: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* DE470: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* DE474: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* DE477: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* DE47B: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* DE47E: movaps xmm3, xmmword ptr [0x557d50] */
    lf_load_ps(&xm3, 0x00557D50u);
    /* DE485: movaps xmmword ptr [eax + 0x10], xmm3 */
    lf_store_ps((eax + 0x10u), &xm3);
    /* DE489: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* DE48C: mov edx, dword ptr [esi + 0x254] */
    edx = U32((esi + 0x254u), 0);
    /* DE492: mov edx, dword ptr [edx*8 + 0x39fbf4] */
    edx = U32((edx * 8 + 0x39FBF4u), 0);
    /* DE499: mov edx, dword ptr [edx*4 + 0x4647d8] */
    edx = U32((edx * 4 + 0x4647D8u), 0);
    /* DE4A0: mov eax, dword ptr [esi + 0x210] */
    eax = U32((esi + 0x210u), 0);
    /* DE4A6: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* DE4A9: mov dword ptr [eax + 0x34], edi */
    U32((eax + 0x34u), 0) = (uint32_t)(edi);
    /* DE4AC: mov edx, dword ptr [0x557a70] */
    edx = U32(0x00557A70u, 0);
    /* DE4B2: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* DE4B5: mov edx, dword ptr [0x557a74] */
    edx = U32(0x00557A74u, 0);
    /* DE4BB: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* DE4BE: mov edx, dword ptr [0x557a78] */
    edx = U32(0x00557A78u, 0);
    /* DE4C4: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* DE4C7: mov edx, dword ptr [0x557a7c] */
    edx = U32(0x00557A7Cu, 0);
    /* DE4CD: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* DE4D0: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* DE4D6: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DE4DC: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* DE4E0: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* DE4E4: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* DE4EA: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* DE4EE: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* DE4F2: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* DE4F5: subss xmm2, dword ptr [esp + 0x20] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x20u), 0);
    /* DE4FB: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* DE501: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* DE505: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* DE508: subss xmm2, dword ptr [esp + 0x24] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x24u), 0);
    /* DE50E: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DE510: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* DE516: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* DE51A: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* DE51D: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* DE523: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* DE527: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* DE52A: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* DE52E: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* DE531: movaps xmm2, xmmword ptr [0x557d50] */
    lf_load_ps(&xm2, 0x00557D50u);
    /* DE538: movaps xmmword ptr [eax + 0x10], xmm2 */
    lf_store_ps((eax + 0x10u), &xm2);
    /* DE53C: movss xmm2, dword ptr [0x3a6d80] */
    xm2.u[0] = U32(0x003A6D80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DE544: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* DE547: mov eax, dword ptr [esi + 0x218] */
    eax = U32((esi + 0x218u), 0);
    /* DE54D: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* DE553: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* DE559: movss xmm2, dword ptr [0x3a6d84] */
    xm2.u[0] = U32(0x003A6D84u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DE561: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* DE567: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* DE56B: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* DE56E: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* DE572: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* DE575: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* DE57B: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* DE57F: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* DE582: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* DE586: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* DE589: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* DE58F: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* DE595: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DE59D: movss dword ptr [eax + 0x30], xmm1 */
    U32((eax + 0x30u), 0) = xm1.u[0];
    /* DE5A2: movss xmm1, dword ptr [0x3b1b98] */
    xm1.u[0] = U32(0x003B1B98u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DE5AA: movss dword ptr [eax + 0x34], xmm1 */
    U32((eax + 0x34u), 0) = xm1.u[0];
    /* DE5AF: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* DE5B5: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* DE5B9: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DE5BB: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* DE5BF: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* DE5C5: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* DE5C9: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* DE5CC: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* DE5D0: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* DE5D3: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* DE5D6: movaps xmm1, xmmword ptr [0x557d50] */
    lf_load_ps(&xm1, 0x00557D50u);
    /* DE5DD: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* DE5E1: mov dword ptr [eax + 0x3c], 0xfb070 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xFB070u);
    /* DE5E8: movss dword ptr [esi + 0x704], xmm0 */
    U32((esi + 0x704u), 0) = xm0.u[0];
    /* DE5F0: movss dword ptr [0x4a2124], xmm0 */
    U32(0x004A2124u, 0) = xm0.u[0];
    /* DE5F8: movss dword ptr [esi + 0x9b0], xmm0 */
    U32((esi + 0x9B0u), 0) = xm0.u[0];
    /* DE600: mov dword ptr [esi + 0x21c], edi */
    U32((esi + 0x21Cu), 0) = (uint32_t)(edi);
    /* DE606: call 0xde620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u_u_u_u)fn_000DE620)(esi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* DE60B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DE60C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DE60D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DE60E: mov esp, ebp */
    esp = ebp;
    /* DE610: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DE611: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
