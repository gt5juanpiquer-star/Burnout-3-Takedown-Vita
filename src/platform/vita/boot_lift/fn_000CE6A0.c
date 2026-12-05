/* 0x000CE6A0 — elevado automáticamente de 2760 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002DEF0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000CE6A0(uint32_t edi)
{
    XB_COV(2667);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 288 - 4;
    P_U32(esp, 0) = 0;
L_CE6A0: ;
    /* CE6A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE6A1: mov ebp, esp */
    ebp = esp;
    /* CE6A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* CE6A6: sub esp, 0xa8 */
    esp = lf_sub(&fl, esp, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* CE6AC: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CE6B4: movss xmm0, dword ptr [0x3b1b74] */
    xm0.u[0] = U32(0x003B1B74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CE6BC: movss xmm5, dword ptr [0x3b1a48] */
    xm5.u[0] = U32(0x003B1A48u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* CE6C4: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* CE6C7: movss xmm1, dword ptr [0x3b1a50] */
    xm1.u[0] = U32(0x003B1A50u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CE6CF: movss xmm2, dword ptr [0x3b07bc] */
    xm2.u[0] = U32(0x003B07BCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CE6D7: lea edx, [edi + 0x140] */
    edx = (edi + 0x140u);
    /* CE6DD: mov dword ptr [edi + 0x40], edx */
    U32((edi + 0x40u), 0) = (uint32_t)(edx);
    /* CE6E0: movss dword ptr [esp], xmm3 */
    U32((esp), 0) = xm3.u[0];
    /* CE6E5: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* CE6E8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE6E9: lea eax, [edi + 0x50] */
    eax = (edi + 0x50u);
    /* CE6EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE6ED: lea ecx, [edi + 0x8c] */
    ecx = (edi + 0x8Cu);
    /* CE6F3: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* CE6F9: mov dword ptr [edi + 0x28], edx */
    U32((edi + 0x28u), 0) = (uint32_t)(edx);
    /* CE6FC: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* CE700: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* CE702: movss dword ptr [edi + 0x98], xmm5 */
    U32((edi + 0x98u), 0) = xm5.u[0];
    /* CE70A: movss xmm5, dword ptr [0x3b1e40] */
    xm5.u[0] = U32(0x003B1E40u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* CE712: mov dword ptr [edi + 0x38], eax */
    U32((edi + 0x38u), 0) = (uint32_t)(eax);
    /* CE715: movss dword ptr [eax], xmm4 */
    U32((eax), 0) = xm4.u[0];
    /* CE719: mov dword ptr [edi + 0x30], 5 */
    U32((edi + 0x30u), 0) = (uint32_t)(0x5u);
    /* CE720: mov dword ptr [edi + 0x34], 0xf */
    U32((edi + 0x34u), 0) = (uint32_t)(0xFu);
    /* CE727: mov dword ptr [edi + 0x3c], ecx */
    U32((edi + 0x3Cu), 0) = (uint32_t)(ecx);
    /* CE72A: mov dword ptr [edi + 0x44], esi */
    U32((edi + 0x44u), 0) = (uint32_t)(esi);
    /* CE72D: mov dword ptr [edi + 0x2c], edx */
    U32((edi + 0x2Cu), 0) = (uint32_t)(edx);
    /* CE730: movss dword ptr [edi + 0x54], xmm0 */
    U32((edi + 0x54u), 0) = xm0.u[0];
    /* CE735: mov byte ptr [edi + 0x58], 0 */
    U8((edi + 0x58u), 0) = (uint8_t)(0x0u);
    /* CE739: movss dword ptr [edi + 0x5c], xmm2 */
    U32((edi + 0x5Cu), 0) = xm2.u[0];
    /* CE73E: movss dword ptr [edi + 0x60], xmm0 */
    U32((edi + 0x60u), 0) = xm0.u[0];
    /* CE743: mov byte ptr [edi + 0x64], 0 */
    U8((edi + 0x64u), 0) = (uint8_t)(0x0u);
    /* CE747: movss dword ptr [edi + 0x68], xmm1 */
    U32((edi + 0x68u), 0) = xm1.u[0];
    /* CE74C: movss dword ptr [edi + 0x6c], xmm0 */
    U32((edi + 0x6Cu), 0) = xm0.u[0];
    /* CE751: mov byte ptr [edi + 0x70], 0 */
    U8((edi + 0x70u), 0) = (uint8_t)(0x0u);
    /* CE755: movss dword ptr [edi + 0x74], xmm1 */
    U32((edi + 0x74u), 0) = xm1.u[0];
    /* CE75A: movss dword ptr [edi + 0x78], xmm0 */
    U32((edi + 0x78u), 0) = xm0.u[0];
    /* CE75F: mov byte ptr [edi + 0x7c], 0 */
    U8((edi + 0x7Cu), 0) = (uint8_t)(0x0u);
    /* CE763: movss dword ptr [edi + 0x80], xmm1 */
    U32((edi + 0x80u), 0) = xm1.u[0];
    /* CE76B: movss dword ptr [edi + 0x84], xmm0 */
    U32((edi + 0x84u), 0) = xm0.u[0];
    /* CE773: mov byte ptr [edi + 0x88], 0 */
    U8((edi + 0x88u), 0) = (uint8_t)(0x0u);
    /* CE77A: movss dword ptr [ecx], xmm4 */
    U32((ecx), 0) = xm4.u[0];
    /* CE77E: movss dword ptr [edi + 0x90], xmm0 */
    U32((edi + 0x90u), 0) = xm0.u[0];
    /* CE786: mov byte ptr [edi + 0x94], 0 */
    U8((edi + 0x94u), 0) = (uint8_t)(0x0u);
    /* CE78D: movss dword ptr [edi + 0x9c], xmm5 */
    U32((edi + 0x9Cu), 0) = xm5.u[0];
    /* CE795: mov byte ptr [edi + 0xa0], 0 */
    U8((edi + 0xA0u), 0) = (uint8_t)(0x0u);
    /* CE79C: mov eax, 2 */
    eax = 0x2u;
L_CE7A1: ;
    /* CE7A1: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CE7A4: je 0xce7bb */
    if (CC_E(fl)) goto L_CE7BB;
    /* CE7A6: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* CE7A9: je 0xce7bb */
    if (CC_E(fl)) goto L_CE7BB;
    /* CE7AB: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* CE7AE: lea ecx, [edi + ecx*4] */
    ecx = (edi + ecx * 4);
    /* CE7B1: movss dword ptr [ecx + 0x8c], xmm1 */
    U32((ecx + 0x8Cu), 0) = xm1.u[0];
    /* CE7B9: jmp 0xce7c9 */
    goto L_CE7C9;
L_CE7BB: ;
    /* CE7BB: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* CE7BE: lea ecx, [edi + edx*4] */
    ecx = (edi + edx * 4);
    /* CE7C1: movss dword ptr [ecx + 0x8c], xmm2 */
    U32((ecx + 0x8Cu), 0) = xm2.u[0];
L_CE7C9: ;
    /* CE7C9: lea edx, [eax + eax*2 + 0x24] */
    edx = (eax + eax * 2 + 0x24u);
    /* CE7CD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CE7CE: cmp eax, 0xf */
    (void)lf_sub(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* CE7D1: movss dword ptr [edi + edx*4], xmm0 */
    U32((edi + edx * 4), 0) = xm0.u[0];
    /* CE7D6: mov byte ptr [ecx + 0x94], 0 */
    U8((ecx + 0x94u), 0) = (uint8_t)(0x0u);
    /* CE7DD: jl 0xce7a1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CE7A1; }
    /* CE7DF: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CE7E7: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
    /* CE7EB: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* CE7F1: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* CE7F7: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* CE7FD: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* CE803: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* CE809: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* CE80F: nop  */
L_CE810: ;
    /* CE810: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CE812: mov edx, esi */
    edx = esi;
    /* CE814: imul edx, edx, 0xf */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0xFu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* CE817: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* CE81B: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* CE81F: nop  */
L_CE820: ;
    /* CE820: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* CE822: jne 0xce866 */
    if (CC_NE(fl)) goto L_CE866;
    /* CE824: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CE827: je 0xce8dd */
    if (CC_E(fl)) goto L_CE8DD;
    /* CE82D: lea eax, [ecx + ecx*8] */
    eax = (ecx + ecx * 8);
    /* CE830: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE833: mov byte ptr [eax + edi + 0x651], 0 */
    U8((eax + edi + 0x651u), 0) = (uint8_t)(0x0u);
L_CE83B: ;
    /* CE83B: lea ebx, [edx + ecx] */
    ebx = (edx + ecx);
    /* CE83E: lea esi, [ebx + ebx*8] */
    esi = (ebx + ebx * 8);
    /* CE841: lea eax, [ebx + ebx*2] */
    eax = (ebx + ebx * 2);
    /* CE844: lea eax, [edi + eax*4] */
    eax = (edi + eax * 4);
    /* CE847: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE84A: lea esi, [esi + edi + 0x5d0] */
    esi = (esi + edi + 0x5D0u);
    /* CE851: mov dword ptr [eax + 0x140], 0xcf900 */
    U32((eax + 0x140u), 0) = (uint32_t)(0xCF900u);
    /* CE85B: mov dword ptr [eax + 0x148], esi */
    U32((eax + 0x148u), 0) = (uint32_t)(esi);
    /* CE861: jmp 0xcee2b */
    goto L_CEE2B;
L_CE866: ;
    /* CE866: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* CE869: jne 0xce888 */
    if (CC_NE(fl)) goto L_CE888;
    /* CE86B: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* CE86E: jle 0xce8dd */
    if (CC_LE(fl)) goto L_CE8DD;
    /* CE870: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* CE873: jge 0xce8dd */
    if (CC_GE(fl)) goto L_CE8DD;
    /* CE875: lea eax, [ecx + ecx*8] */
    eax = (ecx + ecx * 8);
    /* CE878: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE87B: mov byte ptr [eax + edi + 0x1fa1], 0 */
    U8((eax + edi + 0x1FA1u), 0) = (uint8_t)(0x0u);
    /* CE883: jmp 0xcec03 */
    goto L_CEC03;
L_CE888: ;
    /* CE888: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE88B: jne 0xce8c7 */
    if (CC_NE(fl)) goto L_CE8C7;
    /* CE88D: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CE890: jle 0xce8aa */
    if (CC_LE(fl)) goto L_CE8AA;
    /* CE892: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CE895: jge 0xce8ad */
    if (CC_GE(fl)) goto L_CE8AD;
    /* CE897: lea eax, [ecx + ecx*8] */
    eax = (ecx + ecx * 8);
    /* CE89A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE89D: mov byte ptr [eax + edi + 0x2811], 0 */
    U8((eax + edi + 0x2811u), 0) = (uint8_t)(0x0u);
    /* CE8A5: jmp 0xce981 */
    goto L_CE981;
L_CE8AA: ;
    /* CE8AA: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_CE8AD: ;
    /* CE8AD: jle 0xce8dd */
    if (CC_LE(fl)) goto L_CE8DD;
    /* CE8AF: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* CE8B2: jge 0xce8dd */
    if (CC_GE(fl)) goto L_CE8DD;
    /* CE8B4: lea eax, [ecx + ecx*8] */
    eax = (ecx + ecx * 8);
    /* CE8B7: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE8BA: mov byte ptr [eax + edi + 0x2811], 0 */
    U8((eax + edi + 0x2811u), 0) = (uint8_t)(0x0u);
    /* CE8C2: jmp 0xce981 */
    goto L_CE981;
L_CE8C7: ;
    /* CE8C7: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CE8CA: jne 0xce8dd */
    if (CC_NE(fl)) goto L_CE8DD;
    /* CE8CC: cmp ecx, 0xb */
    (void)lf_sub(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* CE8CF: jne 0xce8dd */
    if (CC_NE(fl)) goto L_CE8DD;
    /* CE8D1: mov byte ptr [edi + 0x1d61], 0 */
    U8((edi + 0x1D61u), 0) = (uint8_t)(0x0u);
    /* CE8D8: jmp 0xce83b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_CE83B; }
L_CE8DD: ;
    /* CE8DD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CE8DF: jle 0xce8f7 */
    if (CC_LE(fl)) goto L_CE8F7;
    /* CE8E1: lea eax, [edx + ecx] */
    eax = (edx + ecx);
    /* CE8E4: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* CE8E7: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE8EA: mov byte ptr [eax + edi + 0x651], 1 */
    U8((eax + edi + 0x651u), 0) = (uint8_t)(0x1u);
    /* CE8F2: jmp 0xce978 */
    goto L_CE978;
L_CE8F7: ;
    /* CE8F7: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CE8FA: jne 0xce913 */
    if (CC_NE(fl)) goto L_CE913;
    /* CE8FC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CE8FE: jne 0xce967 */
    if (CC_NE(fl)) goto L_CE967;
    /* CE900: lea ecx, [edx + edx*8] */
    ecx = (edx + edx * 8);
    /* CE903: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE906: mov byte ptr [ecx + edi + 0x651], 1 */
    U8((ecx + edi + 0x651u), 0) = (uint8_t)(0x1u);
    /* CE90E: jmp 0xcea53 */
    goto L_CEA53;
L_CE913: ;
    /* CE913: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CE916: jne 0xce92f */
    if (CC_NE(fl)) goto L_CE92F;
    /* CE918: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CE91A: jne 0xce967 */
    if (CC_NE(fl)) goto L_CE967;
    /* CE91C: lea eax, [edx + edx*8] */
    eax = (edx + edx * 8);
    /* CE91F: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE922: mov byte ptr [eax + edi + 0x651], 1 */
    U8((eax + edi + 0x651u), 0) = (uint8_t)(0x1u);
    /* CE92A: jmp 0xceb29 */
    goto L_CEB29;
L_CE92F: ;
    /* CE92F: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* CE932: jne 0xce94b */
    if (CC_NE(fl)) goto L_CE94B;
    /* CE934: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CE936: jne 0xce967 */
    if (CC_NE(fl)) goto L_CE967;
    /* CE938: lea ecx, [edx + edx*8] */
    ecx = (edx + edx * 8);
    /* CE93B: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE93E: mov byte ptr [ecx + edi + 0x651], 1 */
    U8((ecx + edi + 0x651u), 0) = (uint8_t)(0x1u);
    /* CE946: jmp 0xcec0b */
    goto L_CEC0B;
L_CE94B: ;
    /* CE94B: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE94E: jne 0xce967 */
    if (CC_NE(fl)) goto L_CE967;
    /* CE950: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CE952: jne 0xce967 */
    if (CC_NE(fl)) goto L_CE967;
    /* CE954: lea eax, [edx + edx*8] */
    eax = (edx + edx * 8);
    /* CE957: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE95A: mov byte ptr [eax + edi + 0x651], 1 */
    U8((eax + edi + 0x651u), 0) = (uint8_t)(0x1u);
    /* CE962: jmp 0xcece1 */
    goto L_CECE1;
L_CE967: ;
    /* CE967: lea eax, [edx + ecx] */
    eax = (edx + ecx);
    /* CE96A: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* CE96D: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE970: mov byte ptr [eax + edi + 0x651], 0 */
    U8((eax + edi + 0x651u), 0) = (uint8_t)(0x0u);
L_CE978: ;
    /* CE978: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE97B: jne 0xcea42 */
    if (CC_NE(fl)) goto L_CEA42;
L_CE981: ;
    /* CE981: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* CE984: je 0xce998 */
    if (CC_E(fl)) goto L_CE998;
    /* CE986: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE989: jne 0xcea42 */
    if (CC_NE(fl)) goto L_CEA42;
    /* CE98F: cmp ecx, 0xe */
    (void)lf_sub(&fl, ecx, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* CE992: jne 0xcecd9 */
    if (CC_NE(fl)) goto L_CECD9;
L_CE998: ;
    /* CE998: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* CE99B: lea ebx, [edx + ecx] */
    ebx = (edx + ecx);
    /* CE99E: lea eax, [ebx + ebx*2] */
    eax = (ebx + ebx * 2);
    /* CE9A1: lea eax, [edi + eax*4] */
    eax = (edi + eax * 4);
    /* CE9A4: mov dword ptr [eax + 0x140], 0xcfc10 */
    U32((eax + 0x140u), 0) = (uint32_t)(0xCFC10u);
    /* CE9AE: jne 0xceda6 */
    if (CC_NE(fl)) goto L_CEDA6;
    /* CE9B4: lea eax, [edi + 0x3000] */
    eax = (edi + 0x3000u);
    /* CE9BA: lea esi, [edx + edx*2] */
    esi = (edx + edx * 2);
    /* CE9BD: mov dword ptr [edi + esi*4 + 0x1d8], eax */
    U32((edi + esi * 4 + 0x1D8u), 0) = (uint32_t)(eax);
    /* CE9C4: movaps xmm2, xmmword ptr [0x4a3760] */
    lf_load_ps(&xm2, 0x004A3760u);
    /* CE9CB: movaps xmmword ptr [eax], xmm2 */
    lf_store_ps((eax), &xm2);
    /* CE9CE: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* CE9D4: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* CE9D8: mov dword ptr [edi + 0x3018], eax */
    U32((edi + 0x3018u), 0) = (uint32_t)(eax);
    /* CE9DE: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* CE9E4: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* CE9E8: mov dword ptr [edi + 0x301c], eax */
    U32((edi + 0x301Cu), 0) = (uint32_t)(eax);
    /* CE9EE: mov byte ptr [edi + 0x3038], 0 */
    U8((edi + 0x3038u), 0) = (uint8_t)(0x0u);
    /* CE9F5: mov byte ptr [edi + 0x3039], 1 */
    U8((edi + 0x3039u), 0) = (uint8_t)(0x1u);
    /* CE9FC: mov byte ptr [edi + 0x303a], 1 */
    U8((edi + 0x303Au), 0) = (uint8_t)(0x1u);
    /* CEA03: movaps xmm2, xmmword ptr [0x557c40] */
    lf_load_ps(&xm2, 0x00557C40u);
    /* CEA0A: movss dword ptr [esp + 0x90], xmm1 */
    P_U32((esp + 0x90u), 0) = xm1.u[0];
    /* CEA13: mov eax, dword ptr [esp + 0x90] */
    eax = P_U32((esp + 0x90u), 0);
    /* CEA1A: movaps xmmword ptr [edi + 0x3020], xmm2 */
    lf_store_ps((edi + 0x3020u), &xm2);
    /* CEA21: movss dword ptr [esp + 0x94], xmm1 */
    P_U32((esp + 0x94u), 0) = xm1.u[0];
    /* CEA2A: mov dword ptr [edi + 0x3030], eax */
    U32((edi + 0x3030u), 0) = (uint32_t)(eax);
    /* CEA30: mov eax, dword ptr [esp + 0x94] */
    eax = P_U32((esp + 0x94u), 0);
    /* CEA37: mov dword ptr [edi + 0x3034], eax */
    U32((edi + 0x3034u), 0) = (uint32_t)(eax);
    /* CEA3D: jmp 0xcee2b */
    goto L_CEE2B;
L_CEA42: ;
    /* CEA42: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CEA45: jne 0xceb18 */
    if (CC_NE(fl)) goto L_CEB18;
    /* CEA4B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CEA4D: jne 0xce83b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CE83B; }
L_CEA53: ;
    /* CEA53: mov ebx, edx */
    ebx = edx;
    /* CEA55: lea ecx, [ebx + ebx*2] */
    ecx = (ebx + ebx * 2);
    /* CEA58: mov dword ptr [edi + ecx*4 + 0x140], 0x1c46e0 */
    U32((edi + ecx * 4 + 0x140u), 0) = (uint32_t)(0x1C46E0u);
    /* CEA63: lea eax, [edi + ecx*4] */
    eax = (edi + ecx * 4);
    /* CEA66: lea ecx, [edi + 0x4d0] */
    ecx = (edi + 0x4D0u);
    /* CEA6C: mov dword ptr [eax + 0x148], ecx */
    U32((eax + 0x148u), 0) = (uint32_t)(ecx);
    /* CEA72: mov edx, dword ptr [0x407e10] */
    edx = U32(0x00407E10u, 0);
    /* CEA78: mov dword ptr [edi + 0x4e0], edx */
    U32((edi + 0x4E0u), 0) = (uint32_t)(edx);
    /* CEA7E: mov eax, dword ptr [0x407e14] */
    eax = U32(0x00407E14u, 0);
    /* CEA83: mov dword ptr [edi + 0x4e4], eax */
    U32((edi + 0x4E4u), 0) = (uint32_t)(eax);
    /* CEA89: movaps xmm0, xmmword ptr [0x407d20] */
    lf_load_ps(&xm0, 0x00407D20u);
    /* CEA90: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* CEA93: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* CEA99: push 0x3977d4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3977D4u;
    /* CEA9E: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* CEAA3: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CEAAB: mov dword ptr [edi + 0x500], eax */
    U32((edi + 0x500u), 0) = (uint32_t)(eax);
    /* CEAB1: mov ecx, dword ptr [0x571238] */
    ecx = U32(0x00571238u, 0);
    /* CEAB7: mov dword ptr [edi + 0x4f0], ecx */
    U32((edi + 0x4F0u), 0) = (uint32_t)(ecx);
    /* CEABD: mov edx, dword ptr [0x57123c] */
    edx = U32(0x0057123Cu, 0);
    /* CEAC3: mov dword ptr [edi + 0x4f4], edx */
    U32((edi + 0x4F4u), 0) = (uint32_t)(edx);
    /* CEAC9: mov eax, dword ptr [0x571240] */
    eax = U32(0x00571240u, 0);
    /* CEACE: mov dword ptr [edi + 0x4f8], eax */
    U32((edi + 0x4F8u), 0) = (uint32_t)(eax);
    /* CEAD4: mov ecx, dword ptr [0x571244] */
    ecx = U32(0x00571244u, 0);
    /* CEADA: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* CEAE0: mov edx, dword ptr [esp + 0x60] */
    edx = P_U32((esp + 0x60u), 0);
    /* CEAE4: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* CEAEA: mov eax, dword ptr [esp + 0x64] */
    eax = P_U32((esp + 0x64u), 0);
    /* CEAEE: mov dword ptr [edi + 0x4fc], ecx */
    U32((edi + 0x4FCu), 0) = (uint32_t)(ecx);
    /* CEAF4: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* CEAF8: mov dword ptr [edi + 0x4e8], edx */
    U32((edi + 0x4E8u), 0) = (uint32_t)(edx);
    /* CEAFE: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CEB02: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* CEB05: movss xmm0, dword ptr [0x3b1b74] */
    xm0.u[0] = U32(0x003B1B74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CEB0D: mov dword ptr [edi + 0x4ec], eax */
    U32((edi + 0x4ECu), 0) = (uint32_t)(eax);
    /* CEB13: jmp 0xcee2b */
    goto L_CEE2B;
L_CEB18: ;
    /* CEB18: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CEB1B: jne 0xcebfa */
    if (CC_NE(fl)) goto L_CEBFA;
    /* CEB21: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CEB23: jne 0xce83b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CE83B; }
L_CEB29: ;
    /* CEB29: mov ebx, edx */
    ebx = edx;
    /* CEB2B: lea ecx, [ebx + ebx*2] */
    ecx = (ebx + ebx * 2);
    /* CEB2E: mov dword ptr [edi + ecx*4 + 0x140], 0x1c46e0 */
    U32((edi + ecx * 4 + 0x140u), 0) = (uint32_t)(0x1C46E0u);
    /* CEB39: lea eax, [edi + ecx*4] */
    eax = (edi + ecx * 4);
    /* CEB3C: lea ecx, [edi + 0x510] */
    ecx = (edi + 0x510u);
    /* CEB42: mov dword ptr [eax + 0x148], ecx */
    U32((eax + 0x148u), 0) = (uint32_t)(ecx);
    /* CEB48: mov edx, dword ptr [0x407e18] */
    edx = U32(0x00407E18u, 0);
    /* CEB4E: mov dword ptr [edi + 0x520], edx */
    U32((edi + 0x520u), 0) = (uint32_t)(edx);
    /* CEB54: mov eax, dword ptr [0x407e1c] */
    eax = U32(0x00407E1Cu, 0);
    /* CEB59: mov dword ptr [edi + 0x524], eax */
    U32((edi + 0x524u), 0) = (uint32_t)(eax);
    /* CEB5F: movaps xmm0, xmmword ptr [0x407d20] */
    lf_load_ps(&xm0, 0x00407D20u);
    /* CEB66: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* CEB69: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* CEB6F: push 0x3977dd */
    esp -= 4;
    P_U32(esp, 0) = 0x3977DDu;
    /* CEB74: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* CEB79: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CEB81: mov dword ptr [edi + 0x540], eax */
    U32((edi + 0x540u), 0) = (uint32_t)(eax);
    /* CEB87: mov ecx, dword ptr [0x571248] */
    ecx = U32(0x00571248u, 0);
    /* CEB8D: mov dword ptr [edi + 0x530], ecx */
    U32((edi + 0x530u), 0) = (uint32_t)(ecx);
    /* CEB93: mov edx, dword ptr [0x57124c] */
    edx = U32(0x0057124Cu, 0);
    /* CEB99: mov dword ptr [edi + 0x534], edx */
    U32((edi + 0x534u), 0) = (uint32_t)(edx);
    /* CEB9F: mov eax, dword ptr [0x571250] */
    eax = U32(0x00571250u, 0);
    /* CEBA4: mov dword ptr [edi + 0x538], eax */
    U32((edi + 0x538u), 0) = (uint32_t)(eax);
    /* CEBAA: mov ecx, dword ptr [0x571254] */
    ecx = U32(0x00571254u, 0);
    /* CEBB0: movss dword ptr [esp + 0xa0], xmm0 */
    P_U32((esp + 0xA0u), 0) = xm0.u[0];
    /* CEBB9: mov edx, dword ptr [esp + 0xa0] */
    edx = P_U32((esp + 0xA0u), 0);
    /* CEBC0: movss dword ptr [esp + 0xa4], xmm0 */
    P_U32((esp + 0xA4u), 0) = xm0.u[0];
    /* CEBC9: mov eax, dword ptr [esp + 0xa4] */
    eax = P_U32((esp + 0xA4u), 0);
    /* CEBD0: mov dword ptr [edi + 0x53c], ecx */
    U32((edi + 0x53Cu), 0) = (uint32_t)(ecx);
    /* CEBD6: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* CEBDA: mov dword ptr [edi + 0x528], edx */
    U32((edi + 0x528u), 0) = (uint32_t)(edx);
    /* CEBE0: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CEBE4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* CEBE7: movss xmm0, dword ptr [0x3b1b74] */
    xm0.u[0] = U32(0x003B1B74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CEBEF: mov dword ptr [edi + 0x52c], eax */
    U32((edi + 0x52Cu), 0) = (uint32_t)(eax);
    /* CEBF5: jmp 0xcee2b */
    goto L_CEE2B;
L_CEBFA: ;
    /* CEBFA: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* CEBFD: jne 0xcecd0 */
    if (CC_NE(fl)) goto L_CECD0;
L_CEC03: ;
    /* CEC03: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CEC05: jne 0xce83b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CE83B; }
L_CEC0B: ;
    /* CEC0B: mov ebx, edx */
    ebx = edx;
    /* CEC0D: lea ecx, [ebx + ebx*2] */
    ecx = (ebx + ebx * 2);
    /* CEC10: mov dword ptr [edi + ecx*4 + 0x140], 0x1c46e0 */
    U32((edi + ecx * 4 + 0x140u), 0) = (uint32_t)(0x1C46E0u);
    /* CEC1B: lea eax, [edi + ecx*4] */
    eax = (edi + ecx * 4);
    /* CEC1E: lea ecx, [edi + 0x550] */
    ecx = (edi + 0x550u);
    /* CEC24: mov dword ptr [eax + 0x148], ecx */
    U32((eax + 0x148u), 0) = (uint32_t)(ecx);
    /* CEC2A: mov edx, dword ptr [0x407e20] */
    edx = U32(0x00407E20u, 0);
    /* CEC30: mov dword ptr [edi + 0x560], edx */
    U32((edi + 0x560u), 0) = (uint32_t)(edx);
    /* CEC36: mov eax, dword ptr [0x407e24] */
    eax = U32(0x00407E24u, 0);
    /* CEC3B: mov dword ptr [edi + 0x564], eax */
    U32((edi + 0x564u), 0) = (uint32_t)(eax);
    /* CEC41: movaps xmm0, xmmword ptr [0x407d20] */
    lf_load_ps(&xm0, 0x00407D20u);
    /* CEC48: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* CEC4B: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* CEC51: push 0x3977e6 */
    esp -= 4;
    P_U32(esp, 0) = 0x3977E6u;
    /* CEC56: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* CEC5B: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CEC63: mov dword ptr [edi + 0x580], eax */
    U32((edi + 0x580u), 0) = (uint32_t)(eax);
    /* CEC69: mov ecx, dword ptr [0x571258] */
    ecx = U32(0x00571258u, 0);
    /* CEC6F: mov dword ptr [edi + 0x570], ecx */
    U32((edi + 0x570u), 0) = (uint32_t)(ecx);
    /* CEC75: mov edx, dword ptr [0x57125c] */
    edx = U32(0x0057125Cu, 0);
    /* CEC7B: mov dword ptr [edi + 0x574], edx */
    U32((edi + 0x574u), 0) = (uint32_t)(edx);
    /* CEC81: mov eax, dword ptr [0x571260] */
    eax = U32(0x00571260u, 0);
    /* CEC86: mov dword ptr [edi + 0x578], eax */
    U32((edi + 0x578u), 0) = (uint32_t)(eax);
    /* CEC8C: mov ecx, dword ptr [0x571264] */
    ecx = U32(0x00571264u, 0);
    /* CEC92: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* CEC98: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* CEC9C: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* CECA2: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* CECA6: mov dword ptr [edi + 0x57c], ecx */
    U32((edi + 0x57Cu), 0) = (uint32_t)(ecx);
    /* CECAC: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* CECB0: mov dword ptr [edi + 0x568], edx */
    U32((edi + 0x568u), 0) = (uint32_t)(edx);
    /* CECB6: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CECBA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* CECBD: movss xmm0, dword ptr [0x3b1b74] */
    xm0.u[0] = U32(0x003B1B74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CECC5: mov dword ptr [edi + 0x56c], eax */
    U32((edi + 0x56Cu), 0) = (uint32_t)(eax);
    /* CECCB: jmp 0xcee2b */
    goto L_CEE2B;
L_CECD0: ;
    /* CECD0: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CECD3: jne 0xce83b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CE83B; }
L_CECD9: ;
    /* CECD9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CECDB: jne 0xce83b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CE83B; }
L_CECE1: ;
    /* CECE1: mov ebx, edx */
    ebx = edx;
    /* CECE3: lea ecx, [ebx + ebx*2] */
    ecx = (ebx + ebx * 2);
    /* CECE6: mov dword ptr [edi + ecx*4 + 0x140], 0x1c46e0 */
    U32((edi + ecx * 4 + 0x140u), 0) = (uint32_t)(0x1C46E0u);
    /* CECF1: lea eax, [edi + ecx*4] */
    eax = (edi + ecx * 4);
    /* CECF4: lea ecx, [edi + 0x590] */
    ecx = (edi + 0x590u);
    /* CECFA: mov dword ptr [eax + 0x148], ecx */
    U32((eax + 0x148u), 0) = (uint32_t)(ecx);
    /* CED00: mov edx, dword ptr [0x407e28] */
    edx = U32(0x00407E28u, 0);
    /* CED06: mov dword ptr [edi + 0x5a0], edx */
    U32((edi + 0x5A0u), 0) = (uint32_t)(edx);
    /* CED0C: mov eax, dword ptr [0x407e2c] */
    eax = U32(0x00407E2Cu, 0);
    /* CED11: mov dword ptr [edi + 0x5a4], eax */
    U32((edi + 0x5A4u), 0) = (uint32_t)(eax);
    /* CED17: movaps xmm0, xmmword ptr [0x407d20] */
    lf_load_ps(&xm0, 0x00407D20u);
    /* CED1E: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* CED21: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* CED27: push 0x3977ef */
    esp -= 4;
    P_U32(esp, 0) = 0x3977EFu;
    /* CED2C: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* CED31: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CED39: mov dword ptr [edi + 0x5c0], eax */
    U32((edi + 0x5C0u), 0) = (uint32_t)(eax);
    /* CED3F: mov ecx, dword ptr [0x571268] */
    ecx = U32(0x00571268u, 0);
    /* CED45: mov dword ptr [edi + 0x5b0], ecx */
    U32((edi + 0x5B0u), 0) = (uint32_t)(ecx);
    /* CED4B: mov edx, dword ptr [0x57126c] */
    edx = U32(0x0057126Cu, 0);
    /* CED51: mov dword ptr [edi + 0x5b4], edx */
    U32((edi + 0x5B4u), 0) = (uint32_t)(edx);
    /* CED57: mov eax, dword ptr [0x571270] */
    eax = U32(0x00571270u, 0);
    /* CED5C: mov dword ptr [edi + 0x5b8], eax */
    U32((edi + 0x5B8u), 0) = (uint32_t)(eax);
    /* CED62: mov ecx, dword ptr [0x571274] */
    ecx = U32(0x00571274u, 0);
    /* CED68: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* CED6E: mov edx, dword ptr [esp + 0x70] */
    edx = P_U32((esp + 0x70u), 0);
    /* CED72: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* CED78: mov eax, dword ptr [esp + 0x74] */
    eax = P_U32((esp + 0x74u), 0);
    /* CED7C: mov dword ptr [edi + 0x5bc], ecx */
    U32((edi + 0x5BCu), 0) = (uint32_t)(ecx);
    /* CED82: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* CED86: mov dword ptr [edi + 0x5a8], edx */
    U32((edi + 0x5A8u), 0) = (uint32_t)(edx);
    /* CED8C: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CED90: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* CED93: movss xmm0, dword ptr [0x3b1b74] */
    xm0.u[0] = U32(0x003B1B74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CED9B: mov dword ptr [edi + 0x5ac], eax */
    U32((edi + 0x5ACu), 0) = (uint32_t)(eax);
    /* CEDA1: jmp 0xcee2b */
    goto L_CEE2B;
L_CEDA6: ;
    /* CEDA6: lea esi, [edi + 0x3040] */
    esi = (edi + 0x3040u);
    /* CEDAC: mov dword ptr [eax + 0x148], esi */
    U32((eax + 0x148u), 0) = (uint32_t)(esi);
    /* CEDB2: movaps xmm2, xmmword ptr [0x4a3760] */
    lf_load_ps(&xm2, 0x004A3760u);
    /* CEDB9: movaps xmmword ptr [esi], xmm2 */
    lf_store_ps((esi), &xm2);
    /* CEDBC: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* CEDC2: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* CEDC6: mov dword ptr [edi + 0x3058], eax */
    U32((edi + 0x3058u), 0) = (uint32_t)(eax);
    /* CEDCC: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* CEDD2: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* CEDD6: mov dword ptr [edi + 0x305c], eax */
    U32((edi + 0x305Cu), 0) = (uint32_t)(eax);
    /* CEDDC: mov byte ptr [edi + 0x3078], 0 */
    U8((edi + 0x3078u), 0) = (uint8_t)(0x0u);
    /* CEDE3: mov byte ptr [edi + 0x3079], 1 */
    U8((edi + 0x3079u), 0) = (uint8_t)(0x1u);
    /* CEDEA: mov byte ptr [edi + 0x307a], 0 */
    U8((edi + 0x307Au), 0) = (uint8_t)(0x0u);
    /* CEDF1: movaps xmm2, xmmword ptr [0x557c40] */
    lf_load_ps(&xm2, 0x00557C40u);
    /* CEDF8: movss dword ptr [esp + 0x80], xmm1 */
    P_U32((esp + 0x80u), 0) = xm1.u[0];
    /* CEE01: mov eax, dword ptr [esp + 0x80] */
    eax = P_U32((esp + 0x80u), 0);
    /* CEE08: movaps xmmword ptr [edi + 0x3060], xmm2 */
    lf_store_ps((edi + 0x3060u), &xm2);
    /* CEE0F: movss dword ptr [esp + 0x84], xmm1 */
    P_U32((esp + 0x84u), 0) = xm1.u[0];
    /* CEE18: mov dword ptr [edi + 0x3070], eax */
    U32((edi + 0x3070u), 0) = (uint32_t)(eax);
    /* CEE1E: mov eax, dword ptr [esp + 0x84] */
    eax = P_U32((esp + 0x84u), 0);
    /* CEE25: mov dword ptr [edi + 0x3074], eax */
    U32((edi + 0x3074u), 0) = (uint32_t)(eax);
L_CEE2B: ;
    /* CEE2B: lea eax, [edx + ecx + 0x1b] */
    eax = (edx + ecx + 0x1Bu);
    /* CEE2F: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* CEE32: mov dword ptr [edi + eax*4], 0xd0060 */
    U32((edi + eax * 4), 0) = (uint32_t)(0xD0060u);
    /* CEE39: lea eax, [ebx + ebx*8] */
    eax = (ebx + ebx * 8);
    /* CEE3C: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* CEE40: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* CEE44: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CEE47: mov dword ptr [eax + edi + 0x648], ebx */
    U32((eax + edi + 0x648u), 0) = (uint32_t)(ebx);
    /* CEE4E: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* CEE52: mov dword ptr [eax + edi + 0x64c], ebx */
    U32((eax + edi + 0x64Cu), 0) = (uint32_t)(ebx);
    /* CEE59: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* CEE5D: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CEE5F: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CEE62: mov byte ptr [eax + 0x650], 0 */
    U8((eax + 0x650u), 0) = (uint8_t)(0x0u);
    /* CEE69: mov dword ptr [eax + 0x640], ebx */
    U32((eax + 0x640u), 0) = (uint32_t)(ebx);
    /* CEE6F: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* CEE73: mov dword ptr [eax + 0x644], ebx */
    U32((eax + 0x644u), 0) = (uint32_t)(ebx);
    /* CEE79: movaps xmm2, xmmword ptr [0x4a3760] */
    lf_load_ps(&xm2, 0x004A3760u);
    /* CEE80: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* CEE84: movaps xmmword ptr [eax + 0x620], xmm2 */
    lf_store_ps((eax + 0x620u), &xm2);
    /* CEE8B: movaps xmm2, xmmword ptr [0x557c40] */
    lf_load_ps(&xm2, 0x00557C40u);
    /* CEE92: movaps xmmword ptr [eax + 0x5f0], xmm2 */
    lf_store_ps((eax + 0x5F0u), &xm2);
    /* CEE99: movss xmm2, dword ptr [0x3a7d1c] */
    xm2.u[0] = U32(0x003A7D1Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CEEA1: mov dword ptr [eax + 0x600], ebx */
    U32((eax + 0x600u), 0) = (uint32_t)(ebx);
    /* CEEA7: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* CEEAB: mov dword ptr [eax + 0x604], ebx */
    U32((eax + 0x604u), 0) = (uint32_t)(ebx);
    /* CEEB1: movss dword ptr [eax + 0x610], xmm2 */
    U32((eax + 0x610u), 0) = xm2.u[0];
    /* CEEB9: mov ebx, dword ptr [0x4d6548] */
    ebx = U32(0x004D6548u, 0);
    /* CEEBF: mov dword ptr [eax + 0x614], ebx */
    U32((eax + 0x614u), 0) = (uint32_t)(ebx);
    /* CEEC5: mov dword ptr [eax + 0x61c], 0 */
    U32((eax + 0x61Cu), 0) = (uint32_t)(0x0u);
    /* CEECF: lea ebx, [edx + ecx + 0xc37] */
    ebx = (edx + ecx + 0xC37u);
    /* CEED6: mov ebx, dword ptr [edi + ebx*4] */
    ebx = U32((edi + ebx * 4), 0);
    /* CEED9: mov dword ptr [eax + 0x618], ebx */
    U32((eax + 0x618u), 0) = (uint32_t)(ebx);
    /* CEEDF: jne 0xcefbc */
    if (CC_NE(fl)) goto L_CEFBC;
    /* CEEE5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* CEEE7: jne 0xcef87 */
    if (CC_NE(fl)) goto L_CEF87;
    /* CEEED: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* CEEF0: movss dword ptr [edi + 0x6a0], xmm0 */
    U32((edi + 0x6A0u), 0) = xm0.u[0];
    /* CEEF8: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* CEEFE: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* CEF02: movss xmm2, dword ptr [0x3b2420] */
    xm2.u[0] = U32(0x003B2420u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CEF0A: mov dword ptr [edi + 0x690], eax */
    U32((edi + 0x690u), 0) = (uint32_t)(eax);
    /* CEF10: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* CEF16: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* CEF1A: mov dword ptr [edi + 0x694], eax */
    U32((edi + 0x694u), 0) = (uint32_t)(eax);
    /* CEF20: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* CEF26: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* CEF2A: movss xmm2, dword ptr [0x3b1a54] */
    xm2.u[0] = U32(0x003B1A54u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CEF32: mov dword ptr [edi + 0x6c8], eax */
    U32((edi + 0x6C8u), 0) = (uint32_t)(eax);
    /* CEF38: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* CEF3E: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* CEF42: mov dword ptr [edi + 0x6cc], eax */
    U32((edi + 0x6CCu), 0) = (uint32_t)(eax);
    /* CEF48: mov byte ptr [edi + 0x6e0], cl */
    U8((edi + 0x6E0u), 0) = (uint8_t)(LO8(ecx));
    /* CEF4E: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* CEF54: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* CEF58: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CEF60: mov dword ptr [edi + 0x6d0], eax */
    U32((edi + 0x6D0u), 0) = (uint32_t)(eax);
    /* CEF66: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* CEF6C: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* CEF70: mov dword ptr [edi + 0x6d4], eax */
    U32((edi + 0x6D4u), 0) = (uint32_t)(eax);
    /* CEF76: mov eax, dword ptr [edi + 0x30d8] */
    eax = U32((edi + 0x30D8u), 0);
    /* CEF7C: mov dword ptr [edi + 0x6a8], eax */
    U32((edi + 0x6A8u), 0) = (uint32_t)(eax);
    /* CEF82: jmp 0xcf0b3 */
    goto L_CF0B3;
L_CEF87: ;
    /* CEF87: movss xmm2, dword ptr [0x3b1e40] */
    xm2.u[0] = U32(0x003B1E40u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CEF8F: lea eax, [edx + edx*8] */
    eax = (edx + edx * 8);
    /* CEF92: movss dword ptr [esp + 0x68], xmm2 */
    P_U32((esp + 0x68u), 0) = xm2.u[0];
    /* CEF98: mov ebx, dword ptr [esp + 0x68] */
    ebx = P_U32((esp + 0x68u), 0);
    /* CEF9C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CEF9F: mov dword ptr [eax + edi + 0x6c8], ebx */
    U32((eax + edi + 0x6C8u), 0) = (uint32_t)(ebx);
    /* CEFA6: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* CEFAC: mov ebx, dword ptr [esp + 0x6c] */
    ebx = P_U32((esp + 0x6Cu), 0);
    /* CEFB0: mov dword ptr [eax + edi + 0x6cc], ebx */
    U32((eax + edi + 0x6CCu), 0) = (uint32_t)(ebx);
    /* CEFB7: jmp 0xcf0b3 */
    goto L_CF0B3;
L_CEFBC: ;
    /* CEFBC: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CEFBF: jne 0xcf040 */
    if (CC_NE(fl)) goto L_CF040;
    /* CEFC1: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CEFC4: jne 0xceffa */
    if (CC_NE(fl)) goto L_CEFFA;
    /* CEFC6: movss xmm2, dword ptr [0x3b2094] */
    xm2.u[0] = U32(0x003B2094u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CEFCE: movss dword ptr [esp + 0x78], xmm2 */
    P_U32((esp + 0x78u), 0) = xm2.u[0];
    /* CEFD4: mov ebx, dword ptr [esp + 0x78] */
    ebx = P_U32((esp + 0x78u), 0);
    /* CEFD8: mov dword ptr [eax + 0x638], ebx */
    U32((eax + 0x638u), 0) = (uint32_t)(ebx);
    /* CEFDE: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* CEFE4: mov ebx, dword ptr [esp + 0x7c] */
    ebx = P_U32((esp + 0x7Cu), 0);
    /* CEFE8: mov dword ptr [eax + 0x63c], ebx */
    U32((eax + 0x63Cu), 0) = (uint32_t)(ebx);
    /* CEFEE: mov byte ptr [eax + 0x650], 1 */
    U8((eax + 0x650u), 0) = (uint8_t)(0x1u);
    /* CEFF5: jmp 0xcf0b3 */
    goto L_CF0B3;
L_CEFFA: ;
    /* CEFFA: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CEFFD: jne 0xcf087 */
    if (CC_NE(fl)) goto L_CF087;
    /* CF003: movss xmm2, dword ptr [0x395fa0] */
    xm2.u[0] = U32(0x00395FA0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CF00B: movss dword ptr [esp + 0x88], xmm2 */
    P_U32((esp + 0x88u), 0) = xm2.u[0];
    /* CF014: mov ebx, dword ptr [esp + 0x88] */
    ebx = P_U32((esp + 0x88u), 0);
    /* CF01B: mov dword ptr [eax + 0x638], ebx */
    U32((eax + 0x638u), 0) = (uint32_t)(ebx);
    /* CF021: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* CF02A: mov ebx, dword ptr [esp + 0x8c] */
    ebx = P_U32((esp + 0x8Cu), 0);
    /* CF031: mov dword ptr [eax + 0x63c], ebx */
    U32((eax + 0x63Cu), 0) = (uint32_t)(ebx);
    /* CF037: mov byte ptr [eax + 0x650], 1 */
    U8((eax + 0x650u), 0) = (uint8_t)(0x1u);
    /* CF03E: jmp 0xcf0b3 */
    goto L_CF0B3;
L_CF040: ;
    /* CF040: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* CF043: jne 0xcf087 */
    if (CC_NE(fl)) goto L_CF087;
    /* CF045: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* CF048: jne 0xcf087 */
    if (CC_NE(fl)) goto L_CF087;
    /* CF04A: movss xmm2, dword ptr [0x397c58] */
    xm2.u[0] = U32(0x00397C58u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CF052: movss dword ptr [esp + 0x98], xmm2 */
    P_U32((esp + 0x98u), 0) = xm2.u[0];
    /* CF05B: mov ebx, dword ptr [esp + 0x98] */
    ebx = P_U32((esp + 0x98u), 0);
    /* CF062: mov dword ptr [eax + 0x638], ebx */
    U32((eax + 0x638u), 0) = (uint32_t)(ebx);
    /* CF068: movss dword ptr [esp + 0x9c], xmm0 */
    P_U32((esp + 0x9Cu), 0) = xm0.u[0];
    /* CF071: mov ebx, dword ptr [esp + 0x9c] */
    ebx = P_U32((esp + 0x9Cu), 0);
    /* CF078: mov dword ptr [eax + 0x63c], ebx */
    U32((eax + 0x63Cu), 0) = (uint32_t)(ebx);
    /* CF07E: mov byte ptr [eax + 0x650], 1 */
    U8((eax + 0x650u), 0) = (uint8_t)(0x1u);
    /* CF085: jmp 0xcf0b3 */
    goto L_CF0B3;
L_CF087: ;
    /* CF087: movss dword ptr [esp + 0xa8], xmm0 */
    P_U32((esp + 0xA8u), 0) = xm0.u[0];
    /* CF090: mov ebx, dword ptr [esp + 0xa8] */
    ebx = P_U32((esp + 0xA8u), 0);
    /* CF097: mov dword ptr [eax + 0x638], ebx */
    U32((eax + 0x638u), 0) = (uint32_t)(ebx);
    /* CF09D: movss dword ptr [esp + 0xac], xmm0 */
    P_U32((esp + 0xACu), 0) = xm0.u[0];
    /* CF0A6: mov ebx, dword ptr [esp + 0xac] */
    ebx = P_U32((esp + 0xACu), 0);
    /* CF0AD: mov dword ptr [eax + 0x63c], ebx */
    U32((eax + 0x63Cu), 0) = (uint32_t)(ebx);
L_CF0B3: ;
    /* CF0B3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CF0B4: cmp ecx, 0xf */
    (void)lf_sub(&fl, ecx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* CF0B7: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* CF0BB: jl 0xce820 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CE820; }
    /* CF0C1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CF0C2: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* CF0C5: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
    /* CF0C9: jl 0xce810 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CE810; }
    /* CF0CF: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* CF0D5: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* CF0D8: mov eax, dword ptr [edx + 0x9d0] */
    eax = U32((edx + 0x9D0u), 0);
    /* CF0DE: mov dword ptr [edi + 0xf18], eax */
    U32((edi + 0xF18u), 0) = (uint32_t)(eax);
    /* CF0E4: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* CF0EA: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* CF0ED: mov eax, dword ptr [edx + 0x9d4] */
    eax = U32((edx + 0x9D4u), 0);
    /* CF0F3: mov dword ptr [edi + 0x1788], eax */
    U32((edi + 0x1788u), 0) = (uint32_t)(eax);
    /* CF0F9: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* CF0FF: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* CF102: mov eax, dword ptr [edx + 0x9e0] */
    eax = U32((edx + 0x9E0u), 0);
    /* CF108: mov dword ptr [edi + 0x1ff8], eax */
    U32((edi + 0x1FF8u), 0) = (uint32_t)(eax);
    /* CF10E: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* CF114: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* CF117: mov eax, dword ptr [edx + 0x9dc] */
    eax = U32((edx + 0x9DCu), 0);
    /* CF11D: mov dword ptr [edi + 0x2868], eax */
    U32((edi + 0x2868u), 0) = (uint32_t)(eax);
    /* CF123: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* CF129: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* CF12C: mov eax, dword ptr [edx + 0x9f0] */
    eax = U32((edx + 0x9F0u), 0);
    /* CF132: mov dword ptr [edi + 0x2478], eax */
    U32((edi + 0x2478u), 0) = (uint32_t)(eax);
    /* CF138: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* CF13E: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* CF141: mov eax, dword ptr [edx + 0x9ec] */
    eax = U32((edx + 0x9ECu), 0);
    /* CF147: mov dword ptr [edi + 0x28f8], eax */
    U32((edi + 0x28F8u), 0) = (uint32_t)(eax);
    /* CF14D: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* CF153: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* CF156: mov eax, dword ptr [edx + 0x9f4] */
    eax = U32((edx + 0x9F4u), 0);
    /* CF15C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CF15D: mov dword ptr [edi + 0x2c58], eax */
    U32((edi + 0x2C58u), 0) = (uint32_t)(eax);
    /* CF163: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CF164: mov esp, ebp */
    esp = ebp;
    /* CF166: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CF167: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
