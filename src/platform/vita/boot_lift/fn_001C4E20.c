/* 0x001C4E20 — elevado automáticamente de 1145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001C4E20(uint32_t esi)
{
    XB_COV(4069);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_1C4E20: ;
    /* 1C4E20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4E21: mov ebp, esp */
    ebp = esp;
    /* 1C4E23: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4E26: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 1C4E29: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1C4E2C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4E2D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4E2E: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 1C4E31: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4E33: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4E36: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 1C4E39: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    if (edi > 0x100000u && edi < 0x80000000u || edx > 0x100000u && edx < 0x80000000u) { extern void boot_log(const char *, ...); static unsigned ng_; if (ng_++ < 10) boot_log("DIAG1C4E20 recuento absurdo esi=%X [esi+30]=%X n1=%X n2=%X ra=%p", esi, U32(esi, 0x30), edi, edx, __builtin_return_address(0)); goto Lret; }      /*DIAG*/
    /* 1C4E3C: jl 0x1c4ea5 */
    if (CC_L(fl)) goto L_1C4EA5;
    /* 1C4E3E: add edi, -4 */
    edi = lf_add(&fl, edi, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4E41: shr edi, 2 */
    edi = lf_shr(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4E44: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4E46: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C4E47: lea ebx, [edi*4] */
    ebx = (edi * 4);
    /* 1C4E4E: mov edi, edi */
    edi = edi;
L_1C4E50: ;
    /* 1C4E50: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1C4E53: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 1C4E56: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C4E59: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4E5B: cmp byte ptr [ecx + 8], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x8u), 0), 0x0u, 0xFFu, 0x80u);
    /* 1C4E5F: je 0x1c4e66 */
    if (CC_E(fl)) goto L_1C4E66;
    /* 1C4E61: movss dword ptr [ecx + 4], xmm0 */
    U32((ecx + 0x4u), 0) = xm0.u[0];
L_1C4E66: ;
    /* 1C4E66: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1C4E69: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 1C4E6C: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4E6E: cmp byte ptr [ecx + 0x14], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x14u), 0), 0x0u, 0xFFu, 0x80u);
    /* 1C4E72: je 0x1c4e79 */
    if (CC_E(fl)) goto L_1C4E79;
    /* 1C4E74: movss dword ptr [ecx + 0x10], xmm0 */
    U32((ecx + 0x10u), 0) = xm0.u[0];
L_1C4E79: ;
    /* 1C4E79: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1C4E7C: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 1C4E7F: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4E81: cmp byte ptr [ecx + 0x20], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x20u), 0), 0x0u, 0xFFu, 0x80u);
    /* 1C4E85: je 0x1c4e8c */
    if (CC_E(fl)) goto L_1C4E8C;
    /* 1C4E87: movss dword ptr [ecx + 0x1c], xmm0 */
    U32((ecx + 0x1Cu), 0) = xm0.u[0];
L_1C4E8C: ;
    /* 1C4E8C: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1C4E8F: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 1C4E92: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4E94: cmp byte ptr [ecx + 0x2c], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x2Cu), 0), 0x0u, 0xFFu, 0x80u);
    /* 1C4E98: je 0x1c4e9f */
    if (CC_E(fl)) goto L_1C4E9F;
    /* 1C4E9A: movss dword ptr [ecx + 0x28], xmm0 */
    U32((ecx + 0x28u), 0) = xm0.u[0];
L_1C4E9F: ;
    /* 1C4E9F: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4EA2: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C4EA3: jne 0x1c4e50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C4E50; }
L_1C4EA5: ;
    /* 1C4EA5: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C4EA8: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4EAA: jge 0x1c4ed2 */
    if (CC_GE(fl)) goto L_1C4ED2;
    /* 1C4EAC: lea eax, [ebx + ebx*2] */
    eax = (ebx + ebx * 2);
    /* 1C4EAF: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4EB2: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
L_1C4EB4: ;
    /* 1C4EB4: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1C4EB7: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 1C4EBA: mov bl, byte ptr [ecx + eax + 8] */
    SET_LO8(ebx, U8((ecx + eax + 0x8u), 0));
    /* 1C4EBE: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4EC0: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1C4EC2: je 0x1c4ecc */
    if (CC_E(fl)) goto L_1C4ECC;
    /* 1C4EC4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C4EC7: movss dword ptr [ecx + 4], xmm0 */
    U32((ecx + 0x4u), 0) = xm0.u[0];
L_1C4ECC: ;
    /* 1C4ECC: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4ECF: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C4ED0: jne 0x1c4eb4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C4EB4; }
L_1C4ED2: ;
    /* 1C4ED2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4ED4: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4ED7: jl 0x1c4f45 */
    if (CC_L(fl)) goto L_1C4F45;
    /* 1C4ED9: lea edi, [edx - 4] */
    edi = (edx + 0xFFFFFFFCu);
    /* 1C4EDC: shr edi, 2 */
    edi = lf_shr(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4EDF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4EE1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C4EE2: lea ebx, [edi*4] */
    ebx = (edi * 4);
    /* 1C4EE9: lea esp, [esp] */
    esp = (esp);
L_1C4EF0: ;
    /* 1C4EF0: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1C4EF3: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* 1C4EF6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C4EF9: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4EFB: cmp byte ptr [ecx + 8], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x8u), 0), 0x0u, 0xFFu, 0x80u);
    /* 1C4EFF: je 0x1c4f06 */
    if (CC_E(fl)) goto L_1C4F06;
    /* 1C4F01: movss dword ptr [ecx + 4], xmm0 */
    U32((ecx + 0x4u), 0) = xm0.u[0];
L_1C4F06: ;
    /* 1C4F06: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1C4F09: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* 1C4F0C: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4F0E: cmp byte ptr [ecx + 0x14], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x14u), 0), 0x0u, 0xFFu, 0x80u);
    /* 1C4F12: je 0x1c4f19 */
    if (CC_E(fl)) goto L_1C4F19;
    /* 1C4F14: movss dword ptr [ecx + 0x10], xmm0 */
    U32((ecx + 0x10u), 0) = xm0.u[0];
L_1C4F19: ;
    /* 1C4F19: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1C4F1C: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* 1C4F1F: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4F21: cmp byte ptr [ecx + 0x20], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x20u), 0), 0x0u, 0xFFu, 0x80u);
    /* 1C4F25: je 0x1c4f2c */
    if (CC_E(fl)) goto L_1C4F2C;
    /* 1C4F27: movss dword ptr [ecx + 0x1c], xmm0 */
    U32((ecx + 0x1Cu), 0) = xm0.u[0];
L_1C4F2C: ;
    /* 1C4F2C: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1C4F2F: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* 1C4F32: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4F34: cmp byte ptr [ecx + 0x2c], 0 */
    (void)lf_sub(&fl, U8((ecx + 0x2Cu), 0), 0x0u, 0xFFu, 0x80u);
    /* 1C4F38: je 0x1c4f3f */
    if (CC_E(fl)) goto L_1C4F3F;
    /* 1C4F3A: movss dword ptr [ecx + 0x28], xmm0 */
    U32((ecx + 0x28u), 0) = xm0.u[0];
L_1C4F3F: ;
    /* 1C4F3F: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4F42: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C4F43: jne 0x1c4ef0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C4EF0; }
L_1C4F45: ;
    /* 1C4F45: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4F47: jge 0x1c4f71 */
    if (CC_GE(fl)) goto L_1C4F71;
    /* 1C4F49: lea eax, [ebx + ebx*2] */
    eax = (ebx + ebx * 2);
    /* 1C4F4C: mov edi, edx */
    edi = edx;
    /* 1C4F4E: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4F51: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
L_1C4F53: ;
    /* 1C4F53: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1C4F56: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* 1C4F59: mov bl, byte ptr [ecx + eax + 8] */
    SET_LO8(ebx, U8((ecx + eax + 0x8u), 0));
    /* 1C4F5D: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4F5F: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1C4F61: je 0x1c4f6b */
    if (CC_E(fl)) goto L_1C4F6B;
    /* 1C4F63: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C4F66: movss dword ptr [ecx + 4], xmm0 */
    U32((ecx + 0x4u), 0) = xm0.u[0];
L_1C4F6B: ;
    /* 1C4F6B: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4F6E: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C4F6F: jne 0x1c4f53 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C4F53; }
L_1C4F71: ;
    /* 1C4F71: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C4F74: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4F76: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4F78: jle 0x1c5093 */
    if (CC_LE(fl)) goto L_1C5093;
    /* 1C4F7E: lea eax, [edx + edx*2] */
    eax = (edx + edx * 2);
    /* 1C4F81: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4F84: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 1C4F87: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 1C4F8A: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 1C4F8D: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
L_1C4F90: ;
    /* 1C4F90: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4F92: jle 0x1c5075 */
    if (CC_LE(fl)) goto L_1C5075;
    /* 1C4F98: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4F9A: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 1C4F9D: lea ecx, [ecx] */
    ecx = (ecx);
L_1C4FA0: ;
    /* 1C4FA0: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 1C4FA3: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1C4FA6: mov eax, dword ptr [ecx + edi + 4] */
    eax = U32((ecx + edi + 0x4u), 0);
    /* 1C4FAA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4FAC: je 0x1c505c */
    if (CC_E(fl)) goto L_1C505C;
    /* 1C4FB2: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 1C4FB5: mov eax, dword ptr [edx + 0x18] */
    eax = U32((edx + 0x18u), 0);
    /* 1C4FB8: mov ecx, dword ptr [eax + edi + 8] */
    ecx = U32((eax + edi + 0x8u), 0);
    /* 1C4FBC: mov edx, dword ptr [esi + 0x34] */
    edx = U32((esi + 0x34u), 0);
    /* 1C4FBF: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4FC1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4FC2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4FC3: lea ecx, [ebp - 0x40] */
    ecx = (ebp + 0xFFFFFFC0u);
    /* 1C4FC6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4FC7: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax + 0x4u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1C4FCA: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 1C4FCD: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 1C4FD0: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1C4FD3: mov dl, byte ptr [eax + ecx + 8] */
    SET_LO8(edx, U8((eax + ecx + 0x8u), 0));
    /* 1C4FD7: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4FD9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4FDC: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1C4FDE: je 0x1c5014 */
    if (CC_E(fl)) goto L_1C5014;
    /* 1C4FE0: movss xmm0, dword ptr [ebp - 0x3c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFC4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C4FE5: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 1C4FEA: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C4FEF: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* 1C4FF4: movss xmm0, dword ptr [ebp - 0x20] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C4FF9: maxss xmm0, dword ptr [ebp - 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0xFFFFFFE4u), 0));
    /* 1C4FFE: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* 1C5003: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 1C5006: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 1C5009: movss xmm0, dword ptr [ebp - 0x24] */
    xm0.u[0] = U32((ebp + 0xFFFFFFDCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C500E: movss dword ptr [eax + ecx + 4], xmm0 */
    U32((eax + ecx + 0x4u), 0) = xm0.u[0];
L_1C5014: ;
    /* 1C5014: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1C5017: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 1C501A: mov cl, byte ptr [edx + ebx + 8] */
    SET_LO8(ecx, U8((edx + ebx + 0x8u), 0));
    /* 1C501E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1C5020: lea eax, [edx + ebx] */
    eax = (edx + ebx);
    /* 1C5023: je 0x1c5059 */
    if (CC_E(fl)) goto L_1C5059;
    /* 1C5025: movss xmm0, dword ptr [ebp - 0x40] */
    xm0.u[0] = U32((ebp + 0xFFFFFFC0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C502A: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* 1C502F: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5034: movss dword ptr [ebp - 0x2c], xmm0 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm0.u[0];
    /* 1C5039: movss xmm0, dword ptr [ebp - 0x2c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C503E: maxss xmm0, dword ptr [ebp - 0x28] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0xFFFFFFD8u), 0));
    /* 1C5043: movss dword ptr [ebp - 0x30], xmm0 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm0.u[0];
    /* 1C5048: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 1C504B: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 1C504E: movss xmm0, dword ptr [ebp - 0x30] */
    xm0.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5053: movss dword ptr [ecx + ebx + 4], xmm0 */
    U32((ecx + ebx + 0x4u), 0) = xm0.u[0];
L_1C5059: ;
    /* 1C5059: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
L_1C505C: ;
    /* 1C505C: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1C505F: add ebx, 0xc */
    ebx = lf_add(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5062: add edi, 0xc */
    edi = lf_add(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5065: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C5066: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1C5069: jne 0x1c4fa0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C4FA0; }
    /* 1C506F: mov eax, dword ptr [ebp - 0x34] */
    eax = U32((ebp + 0xFFFFFFCCu), 0);
    /* 1C5072: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
L_1C5075: ;
    /* 1C5075: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1C5078: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* 1C507B: add ebx, 0xc */
    ebx = lf_add(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C507E: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 1C5081: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1C5084: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5086: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C5087: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 1C508A: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 1C508D: jne 0x1c4f90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C4F90; }
L_1C5093: ;
    /* 1C5093: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C5096: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5098: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C509B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1C509E: movss dword ptr [ebp - 0x38], xmm1 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm1.u[0];
    /* 1C50A3: movss dword ptr [ebp - 0x34], xmm0 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm0.u[0];
    /* 1C50A8: jl 0x1c50fa */
    if (CC_L(fl)) goto L_1C50FA;
    /* 1C50AA: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 1C50AD: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 1C50B0: add ecx, -4 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C50B3: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C50B6: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C50B9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C50BA: lea edi, [ecx*4] */
    edi = (ecx * 4);
L_1C50C1: ;
    /* 1C50C1: movss xmm2, dword ptr [eax - 0x10] */
    xm2.u[0] = U32((eax + 0xFFFFFFF0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C50C6: addss xmm2, dword ptr [eax - 0xc] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0xFFFFFFF4u), 0);
    /* 1C50CB: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1C50CF: addss xmm2, dword ptr [eax - 4] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0xFFFFFFFCu), 0);
    /* 1C50D4: addss xmm2, dword ptr [eax] */
    xm2.f[0] = xm2.f[0] + F32((eax), 0);
    /* 1C50D8: addss xmm2, dword ptr [eax + 0xc] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0xCu), 0);
    /* 1C50DD: addss xmm2, dword ptr [eax + 8] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x8u), 0);
    /* 1C50E2: addss xmm2, dword ptr [eax + 0x18] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x18u), 0);
    /* 1C50E7: addss xmm2, dword ptr [eax + 0x14] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x14u), 0);
    /* 1C50EC: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C50EF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C50F0: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1C50F3: jne 0x1c50c1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C50C1; }
    /* 1C50F5: movss dword ptr [ebp - 0x34], xmm0 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm0.u[0];
L_1C50FA: ;
    /* 1C50FA: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C50FD: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C50FF: jge 0x1c512b */
    if (CC_GE(fl)) goto L_1C512B;
    /* 1C5101: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 1C5104: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 1C5107: lea ebx, [edi + edi*2] */
    ebx = (edi + edi * 2);
    /* 1C510A: lea eax, [eax + ebx*4] */
    eax = (eax + ebx * 4);
    /* 1C510D: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C510F: nop  */
L_1C5110: ;
    /* 1C5110: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C5115: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1C5119: addss xmm2, dword ptr [eax] */
    xm2.f[0] = xm2.f[0] + F32((eax), 0);
    /* 1C511D: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5120: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C5121: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1C5124: jne 0x1c5110 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C5110; }
    /* 1C5126: movss dword ptr [ebp - 0x34], xmm0 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm0.u[0];
L_1C512B: ;
    /* 1C512B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C512D: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5130: jl 0x1c5189 */
    if (CC_L(fl)) goto L_1C5189;
    /* 1C5132: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1C5135: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 1C5138: lea ecx, [edx - 4] */
    ecx = (edx + 0xFFFFFFFCu);
    /* 1C513B: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C513E: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5141: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C5142: lea edi, [ecx*4] */
    edi = (ecx * 4);
    /* 1C5149: lea esp, [esp] */
    esp = (esp);
L_1C5150: ;
    /* 1C5150: movss xmm2, dword ptr [eax - 0x10] */
    xm2.u[0] = U32((eax + 0xFFFFFFF0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C5155: addss xmm2, dword ptr [eax - 0xc] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0xFFFFFFF4u), 0);
    /* 1C515A: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1C515E: addss xmm2, dword ptr [eax - 4] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0xFFFFFFFCu), 0);
    /* 1C5163: addss xmm2, dword ptr [eax] */
    xm2.f[0] = xm2.f[0] + F32((eax), 0);
    /* 1C5167: addss xmm2, dword ptr [eax + 0xc] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0xCu), 0);
    /* 1C516C: addss xmm2, dword ptr [eax + 8] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x8u), 0);
    /* 1C5171: addss xmm2, dword ptr [eax + 0x18] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x18u), 0);
    /* 1C5176: addss xmm2, dword ptr [eax + 0x14] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x14u), 0);
    /* 1C517B: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C517E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C517F: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1C5182: jne 0x1c5150 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C5150; }
    /* 1C5184: movss dword ptr [ebp - 0x38], xmm1 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm1.u[0];
L_1C5189: ;
    /* 1C5189: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C518B: jge 0x1c51bb */
    if (CC_GE(fl)) goto L_1C51BB;
    /* 1C518D: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 1C5190: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 1C5193: lea ecx, [edi + edi*2] */
    ecx = (edi + edi * 2);
    /* 1C5196: lea eax, [eax + ecx*4] */
    eax = (eax + ecx * 4);
    /* 1C5199: mov ecx, edx */
    ecx = edx;
    /* 1C519B: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C519D: lea ecx, [ecx] */
    ecx = (ecx);
L_1C51A0: ;
    /* 1C51A0: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C51A5: addss xmm2, dword ptr [eax] */
    xm2.f[0] = xm2.f[0] + F32((eax), 0);
    /* 1C51A9: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C51AC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C51AD: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1C51B1: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1C51B4: jne 0x1c51a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C51A0; }
    /* 1C51B6: movss dword ptr [ebp - 0x38], xmm1 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm1.u[0];
L_1C51BB: ;
    /* 1C51BB: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1C51BE: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C51C2: ucomiss xmm2, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1A80u, 0));
    /* 1C51C9: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1C51CA: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1C51CD: jnp 0x1c5236 */
    if (CC_NP(fl)) goto L_1C5236;
    /* 1C51CF: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 1C51D2: jbe 0x1c51fe */
    if (CC_BE(fl)) goto L_1C51FE;
    /* 1C51D4: mov eax, ecx */
    eax = ecx;
    /* 1C51D6: subss xmm1, dword ptr [eax] */
    xm1.f[0] = xm1.f[0] - F32((eax), 0);
    /* 1C51DA: lea ecx, [edx + edx*2] */
    ecx = (edx + edx * 2);
    /* 1C51DD: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 1C51E0: movss xmm2, dword ptr [edx + ecx*4 - 8] */
    xm2.u[0] = U32((edx + ecx * 4 + 0xFFFFFFF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C51E6: lea ecx, [edx + ecx*4 - 8] */
    ecx = (edx + ecx * 4 + 0xFFFFFFF8u);
    /* 1C51EA: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 1C51EE: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* 1C51F2: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 1C51F5: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C51F9: movss dword ptr [ebp - 0x38], xmm1 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm1.u[0];
L_1C51FE: ;
    /* 1C51FE: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1C5201: comiss xmm0, dword ptr [ecx + 4] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x4u), 0));
    /* 1C5205: jbe 0x1c5236 */
    if (CC_BE(fl)) goto L_1C5236;
    /* 1C5207: mov eax, ecx */
    eax = ecx;
    /* 1C5209: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C520C: subss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x4u), 0);
    /* 1C5211: lea edx, [ecx + ecx*2] */
    edx = (ecx + ecx * 2);
    /* 1C5214: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1C5217: movss xmm2, dword ptr [ecx + edx*4 - 8] */
    xm2.u[0] = U32((ecx + edx * 4 + 0xFFFFFFF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C521D: lea ecx, [ecx + edx*4 - 8] */
    ecx = (ecx + edx * 4 + 0xFFFFFFF8u);
    /* 1C5221: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1C5225: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* 1C5229: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 1C522C: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5231: movss dword ptr [ebp - 0x34], xmm0 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm0.u[0];
L_1C5236: ;
    /* 1C5236: mov eax, dword ptr [ebp - 0x38] */
    eax = U32((ebp + 0xFFFFFFC8u), 0);
    /* 1C5239: mov ecx, dword ptr [ebp - 0x34] */
    ecx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 1C523C: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 1C523F: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 1C5242: movss xmm2, dword ptr [esi + 0x28] */
    xm2.u[0] = U32((esi + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C5247: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1C524B: movss xmm1, dword ptr [esi + 0x2c] */
    xm1.u[0] = U32((esi + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C5250: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1C5254: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C5259: movss dword ptr [ebp - 0x40], xmm2 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm2.u[0];
    /* 1C525E: mov edx, dword ptr [ebp - 0x40] */
    edx = U32((ebp + 0xFFFFFFC0u), 0);
    /* 1C5261: movss dword ptr [ebp - 0x3c], xmm1 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm1.u[0];
    /* 1C5266: mov eax, dword ptr [ebp - 0x3c] */
    eax = U32((ebp + 0xFFFFFFC4u), 0);
    /* 1C5269: mov dword ptr [ebp - 0x38], edx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edx);
    /* 1C526C: subss xmm0, dword ptr [ebp - 0x38] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFC8u), 0);
    /* 1C5271: movss dword ptr [ebp - 0x40], xmm0 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm0.u[0];
    /* 1C5276: movss xmm0, dword ptr [esi + 0x24] */
    xm0.u[0] = U32((esi + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C527B: mov ecx, dword ptr [ebp - 0x40] */
    ecx = U32((ebp + 0xFFFFFFC0u), 0);
    /* 1C527E: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 1C5281: subss xmm0, dword ptr [ebp - 0x34] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFCCu), 0);
    /* 1C5286: movss dword ptr [ebp - 0x3c], xmm0 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm0.u[0];
    /* 1C528B: mov edx, dword ptr [ebp - 0x3c] */
    edx = U32((ebp + 0xFFFFFFC4u), 0);
    /* 1C528E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C528F: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 1C5291: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 1C5294: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C5295: mov esp, ebp */
    esp = ebp;
    /* 1C5297: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C5298: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
