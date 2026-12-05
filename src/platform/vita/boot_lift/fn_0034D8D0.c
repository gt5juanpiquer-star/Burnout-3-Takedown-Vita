/* 0x0034D8D0 — elevado automáticamente de 533 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034E550(void);
extern void fn_00351C80(void);
extern void fn_00352150(void);
extern void fn_00355C40(void);
extern void fn_003562F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_f)(float);

int xk_d3d_nat_fn(uint32_t a);
uint32_t fn_0034D8D0_nat(uint32_t s0_0);
uint32_t fn_0034D8D0(uint32_t a_s0)
{
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034D8D0U), 0)) return fn_0034D8D0_nat(a_s0);
    XB_COV(8436);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
L_34D8D0: ;
    /* 34D8D0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 34D8D4: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D8D7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D8D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D8DA: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 34D8E0: je 0x34dab2 */
    if (CC_E(fl)) goto L_34DAB2;
    /* 34D8E6: mov eax, dword ptr [esi + 0x1a14] */
    eax = U32((esi + 0x1A14u), 0);
    /* 34D8EC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D8ED: mov ebp, dword ptr [esi + 0x1a04] */
    ebp = U32((esi + 0x1A04u), 0);
    /* 34D8F3: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D8F5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D8F6: jne 0x34d8fe */
    if (CC_NE(fl)) goto L_34D8FE;
    /* 34D8F8: mov ebp, dword ptr [esi + 0x1a18] */
    ebp = U32((esi + 0x1A18u), 0);
