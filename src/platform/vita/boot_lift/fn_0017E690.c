/* 0x0017E690 — elevado automáticamente de 402 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0018F2B0(void);
extern void fn_001C76B0(void);
extern void fn_001C86A0(void);
extern void fn_001C8790(void);
extern void fn_00243870(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0017E690(uint32_t eax)
{
    XB_COV(3602);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1536), esp;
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
    esp = lf_base + 1536 - 4;
    P_U32(esp, 0) = 0;
L_17E690: ;
    /* 17E690: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17E691: mov ebp, esp */
    ebp = esp;
    /* 17E693: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17E696: sub esp, 0x564 */
    esp = lf_sub(&fl, esp, 0x564u, 0xFFFFFFFFu, 0x80000000u);
    /* 17E69C: movss xmm2, dword ptr [0x4ae5c0] */
    xm2.u[0] = U32(0x004AE5C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17E6A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17E6A5: mov ebx, eax */
    ebx = eax;
    /* 17E6A7: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* 17E6AC: mov ecx, dword ptr [eax + 0x68] */
    ecx = U32((eax + 0x68u), 0);
    /* 17E6AF: movaps xmm3, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm3, (ecx + 0x30u));
    /* 17E6B3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17E6B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17E6B6: lea ecx, [ebx + 0x468] */
    ecx = (ebx + 0x468u);
    /* 17E6BC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17E6BD: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 17E6C1: mov byte ptr [esp + 0xf], dl */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(edx));
    /* 17E6C5: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 17E6C9: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 17E6CD: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
L_17E6D1: ;
    /* 17E6D1: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 17E6D3: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17E6D5: je 0x17e796 */
    if (CC_E(fl)) goto L_17E796;
    /* 17E6DB: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* 17E6E1: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 17E6E4: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 17E6E6: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 17E6EA: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 17E6ED: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 17E6F1: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 17E6F4: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 17E6F7: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 17E6FB: movzx edx, byte ptr [ebx + 0x4af] */
    edx = U8((ebx + 0x4AFu), 0);
    /* 17E702: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 17E706: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 17E70B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17E70D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17E70F: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 17E712: jle 0x17e723 */
    if (CC_LE(fl)) goto L_17E723;
    /* 17E714: lea edi, [ebx + 0x18] */
    edi = (ebx + 0x18u);
L_17E717: ;
    /* 17E717: cmp dword ptr [edi], esi */
    (void)lf_sub(&fl, U32((edi), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17E719: je 0x17e726 */
    if (CC_E(fl)) goto L_17E726;
    /* 17E71B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17E71C: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17E71F: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17E721: jl 0x17e717 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17E717; }
L_17E723: ;
    /* 17E723: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_17E726: ;
    /* 17E726: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 17E72A: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 17E72D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 17E730: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 17E734: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17E738: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 17E73B: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 17E73F: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 17E743: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 17E748: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 17E74C: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 17E752: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 17E757: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 17E75B: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 17E75F: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17E765: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 17E769: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 17E76E: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 17E770: mov ecx, dword ptr [ebx + ecx*4 + 0x120] */
    ecx = U32((ebx + ecx * 4 + 0x120u), 0);
    /* 17E777: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 17E77A: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 17E77E: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 17E781: subss xmm0, dword ptr [ecx + 0x20] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x20u), 0);
    /* 17E786: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17E787: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 17E78A: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 17E78F: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 17E793: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_17E796: ;
    /* 17E796: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17E797: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17E79A: cmp edx, 8 */
    (void)lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17E79D: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 17E7A1: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 17E7A5: jl 0x17e6d1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17E6D1; }
    /* 17E7AB: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 17E7AF: push 0x17e660 */
    esp -= 4;
    P_U32(esp, 0) = 0x17E660u;
    /* 17E7B4: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 17E7B6: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 17E7BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17E7BB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17E7BC: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 17E7C1: lea eax, [esi - 1] */
    eax = (esi + 0xFFFFFFFFu);
    /* 17E7C4: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17E7C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17E7C9: jl 0x17e817 */
    if (CC_L(fl)) goto L_17E817;
    /* 17E7CB: lea edi, [eax + eax*4] */
    edi = (eax + eax * 4);
    /* 17E7CE: lea edi, [esp + edi*4 + 0x50] */
    edi = (esp + edi * 4 + 0x50u);
    /* 17E7D2: lea ebx, [eax + 1] */
    ebx = (eax + 0x1u);
L_17E7D5: ;
    /* 17E7D5: cmp dword ptr [edi], 0x64 */
    (void)lf_sub(&fl, U32((edi), 0), 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 17E7D8: jl 0x17e811 */
    if (CC_L(fl)) goto L_17E811;
    /* 17E7DA: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 17E7DE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17E7E0: jne 0x17e7f8 */
    if (CC_NE(fl)) goto L_17E7F8;
    /* 17E7E2: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
    /* 17E7E7: call 0x1c76b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C76B0)();
    /* 17E7EC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17E7EE: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 17E7F3: call 0x1c8790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C8790)(esi);
L_17E7F8: ;
    /* 17E7F8: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 17E7FB: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 17E7FD: mov esi, dword ptr [edi - 8] */
    esi = U32((edi + 0xFFFFFFF8u), 0);
    /* 17E800: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 17E802: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17E803: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 17E806: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17E807: push 0x735900 */
    esp -= 4;
    P_U32(esp, 0) = 0x735900u;
    /* 17E80C: call 0x18f2b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0018F2B0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_17E811: ;
    /* 17E811: sub edi, 0x14 */
    edi = lf_sub(&fl, edi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 17E814: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17E815: jne 0x17e7d5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17E7D5; }
L_17E817: ;
    /* 17E817: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 17E81B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17E81C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17E81D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17E81E: mov esp, ebp */
    esp = ebp;
    /* 17E820: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17E821: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
