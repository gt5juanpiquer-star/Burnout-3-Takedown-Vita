/* 0x000B8100 — elevado automáticamente de 1272 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000B8760(void);
extern void fn_000B87F0(void);
extern void fn_000B8890(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B8100(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2487);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_B8100: ;
    /* B8100: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8101: mov ebp, esp */
    ebp = esp;
    /* B8103: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* B8106: movss xmm3, dword ptr [0x4ae5c0] */
    xm3.u[0] = U32(0x004AE5C0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* B810E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B810F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8110: mov esi, eax */
    esi = eax;
    /* B8112: subss xmm3, dword ptr [esi + 0x4c] */
    xm3.f[0] = xm3.f[0] - F32((esi + 0x4Cu), 0);
    /* B8117: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8118: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B811A: movss dword ptr [ebp - 4], xmm3 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm3.u[0];
    /* B811F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_B8121: ;
    /* B8121: cmp byte ptr [esi + edi + 0x50], bl */
    (void)lf_sub(&fl, U8((esi + edi + 0x50u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* B8125: je 0xb82cc */
    if (CC_E(fl)) goto L_B82CC;
    /* B812B: cmp dword ptr [esi + edi*4 + 0x10], ebx */
    (void)lf_sub(&fl, U32((esi + edi * 4 + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B812F: je 0xb82cc */
    if (CC_E(fl)) goto L_B82CC;
    /* B8135: comiss xmm3, dword ptr [0x3a59c0] */
    lf_comiss(&fl, xm3.f[0], F32(0x003A59C0u, 0));
    /* B813C: jbe 0xb816a */
    if (CC_BE(fl)) goto L_B816A;
    /* B813E: mov byte ptr [esi + edi + 0x50], bl */
    U8((esi + edi + 0x50u), 0) = (uint8_t)(LO8(ebx));
    /* B8142: mov ecx, dword ptr [esi + edi*8 + 0x30] */
    ecx = U32((esi + edi * 8 + 0x30u), 0);
    /* B8146: mov eax, dword ptr [esi + edi*4 + 0x10] */
    eax = U32((esi + edi * 4 + 0x10u), 0);
    /* B814A: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* B814D: mov edx, dword ptr [esi + edi*8 + 0x34] */
    edx = U32((esi + edi * 8 + 0x34u), 0);
    /* B8151: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* B8154: mov eax, dword ptr [esi + edi*4 + 0x10] */
    eax = U32((esi + edi * 4 + 0x10u), 0);
    /* B8158: mov ecx, dword ptr [esi + edi*8 + 0x20] */
    ecx = U32((esi + edi * 8 + 0x20u), 0);
    /* B815C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* B815E: mov edx, dword ptr [esi + edi*8 + 0x24] */
    edx = U32((esi + edi * 8 + 0x24u), 0);
    /* B8162: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* B8165: jmp 0xb82cc */
    goto L_B82CC;
L_B816A: ;
    /* B816A: mov eax, dword ptr [esi + edi*4 + 0x40] */
    eax = U32((esi + edi * 4 + 0x40u), 0);
    /* B816E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8170: je 0xb820d */
    if (CC_E(fl)) goto L_B820D;
    /* B8176: cmp byte ptr [edi + esi + 0x52], bl */
    (void)lf_sub(&fl, U8((edi + esi + 0x52u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* B817A: jne 0xb81bf */
    if (CC_NE(fl)) goto L_B81BF;
    /* B817C: comiss xmm3, dword ptr [0x56ff50] */
    lf_comiss(&fl, xm3.f[0], F32(0x0056FF50u, 0));
    /* B8183: jbe 0xb81bf */
    if (CC_BE(fl)) goto L_B81BF;
    /* B8185: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8187: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* B8189: jne 0xb81ac */
    if (CC_NE(fl)) goto L_B81AC;
    /* B818B: cmp byte ptr [esi + 0x56], bl */
    (void)lf_sub(&fl, U8((esi + 0x56u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* B818E: je 0xb819e */
    if (CC_E(fl)) goto L_B819E;
    /* B8190: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* B8193: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* B8196: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8197: call 0xb8760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000B8760)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* B819C: jmp 0xb81b5 */
    goto L_B81B5;
L_B819E: ;
    /* B819E: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* B81A1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B81A2: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* B81A5: call 0xb87f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000B87F0)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* B81AA: jmp 0xb81b5 */
    goto L_B81B5;
L_B81AC: ;
    /* B81AC: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* B81AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B81B0: call 0xb8890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000B8890)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
L_B81B5: ;
    /* B81B5: movss xmm3, dword ptr [ebp - 4] */
    xm3.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* B81BA: mov byte ptr [edi + esi + 0x52], 1 */
    U8((edi + esi + 0x52u), 0) = (uint8_t)(0x1u);
L_B81BF: ;
    /* B81BF: cmp byte ptr [edi + esi + 0x54], bl */
    (void)lf_sub(&fl, U8((edi + esi + 0x54u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* B81C3: jne 0xb820d */
    if (CC_NE(fl)) goto L_B820D;
    /* B81C5: comiss xmm3, dword ptr [0x56fff8] */
    lf_comiss(&fl, xm3.f[0], F32(0x0056FFF8u, 0));
    /* B81CC: jbe 0xb820d */
    if (CC_BE(fl)) goto L_B820D;
    /* B81CE: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B81D0: jne 0xb81f4 */
    if (CC_NE(fl)) goto L_B81F4;
    /* B81D2: cmp byte ptr [esi + 0x56], bl */
    (void)lf_sub(&fl, U8((esi + 0x56u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* B81D5: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* B81D8: je 0xb81e7 */
    if (CC_E(fl)) goto L_B81E7;
    /* B81DA: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* B81DD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B81DE: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* B81E0: call 0xb8760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000B8760)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* B81E5: jmp 0xb8203 */
    goto L_B8203;
L_B81E7: ;
    /* B81E7: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* B81EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B81EB: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* B81ED: call 0xb87f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000B87F0)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* B81F2: jmp 0xb8203 */
    goto L_B8203;
L_B81F4: ;
    /* B81F4: mov ecx, dword ptr [esi + edi*4 + 0x40] */
    ecx = U32((esi + edi * 4 + 0x40u), 0);
    /* B81F8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B81F9: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* B81FC: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* B81FE: call 0xb8890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000B8890)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
L_B8203: ;
    /* B8203: movss xmm3, dword ptr [ebp - 4] */
    xm3.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* B8208: mov byte ptr [edi + esi + 0x54], 1 */
    U8((edi + esi + 0x54u), 0) = (uint8_t)(0x1u);
L_B820D: ;
    /* B820D: movss xmm0, dword ptr [0x56ff7c] */
    xm0.u[0] = U32(0x0056FF7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8215: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* B8218: jbe 0xb8227 */
    if (CC_BE(fl)) goto L_B8227;
    /* B821A: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* B821D: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* B8221: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* B8225: jmp 0xb822a */
    goto L_B822A;
L_B8227: ;
    /* B8227: movaps xmm0, xmm3 */
    xm0 = xm3;
L_B822A: ;
    /* B822A: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* B8232: movss xmm1, dword ptr [esi + edi*8 + 0x30] */
    xm1.u[0] = U32((esi + edi * 8 + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B8238: movss xmm2, dword ptr [esi + edi*8 + 0x34] */
    xm2.u[0] = U32((esi + edi * 8 + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B823E: mov ecx, dword ptr [esi + edi*4 + 0x10] */
    ecx = U32((esi + edi * 4 + 0x10u), 0);
    /* B8242: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* B8246: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* B824B: movss xmm1, dword ptr [esi + edi*8 + 0x34] */
    xm1.u[0] = U32((esi + edi * 8 + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B8251: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* B8254: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* B8258: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* B825D: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* B8260: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* B8263: movss xmm0, dword ptr [ebp - 0x18] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8268: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* B826B: addss xmm1, dword ptr [esi + edi*8 + 0x30] */
    xm1.f[0] = xm1.f[0] + F32((esi + edi * 8 + 0x30u), 0);
    /* B8271: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* B8274: movss dword ptr [ebp - 0x20], xmm1 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm1.u[0];
    /* B8279: movss xmm1, dword ptr [ebp - 0x14] */
    xm1.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B827E: mov edx, dword ptr [ebp - 0x20] */
    edx = U32((ebp + 0xFFFFFFE0u), 0);
    /* B8281: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* B8284: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* B8288: movss dword ptr [ebp - 0x1c], xmm2 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm2.u[0];
    /* B828D: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* B8290: movss xmm2, dword ptr [0x3b1a64] */
    xm2.u[0] = U32(0x003B1A64u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B8298: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* B829B: mov ecx, dword ptr [esi + edi*4 + 0x10] */
    ecx = U32((esi + edi * 4 + 0x10u), 0);
    /* B829F: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* B82A3: addss xmm0, dword ptr [esi + edi*8 + 0x20] */
    xm0.f[0] = xm0.f[0] + F32((esi + edi * 8 + 0x20u), 0);
    /* B82A9: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* B82AE: movss xmm0, dword ptr [esi + edi*8 + 0x24] */
    xm0.u[0] = U32((esi + edi * 8 + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B82B4: mov edx, dword ptr [ebp - 0x28] */
    edx = U32((ebp + 0xFFFFFFD8u), 0);
    /* B82B7: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* B82BB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* B82BF: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* B82C4: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* B82C7: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* B82C9: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_B82CC: ;
    /* B82CC: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B82CD: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* B82D0: jl 0xb8121 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B8121; }
    /* B82D6: movss xmm4, dword ptr [ebp + 8] */
    xm4.u[0] = U32((ebp + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B82DB: lea edi, [esi + 0x18] */
    edi = (esi + 0x18u);
    /* B82DE: mov ecx, edi */
    ecx = edi;
    /* B82E0: mov edx, 2 */
    edx = 0x2u;
L_B82E5: ;
    /* B82E5: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* B82E7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B82E9: je 0xb82f9 */
    if (CC_E(fl)) goto L_B82F9;
    /* B82EB: movss xmm0, dword ptr [eax + 0x28] */
    xm0.u[0] = U32((eax + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B82F0: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* B82F4: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
L_B82F9: ;
    /* B82F9: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B82FC: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B82FD: jne 0xb82e5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B82E5; }
    /* B82FF: cmp byte ptr [esi + 0x58], bl */
    (void)lf_sub(&fl, U8((esi + 0x58u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* B8302: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* B8305: je 0xb836a */
    if (CC_E(fl)) goto L_B836A;
    /* B8307: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* B8309: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B830C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B830E: movss xmm2, dword ptr [0x3b1a84] */
    xm2.u[0] = U32(0x003B1A84u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B8316: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* B8319: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B831E: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* B8321: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* B8323: jb 0xb8343 */
    if (CC_B(fl)) goto L_B8343;
    /* B8325: movss dword ptr [ebp - 4], xmm2 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* B832A: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* B832D: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* B8330: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* B8332: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B8335: mov byte ptr [eax + 0xc], 2 */
    U8((eax + 0xCu), 0) = (uint8_t)(0x2u);
    /* B8339: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
    /* B833E: mov byte ptr [esi + 0x58], bl */
    U8((esi + 0x58u), 0) = (uint8_t)(LO8(ebx));
    /* B8341: jmp 0xb836a */
    goto L_B836A;
L_B8343: ;
    /* B8343: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B834B: movss xmm3, dword ptr [0x56ffa0] */
    xm3.u[0] = U32(0x0056FFA0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* B8353: divss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] / xm4.f[0];
    /* B8357: divss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] / xm2.f[0];
    /* B835B: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* B835F: movss dword ptr [ebp - 4], xmm3 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm3.u[0];
    /* B8364: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* B8367: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_B836A: ;
    /* B836A: cmp byte ptr [esi + 0x57], bl */
    (void)lf_sub(&fl, U8((esi + 0x57u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* B836D: je 0xb85ef */
    if (CC_E(fl)) goto L_B85EF;
    /* B8373: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* B8375: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8377: movss xmm2, dword ptr [0x3a1dc0] */
    xm2.u[0] = U32(0x003A1DC0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B837F: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* B8387: je 0xb84b5 */
    if (CC_E(fl)) goto L_B84B5;
    /* B838D: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8392: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* B8396: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* B839B: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* B839E: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B83A3: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* B83A7: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* B83AC: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* B83AF: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B83B3: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* B83B6: addss xmm0, dword ptr [ebp - 0x20] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFE0u), 0);
    /* B83BB: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* B83C0: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B83C5: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* B83C8: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* B83CB: addss xmm0, dword ptr [ebp - 0x1c] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFE4u), 0);
    /* B83D0: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* B83D5: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* B83D8: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* B83DB: movss xmm5, dword ptr [ebp - 8] */
    xm5.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* B83E0: comiss xmm5, xmm1 */
    lf_comiss(&fl, xm5.f[0], xm1.f[0]);
    /* B83E3: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* B83E6: jb 0xb8452 */
    if (CC_B(fl)) goto L_B8452;
    /* B83E8: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B83ED: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* B83F1: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* B83F6: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B83FB: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* B83FE: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* B8402: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* B8407: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* B840A: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* B840D: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* B8410: subss xmm0, dword ptr [ebp - 0x20] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFE0u), 0);
    /* B8415: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* B841A: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B841F: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* B8422: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* B8425: subss xmm0, dword ptr [ebp - 0x1c] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFE4u), 0);
    /* B842A: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* B842F: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* B8432: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* B8434: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* B8437: cmp dword ptr [esi + 0x1c], ebx */
    (void)lf_sub(&fl, U32((esi + 0x1Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B843A: mov byte ptr [esi + 0x57], bl */
    U8((esi + 0x57u), 0) = (uint8_t)(LO8(ebx));
    /* B843D: je 0xb84b5 */
    if (CC_E(fl)) goto L_B84B5;
    /* B843F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* B8441: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* B8444: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8445: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* B8448: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B844D: mov dword ptr [esi + 0x1c], ebx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ebx);
    /* B8450: jmp 0xb84b5 */
    goto L_B84B5;
L_B8452: ;
    /* B8452: movss xmm6, dword ptr [0x3a59c0] */
    xm6.u[0] = U32(0x003A59C0u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* B845A: divss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] / xm4.f[0];
    /* B845E: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* B8461: divss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] / xm6.f[0];
    /* B8465: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* B8469: movss xmm5, dword ptr [eax + 8] */
    xm5.u[0] = U32((eax + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* B846E: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* B8472: movss dword ptr [ebp - 0x28], xmm5 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm5.u[0];
    /* B8477: movss xmm5, dword ptr [eax + 0xc] */
    xm5.u[0] = U32((eax + 0xCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* B847C: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* B847F: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* B8483: movss dword ptr [ebp - 0x24], xmm5 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm5.u[0];
    /* B8488: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* B848B: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* B848E: subss xmm0, dword ptr [ebp - 0x20] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFE0u), 0);
    /* B8493: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* B8498: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B849D: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* B84A0: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* B84A3: subss xmm0, dword ptr [ebp - 0x1c] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFE4u), 0);
    /* B84A8: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* B84AD: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* B84B0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* B84B2: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_B84B5: ;
    /* B84B5: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* B84B8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B84BA: je 0xb85ef */
    if (CC_E(fl)) goto L_B85EF;
    /* B84C0: cmp byte ptr [esi + 0x57], bl */
    (void)lf_sub(&fl, U8((esi + 0x57u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* B84C3: je 0xb85ef */
    if (CC_E(fl)) goto L_B85EF;
    /* B84C9: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B84CE: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* B84D2: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* B84D7: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* B84DA: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B84DF: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* B84E3: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* B84E8: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* B84EB: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* B84EE: movss xmm0, dword ptr [ebp - 0x20] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B84F3: addss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] + F32((eax), 0);
    /* B84F7: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* B84FC: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8501: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* B8504: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* B8507: addss xmm0, dword ptr [ebp - 0x1c] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFE4u), 0);
    /* B850C: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* B8511: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* B8514: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* B8517: movss xmm0, dword ptr [ebp - 8] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B851C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* B851F: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* B8522: jb 0xb858f */
    if (CC_B(fl)) goto L_B858F;
    /* B8524: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8529: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* B852D: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* B8532: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8537: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* B853A: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* B853E: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* B8543: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* B8546: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B854B: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* B854E: subss xmm1, dword ptr [ebp - 0x20] */
    xm1.f[0] = xm1.f[0] - F32((ebp + 0xFFFFFFE0u), 0);
    /* B8553: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* B8556: subss xmm0, dword ptr [ebp - 0x1c] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFE4u), 0);
    /* B855B: movss dword ptr [ebp - 0x28], xmm1 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm1.u[0];
    /* B8560: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* B8563: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* B8568: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* B856B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* B856D: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* B8570: cmp dword ptr [edi], ebx */
    (void)lf_sub(&fl, U32((edi), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B8572: mov byte ptr [esi + 0x57], bl */
    U8((esi + 0x57u), 0) = (uint8_t)(LO8(ebx));
    /* B8575: je 0xb85ef */
    if (CC_E(fl)) goto L_B85EF;
    /* B8577: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* B8579: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* B857C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B857D: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* B857F: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B8584: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* B8586: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B8587: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B8588: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B8589: mov esp, ebp */
    esp = ebp;
    /* B858B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B858C: ret 4 */
    goto Lret;
L_B858F: ;
    /* B858F: movss xmm5, dword ptr [0x3a59c0] */
    xm5.u[0] = U32(0x003A59C0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* B8597: divss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] / xm4.f[0];
    /* B859B: divss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] / xm5.f[0];
    /* B859F: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* B85A3: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B85A8: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* B85AC: movss dword ptr [ebp - 0x28], xmm2 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm2.u[0];
    /* B85B1: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B85B6: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* B85B9: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* B85BD: movss dword ptr [ebp - 0x24], xmm2 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm2.u[0];
    /* B85C2: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* B85C5: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* B85C8: subss xmm0, dword ptr [ebp - 0x20] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFE0u), 0);
    /* B85CD: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* B85D2: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B85D7: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* B85DA: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* B85DD: subss xmm0, dword ptr [ebp - 0x1c] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFE4u), 0);
    /* B85E2: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* B85E7: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* B85EA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* B85EC: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_B85EF: ;
    /* B85EF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B85F0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B85F1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B85F2: mov esp, ebp */
    esp = ebp;
    /* B85F4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B85F5: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