L_34D8FE: ;
    /* 34D8FE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 34D900: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D902: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D904: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D906: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D908: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 34D90C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D90E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D90F: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* 34D912: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D914: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D916: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D918: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 34D91C: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 34D91F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D921: jne 0x34d939 */
    if (CC_NE(fl)) goto L_34D939;
    /* 34D923: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 34D926: shr ecx, 0x14 */
    ecx = lf_shr(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D929: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D92C: mov edi, 1 */
    edi = 0x1u;
    /* 34D931: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34D933: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 34D937: jmp 0x34d942 */
    goto L_34D942;
L_34D939: ;
    /* 34D939: mov edi, eax */
    edi = eax;
    /* 34D93B: and edi, 0xfff */
    edi = lf_logic(&fl, edi & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D941: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_34D942: ;
    /* 34D942: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 34D945: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D947: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D949: jb 0x34d96a */
    if (CC_B(fl)) goto L_34D96A;
    /* 34D94B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D94D: jne 0x34d961 */
    if (CC_NE(fl)) goto L_34D961;
    /* 34D94F: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 34D952: shr ecx, 0x14 */
    ecx = lf_shr(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D955: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D958: mov edx, 1 */
    edx = 0x1u;
    /* 34D95D: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34D95F: jmp 0x34d96a */
    goto L_34D96A;
L_34D961: ;
    /* 34D961: mov edx, eax */
    edx = eax;
    /* 34D963: and edx, 0xfff */
    edx = lf_logic(&fl, edx & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D969: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_34D96A: ;
    /* 34D96A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D96C: mov edi, edx */
    edi = edx;
    /* 34D96E: jne 0x34d981 */
    if (CC_NE(fl)) goto L_34D981;
    /* 34D970: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D972: mov cl, byte ptr [ebp + 0xf] */
    SET_LO8(ecx, U8((ebp + 0xFu), 0));
    /* 34D975: mov edx, 1 */
    edx = 0x1u;
    /* 34D97A: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D97D: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34D97F: jmp 0x34d98d */
    goto L_34D98D;
L_34D981: ;
    /* 34D981: mov edx, eax */
    edx = eax;
    /* 34D983: shr edx, 0xc */
    edx = lf_shr(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D986: and edx, 0xfff */
    edx = lf_logic(&fl, edx & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D98C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_34D98D: ;
    /* 34D98D: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 34D991: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 34D994: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D996: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D998: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34D999: jae 0x34d99f */
    if (CC_AE(fl)) goto L_34D99F;
    /* 34D99B: mov eax, ecx */
    eax = ecx;
    /* 34D99D: jmp 0x34d9bd */
    goto L_34D9BD;
L_34D99F: ;
    /* 34D99F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D9A1: jne 0x34d9b4 */
    if (CC_NE(fl)) goto L_34D9B4;
    /* 34D9A3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D9A5: mov cl, byte ptr [ebp + 0xf] */
    SET_LO8(ecx, U8((ebp + 0xFu), 0));
    /* 34D9A8: mov eax, 1 */
    eax = 0x1u;
    /* 34D9AD: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D9B0: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34D9B2: jmp 0x34d9bd */
    goto L_34D9BD;
L_34D9B4: ;
    /* 34D9B4: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D9B7: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D9BC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_34D9BD: ;
    /* 34D9BD: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D9BF: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 34D9C3: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 34D9C7: mov ecx, eax */
    ecx = eax;
    /* 34D9C9: jge 0x34d9d1 */
    if (CC_GE(fl)) goto L_34D9D1;
    /* 34D9CB: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_34D9D1: ;
    /* 34D9D1: fmul dword ptr [esi + 0x95c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x95Cu), 0))));
    /* 34D9D7: mov edx, dword ptr [esi + 0x954] */
    edx = U32((esi + 0x954u), 0);
    /* 34D9DD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D9DE: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34D9E4: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34D9E7: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34D9EC: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D9EE: jbe 0x34da13 */
    if (CC_BE(fl)) goto L_34DA13;
    /* 34D9F0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D9F2: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 34D9F6: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 34D9FA: jge 0x34da02 */
    if (CC_GE(fl)) goto L_34DA02;
    /* 34D9FC: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_34DA02: ;
    /* 34DA02: fdiv dword ptr [esi + 0x95c] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((esi + 0x95Cu), 0))));
    /* 34DA08: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DA09: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DA0C: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34DA11: mov edi, eax */
    edi = eax;
L_34DA13: ;
    /* 34DA13: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DA15: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 34DA19: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 34DA1D: jge 0x34da25 */
    if (CC_GE(fl)) goto L_34DA25;
    /* 34DA1F: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_34DA25: ;
    /* 34DA25: fmul dword ptr [esi + 0x960] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x960u), 0))));
    /* 34DA2B: mov edx, dword ptr [esi + 0x958] */
    edx = U32((esi + 0x958u), 0);
    /* 34DA31: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DA32: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 34DA38: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DA3B: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34DA40: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DA42: jbe 0x34da67 */
    if (CC_BE(fl)) goto L_34DA67;
    /* 34DA44: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DA46: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 34DA4A: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 34DA4E: jge 0x34da56 */
    if (CC_GE(fl)) goto L_34DA56;
    /* 34DA50: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_34DA56: ;
    /* 34DA56: fdiv dword ptr [esi + 0x960] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((esi + 0x960u), 0))));
    /* 34DA5C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DA5D: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 34DA60: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 34DA65: mov ecx, eax */
    ecx = eax;
L_34DA67: ;
    /* 34DA67: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 34DA6B: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 34DA6F: mov dword ptr [esi + 0xee0], eax */
    U32((esi + 0xEE0u), 0) = (uint32_t)(eax);
    /* 34DA75: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34DA77: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 34DA7B: mov dword ptr [esi + 0xee8], edi */
    U32((esi + 0xEE8u), 0) = (uint32_t)(edi);
    /* 34DA81: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34DA83: mov dword ptr [esi + 0xee4], edx */
    U32((esi + 0xEE4u), 0) = (uint32_t)(edx);
    /* 34DA89: mov dword ptr [esi + 0xeec], ecx */
    U32((esi + 0xEECu), 0) = (uint32_t)(ecx);
    /* 34DA8F: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 34DA92: mov dword ptr [esi + 0xef0], edx */
    U32((esi + 0xEF0u), 0) = (uint32_t)(edx);
    /* 34DA98: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 34DA9B: mov dword ptr [esi + 0xef4], eax */
    U32((esi + 0xEF4u), 0) = (uint32_t)(eax);
    /* 34DAA1: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 34DAA6: or eax, 0x100 */
    eax = lf_logic(&fl, eax | 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DAAB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34DAAC: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 34DAB1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_34DAB2: ;
    /* 34DAB2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34DAB4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34DAB6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34DAB8: call 0x34e550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034E550)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34DABD: call 0x3562f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_003562F0)();
    /* 34DAC2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 34DAC4: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34DAC7: jb 0x34dad7 */
    if (CC_B(fl)) goto L_34DAD7;
    /* 34DAC9: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34DACE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DACF: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DAD1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DAD2: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34DAD7: ;
    /* 34DAD7: call 0x355c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355C40)(eax, esi);
    /* 34DADC: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 34DADE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34DADF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34DAE2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
