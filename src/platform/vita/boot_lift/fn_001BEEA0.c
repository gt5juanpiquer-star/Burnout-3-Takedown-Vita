/* 0x001BEEA0 — elevado automáticamente de 296 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001BF140(void);
extern void fn_001BF1B0(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001BEEA0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(4015);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_1BEEA0: ;
    /* 1BEEA0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEEA1: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEEA4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEEA5: mov ebx, edx */
    ebx = edx;
    /* 1BEEA7: ja 0x1befb3 */
    if (CC_A(fl)) goto L_1BEFB3;
    /* 1BEEAD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEEAE: jmp dword ptr [ecx*4 + 0x1befc8] */
    switch (ecx) {
    case 0: goto L_1BEEB5;
    case 1: goto L_1BEEC2;
    case 2: goto L_1BEEE2;
    case 3: goto L_1BEFB2;
    case 4: goto L_1BEFB2;
    case 5: goto L_1BEFB7;
    default: goto Lret;
    }
L_1BEEB5: ;
    /* 1BEEB5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEEB6: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1BEEB8: call 0x1bf1b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BF1B0)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1BEEBD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BEEBE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BEEBF: ret 4 */
    goto Lret;
L_1BEEC2: ;
    /* 1BEEC2: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1BEEC4: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1BEEC6: call 0x1bf1b0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    { (void)((lfs_uint32_t_u_u_u)fn_001BF1B0)(ebx, P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    esp += 8;
    /* 1BEECB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1BEECE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BEECF: mov dword ptr [ebx + 8], 0 */
    U32((ebx + 0x8u), 0) = (uint32_t)(0x0u);
    /* 1BEED6: movss dword ptr [ebx + 0x8184], xmm0 */
    U32((ebx + 0x8184u), 0) = xm0.u[0];
    /* 1BEEDE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BEEDF: ret 4 */
    goto Lret;
L_1BEEE2: ;
    /* 1BEEE2: mov esi, dword ptr [ebx + 0x81ac] */
    esi = U32((ebx + 0x81ACu), 0);
    /* 1BEEE8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEEEA: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEEEC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEEED: jle 0x1bef07 */
    if (CC_LE(fl)) goto L_1BEF07;
    /* 1BEEEF: lea edx, [ebx + 0x818c] */
    edx = (ebx + 0x818Cu);
L_1BEEF5: ;
    /* 1BEEF5: cmp dword ptr [edx], eax */
    (void)lf_sub(&fl, U32((edx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEEF7: je 0x1bef07 */
    if (CC_E(fl)) goto L_1BEF07;
    /* 1BEEF9: mov edi, dword ptr [ebx + 0x81ac] */
    edi = U32((ebx + 0x81ACu), 0);
    /* 1BEEFF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEF00: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEF03: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEF05: jl 0x1beef5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BEEF5; }
L_1BEF07: ;
    /* 1BEF07: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEF09: jne 0x1bef1d */
    if (CC_NE(fl)) goto L_1BEF1D;
    /* 1BEF0B: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEF0E: jge 0x1bef1d */
    if (CC_GE(fl)) goto L_1BEF1D;
    /* 1BEF10: mov dword ptr [ebx + esi*4 + 0x818c], eax */
    U32((ebx + esi * 4 + 0x818Cu), 0) = (uint32_t)(eax);
    /* 1BEF17: inc dword ptr [ebx + 0x81ac] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x81ACu), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x81ACu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1BEF1D: ;
    /* 1BEF1D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEF1E: mov ebp, dword ptr [ebx + 0x81d8] */
    ebp = U32((ebx + 0x81D8u), 0);
    /* 1BEF24: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 1BEF27: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEF29: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEF2B: jle 0x1bef64 */
    if (CC_LE(fl)) goto L_1BEF64;
    /* 1BEF2D: lea edi, [ebp + 8] */
    edi = (ebp + 0x8u);
L_1BEF30: ;
    /* 1BEF30: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1BEF32: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEF34: je 0x1bef53 */
    if (CC_E(fl)) goto L_1BEF53;
    /* 1BEF36: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1BEF39: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEF3B: lea ecx, [ebx + 0x818c] */
    ecx = (ebx + 0x818Cu);
L_1BEF41: ;
    /* 1BEF41: cmp dword ptr [ecx], edx */
    (void)lf_sub(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEF43: je 0x1bef4e */
    if (CC_E(fl)) goto L_1BEF4E;
    /* 1BEF45: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEF46: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEF49: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEF4C: jl 0x1bef41 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BEF41; }
L_1BEF4E: ;
    /* 1BEF4E: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEF51: je 0x1befb0 */
    if (CC_E(fl)) goto L_1BEFB0;
L_1BEF53: ;
    /* 1BEF53: mov eax, dword ptr [ebx + 0x81d8] */
    eax = U32((ebx + 0x81D8u), 0);
    /* 1BEF59: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* 1BEF5C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEF5D: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEF60: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEF62: jl 0x1bef30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BEF30; }
L_1BEF64: ;
    /* 1BEF64: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 1BEF67: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEF69: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 1BEF6B: mov dword ptr [ebx + 0x81c], edx */
    U32((ebx + 0x81Cu), 0) = (uint32_t)(edx);
    /* 1BEF71: mov dword ptr [ebx + 0x820], edx */
    U32((ebx + 0x820u), 0) = (uint32_t)(edx);
    /* 1BEF77: mov edx, dword ptr [ebx + 0x817c] */
    edx = U32((ebx + 0x817Cu), 0);
    /* 1BEF7D: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1BEF7F: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1BEF81: mov byte ptr [ebx + 0x828], cl */
    U8((ebx + 0x828u), 0) = (uint8_t)(LO8(ecx));
    /* 1BEF87: mov dword ptr [ebx + 0x81d4], eax */
    U32((ebx + 0x81D4u), 0) = (uint32_t)(eax);
    /* 1BEF8D: mov dword ptr [ebx + 0x8178], edx */
    U32((ebx + 0x8178u), 0) = (uint32_t)(edx);
    /* 1BEF93: mov byte ptr [ebx + 0x816a], cl */
    U8((ebx + 0x816Au), 0) = (uint8_t)(LO8(ecx));
    /* 1BEF99: call 0x1bf1b0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    { (void)((lfs_uint32_t_u_u_u)fn_001BF1B0)(ebx, P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    esp += 8;
    /* 1BEF9E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1BEFA1: mov dword ptr [ebx + 8], 2 */
    U32((ebx + 0x8u), 0) = (uint32_t)(0x2u);
    /* 1BEFA8: movss dword ptr [ebx + 0x8184], xmm0 */
    U32((ebx + 0x8184u), 0) = xm0.u[0];
L_1BEFB0: ;
    /* 1BEFB0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BEFB1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1BEFB2: ;
    /* 1BEFB2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1BEFB3: ;
    /* 1BEFB3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BEFB4: ret 4 */
    goto Lret;
L_1BEFB7: ;
    /* 1BEFB7: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1BEFBB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEFBC: mov esi, ebx */
    esi = ebx;
    /* 1BEFBE: call 0x1bf140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BF140)(eax, esi, P_U32(esp, 0));
    esp += 4;
    /* 1BEFC3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BEFC4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BEFC5: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
