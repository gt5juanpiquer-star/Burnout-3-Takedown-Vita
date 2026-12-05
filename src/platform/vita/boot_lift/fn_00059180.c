/* 0x00059180 — elevado automáticamente de 2226 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000F6BB0(void);
extern void fn_000F6CE0(void);
extern void fn_001B3290(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00059180(uint32_t a_s0)
{
    XB_COV(1671);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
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
    esp = lf_base + 416 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_59180: ;
    /* 59180: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 59181: mov ebp, esp */
    ebp = esp;
    /* 59183: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 59186: sub esp, 0xe4 */
    esp = lf_sub(&fl, esp, 0xE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5918C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5918D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 59190: movsx eax, byte ptr [ebx + 0x1c] */
    eax = SX8(U8((ebx + 0x1Cu), 0));
    /* 59194: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 59197: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 5919A: lea edx, [eax + ecx + 0x14] */
    edx = (eax + ecx + 0x14u);
    /* 5919E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5919F: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 591A3: mov edx, dword ptr [0x73a54c] */
    edx = U32(0x0073A54Cu, 0);
    /* 591A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 591AA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 591AC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 591AE: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 591B0: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* 591B4: mov dword ptr [esp + 0x38], esi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(esi);
    /* 591B8: jle 0x59a2c */
    if (CC_LE(fl)) goto L_59A2C;
    /* 591BE: mov edi, edi */
    edi = edi;
L_591C0: ;
    /* 591C0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 591C2: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 591C4: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 591C8: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 591CC: jle 0x591f4 */
    if (CC_LE(fl)) goto L_591F4;
    /* 591CE: lea eax, [esi + 1] */
    eax = (esi + 0x1u);
L_591D1: ;
    /* 591D1: mov ecx, dword ptr [ecx*4 + 0x73a558] */
    ecx = U32((ecx * 4 + 0x73A558u), 0);
    /* 591D8: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 591DC: movsx ecx, word ptr [ecx + 0x10d0] */
    ecx = SX16(U16((ecx + 0x10D0u), 0));
    /* 591E3: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 591E5: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 591E9: je 0x591f4 */
    if (CC_E(fl)) goto L_591F4;
    /* 591EB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 591EC: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 591EE: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 591F2: jl 0x591d1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_591D1; }
L_591F4: ;
    /* 591F4: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 591F8: cmp byte ptr [eax + 0x1170], 0 */
    (void)lf_sub(&fl, U8((eax + 0x1170u), 0), 0x0u, 0xFFu, 0x80u);
    /* 591FF: jne 0x59a1f */
    if (CC_NE(fl)) goto L_59A1F;
    /* 59205: cmp eax, 0x73a580 */
    (void)lf_sub(&fl, eax, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
    /* 5920A: jne 0x59226 */
    if (CC_NE(fl)) goto L_59226;
    /* 5920C: movaps xmm0, xmmword ptr [0x54fdc0] */
    lf_load_ps(&xm0, 0x0054FDC0u);
    /* 59213: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 59218: movaps xmm0, xmmword ptr [0x54fdf0] */
    lf_load_ps(&xm0, 0x0054FDF0u);
    /* 5921F: mov byte ptr [esp + 0x2c], 1 */
    P_U8((esp + 0x2Cu), 0) = (uint8_t)(0x1u);
    /* 59224: jmp 0x59237 */
    goto L_59237;
L_59226: ;
    /* 59226: movaps xmm0, xmmword ptr [0x54fdf0] */
    lf_load_ps(&xm0, 0x0054FDF0u);
    /* 5922D: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 59232: mov byte ptr [esp + 0x2c], 9 */
    P_U8((esp + 0x2Cu), 0) = (uint8_t)(0x9u);
L_59237: ;
    /* 59237: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps((esp + 0x60u), &xm0);
    /* 5923C: mov dl, byte ptr [eax + 0x1171] */
    SET_LO8(edx, U8((eax + 0x1171u), 0));
    /* 59242: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 59244: cvtsi2ss xmm0, edi */
    xm0.f[0] = (float)(int32_t)edi;
    /* 59248: mulss xmm0, dword ptr [0x550050] */
    xm0.f[0] = xm0.f[0] * F32(0x00550050u, 0);
    /* 59250: addss xmm0, dword ptr [0x3a1dc0] */
    xm0.f[0] = xm0.f[0] + F32(0x003A1DC0u, 0);
    /* 59258: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 5925E: jne 0x59281 */
    if (CC_NE(fl)) goto L_59281;
    /* 59260: cmp dword ptr [eax + 0x1920], 2 */
    (void)lf_sub(&fl, U32((eax + 0x1920u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 59267: jne 0x59415 */
    if (CC_NE(fl)) goto L_59415;
    /* 5926D: mov edx, dword ptr [eax + 0x1a98] */
    edx = U32((eax + 0x1A98u), 0);
    /* 59273: mov al, byte ptr [edx + 0x4d8c] */
    SET_LO8(eax, U8((edx + 0x4D8Cu), 0));
    /* 59279: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5927B: je 0x59415 */
    if (CC_E(fl)) goto L_59415;
L_59281: ;
    /* 59281: mov eax, dword ptr [ebx + edi*8 + 0x24] */
    eax = U32((ebx + edi * 8 + 0x24u), 0);
    /* 59285: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 59287: je 0x592f8 */
    if (CC_E(fl)) goto L_592F8;
    /* 59289: mov ecx, dword ptr [ebx + 0x26c] */
    ecx = U32((ebx + 0x26Cu), 0);
    /* 5928F: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 59293: mov esi, dword ptr [eax - 8] */
    esi = U32((eax + 0xFFFFFFF8u), 0);
    /* 59296: mov edx, dword ptr [edx + 0x2c] */
    edx = U32((edx + 0x2Cu), 0);
    /* 59299: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5929C: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5929F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 592A1: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* 592A5: je 0x592ad */
    if (CC_E(fl)) goto L_592AD;
    /* 592A7: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 592AA: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
L_592AD: ;
    /* 592AD: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 592B0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 592B2: je 0x592c1 */
    if (CC_E(fl)) goto L_592C1;
    /* 592B4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 592B6: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 592B8: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 592BF: jmp 0x592c6 */
    goto L_592C6;
L_592C1: ;
    /* 592C1: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 592C3: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_592C6: ;
    /* 592C6: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 592C8: mov esi, dword ptr [ecx + 0x10] */
    esi = U32((ecx + 0x10u), 0);
    /* 592CB: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 592CD: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 592CF: je 0x592d4 */
    if (CC_E(fl)) goto L_592D4;
    /* 592D1: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_592D4: ;
    /* 592D4: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 592D6: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 592DA: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 592DD: mov dword ptr [ebx + edi*8 + 0x24], 0 */
    U32((ebx + edi * 8 + 0x24u), 0) = (uint32_t)(0x0u);
    /* 592E5: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 592E8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 592E9: mov eax, dword ptr [ebx + 0x26c] */
    eax = U32((ebx + 0x26Cu), 0);
    /* 592EF: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 592F4: mov dword ptr [ebx + edi*4 + 0x50], eax */
    U32((ebx + edi * 4 + 0x50u), 0) = (uint32_t)(eax);
L_592F8: ;
    /* 592F8: mov ecx, dword ptr [0x460cb4] */
    ecx = U32(0x00460CB4u, 0);
    /* 592FE: mov eax, dword ptr [ebx + edi*4 + 0x50] */
    eax = U32((ebx + edi * 4 + 0x50u), 0);
    /* 59302: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 59305: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5930D: movss xmm6, dword ptr [0x3a3984] */
    xm6.u[0] = U32(0x003A3984u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 59315: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 59318: movss dword ptr [esp + 0xa8], xmm7 */
    P_U32((esp + 0xA8u), 0) = xm7.u[0];
    /* 59321: mov edx, dword ptr [esp + 0xa8] */
    edx = P_U32((esp + 0xA8u), 0);
    /* 59328: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* 5932B: movss dword ptr [esp + 0xac], xmm7 */
    P_U32((esp + 0xACu), 0) = xm7.u[0];
    /* 59334: mov ecx, dword ptr [esp + 0xac] */
    ecx = P_U32((esp + 0xACu), 0);
    /* 5933B: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 5933E: movss dword ptr [esp + 0x90], xmm1 */
    P_U32((esp + 0x90u), 0) = xm1.u[0];
    /* 59347: mov edx, dword ptr [esp + 0x90] */
    edx = P_U32((esp + 0x90u), 0);
    /* 5934E: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* 59351: movss dword ptr [esp + 0x94], xmm1 */
    P_U32((esp + 0x94u), 0) = xm1.u[0];
    /* 5935A: mov ecx, dword ptr [esp + 0x94] */
    ecx = P_U32((esp + 0x94u), 0);
    /* 59361: movss xmm1, dword ptr [0x55004c] */
    xm1.u[0] = U32(0x0055004Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 59369: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 5936C: movss dword ptr [esp + 0xb0], xmm6 */
    P_U32((esp + 0xB0u), 0) = xm6.u[0];
    /* 59375: mov edx, dword ptr [esp + 0xb0] */
    edx = P_U32((esp + 0xB0u), 0);
    /* 5937C: movss dword ptr [esp + 0xb4], xmm7 */
    P_U32((esp + 0xB4u), 0) = xm7.u[0];
    /* 59385: mov ecx, dword ptr [esp + 0xb4] */
    ecx = P_U32((esp + 0xB4u), 0);
    /* 5938C: mov dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(0x0u);
    /* 59393: mov dword ptr [esp + 0x80], edx */
    P_U32((esp + 0x80u), 0) = (uint32_t)(edx);
    /* 5939A: subss xmm1, dword ptr [esp + 0x80] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x80u), 0);
    /* 593A3: mov dword ptr [esp + 0x84], ecx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(ecx);
    /* 593AA: subss xmm0, dword ptr [esp + 0x84] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x84u), 0);
    /* 593B3: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* 593BC: mov ecx, dword ptr [esp + 0x8c] */
    ecx = P_U32((esp + 0x8Cu), 0);
    /* 593C3: movss dword ptr [esp + 0x88], xmm1 */
    P_U32((esp + 0x88u), 0) = xm1.u[0];
    /* 593CC: mov edx, dword ptr [esp + 0x88] */
    edx = P_U32((esp + 0x88u), 0);
    /* 593D3: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 593D5: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 593D8: movss dword ptr [esp + 0x98], xmm6 */
    P_U32((esp + 0x98u), 0) = xm6.u[0];
    /* 593E1: mov edx, dword ptr [esp + 0x98] */
    edx = P_U32((esp + 0x98u), 0);
    /* 593E8: movss dword ptr [esp + 0x9c], xmm6 */
    P_U32((esp + 0x9Cu), 0) = xm6.u[0];
    /* 593F1: mov ecx, dword ptr [esp + 0x9c] */
    ecx = P_U32((esp + 0x9Cu), 0);
    /* 593F8: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 593FB: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 593FE: movaps xmm0, xmmword ptr [0x54fdc0] */
    lf_load_ps(&xm0, 0x0054FDC0u);
    /* 59405: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 59409: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
    /* 59410: jmp 0x59871 */
    goto L_59871;
L_59415: ;
    /* 59415: mov eax, dword ptr [ebx + edi*4 + 0x50] */
    eax = U32((ebx + edi * 4 + 0x50u), 0);
    /* 59419: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5941B: je 0x59490 */
    if (CC_E(fl)) goto L_59490;
    /* 5941D: mov edx, dword ptr [ebx + 0x26c] */
    edx = U32((ebx + 0x26Cu), 0);
    /* 59423: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 59427: mov esi, dword ptr [eax - 8] */
    esi = U32((eax + 0xFFFFFFF8u), 0);
    /* 5942A: mov ecx, dword ptr [ecx + 0x2c] */
    ecx = U32((ecx + 0x2Cu), 0);
    /* 5942D: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 59430: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 59433: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 59435: lea edx, [edx + ecx + 4] */
    edx = (edx + ecx + 0x4u);
    /* 59439: je 0x59441 */
    if (CC_E(fl)) goto L_59441;
    /* 5943B: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 5943E: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
L_59441: ;
    /* 59441: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 59444: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 59446: je 0x59455 */
    if (CC_E(fl)) goto L_59455;
    /* 59448: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 5944A: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 5944C: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 59453: jmp 0x5945a */
    goto L_5945A;
L_59455: ;
    /* 59455: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 59457: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_5945A: ;
    /* 5945A: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 5945C: mov esi, dword ptr [ecx + 0x10] */
    esi = U32((ecx + 0x10u), 0);
    /* 5945F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 59461: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 59463: je 0x59468 */
    if (CC_E(fl)) goto L_59468;
    /* 59465: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_59468: ;
    /* 59468: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 5946A: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 5946E: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 59471: mov dword ptr [ebx + edi*4 + 0x50], 0 */
    U32((ebx + edi * 4 + 0x50u), 0) = (uint32_t)(0x0u);
    /* 59479: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 5947C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5947D: mov eax, dword ptr [ebx + 0x26c] */
    eax = U32((ebx + 0x26Cu), 0);
    /* 59483: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 59488: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 5948C: mov dword ptr [ebx + edi*8 + 0x24], eax */
    U32((ebx + edi * 8 + 0x24u), 0) = (uint32_t)(eax);
L_59490: ;
    /* 59490: mov al, byte ptr [0x73b6f0] */
    SET_LO8(eax, U8(0x0073B6F0u, 0));
    /* 59495: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 59497: mov byte ptr [esp + 0x1b], 0 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x0u);
    /* 5949C: mov word ptr [esp + 0x5c], 0x20 */
    P_U16((esp + 0x5Cu), 0) = (uint16_t)(0x20u);
    /* 594A3: mov word ptr [esp + 0x5e], 0 */
    P_U16((esp + 0x5Eu), 0) = (uint16_t)(0x0u);
    /* 594AA: je 0x594cb */
    if (CC_E(fl)) goto L_594CB;
    /* 594AC: movss xmm0, dword ptr [ecx*4 + 0x73be24] */
    xm0.u[0] = U32((ecx * 4 + 0x73BE24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 594B5: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 594B8: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 594BB: jbe 0x595c8 */
    if (CC_BE(fl)) goto L_595C8;
    /* 594C1: mov byte ptr [esp + 0x1b], 1 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x1u);
    /* 594C6: jmp 0x595c8 */
    goto L_595C8;
L_594CB: ;
    /* 594CB: mov al, byte ptr [0x73a548] */
    SET_LO8(eax, U8(0x0073A548u, 0));
    /* 594D0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 594D2: mov ecx, dword ptr [0x73a534] */
    ecx = U32(0x0073A534u, 0);
    /* 594D8: je 0x5953a */
    if (CC_E(fl)) goto L_5953A;
    /* 594DA: mov eax, dword ptr [0x73a538] */
    eax = U32(0x0073A538u, 0);
    /* 594DF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 594E1: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 594E5: cvtsi2ss xmm1, dword ptr [edx + 0x1394] */
    xm1.f[0] = (float)(int32_t)U32((edx + 0x1394u), 0);
    /* 594ED: mulss xmm1, dword ptr [ecx + eax*8 - 8] */
    xm1.f[0] = xm1.f[0] * F32((ecx + eax * 8 + 0xFFFFFFF8u), 0);
    /* 594F3: jne 0x594fa */
    if (CC_NE(fl)) goto L_594FA;
    /* 594F5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 594F8: jmp 0x59526 */
    goto L_59526;
L_594FA: ;
    /* 594FA: mov eax, dword ptr [edx + 0x141c] */
    eax = U32((edx + 0x141Cu), 0);
    /* 59500: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 59502: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 59505: je 0x5950d */
    if (CC_E(fl)) goto L_5950D;
    /* 59507: movss xmm3, dword ptr [ecx + eax*8 - 8] */
    xm3.u[0] = U32((ecx + eax * 8 + 0xFFFFFFF8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_5950D: ;
    /* 5950D: movss xmm2, dword ptr [ecx + eax*8] */
    xm2.u[0] = U32((ecx + eax * 8), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 59512: movss xmm0, dword ptr [edx + 0x1418] */
    xm0.u[0] = U32((edx + 0x1418u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5951A: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 5951E: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 59522: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
L_59526: ;
    /* 59526: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 5952A: subss xmm1, dword ptr [edx + 0x16cc] */
    xm1.f[0] = xm1.f[0] - F32((edx + 0x16CCu), 0);
    /* 59532: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 59535: jmp 0x595c5 */
    goto L_595C5;
L_5953A: ;
    /* 5953A: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 5953E: movss xmm0, dword ptr [esi + 0x135c] */
    xm0.u[0] = U32((esi + 0x135Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 59546: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 5954D: mov edx, dword ptr [0x73a538] */
    edx = U32(0x0073A538u, 0);
    /* 59553: cvtsi2ss xmm3, dword ptr [esi + 0x1394] */
    xm3.f[0] = (float)(int32_t)U32((esi + 0x1394u), 0);
    /* 5955B: mulss xmm3, dword ptr [ecx + edx*8 - 8] */
    xm3.f[0] = xm3.f[0] * F32((ecx + edx * 8 + 0xFFFFFFF8u), 0);
    /* 59561: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 59562: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 59565: jp 0x5956c */
    if (CC_P(fl)) goto L_5956C;
    /* 59567: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 5956A: jmp 0x595be */
    goto L_595BE;
L_5956C: ;
    /* 5956C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5956E: jne 0x59575 */
    if (CC_NE(fl)) goto L_59575;
    /* 59570: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 59573: jmp 0x595b6 */
    goto L_595B6;
L_59575: ;
    /* 59575: mov eax, dword ptr [esi + 0x141c] */
    eax = U32((esi + 0x141Cu), 0);
    /* 5957B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5957D: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 59580: je 0x59588 */
    if (CC_E(fl)) goto L_59588;
    /* 59582: movss xmm2, dword ptr [ecx + eax*8 - 8] */
    xm2.u[0] = U32((ecx + eax * 8 + 0xFFFFFFF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_59588: ;
    /* 59588: movss xmm1, dword ptr [ecx + eax*8] */
    xm1.u[0] = U32((ecx + eax * 8), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5958D: mov eax, dword ptr [esi + 0x1420] */
    eax = U32((esi + 0x1420u), 0);
    /* 59593: movss xmm0, dword ptr [esi + 0x1418] */
    xm0.u[0] = U32((esi + 0x1418u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5959B: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 5959F: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 595A3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 595A4: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 595A8: mulss xmm1, dword ptr [ecx + edx*8 - 8] */
    xm1.f[0] = xm1.f[0] * F32((ecx + edx * 8 + 0xFFFFFFF8u), 0);
    /* 595AE: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 595B2: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
L_595B6: ;
    /* 595B6: subss xmm0, dword ptr [esi + 0x135c] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x135Cu), 0);
L_595BE: ;
    /* 595BE: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 595C2: movaps xmm0, xmm3 */
    xm0 = xm3;
L_595C5: ;
    /* 595C5: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
L_595C8: ;
    /* 595C8: mov eax, dword ptr [0x45bd7c] */
    eax = xb_pu32(3, U32(0x0045BD7Cu, 0));  /*PARCHE*/
    /* 595CD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 595CF: je 0x595ef */
    if (CC_E(fl)) goto L_595EF;
    /* 595D1: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 595D4: je 0x595ef */
    if (CC_E(fl)) goto L_595EF;
    /* 595D6: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 595DC: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 595DF: mulss xmm0, dword ptr [0x3b1a90] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A90u, 0);
    /* 595E7: mov eax, dword ptr [edx + 0x1f1c] */
    eax = U32((edx + 0x1F1Cu), 0);
    /* 595ED: jmp 0x59606 */
    goto L_59606;
L_595EF: ;
    /* 595EF: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 595F5: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 595F8: mulss xmm0, dword ptr [0x389c2c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389C2Cu, 0);
    /* 59600: mov eax, dword ptr [edx + 0x1f20] */
    eax = U32((edx + 0x1F20u), 0);
L_59606: ;
    /* 59606: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 5960A: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5960D: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 59610: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 59613: lea edi, [ecx + ebx] */
    edi = (ecx + ebx);
    /* 59616: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 5961A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 5961D: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 59623: mov dword ptr [esp + 0xbc], edi */
    P_U32((esp + 0xBCu), 0) = (uint32_t)(edi);
    /* 5962A: mov eax, edi */
    eax = edi;
    /* 5962C: jbe 0x59648 */
    if (CC_BE(fl)) goto L_59648;
    /* 5962E: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 59635: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 59638: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 5963C: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 5963F: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 59645: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_59648: ;
    /* 59648: cvttss2si ecx, xmm1 */
    ecx = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 5964C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5964E: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 59652: jge 0x59663 */
    if (CC_GE(fl)) goto L_59663;
    /* 59654: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 5965B: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5965D: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 59660: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_59663: ;
    /* 59663: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 59665: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 59667: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 5966C: fild dword ptr [esp + 0x38] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x38u), 0));
    /* 59670: mov esi, eax */
    esi = eax;
    /* 59672: mov ax, word ptr [0x3f7ed4] */
    SET_LO16(eax, U16(0x003F7ED4u, 0));
    /* 59678: fsubr dword ptr [esp + 0x3c] */
    fp[0] = x87_sub(x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0))), fp[0]);
    /* 5967C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5967E: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 59681: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 59683: fmul dword ptr [0x3a82f4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A82F4u, 0))));
    /* 59689: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 5968E: lea edx, [esi + 2] */
    edx = (esi + 0x2u);
    /* 59691: mov ecx, eax */
    ecx = eax;
    /* 59693: mov eax, edx */
    eax = edx;
    /* 59695: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 5969A: mov eax, edi */
    eax = edi;
    /* 5969C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5969F: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 596A3: lea edx, [esp + 0x5c] */
    edx = (esp + 0x5Cu);
    /* 596A7: lea esi, [eax + 0x3e] */
    esi = (eax + 0x3Eu);
    /* 596AA: je 0x596b9 */
    if (CC_E(fl)) goto L_596B9;
    /* 596AC: lea esp, [esp] */
    esp = (esp);
L_596B0: ;
    /* 596B0: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 596B3: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 596B7: jne 0x596b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_596B0; }
L_596B9: ;
    /* 596B9: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 596BB: mov word ptr [eax], 0x20 */
    U16((eax), 0) = (uint16_t)(0x20u);
    /* 596C0: jae 0x596dd */
    if (CC_AE(fl)) goto L_596DD;
    /* 596C2: mov ecx, 0x20 */
    ecx = 0x20u;
L_596C7: ;
    /* 596C7: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 596CA: je 0x596e2 */
    if (CC_E(fl)) goto L_596E2;
    /* 596CC: mov cx, word ptr [edx + 2] */
    SET_LO16(ecx, U16((edx + 0x2u), 0));
    /* 596D0: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 596D3: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 596D6: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 596D8: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 596DB: jb 0x596c7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_596C7; }
L_596DD: ;
    /* 596DD: mov word ptr [esi], 0 */
    U16((esi), 0) = (uint16_t)(0x0u);
L_596E2: ;
    /* 596E2: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 596E6: mov eax, edi */
    eax = edi;
    /* 596E8: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 596EC: lea edx, [eax + 0x3e] */
    edx = (eax + 0x3Eu);
    /* 596EF: je 0x596fa */
    if (CC_E(fl)) goto L_596FA;
L_596F1: ;
    /* 596F1: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 596F4: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 596F8: jne 0x596f1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_596F1; }
L_596FA: ;
    /* 596FA: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 596FC: mov si, word ptr [ecx] */
    SET_LO16(esi, U16((ecx), 0));
    /* 596FF: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* 59702: jae 0x5971b */
    if (CC_AE(fl)) goto L_5971B;
L_59704: ;
    /* 59704: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 59708: je 0x59720 */
    if (CC_E(fl)) goto L_59720;
    /* 5970A: mov si, word ptr [ecx + 2] */
    SET_LO16(esi, U16((ecx + 0x2u), 0));
    /* 5970E: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 59711: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 59714: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 59716: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* 59719: jb 0x59704 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_59704; }
L_5971B: ;
    /* 5971B: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
L_59720: ;
    /* 59720: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* 59724: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 59726: je 0x59740 */
    if (CC_E(fl)) goto L_59740;
    /* 59728: movaps xmm0, xmmword ptr [0x54fde0] */
    lf_load_ps(&xm0, 0x0054FDE0u);
    /* 5972F: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 59734: movaps xmm0, xmmword ptr [0x54fe00] */
    lf_load_ps(&xm0, 0x0054FE00u);
    /* 5973B: jmp 0x597e6 */
    goto L_597E6;
L_59740: ;
    /* 59740: cmp dword ptr [esp + 0x1c], 0x73a580 */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
    /* 59748: jne 0x59762 */
    if (CC_NE(fl)) goto L_59762;
    /* 5974A: movaps xmm0, xmmword ptr [0x54fdc0] */
    lf_load_ps(&xm0, 0x0054FDC0u);
    /* 59751: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 59756: movaps xmm0, xmmword ptr [0x54fe10] */
    lf_load_ps(&xm0, 0x0054FE10u);
    /* 5975D: jmp 0x597e6 */
    goto L_597E6;
L_59762: ;
    /* 59762: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5976A: movss dword ptr [esp + 0xa4], xmm0 */
    P_U32((esp + 0xA4u), 0) = xm0.u[0];
    /* 59773: mov dword ptr [esp + 0x30], 0x54fde0 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x54FDE0u);
    /* 5977B: mov dword ptr [esp + 0x20], 0x54fe10 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x54FE10u);
    /* 59783: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 59787: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 5978B: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5978E: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 59791: movss xmm1, dword ptr [esp + 0xa4] */
    xm1.u[0] = P_U32((esp + 0xA4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5979A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5979E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 597A1: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 597A4: movaps xmmword ptr [esp + 0xe0], xmm0 */
    lf_store_ps((esp + 0xE0u), &xm0);
    /* 597AC: mov eax, dword ptr [esp + 0xe0] */
    eax = P_U32((esp + 0xE0u), 0);
    /* 597B3: mov ecx, dword ptr [esp + 0xe4] */
    ecx = P_U32((esp + 0xE4u), 0);
    /* 597BA: mov edx, dword ptr [esp + 0xe8] */
    edx = P_U32((esp + 0xE8u), 0);
    /* 597C1: movaps xmm0, xmmword ptr [0x54fde0] */
    lf_load_ps(&xm0, 0x0054FDE0u);
    /* 597C8: mov edi, dword ptr [esp + 0xbc] */
    edi = P_U32((esp + 0xBCu), 0);
    /* 597CF: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 597D3: mov eax, dword ptr [esp + 0xec] */
    eax = P_U32((esp + 0xECu), 0);
    /* 597DA: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 597DE: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 597E2: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
L_597E6: ;
    /* 597E6: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 597EB: push 0x41 */
    esp -= 4;
    P_U32(esp, 0) = 0x41u;
    /* 597ED: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 597F2: push 0x41c00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41C00000u;
    /* 597F7: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 597FC: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 59804: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 59808: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 59809: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 5980D: movss dword ptr [esp + 0xdc], xmm0 */
    P_U32((esp + 0xDCu), 0) = xm0.u[0];
    /* 59816: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 59819: lea edx, [esp + 0x54] */
    edx = (esp + 0x54u);
    /* 5981D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5981E: mov edx, dword ptr [ebx + ecx*8 + 0x24] */
    edx = U32((ebx + ecx * 8 + 0x24u), 0);
    /* 59822: movss dword ptr [esp + 0xe4], xmm0 */
    P_U32((esp + 0xE4u), 0) = xm0.u[0];
    /* 5982B: movss xmm0, dword ptr [0x55004c] */
    xm0.u[0] = U32(0x0055004Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 59833: lea eax, [esp + 0xd8] */
    eax = (esp + 0xD8u);
    /* 5983A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5983B: movss dword ptr [esp + 0xdc], xmm0 */
    P_U32((esp + 0xDCu), 0) = xm0.u[0];
    /* 59844: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5984A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5984B: mov eax, edi */
    eax = edi;
    /* 5984D: lea ecx, [esp + 0xe8] */
    ecx = (esp + 0xE8u);
    /* 59854: movss dword ptr [esp + 0xe4], xmm0 */
    P_U32((esp + 0xE4u), 0) = xm0.u[0];
    /* 5985D: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 59862: movss xmm6, dword ptr [0x3a3984] */
    xm6.u[0] = U32(0x003A3984u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 5986A: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 5986D: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
L_59871: ;
    /* 59871: mov eax, dword ptr [ebx + edi*8 + 0x24] */
    eax = U32((ebx + edi * 8 + 0x24u), 0);
    /* 59875: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 59877: je 0x59887 */
    if (CC_E(fl)) goto L_59887;
    /* 59879: mov ecx, dword ptr [ebx + edi*8 + 0x20] */
    ecx = U32((ebx + edi * 8 + 0x20u), 0);
    /* 5987D: movss xmm5, dword ptr [eax] */
    xm5.u[0] = U32((eax), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 59881: subss xmm5, dword ptr [ecx] */
    xm5.f[0] = xm5.f[0] - F32((ecx), 0);
    /* 59885: jmp 0x59897 */
    goto L_59897;
L_59887: ;
    /* 59887: mov edx, dword ptr [ebx + edi*4 + 0x50] */
    edx = U32((ebx + edi * 4 + 0x50u), 0);
    /* 5988B: mov eax, dword ptr [ebx + edi*8 + 0x20] */
    eax = U32((ebx + edi * 8 + 0x20u), 0);
    /* 5988F: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 59893: subss xmm5, dword ptr [eax] */
    xm5.f[0] = xm5.f[0] - F32((eax), 0);
L_59897: ;
    /* 59897: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 5989B: mov cx, word ptr [eax + 0x1984] */
    SET_LO16(ecx, U16((eax + 0x1984u), 0));
    /* 598A2: subss xmm5, dword ptr [0x3a82f4] */
    xm5.f[0] = xm5.f[0] - F32(0x003A82F4u, 0);
    /* 598AA: lea esi, [edi + 0xe] */
    esi = (edi + 0xEu);
    /* 598AD: shl esi, 5 */
    esi = lf_shl(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 598B0: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 598B2: add eax, 0x1984 */
    eax = lf_add(&fl, eax, 0x1984u, 0xFFFFFFFFu, 0x80000000u);
    /* 598B7: lea edx, [esi + 0x1e] */
    edx = (esi + 0x1Eu);
    /* 598BA: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 598BC: mov word ptr [esi], cx */
    U16((esi), 0) = (uint16_t)(LO16(ecx));
    /* 598BF: jae 0x598e7 */
    if (CC_AE(fl)) goto L_598E7;
    /* 598C1: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 598C5: mov ecx, eax */
    ecx = eax;
    /* 598C7: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 598C9: lea ecx, [ecx + esi - 0x1984] */
    ecx = (ecx + esi + 0xFFFFE67Cu);
L_598D0: ;
    /* 598D0: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 598D4: je 0x598ec */
    if (CC_E(fl)) goto L_598EC;
    /* 598D6: mov di, word ptr [eax + 2] */
    SET_LO16(edi, U16((eax + 0x2u), 0));
    /* 598DA: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 598DD: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 598E0: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 598E2: mov word ptr [ecx], di */
    U16((ecx), 0) = (uint16_t)(LO16(edi));
    /* 598E5: jb 0x598d0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_598D0; }
L_598E7: ;
    /* 598E7: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
L_598EC: ;
    /* 598EC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 598EE: mov bl, byte ptr [esp + 0x2c] */
    SET_LO8(ebx, P_U8((esp + 0x2Cu), 0));
    /* 598F2: mov eax, esi */
    eax = esi;
    /* 598F4: or ebx, 0x40 */
    ebx = lf_logic(&fl, ebx | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 598F7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 598F8: call 0xf6bb0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_000F6BB0)(eax, P_U32(esp, 0));
    /* 598FD: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 59900: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 59903: mulss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] * xm6.f[0];
    /* 59907: comiss xmm4, xmm5 */
    lf_comiss(&fl, xm4.f[0], xm5.f[0]);
    /* 5990A: jbe 0x599a3 */
    if (CC_BE(fl)) goto L_599A3;
    /* 59910: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 59911: mov eax, 0x389d08 */
    eax = 0x389D08u;
    /* 59916: call 0xf6bb0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_000F6BB0)(eax, P_U32(esp, 0));
    /* 5991B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5991D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 59920: cmp word ptr [esi], di */
    (void)lf_sub(&fl, U16((esi), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 59923: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 59929: je 0x59938 */
    if (CC_E(fl)) goto L_59938;
    /* 5992B: jmp 0x59930 */
    goto L_59930;
L_59930: ;
    /* 59930: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 59931: cmp word ptr [esi + edi*2], 0 */
    (void)lf_sub(&fl, U16((esi + edi * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 59936: jne 0x59930 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_59930; }
L_59938: ;
    /* 59938: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 5993B: jle 0x5996d */
    if (CC_LE(fl)) goto L_5996D;
    /* 5993D: lea ecx, [ecx] */
    ecx = (ecx);
L_59940: ;
    /* 59940: movss xmm0, dword ptr [esp + 0x7c] */
    xm0.u[0] = P_U32((esp + 0x7Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 59946: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 5994A: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 5994D: jbe 0x5996d */
    if (CC_BE(fl)) goto L_5996D;
    /* 5994F: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 59950: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 59951: mov eax, esi */
    eax = esi;
    /* 59953: mov word ptr [esi + edi*2], 0 */
    U16((esi + edi * 2), 0) = (uint16_t)(0x0u);
    /* 59959: call 0xf6bb0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_000F6BB0)(eax, P_U32(esp, 0));
    /* 5995E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 59961: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 59964: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 59967: mulss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] * xm6.f[0];
    /* 5996B: jg 0x59940 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_59940; }
L_5996D: ;
    /* 5996D: cmp word ptr [esi], 0 */
    (void)lf_sub(&fl, U16((esi), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 59971: mov ecx, 0x389d08 */
    ecx = 0x389D08u;
    /* 59976: mov eax, esi */
    eax = esi;
    /* 59978: je 0x59989 */
    if (CC_E(fl)) goto L_59989;
    /* 5997A: lea ebx, [ebx] */
    ebx = (ebx);
L_59980: ;
    /* 59980: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 59983: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 59987: jne 0x59980 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_59980; }
L_59989: ;
    /* 59989: mov word ptr [eax], 0x2026 */
    U16((eax), 0) = (uint16_t)(0x2026u);
    /* 5998E: mov edi, edi */
    edi = edi;
L_59990: ;
    /* 59990: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* 59994: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 59997: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5999A: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 5999D: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 599A1: jne 0x59990 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_59990; }
L_599A3: ;
    /* 599A3: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 599A7: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 599AB: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 599B1: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 599B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 599B7: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 599BC: push 0x41c00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41C00000u;
    /* 599C1: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 599C5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 599C6: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 599C9: lea edx, [esp + 0x54] */
    edx = (esp + 0x54u);
    /* 599CD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 599CE: mov edx, dword ptr [ecx + edi*8 + 0x20] */
    edx = U32((ecx + edi * 8 + 0x20u), 0);
    /* 599D2: lea eax, [esp + 0xe8] */
    eax = (esp + 0xE8u);
    /* 599D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 599DA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 599DB: mov eax, esi */
    eax = esi;
    /* 599DD: lea ecx, [esp + 0xf8] */
    ecx = (esp + 0xF8u);
    /* 599E4: movss dword ptr [esp + 0xf8], xmm7 */
    P_U32((esp + 0xF8u), 0) = xm7.u[0];
    /* 599ED: movss dword ptr [esp + 0xfc], xmm7 */
    P_U32((esp + 0xFCu), 0) = xm7.u[0];
    /* 599F6: movss dword ptr [esp + 0xf0], xmm7 */
    P_U32((esp + 0xF0u), 0) = xm7.u[0];
    /* 599FF: movss dword ptr [esp + 0xf4], xmm0 */
    P_U32((esp + 0xF4u), 0) = xm0.u[0];
    /* 59A08: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 59A0D: mov edx, dword ptr [0x73a54c] */
    edx = U32(0x0073A54Cu, 0);
    /* 59A13: mov esi, dword ptr [esp + 0x38] */
    esi = P_U32((esp + 0x38u), 0);
    /* 59A17: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 59A1A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 59A1B: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
L_59A1F: ;
    /* 59A1F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 59A20: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 59A22: mov dword ptr [esp + 0x38], esi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(esi);
    /* 59A26: jl 0x591c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_591C0; }
L_59A2C: ;
    /* 59A2C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 59A2D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 59A2E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 59A2F: mov esp, ebp */
    esp = ebp;
    /* 59A31: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 59A32: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
