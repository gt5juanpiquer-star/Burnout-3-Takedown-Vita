/* 0x001E6850 — elevado automáticamente de 634 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern void fn_001D7400(void);
extern void fn_001E44C0(void);
extern void fn_001E48A0(void);
extern void fn_001E6130(void);
extern void fn_003503A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_001E6850(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(4675);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 128 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1E6850: ;
    /* 1E6850: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6851: mov ebp, esp */
    ebp = esp;
    /* 1E6853: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6854: mov eax, dword ptr [0x759640] */
    eax = U32(0x00759640u, 0);
    /* 1E6859: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E685A: mov esi, dword ptr [eax + 0x60] */
    esi = U32((eax + 0x60u), 0);
    /* 1E685D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E685E: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 1E6861: mov ecx, edi */
    ecx = edi;
    /* 1E6863: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E6866: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6867: call 0x1e48a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E48A0)(P_U32(esp, 0));
    /* 1E686C: mov cx, word ptr [esi + 0x1c] */
    SET_LO16(ecx, U16((esi + 0x1Cu), 0));
    /* 1E6870: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6873: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1E6876: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1E6879: jne 0x1e6903 */
    if (CC_NE(fl)) goto L_1E6903;
    /* 1E687F: cmp word ptr [esi + 0x1e], cx */
    (void)lf_sub(&fl, U16((esi + 0x1Eu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1E6883: jne 0x1e6903 */
    if (CC_NE(fl)) goto L_1E6903;
    /* 1E6885: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1E6888: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1E688B: mov ecx, eax */
    ecx = eax;
    /* 1E688D: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1E6890: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6892: je 0x1e68db */
    if (CC_E(fl)) goto L_1E68DB;
L_1E6894: ;
    /* 1E6894: prefetchnta byte ptr [esi + 0x40] */
    /* 1E6898: prefetchnta byte ptr [esi + 0x60] */
    /* 1E689C: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 1E689F: movq mm1, qword ptr [esi + 8] */
    mmx[1] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 1E68A3: movq mm2, qword ptr [esi + 0x10] */
    mmx[2] = ((uint64_t)U32((esi + 0x10u), 0) | ((uint64_t)U32((esi + 0x10u), 4) << 32));
    /* 1E68A7: movq mm3, qword ptr [esi + 0x18] */
    mmx[3] = ((uint64_t)U32((esi + 0x18u), 0) | ((uint64_t)U32((esi + 0x18u), 4) << 32));
    /* 1E68AB: movq mm4, qword ptr [esi + 0x20] */
    mmx[4] = ((uint64_t)U32((esi + 0x20u), 0) | ((uint64_t)U32((esi + 0x20u), 4) << 32));
    /* 1E68AF: movq mm5, qword ptr [esi + 0x28] */
    mmx[5] = ((uint64_t)U32((esi + 0x28u), 0) | ((uint64_t)U32((esi + 0x28u), 4) << 32));
    /* 1E68B3: movq mm6, qword ptr [esi + 0x30] */
    mmx[6] = ((uint64_t)U32((esi + 0x30u), 0) | ((uint64_t)U32((esi + 0x30u), 4) << 32));
    /* 1E68B7: movntq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 1E68BA: movntq qword ptr [edi + 8], mm1 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[1]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 1E68BE: movntq qword ptr [edi + 0x10], mm2 */
    U32((edi + 0x10u), 0) = (uint32_t)mmx[2]; U32((edi + 0x10u), 4) = (uint32_t)(mmx[2] >> 32);
    /* 1E68C2: movntq qword ptr [edi + 0x18], mm3 */
    U32((edi + 0x18u), 0) = (uint32_t)mmx[3]; U32((edi + 0x18u), 4) = (uint32_t)(mmx[3] >> 32);
    /* 1E68C6: movntq qword ptr [edi + 0x20], mm4 */
    U32((edi + 0x20u), 0) = (uint32_t)mmx[4]; U32((edi + 0x20u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 1E68CA: movntq qword ptr [edi + 0x28], mm5 */
    U32((edi + 0x28u), 0) = (uint32_t)mmx[5]; U32((edi + 0x28u), 4) = (uint32_t)(mmx[5] >> 32);
    /* 1E68CE: movntq qword ptr [edi + 0x30], mm6 */
    U32((edi + 0x30u), 0) = (uint32_t)mmx[6]; U32((edi + 0x30u), 4) = (uint32_t)(mmx[6] >> 32);
    /* 1E68D2: add esi, 0x38 */
    esi = lf_add(&fl, esi, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E68D5: add edi, 0x38 */
    edi = lf_add(&fl, edi, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E68D8: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E68D9: jne 0x1e6894 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E6894; }
L_1E68DB: ;
    /* 1E68DB: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E68DE: je 0x1e68fc */
    if (CC_E(fl)) goto L_1E68FC;
    /* 1E68E0: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 1E68E3: movq mm1, qword ptr [esi + 8] */
    mmx[1] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 1E68E7: movq mm2, qword ptr [esi + 0x10] */
    mmx[2] = ((uint64_t)U32((esi + 0x10u), 0) | ((uint64_t)U32((esi + 0x10u), 4) << 32));
    /* 1E68EB: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1E68EE: movntq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 1E68F1: movntq qword ptr [edi + 8], mm1 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[1]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 1E68F5: movntq qword ptr [edi + 0x10], mm2 */
    U32((edi + 0x10u), 0) = (uint32_t)mmx[2]; U32((edi + 0x10u), 4) = (uint32_t)(mmx[2] >> 32);
    /* 1E68F9: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
L_1E68FC: ;
    /* 1E68FC: emms  */
    /* 1E68FE: jmp 0x1e6a93 */
    goto L_1E6A93;
L_1E6903: ;
    /* 1E6903: movsx edx, cx */
    edx = SX16(LO16(ecx));
    /* 1E6906: movsx ecx, word ptr [esi + 0x1e] */
    ecx = SX16(U16((esi + 0x1Eu), 0));
    /* 1E690A: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1E690D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E690E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6910: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6913: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1E6917: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 1E691B: jl 0x1e6a3c */
    if (CC_L(fl)) goto L_1E6A3C;
    /* 1E6921: lea edx, [esi + 0xc] */
    edx = (esi + 0xCu);
    /* 1E6924: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6926: mov dword ptr [ebp + 0x10], esi */
    U32((ebp + 0x10u), 0) = (uint32_t)(esi);
    /* 1E6929: lea esi, [edi - 4] */
    esi = (edi + 0xFFFFFFFCu);
    /* 1E692C: shr esi, 2 */
    esi = lf_shr(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E692F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E6930: lea ebx, [esi*4] */
    ebx = (esi * 4);
    /* 1E6937: lea ecx, [eax + 4] */
    ecx = (eax + 0x4u);
    /* 1E693A: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 1E693D: lea ecx, [ecx] */
    ecx = (ecx);
L_1E6940: ;
    /* 1E6940: movss xmm2, dword ptr [edx - 0xc] */
    xm2.u[0] = U32((edx + 0xFFFFFFF4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6945: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 1E6948: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E694C: movss dword ptr [ecx - 4], xmm2 */
    U32((ecx + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* 1E6951: movss xmm2, dword ptr [ebx + ecx] */
    xm2.u[0] = U32((ebx + ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6956: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1E695A: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* 1E695E: mov ebx, dword ptr [edx - 4] */
    ebx = U32((edx + 0xFFFFFFFCu), 0);
    /* 1E6961: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 1E6964: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 1E6966: mov dword ptr [ecx + 8], ebx */
    U32((ecx + 0x8u), 0) = (uint32_t)(ebx);
    /* 1E6969: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* 1E696C: mov dword ptr [ecx + 0xc], ebx */
    U32((ecx + 0xCu), 0) = (uint32_t)(ebx);
    /* 1E696F: mov ebx, dword ptr [edx + 8] */
    ebx = U32((edx + 0x8u), 0);
    /* 1E6972: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 1E6975: mov ebx, dword ptr [edx + 0xc] */
    ebx = U32((edx + 0xCu), 0);
    /* 1E6978: mov dword ptr [ecx + 0x14], ebx */
    U32((ecx + 0x14u), 0) = (uint32_t)(ebx);
    /* 1E697B: movss xmm2, dword ptr [edx + 0x10] */
    xm2.u[0] = U32((edx + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6980: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E6984: movss dword ptr [ecx + 0x18], xmm2 */
    U32((ecx + 0x18u), 0) = xm2.u[0];
    /* 1E6989: movss xmm2, dword ptr [edx + 0x14] */
    xm2.u[0] = U32((edx + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E698E: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1E6992: movss dword ptr [ecx + 0x1c], xmm2 */
    U32((ecx + 0x1Cu), 0) = xm2.u[0];
    /* 1E6997: mov ebx, dword ptr [edx + 0x18] */
    ebx = U32((edx + 0x18u), 0);
    /* 1E699A: mov dword ptr [ecx + 0x20], ebx */
    U32((ecx + 0x20u), 0) = (uint32_t)(ebx);
    /* 1E699D: mov ebx, dword ptr [edx + 0x1c] */
    ebx = U32((edx + 0x1Cu), 0);
    /* 1E69A0: mov dword ptr [ecx + 0x24], ebx */
    U32((ecx + 0x24u), 0) = (uint32_t)(ebx);
    /* 1E69A3: mov ebx, dword ptr [edx + 0x20] */
    ebx = U32((edx + 0x20u), 0);
    /* 1E69A6: mov dword ptr [ecx + 0x28], ebx */
    U32((ecx + 0x28u), 0) = (uint32_t)(ebx);
    /* 1E69A9: mov ebx, dword ptr [edx + 0x24] */
    ebx = U32((edx + 0x24u), 0);
    /* 1E69AC: mov dword ptr [ecx + 0x2c], ebx */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 1E69AF: mov ebx, dword ptr [edx + 0x28] */
    ebx = U32((edx + 0x28u), 0);
    /* 1E69B2: mov dword ptr [ecx + 0x30], ebx */
    U32((ecx + 0x30u), 0) = (uint32_t)(ebx);
    /* 1E69B5: movss xmm2, dword ptr [edx + 0x2c] */
    xm2.u[0] = U32((edx + 0x2Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E69BA: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E69BE: movss dword ptr [ecx + 0x34], xmm2 */
    U32((ecx + 0x34u), 0) = xm2.u[0];
    /* 1E69C3: movss xmm2, dword ptr [edx + 0x30] */
    xm2.u[0] = U32((edx + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E69C8: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1E69CC: movss dword ptr [ecx + 0x38], xmm2 */
    U32((ecx + 0x38u), 0) = xm2.u[0];
    /* 1E69D1: mov ebx, dword ptr [edx + 0x34] */
    ebx = U32((edx + 0x34u), 0);
    /* 1E69D4: mov dword ptr [ecx + 0x3c], ebx */
    U32((ecx + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 1E69D7: mov ebx, dword ptr [edx + 0x38] */
    ebx = U32((edx + 0x38u), 0);
    /* 1E69DA: mov dword ptr [ecx + 0x40], ebx */
    U32((ecx + 0x40u), 0) = (uint32_t)(ebx);
    /* 1E69DD: mov ebx, dword ptr [edx + 0x3c] */
    ebx = U32((edx + 0x3Cu), 0);
    /* 1E69E0: mov dword ptr [ecx + 0x44], ebx */
    U32((ecx + 0x44u), 0) = (uint32_t)(ebx);
    /* 1E69E3: mov ebx, dword ptr [edx + 0x40] */
    ebx = U32((edx + 0x40u), 0);
    /* 1E69E6: mov dword ptr [ecx + 0x48], ebx */
    U32((ecx + 0x48u), 0) = (uint32_t)(ebx);
    /* 1E69E9: mov ebx, dword ptr [edx + 0x44] */
    ebx = U32((edx + 0x44u), 0);
    /* 1E69EC: mov dword ptr [ecx + 0x4c], ebx */
    U32((ecx + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 1E69EF: movss xmm2, dword ptr [edx + 0x48] */
    xm2.u[0] = U32((edx + 0x48u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E69F4: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E69F8: movss dword ptr [ecx + 0x50], xmm2 */
    U32((ecx + 0x50u), 0) = xm2.u[0];
    /* 1E69FD: movss xmm2, dword ptr [edx + 0x4c] */
    xm2.u[0] = U32((edx + 0x4Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6A02: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1E6A06: movss dword ptr [ecx + 0x54], xmm2 */
    U32((ecx + 0x54u), 0) = xm2.u[0];
    /* 1E6A0B: mov ebx, dword ptr [edx + 0x50] */
    ebx = U32((edx + 0x50u), 0);
    /* 1E6A0E: mov dword ptr [ecx + 0x58], ebx */
    U32((ecx + 0x58u), 0) = (uint32_t)(ebx);
    /* 1E6A11: mov ebx, dword ptr [edx + 0x54] */
    ebx = U32((edx + 0x54u), 0);
    /* 1E6A14: mov dword ptr [ecx + 0x5c], ebx */
    U32((ecx + 0x5Cu), 0) = (uint32_t)(ebx);
    /* 1E6A17: mov ebx, dword ptr [edx + 0x58] */
    ebx = U32((edx + 0x58u), 0);
    /* 1E6A1A: mov dword ptr [ecx + 0x60], ebx */
    U32((ecx + 0x60u), 0) = (uint32_t)(ebx);
    /* 1E6A1D: mov ebx, dword ptr [edx + 0x5c] */
    ebx = U32((edx + 0x5Cu), 0);
    /* 1E6A20: mov dword ptr [ecx + 0x64], ebx */
    U32((ecx + 0x64u), 0) = (uint32_t)(ebx);
    /* 1E6A23: mov ebx, dword ptr [edx + 0x60] */
    ebx = U32((edx + 0x60u), 0);
    /* 1E6A26: mov dword ptr [ecx + 0x68], ebx */
    U32((ecx + 0x68u), 0) = (uint32_t)(ebx);
    /* 1E6A29: add edx, 0x70 */
    edx = lf_add(&fl, edx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6A2C: add ecx, 0x70 */
    ecx = lf_add(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6A2F: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E6A30: jne 0x1e6940 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E6940; }
    /* 1E6A36: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1E6A39: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
L_1E6A3C: ;
    /* 1E6A3C: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6A3E: jge 0x1e6a92 */
    if (CC_GE(fl)) goto L_1E6A92;
    /* 1E6A40: mov ecx, ebx */
    ecx = ebx;
    /* 1E6A42: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E6A45: lea edx, [ecx + esi + 0xc] */
    edx = (ecx + esi + 0xCu);
    /* 1E6A49: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6A4B: lea ecx, [ecx + eax + 4] */
    ecx = (ecx + eax + 0x4u);
    /* 1E6A4F: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
L_1E6A51: ;
    /* 1E6A51: movss xmm2, dword ptr [edx - 0xc] */
    xm2.u[0] = U32((edx + 0xFFFFFFF4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6A56: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E6A5A: movss dword ptr [ecx - 4], xmm2 */
    U32((ecx + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* 1E6A5F: movss xmm2, dword ptr [esi + ecx] */
    xm2.u[0] = U32((esi + ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E6A64: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1E6A68: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* 1E6A6C: mov eax, dword ptr [edx - 4] */
    eax = U32((edx + 0xFFFFFFFCu), 0);
    /* 1E6A6F: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1E6A72: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1E6A74: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 1E6A77: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 1E6A7A: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 1E6A7D: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 1E6A80: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 1E6A83: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 1E6A86: mov dword ptr [ecx + 0x14], eax */
    U32((ecx + 0x14u), 0) = (uint32_t)(eax);
    /* 1E6A89: add edx, 0x1c */
    edx = lf_add(&fl, edx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6A8C: add ecx, 0x1c */
    ecx = lf_add(&fl, ecx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6A8F: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E6A90: jne 0x1e6a51 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E6A51; }
L_1E6A92: ;
    /* 1E6A92: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1E6A93: ;
    /* 1E6A93: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 1E6A95: call 0x1e44c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E44C0)(P_U32(esp, 0));
    /* 1E6A9A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6A9D: call 0x1e6130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001E6130)();
    /* 1E6AA2: call 0x1d7400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001D7400)();
    /* 1E6AA7: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1E6AAA: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1E6AAD: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1E6AB0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6AB1: mov ecx, dword ptr [eax*4 + 0x36d2a8] */
    ecx = U32((eax * 4 + 0x36D2A8u), 0);
    /* 1E6AB8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6AB9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6ABA: call 0x3503a0 */
    xb_pila_sp = esp - 16;
    if (xk_diagp) { extern const char *volatile xk_3503_q; extern uint32_t xk_3503_r[4]; xk_3503_q = "1E6850"; xk_3503_r[0] = ecx; xk_3503_r[1] = esi; xk_3503_r[2] = edi; xk_3503_r[3] = ebx; }   /*DIAG 17-nov*/
    eax = ((lfs_uint32_t_u_u_u)fn_003503A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1E6ABF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E6AC0: mov eax, 1 */
    eax = 0x1u;
    /* 1E6AC5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E6AC6: mov esp, ebp */
    esp = ebp;
    /* 1E6AC8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E6AC9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
