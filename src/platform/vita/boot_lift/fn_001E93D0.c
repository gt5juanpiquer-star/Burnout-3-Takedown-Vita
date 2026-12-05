/* 0x001E93D0 — elevado automáticamente de 166 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001E93D0(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(4712);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E93D0: ;
    /* 1E93D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E93D1: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1E93D5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E93D6: mov edi, ecx */
    edi = ecx;
    /* 1E93D8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E93DA: je 0x1e9473 */
    if (CC_E(fl)) goto L_1E9473;
    /* 1E93E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1E93E1: ;
    /* 1E93E1: mov ecx, ebp */
    ecx = ebp;
    /* 1E93E3: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E93E6: lea esi, [eax + ecx*4 + 0x1c] */
    esi = (eax + ecx * 4 + 0x1Cu);
    /* 1E93EA: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E93ED: jne 0x1e9460 */
    if (CC_NE(fl)) goto L_1E9460;
    /* 1E93EF: mov edx, dword ptr [ebx + 0x4004] */
    edx = U32((ebx + 0x4004u), 0);
    /* 1E93F5: push 0x30411 */
    esp -= 4;
    P_U32(esp, 0) = 0x30411u;
    /* 1E93FA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E93FB: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E9401: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9403: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1E9405: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1E9408: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 1E940B: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 1E940E: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 1E9411: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1E9414: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 1E9417: mov dword ptr [eax + 0x34], ecx */
    U32((eax + 0x34u), 0) = (uint32_t)(ecx);
    /* 1E941A: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* 1E941D: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1E9420: mov dword ptr [eax + 0x40], ecx */
    U32((eax + 0x40u), 0) = (uint32_t)(ecx);
    /* 1E9423: mov dword ptr [eax + 0x44], ecx */
    U32((eax + 0x44u), 0) = (uint32_t)(ecx);
    /* 1E9426: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* 1E9429: mov dword ptr [eax + 0x4c], ecx */
    U32((eax + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 1E942C: mov dword ptr [eax + 0x50], ecx */
    U32((eax + 0x50u), 0) = (uint32_t)(ecx);
    /* 1E942F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9432: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9435: mov dword ptr [eax + 0x54], ecx */
    U32((eax + 0x54u), 0) = (uint32_t)(ecx);
    /* 1E9438: mov dword ptr [eax + 0x58], ecx */
    U32((eax + 0x58u), 0) = (uint32_t)(ecx);
    /* 1E943B: jne 0x1e9460 */
    if (CC_NE(fl)) goto L_1E9460;
    /* 1E943D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1E9440: mov byte ptr [eax + 0x18], cl */
    U8((eax + 0x18u), 0) = (uint8_t)(LO8(ecx));
    /* 1E9443: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1E9447: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 1E944C: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 1E9451: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 1E9456: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 1E945B: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
L_1E9460: ;
    /* 1E9460: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E9462: mov ecx, ebp */
    ecx = ebp;
    /* 1E9464: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E9465: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9468: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E946A: mov ebp, ecx */
    ebp = ecx;
    /* 1E946C: jne 0x1e93e1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E93E1; }
    /* 1E9472: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1E9473: ;
    /* 1E9473: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E9474: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E9475: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
