/* 0x0010D590 — elevado automáticamente de 708 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_f)(uint32_t, uint32_t, uint32_t, float);

void fn_0010D590_elev(uint32_t a_s0, float xmm0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 224 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_10D590: ;
    /* 10D590: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10D591: mov ebp, esp */
    ebp = esp;
    /* 10D593: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D596: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D599: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 10D59E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10D59F: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10D5A0: mov dword ptr [esp + 0x20], eax */
    U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 10D5A4: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 10D5A9: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 10D5AB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10D5AD: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10D5AE: jle 0x10d5f5 */
    if (CC_LE(fl)) goto L_10D5F5;
    /* 10D5B0: movss xmm5, dword ptr [0x3a59b8] */
    xm5.u[0] = U32(0x003A59B8u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 10D5B8: mov edi, 0x73bf3c */
    edi = 0x73BF3Cu;
    /* 10D5BD: mov ebx, 0x737ac0 */
    ebx = 0x737AC0u;
L_10D5C2: ;
    /* 10D5C2: mov edx, ebx */
    edx = ebx;
    /* 10D5C4: call 0x164b70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00164B70)(edx);
    /* 10D5C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10D5CB: je 0x10d5df */
    if (CC_E(fl)) goto L_10D5DF;
    /* 10D5CD: movsx ecx, byte ptr [edi] */
    ecx = SX8(U8((edi), 0));
    /* 10D5D0: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 10D5D3: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10D5D6: movss dword ptr [ecx + edx + 0x138], xmm5 */
    U32((ecx + edx + 0x138u), 0) = xm5.u[0];
L_10D5DF: ;
    /* 10D5DF: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 10D5E4: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10D5E5: add ebx, 0x1050 */
    ebx = lf_add(&fl, ebx, 0x1050u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D5EB: add edi, 0x27e0 */
    edi = lf_add(&fl, edi, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D5F1: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10D5F3: jl 0x10d5c2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_10D5C2; }
L_10D5F5: ;
    /* 10D5F5: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 10D5FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10D5FC: jne 0x10d604 */
    if (CC_NE(fl)) goto L_10D604;
    /* 10D5FE: mov byte ptr [esp + 0x1b], al */
    U8((esp + 0x1Bu), 0) = (uint8_t)(LO8(eax));
    /* 10D602: jmp 0x10d65b */
    goto L_10D65B;
L_10D604: ;
    /* 10D604: mov esi, dword ptr [eax + 0x1b8] */
    esi = U32((eax + 0x1B8u), 0);
    /* 10D60A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 10D60C: jne 0x10d615 */
    if (CC_NE(fl)) goto L_10D615;
    /* 10D60E: mov byte ptr [esp + 0x1b], 0 */
    U8((esp + 0x1Bu), 0) = (uint8_t)(0x0u);
    /* 10D613: jmp 0x10d65b */
    goto L_10D65B;
L_10D615: ;
    /* 10D615: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 10D617: mov ecx, esi */
    ecx = esi;
    /* 10D619: call dword ptr [eax + 0x90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x90u), 0))(ecx);
    /* 10D61F: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D622: je 0x10d656 */
    if (CC_E(fl)) goto L_10D656;
    /* 10D624: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 10D626: mov ecx, esi */
    ecx = esi;
    /* 10D628: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 10D62E: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D631: je 0x10d656 */
    if (CC_E(fl)) goto L_10D656;
    /* 10D633: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 10D635: mov ecx, esi */
    ecx = esi;
    /* 10D637: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 10D63D: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D640: je 0x10d656 */
    if (CC_E(fl)) goto L_10D656;
    /* 10D642: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 10D644: mov ecx, esi */
    ecx = esi;
    /* 10D646: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 10D64C: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D64F: mov byte ptr [esp + 0x1b], 0 */
    U8((esp + 0x1Bu), 0) = (uint8_t)(0x0u);
    /* 10D654: jne 0x10d65b */
    if (CC_NE(fl)) goto L_10D65B;
L_10D656: ;
    /* 10D656: mov byte ptr [esp + 0x1b], 1 */
    U8((esp + 0x1Bu), 0) = (uint8_t)(0x1u);
L_10D65B: ;
    /* 10D65B: mov ecx, dword ptr [esp + 0x24] */
    ecx = U32((esp + 0x24u), 0);
    /* 10D65F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10D661: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10D663: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 10D667: jle 0x10d817 */
    if (CC_LE(fl)) goto L_10D817;
    /* 10D66D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 10D670: mov dword ptr [esp + 0x20], 0x64b73c */
    U32((esp + 0x20u), 0) = (uint32_t)(0x64B73Cu);
    /* 10D678: add esi, 0x138 */
    esi = lf_add(&fl, esi, 0x138u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D67E: mov edi, edi */
    edi = edi;
L_10D680: ;
    /* 10D680: movss xmm0, dword ptr [esi - 8] */
    xm0.u[0] = U32((esi + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D685: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 10D68C: jbe 0x10d7f4 */
    if (CC_BE(fl)) goto L_10D7F4;
    /* 10D692: mov ecx, dword ptr [esp + 0x20] */
    ecx = U32((esp + 0x20u), 0);
    /* 10D696: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 10D698: mov edi, dword ptr [ebx + 0xcc4] */
    edi = U32((ebx + 0xCC4u), 0);
    /* 10D69E: mov eax, dword ptr [eax*4 + 0x73a558] */
    eax = U32((eax * 4 + 0x73A558u), 0);
    /* 10D6A5: add edi, 0x300 */
    edi = lf_add(&fl, edi, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D6AB: mov dword ptr [esp + 0x2c], eax */
    U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 10D6AF: call 0x12fc20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0012FC20)(edi);
    /* 10D6B4: movss xmm0, dword ptr [esi - 8] */
    xm0.u[0] = U32((esi + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D6B9: movss xmm1, dword ptr [ebp + 0xc] */
    xm1.u[0] = U32((ebp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10D6BE: movss xmm3, dword ptr [esi] */
    xm3.u[0] = U32((esi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 10D6C2: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 10D6C5: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 10D6C8: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 10D6CC: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
    /* 10D6D2: movss dword ptr [esi - 8], xmm0 */
    U32((esi + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 10D6D7: jbe 0x10d6e1 */
    if (CC_BE(fl)) goto L_10D6E1;
    /* 10D6D9: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 10D6DD: movss dword ptr [esi], xmm3 */
    U32((esi), 0) = xm3.u[0];
L_10D6E1: ;
    /* 10D6E1: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, U8((esp + 0x1Bu), 0));
    /* 10D6E5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10D6E7: jne 0x10d7af */
    if (CC_NE(fl)) goto L_10D7AF;
    /* 10D6ED: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10D6F5: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10D6F8: jb 0x10d7af */
    if (CC_B(fl)) goto L_10D7AF;
    /* 10D6FE: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 10D701: mov al, byte ptr [edi + 0xd] */
    SET_LO8(eax, U8((edi + 0xDu), 0));
    /* 10D704: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10D706: jne 0x10d7b2 */
    if (CC_NE(fl)) goto L_10D7B2;
    /* 10D70C: movss xmm1, dword ptr [0x3b1a48] */
    xm1.u[0] = U32(0x003B1A48u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10D714: comiss xmm1, dword ptr [esi - 4] */
    lf_comiss(&fl, xm1.f[0], F32((esi + 0xFFFFFFFCu), 0));
    /* 10D718: jbe 0x10d794 */
    if (CC_BE(fl)) goto L_10D794;
    /* 10D71A: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10D71E: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 10D721: ja 0x10d78a */
    if (CC_A(fl)) goto L_10D78A;
    /* 10D723: movss xmm1, dword ptr [ebx + 0xbc] */
    xm1.u[0] = U32((ebx + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10D72B: comiss xmm1, dword ptr [0x3b1a54] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1A54u, 0));
    /* 10D732: ja 0x10d78a */
    if (CC_A(fl)) goto L_10D78A;
    /* 10D734: lea edx, [ebx + 0xd0] */
    edx = (ebx + 0xD0u);
    /* 10D73A: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 10D73C: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 10D73F: mov dword ptr [esp + 0x30], eax */
    U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 10D743: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 10D746: mov dword ptr [esp + 0x34], ecx */
    U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 10D74A: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 10D74D: mov dword ptr [esp + 0x38], eax */
    U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 10D751: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 10D755: mov dword ptr [esp + 0x3c], ecx */
    U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 10D759: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 10D75E: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10D766: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 10D769: jbe 0x10d794 */
    if (CC_BE(fl)) goto L_10D794;
    /* 10D76B: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_10D771: ;
    /* 10D771: movss xmm2, dword ptr [esi - 4] */
    xm2.u[0] = U32((esi + 0xFFFFFFFCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10D776: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 10D77A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10D77E: movss dword ptr [esi - 4], xmm2 */
    U32((esi + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* 10D783: movss dword ptr [esi - 8], xmm0 */
    U32((esi + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 10D788: jmp 0x10d7b2 */
    goto L_10D7B2;
L_10D78A: ;
    /* 10D78A: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10D792: jmp 0x10d771 */
    XB_PUNTO();
    goto L_10D771;
L_10D794: ;
    /* 10D794: mov edx, dword ptr [esp + 0x2c] */
    edx = U32((esp + 0x2Cu), 0);
    /* 10D798: mov eax, dword ptr [edx + 0x1920] */
    eax = U32((edx + 0x1920u), 0);
    /* 10D79E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10D7A0: jne 0x10d7b2 */
    if (CC_NE(fl)) goto L_10D7B2;
    /* 10D7A2: mov byte ptr [edi + 0xd], 1 */
    U8((edi + 0xDu), 0) = (uint8_t)(0x1u);
    /* 10D7A6: mov byte ptr [0x40ff1d], 1 */
    U8(0x0040FF1Du, 0) = (uint8_t)(0x1u);
    /* 10D7AD: jmp 0x10d7b2 */
    goto L_10D7B2;
L_10D7AF: ;
    /* 10D7AF: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_10D7B2: ;
    /* 10D7B2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10D7B5: comiss xmm0, dword ptr [esi - 8] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0xFFFFFFF8u), 0));
    /* 10D7B9: jb 0x10d7e5 */
    if (CC_B(fl)) goto L_10D7E5;
    /* 10D7BB: movsx eax, byte ptr [ebx + 0x218] */
    eax = SX8(U8((ebx + 0x218u), 0));
    /* 10D7C2: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D7CA: mov ecx, eax */
    ecx = eax;
    /* 10D7CC: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10D7CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10D7D0: push 0x64b6c0 */
    esp -= 4;
    U32(esp, 0) = 0x64B6C0u;
    /* 10D7D5: movss dword ptr [ecx + edi + 0x130], xmm0 */
    U32((ecx + edi + 0x130u), 0) = xm0.u[0];
    /* 10D7DE: call 0x115110 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00115110)(U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10D7E3: jmp 0x10d7f4 */
    goto L_10D7F4;
L_10D7E5: ;
    /* 10D7E5: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 10D7E8: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 10D7EC: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10D7ED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10D7EE: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10D7EF: call 0x10d0e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_0010D0E0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), xm0.f[0]);
    esp += 12;
L_10D7F4: ;
    /* 10D7F4: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 10D7F8: mov edi, dword ptr [esp + 0x20] */
    edi = U32((esp + 0x20u), 0);
    /* 10D7FC: mov ecx, dword ptr [esp + 0x24] */
    ecx = U32((esp + 0x24u), 0);
    /* 10D800: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10D801: add edi, 0x30 */
    edi = lf_add(&fl, edi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D804: add esi, 0x3c */
    esi = lf_add(&fl, esi, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 10D807: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10D809: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 10D80D: mov dword ptr [esp + 0x20], edi */
    U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 10D811: jl 0x10d680 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_10D680; }
L_10D817: ;
    /* 10D817: mov eax, dword ptr [0x73234c] */
    eax = U32(0x0073234Cu, 0);
    /* 10D81C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 10D81E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10D820: jle 0x10d84e */
    if (CC_LE(fl)) goto L_10D84E;
    /* 10D822: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 10D825: lea edi, [ebx + 0x278] */
    edi = (ebx + 0x278u);
    /* 10D82B: jmp 0x10d830 */
    goto L_10D830;
L_10D830: ;
    /* 10D830: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 10D833: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10D834: mov eax, dword ptr [esi*4 + 0x732240] */
    eax = U32((esi * 4 + 0x732240u), 0);
    /* 10D83B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10D83C: call 0x10d860 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_0010D860)(eax, edi, U32(esp, 0), F32(esp, 4));
    esp += 8;
    /* 10D841: mov eax, dword ptr [0x73234c] */
    eax = U32(0x0073234Cu, 0);
    /* 10D846: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10D847: add edi, 0xc */
    edi = lf_add(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10D84A: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10D84C: jl 0x10d830 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_10D830; }
L_10D84E: ;
    /* 10D84E: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10D84F: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10D850: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10D851: mov esp, ebp */
    esp = ebp;
    /* 10D853: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10D854: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_0010D590_nat(uint32_t o, float dt);
void fn_0010D590(uint32_t o, float dt) { if (xk_elev_cal(0x0010D590U)) { fn_0010D590_elev((uint32_t)o, (uint32_t)dt); return; } fn_0010D590_nat(o, dt); }
