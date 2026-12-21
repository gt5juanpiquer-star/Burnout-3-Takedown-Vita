/* 0x000AF6F0 — elevado automáticamente de 315 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000AF1A0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000AF6F0(uint32_t a_s0)
{
    XB_COV(2413);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_AF6F0: ;
    /* AF6F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF6F1: mov ebp, esp */
    ebp = esp;
    /* AF6F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* AF6F6: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* AF6F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF6FA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* AF6FD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF6FE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF6FF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* AF701: lea esi, [ebx + 0xbe4] */
    esi = (ebx + 0xBE4u);
    /* AF707: jmp 0xaf710 */
    goto L_AF710;
L_AF710: ;
    /* AF710: mov eax, dword ptr [ebx + 0xc00] */
    eax = U32((ebx + 0xC00u), 0);
    /* AF716: lea ecx, [eax + edi - 3] */
    ecx = (eax + edi + 0xFFFFFFFDu);
    /* AF71A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AF71C: jl 0xaf7e4 */
    if (CC_L(fl)) goto L_AF7E4;
    /* AF722: cmp ecx, 0xf */
    (void)lf_sub(&fl, ecx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* AF725: jge 0xaf7e4 */
    if (CC_GE(fl)) goto L_AF7E4;
    /* AF72B: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* AF731: mov eax, dword ptr [ecx*4 + 0x3eb418] */
    eax = U32((ecx * 4 + 0x3EB418u), 0);
    /* AF738: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* AF73B: mov eax, dword ptr [ebx + eax*4] */
    eax = U32((ebx + eax * 4), 0);
    /* AF73E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AF740: mov edx, dword ptr [esi - 0x384] */
    edx = U32((esi + 0xFFFFFC7Cu), 0);
    /* AF746: je 0xaf773 */
    if (CC_E(fl)) goto L_AF773;
    /* AF748: mov bx, word ptr [eax] */
    SET_LO16(ebx, U16((eax), 0));
    /* AF74B: mov word ptr [edx], bx */
    U16((edx), 0) = (uint16_t)(LO16(ebx));
    /* AF74E: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AF752: je 0xaf77e */
    if (CC_E(fl)) goto L_AF77E;
    /* AF754: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* AF756: jmp 0xaf760 */
    goto L_AF760;
L_AF760: ;
    /* AF760: mov bx, word ptr [eax + 2] */
    SET_LO16(ebx, U16((eax + 0x2u), 0));
    /* AF764: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* AF767: mov word ptr [edx + eax], bx */
    U16((edx + eax), 0) = (uint16_t)(LO16(ebx));
    /* AF76B: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AF76F: jne 0xaf760 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_AF760; }
    /* AF771: jmp 0xaf77e */
    goto L_AF77E;
L_AF773: ;
    /* AF773: mov word ptr [edx], 0x3f */
    U16((edx), 0) = (uint16_t)(0x3Fu);
    /* AF778: mov word ptr [edx + 2], 0 */
    U16((edx + 0x2u), 0) = (uint16_t)(0x0u);
L_AF77E: ;
    /* AF77E: mov edx, dword ptr [esi - 0x5d8] */
    edx = U32((esi + 0xFFFFFA28u), 0);
    /* AF784: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* AF787: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AF789: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF78A: mov eax, ebx */
    eax = ebx;
    /* AF78C: call 0xaf1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000AF1A0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* AF791: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF799: lea eax, [edi - 3] */
    eax = (edi + 0xFFFFFFFDu);
    /* AF79C: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* AF7A2: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* AF7A8: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* AF7AE: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* AF7B2: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* AF7B6: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* AF7B7: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AF7B9: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* AF7BB: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* AF7BF: cvtsi2ss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = (float)(int32_t)P_U32((esp + 0x1Cu), 0);
    /* AF7C5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* AF7C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AF7C9: mulss xmm1, dword ptr [0x56f5e8] */
    xm1.f[0] = xm1.f[0] * F32(0x0056F5E8u, 0);
    /* AF7D1: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* AF7D5: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* AF7DB: je 0xaf824 */
    if (CC_E(fl)) goto L_AF824;
    /* AF7DD: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* AF7E2: jmp 0xaf820 */
    goto L_AF820;
L_AF7E4: ;
    /* AF7E4: mov ecx, dword ptr [esi - 0x384] */
    ecx = U32((esi + 0xFFFFFC7Cu), 0);
    /* AF7EA: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* AF7EF: mov edx, dword ptr [esi - 0x5d8] */
    edx = U32((esi + 0xFFFFFA28u), 0);
    /* AF7F5: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
    /* AF7FA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* AF7FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AF7FE: je 0xaf824 */
    if (CC_E(fl)) goto L_AF824;
    /* AF800: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* AF803: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* AF809: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* AF80F: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* AF815: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* AF81B: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
L_AF820: ;
    /* AF820: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
L_AF824: ;
    /* AF824: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AF825: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AF828: cmp edi, 7 */
    (void)lf_sub(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* AF82B: jl 0xaf710 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_AF710; }
    /* AF831: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AF832: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AF833: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AF834: mov esp, ebp */
    esp = ebp;
    /* AF836: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AF837: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
