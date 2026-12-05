/* 0x000EF570 — elevado automáticamente de 724 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000EF850(void);
extern void fn_000EFA00(void);
extern void fn_000F02D0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000EF570(uint32_t eax, uint32_t esi, float xmm1, uint32_t a_s0)
{
    XB_COV(2883);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    xm1.f[0] = xmm1;
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_EF570: ;
    /* EF570: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF571: mov ebp, esp */
    ebp = esp;
    /* EF573: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* EF576: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* EF57A: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF582: mov byte ptr [esi + 0xa], 1 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x1u);
    /* EF586: mov byte ptr [esi + 0xb], 0 */
    U8((esi + 0xBu), 0) = (uint8_t)(0x0u);
    /* EF58A: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* EF590: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* EF593: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* EF596: movss dword ptr [esi + 0xe0], xmm0 */
    U32((esi + 0xE0u), 0) = xm0.u[0];
    /* EF59E: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* EF5A1: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* EF5A4: mov dword ptr [esi + 0xdc], 0xffffffff */
    U32((esi + 0xDCu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* EF5AE: movzx eax, word ptr [eax + 2] */
    eax = U16((eax + 0x2u), 0);
    /* EF5B2: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* EF5B6: mulss xmm2, dword ptr [0x3b1b88] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1B88u, 0);
    /* EF5BE: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* EF5C1: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* EF5C9: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* EF5CD: movss dword ptr [esi + 0xe4], xmm1 */
    U32((esi + 0xE4u), 0) = xm1.u[0];
    /* EF5D5: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* EF5D8: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* EF5DB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF5DC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EF5DE: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EF5E0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF5E1: jne 0xef5e7 */
    if (CC_NE(fl)) goto L_EF5E7;
    /* EF5E3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* EF5E5: jmp 0xef608 */
    goto L_EF608;
L_EF5E7: ;
    /* EF5E7: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EF5E9: mov dword ptr [edx + 0x10], edi */
    U32((edx + 0x10u), 0) = (uint32_t)(edi);
    /* EF5EC: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EF5EE: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EF5F0: je 0xef5f5 */
    if (CC_E(fl)) goto L_EF5F5;
    /* EF5F2: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
L_EF5F5: ;
    /* EF5F5: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* EF5F8: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EF5FA: jne 0xef600 */
    if (CC_NE(fl)) goto L_EF600;
    /* EF5FC: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* EF5FE: jmp 0xef605 */
    goto L_EF605;
L_EF600: ;
    /* EF600: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EF602: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_EF605: ;
    /* EF605: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
L_EF608: ;
    /* EF608: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF610: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* EF613: mov dword ptr [eax + 0x50], ecx */
    U32((eax + 0x50u), 0) = (uint32_t)(ecx);
    /* EF616: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
    /* EF61B: movss dword ptr [eax + 0xc], xmm1 */
    U32((eax + 0xCu), 0) = xm1.u[0];
    /* EF620: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* EF625: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* EF62A: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EF62D: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* EF632: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* EF637: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* EF63C: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* EF641: mov dword ptr [esi + 0xd4], eax */
    U32((esi + 0xD4u), 0) = (uint32_t)(eax);
    /* EF647: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* EF64B: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* EF650: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* EF655: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* EF65A: addss xmm2, dword ptr [0x35c2bc] */
    xm2.f[0] = xm2.f[0] + F32(0x0035C2BCu, 0);
    /* EF662: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* EF667: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* EF66C: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* EF671: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* EF676: movss xmm3, dword ptr [0x5724b4] */
    xm3.u[0] = U32(0x005724B4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* EF67E: mov edx, dword ptr [esi + 0xd4] */
    edx = U32((esi + 0xD4u), 0);
    /* EF684: movss dword ptr [ebp - 0x10], xmm3 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm3.u[0];
    /* EF689: movss xmm3, dword ptr [esi + 0xe4] */
    xm3.u[0] = U32((esi + 0xE4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* EF691: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* EF694: subss xmm3, dword ptr [0x3b234c] */
    xm3.f[0] = xm3.f[0] - F32(0x003B234Cu, 0);
    /* EF69C: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* EF69E: movss dword ptr [ebp - 0xc], xmm3 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm3.u[0];
    /* EF6A3: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* EF6A6: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* EF6A9: movss xmm3, dword ptr [0x408df8] */
    xm3.u[0] = U32(0x00408DF8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* EF6B1: subss xmm3, dword ptr [0x3b1a54] */
    xm3.f[0] = xm3.f[0] - F32(0x003B1A54u, 0);
    /* EF6B9: mov edx, dword ptr [esi + 0xd4] */
    edx = U32((esi + 0xD4u), 0);
    /* EF6BF: movss dword ptr [ebp - 0x10], xmm3 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm3.u[0];
    /* EF6C4: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* EF6C7: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* EF6CA: movss dword ptr [ebp - 0xc], xmm2 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm2.u[0];
    /* EF6CF: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* EF6D2: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
    /* EF6D5: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* EF6D9: mov eax, dword ptr [esi + 0xd4] */
    eax = U32((esi + 0xD4u), 0);
    /* EF6DF: mov edi, dword ptr [0x557e0c] */
    edi = U32(0x00557E0Cu, 0);
    /* EF6E5: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EF6E8: mov dword ptr [edx + edi + 0x3c], eax */
    U32((edx + edi + 0x3Cu), 0) = (uint32_t)(eax);
    /* EF6EC: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* EF6EF: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* EF6F2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EF6F4: jne 0xef6fa */
    if (CC_NE(fl)) goto L_EF6FA;
    /* EF6F6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* EF6F8: jmp 0xef71b */
    goto L_EF71B;
L_EF6FA: ;
    /* EF6FA: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EF6FC: mov dword ptr [edx + 0x10], edi */
    U32((edx + 0x10u), 0) = (uint32_t)(edi);
    /* EF6FF: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EF701: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EF703: je 0xef708 */
    if (CC_E(fl)) goto L_EF708;
    /* EF705: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
L_EF708: ;
    /* EF708: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* EF70B: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EF70D: jne 0xef713 */
    if (CC_NE(fl)) goto L_EF713;
    /* EF70F: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* EF711: jmp 0xef718 */
    goto L_EF718;
L_EF713: ;
    /* EF713: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EF715: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_EF718: ;
    /* EF718: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
L_EF71B: ;
    /* EF71B: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EF71E: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* EF721: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* EF725: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* EF72A: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* EF72F: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* EF734: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* EF739: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* EF73E: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* EF743: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* EF748: mov dword ptr [esi + 0xd8], eax */
    U32((esi + 0xD8u), 0) = (uint32_t)(eax);
    /* EF74E: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* EF752: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* EF757: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* EF75C: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* EF761: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* EF766: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* EF76B: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* EF770: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* EF775: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* EF778: cmp word ptr [ecx + 2], bx */
    (void)lf_sub(&fl, U16((ecx + 0x2u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* EF77C: jbe 0xef817 */
    if (CC_BE(fl)) goto L_EF817;
    /* EF782: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* EF785: add edx, 0xd */
    edx = lf_add(&fl, edx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* EF788: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* EF78B: lea edi, [esi + 0x38] */
    edi = (esi + 0x38u);
    /* EF78E: mov edi, edi */
    edi = edi;
L_EF790: ;
    /* EF790: mov eax, dword ptr [esi + 0xd8] */
    eax = U32((esi + 0xD8u), 0);
    /* EF796: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF797: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* EF79A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EF79B: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EF7A0: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EF7A5: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* EF7A8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* EF7AA: mov dword ptr [edi - 0x24], eax */
    U32((edi + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* EF7AD: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* EF7AF: mov dword ptr [edi + 0x24], edx */
    U32((edi + 0x24u), 0) = (uint32_t)(edx);
    /* EF7B2: mov dword ptr [edi + 0x48], edx */
    U32((edi + 0x48u), 0) = (uint32_t)(edx);
    /* EF7B5: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* EF7B7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* EF7B9: je 0xef7eb */
    if (CC_E(fl)) goto L_EF7EB;
    /* EF7BB: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* EF7BD: jne 0xef7db */
    if (CC_NE(fl)) goto L_EF7DB;
    /* EF7BF: cmp dword ptr [edi + 0x74], edx */
    (void)lf_sub(&fl, U32((edi + 0x74u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* EF7C2: jne 0xef7db */
    if (CC_NE(fl)) goto L_EF7DB;
    /* EF7C4: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* EF7CA: mov eax, ecx */
    eax = ecx;
    /* EF7CC: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* EF7CF: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* EF7D5: mov dword ptr [edi + 0x74], eax */
    U32((edi + 0x74u), 0) = (uint32_t)(eax);
    /* EF7D8: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
L_EF7DB: ;
    /* EF7DB: movss xmm5, dword ptr [0x5724a0] */
    xm5.u[0] = U32(0x005724A0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* EF7E3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF7E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF7E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF7E6: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_EF7EB: ;
    /* EF7EB: mov edx, dword ptr [0x5723f4] */
    edx = U32(0x005723F4u, 0);
    /* EF7F1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EF7F3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF7F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF7F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF7F6: call 0xef850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000EF850)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* EF7FB: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* EF7FE: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* EF801: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* EF804: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* EF807: movzx ecx, word ptr [eax + 2] */
    ecx = U16((eax + 0x2u), 0);
    /* EF80B: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EF80C: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EF80F: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EF811: jl 0xef790 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EF790; }
L_EF817: ;
    /* EF817: mov edx, dword ptr [esi + 0xd8] */
    edx = U32((esi + 0xD8u), 0);
    /* EF81D: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* EF820: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF821: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EF826: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EF82B: mov dword ptr [esi + 0xd0], eax */
    U32((esi + 0xD0u), 0) = (uint32_t)(eax);
    /* EF831: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EF833: mov eax, esi */
    eax = esi;
    /* EF835: call 0xf02d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F02D0)(eax, P_U32(esp, 0));
    esp += 4;
    /* EF83A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EF83B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* EF83D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EF83E: mov esp, ebp */
    esp = ebp;
    /* EF840: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EF841: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
