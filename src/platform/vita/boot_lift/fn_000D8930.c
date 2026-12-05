/* 0x000D8930 — elevado automáticamente de 4577 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0001E160(void);
extern void fn_0001E2B0(void);
extern void fn_0001E3C0(void);
extern void fn_000D84E0(void);
extern void fn_000D8800(void);
extern void fn_000D88D0(void);
extern void fn_000DA4B0(void);
extern void fn_000DAD10(void);
extern void fn_000DB2D0(void);
extern void fn_000DE0F0(void);
extern void fn_000E10A0(void);
extern void fn_000E16D0(void);
extern void fn_000E20A0(void);
extern void fn_00157CE0(void);
extern void fn_00157DA0(void);
extern void fn_00157E80(void);
extern void fn_00158430(void);
extern void fn_001584D0(void);
extern void fn_001AF060(void);
extern void fn_001C08E0(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000D8930(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2746);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 3 || (nw % 500) == 0) boot_log("WIDG fn_000D8930 #%u HSM=%X 550C44=%X", nw, U32(0x567534u, 0), U8(0x550C44u, 0)); }
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_000D8930 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 25 || (nl % 3000) == 0) boot_log("FNLOG fn_000D8930 #%u 4D4604=%X 4D4608=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x4D4608,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 320 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_D8930: ;
    /* D8930: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8931: mov ebp, esp */
    ebp = esp;
    /* D8933: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* D8936: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* D8939: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D893B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D893E: mov byte ptr [ebx + 0xa], 1 */
    U8((ebx + 0xAu), 0) = (uint8_t)(0x1u);
    /* D8942: mov byte ptr [ebx + 0xb], dl */
    U8((ebx + 0xBu), 0) = (uint8_t)(LO8(edx));
    /* D8945: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* D894A: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* D894E: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* D8952: lea ecx, [eax + 5] */
    ecx = (eax + 0x5u);
    /* D8955: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* D8959: lea ecx, [eax + 0xe] */
    ecx = (eax + 0xEu);
    /* D895C: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* D8960: lea ecx, [eax + 6] */
    ecx = (eax + 0x6u);
    /* D8963: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* D8967: lea ecx, [eax + 4] */
    ecx = (eax + 0x4u);
    /* D896A: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* D896D: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* D8971: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* D8976: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* D897A: cmp dword ptr [ebp + 0x10], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D897E: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* D8982: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* D8985: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8986: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8987: mov byte ptr [esp + 0xa], dl */
    P_U8((esp + 0xAu), 0) = (uint8_t)(LO8(edx));
    /* D898B: mov byte ptr [esp + 0xb], dl */
    P_U8((esp + 0xBu), 0) = (uint8_t)(LO8(edx));
    /* D898F: mov byte ptr [0x4a2114], dl */
    U8(0x004A2114u, 0) = (uint8_t)(LO8(edx));
    /* D8995: mov byte ptr [ebx + 0x8e8], 1 */
    U8((ebx + 0x8E8u), 0) = (uint8_t)(0x1u);
    /* D899C: mov byte ptr [ebx + 0x8e9], dl */
    U8((ebx + 0x8E9u), 0) = (uint8_t)(LO8(edx));
    /* D89A2: movss dword ptr [ebx + 0x9b0], xmm0 */
    U32((ebx + 0x9B0u), 0) = xm0.u[0];
    /* D89AA: movss dword ptr [ebx + 0x28c], xmm0 */
    U32((ebx + 0x28Cu), 0) = xm0.u[0];
    /* D89B2: mov byte ptr [ebx + 0x290], dl */
    U8((ebx + 0x290u), 0) = (uint8_t)(LO8(edx));
    /* D89B8: mov byte ptr [ebx + 0x6fc], dl */
    U8((ebx + 0x6FCu), 0) = (uint8_t)(LO8(edx));
    /* D89BE: mov dword ptr [ebx + 0x254], ecx */
    U32((ebx + 0x254u), 0) = (uint32_t)(ecx);
    /* D89C4: mov dword ptr [ebx + 0x700], edx */
    U32((ebx + 0x700u), 0) = (uint32_t)(edx);
    /* D89CA: mov byte ptr [ebx + 0x8e7], dl */
    U8((ebx + 0x8E7u), 0) = (uint8_t)(LO8(edx));
    /* D89D0: mov dword ptr [ebx + 0x8e0], edx */
    U32((ebx + 0x8E0u), 0) = (uint32_t)(edx);
    /* D89D6: mov dword ptr [ebx + 0x718], edx */
    U32((ebx + 0x718u), 0) = (uint32_t)(edx);
    /* D89DC: mov dword ptr [ebx + 0x25c], edx */
    U32((ebx + 0x25Cu), 0) = (uint32_t)(edx);
    /* D89E2: mov dword ptr [ebx + 0x260], edx */
    U32((ebx + 0x260u), 0) = (uint32_t)(edx);
    /* D89E8: mov dword ptr [ebx + 0x8ec], edx */
    U32((ebx + 0x8ECu), 0) = (uint32_t)(edx);
    /* D89EE: mov dword ptr [ebx + 0x9b4], edx */
    U32((ebx + 0x9B4u), 0) = (uint32_t)(edx);
    /* D89F4: mov dword ptr [ebx + 0x9b8], edx */
    U32((ebx + 0x9B8u), 0) = (uint32_t)(edx);
    /* D89FA: mov dword ptr [ebx + 0x9bc], edx */
    U32((ebx + 0x9BCu), 0) = (uint32_t)(edx);
    /* D8A00: je 0xd8a08 */
    if (CC_E(fl)) goto L_D8A08;
    /* D8A02: mov byte ptr [ebx + 0x8e6], dl */
    U8((ebx + 0x8E6u), 0) = (uint8_t)(LO8(edx));
L_D8A08: ;
    /* D8A08: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D8A0A: mov ecx, 0xe */
    ecx = 0xEu;
    /* D8A0F: lea edi, [ebx + 0x544] */
    edi = (ebx + 0x544u);
    /* D8A15: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* D8A17: mov ecx, dword ptr [ebx + 0x254] */
    ecx = U32((ebx + 0x254u), 0);
    /* D8A1D: mov eax, ecx */
    eax = ecx;
    /* D8A1F: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D8A21: je 0xd8a43 */
    if (CC_E(fl)) goto L_D8A43;
    /* D8A23: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8A24: je 0xd8a39 */
    if (CC_E(fl)) goto L_D8A39;
    /* D8A26: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8A27: je 0xd8a2f */
    if (CC_E(fl)) goto L_D8A2F;
    /* D8A29: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* D8A2D: jmp 0xd8a4b */
    goto L_D8A4B;
L_D8A2F: ;
    /* D8A2F: mov dword ptr [esp + 0xc], 7 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x7u);
    /* D8A37: jmp 0xd8a4b */
    goto L_D8A4B;
L_D8A39: ;
    /* D8A39: mov dword ptr [esp + 0xc], 0xc */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xCu);
    /* D8A41: jmp 0xd8a4b */
    goto L_D8A4B;
L_D8A43: ;
    /* D8A43: mov dword ptr [esp + 0xc], 9 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x9u);
L_D8A4B: ;
    /* D8A4B: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D8A4D: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* D8A51: je 0xd8a6b */
    if (CC_E(fl)) goto L_D8A6B;
    /* D8A53: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8A54: je 0xd8a64 */
    if (CC_E(fl)) goto L_D8A64;
    /* D8A56: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8A57: je 0xd8a5d */
    if (CC_E(fl)) goto L_D8A5D;
    /* D8A59: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D8A5B: jmp 0xd8a70 */
    goto L_D8A70;
L_D8A5D: ;
    /* D8A5D: mov eax, 4 */
    eax = 0x4u;
    /* D8A62: jmp 0xd8a70 */
    goto L_D8A70;
L_D8A64: ;
    /* D8A64: mov eax, 8 */
    eax = 0x8u;
    /* D8A69: jmp 0xd8a70 */
    goto L_D8A70;
L_D8A6B: ;
    /* D8A6B: mov eax, 6 */
    eax = 0x6u;
L_D8A70: ;
    /* D8A70: mov esi, eax */
    esi = eax;
    /* D8A72: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* D8A76: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D8A78: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D8A7A: jle 0xd8af7 */
    if (CC_LE(fl)) goto L_D8AF7;
    /* D8A7C: lea esp, [esp] */
    esp = (esp);
L_D8A80: ;
    /* D8A80: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* D8A86: mov ecx, eax */
    ecx = eax;
    /* D8A88: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D8A8B: je 0xd8aa1 */
    if (CC_E(fl)) goto L_D8AA1;
    /* D8A8D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8A8E: je 0xd8a9a */
    if (CC_E(fl)) goto L_D8A9A;
    /* D8A90: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8A91: jne 0xd8aa1 */
    if (CC_NE(fl)) goto L_D8AA1;
    /* D8A93: mov ecx, 0x15 */
    ecx = 0x15u;
    /* D8A98: jmp 0xd8aa3 */
    goto L_D8AA3;
L_D8A9A: ;
    /* D8A9A: mov ecx, 9 */
    ecx = 0x9u;
    /* D8A9F: jmp 0xd8aa3 */
    goto L_D8AA3;
L_D8AA1: ;
    /* D8AA1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_D8AA3: ;
    /* D8AA3: movzx edx, byte ptr [ecx + edi + 0x39fd50] */
    edx = U8((ecx + edi + 0x39FD50u), 0);
    /* D8AAB: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* D8AAE: mov ecx, dword ptr [edx*4 + 0x39fd38] */
    ecx = U32((edx * 4 + 0x39FD38u), 0);
    /* D8AB5: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D8AB7: cmp ecx, 0x2f */
    (void)lf_sub(&fl, ecx, 0x2Fu, 0xFFFFFFFFu, 0x80000000u);
    /* D8ABA: jne 0xd8ad3 */
    if (CC_NE(fl)) goto L_D8AD3;
    /* D8ABC: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* D8AC0: mov dword ptr [ebx + eax*4 + 0x57c], ecx */
    U32((ebx + eax * 4 + 0x57Cu), 0) = (uint32_t)(ecx);
    /* D8AC7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8AC8: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* D8ACC: mov byte ptr [esp + 0xb], 1 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x1u);
    /* D8AD1: jmp 0xd8ae0 */
    goto L_D8AE0;
L_D8AD3: ;
    /* D8AD3: mov dword ptr [ebx + eax*4 + 0x57c], esi */
    U32((ebx + eax * 4 + 0x57Cu), 0) = (uint32_t)(esi);
    /* D8ADA: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8ADB: mov byte ptr [esp + 0xa], 1 */
    P_U8((esp + 0xAu), 0) = (uint8_t)(0x1u);
L_D8AE0: ;
    /* D8AE0: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* D8AE6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8AE7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8AE8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8AE9: call 0xd84e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D84E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* D8AEE: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* D8AF2: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8AF3: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D8AF5: jl 0xd8a80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D8A80; }
L_D8AF7: ;
    /* D8AF7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8AF8: call 0xd8800 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_u)fn_000D8800)(P_U32(esp, 0));
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    esp += 4;
    /* D8AFD: cmp dword ptr [ebp + 0x10], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D8B01: je 0xd8e7c */
    if (CC_E(fl)) goto L_D8E7C;
    /* D8B07: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* D8B0B: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* D8B0E: mov dword ptr [ebx + 0x278], edx */
    U32((ebx + 0x278u), 0) = (uint32_t)(edx);
    /* D8B14: mov dword ptr [ebx + 0x27c], edx */
    U32((ebx + 0x27Cu), 0) = (uint32_t)(edx);
    /* D8B1A: mov al, byte ptr [ecx + 0x49a] */
    SET_LO8(eax, U8((ecx + 0x49Au), 0));
    /* D8B20: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D8B22: jne 0xd8b30 */
    if (CC_NE(fl)) goto L_D8B30;
    /* D8B24: mov al, byte ptr [esp + 0xa] */
    SET_LO8(eax, P_U8((esp + 0xAu), 0));
    /* D8B28: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D8B2A: jne 0xd8c65 */
    if (CC_NE(fl)) goto L_D8C65;
L_D8B30: ;
    /* D8B30: mov al, byte ptr [esp + 0xb] */
    SET_LO8(eax, P_U8((esp + 0xBu), 0));
    /* D8B34: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D8B36: je 0xd8c59 */
    if (CC_E(fl)) goto L_D8C59;
    /* D8B3C: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* D8B40: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_D8B42: ;
    /* D8B42: mov cl, byte ptr [eax + 0x44d3df] */
    SET_LO8(ecx, U8((eax + 0x44D3DFu), 0));
    /* D8B48: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* D8B4A: je 0xd8b59 */
    if (CC_E(fl)) goto L_D8B59;
    /* D8B4C: movsx ecx, byte ptr [eax + 0x39e6b8] */
    ecx = SX8(U8((eax + 0x39E6B8u), 0));
    /* D8B53: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D8B55: jle 0xd8b59 */
    if (CC_LE(fl)) goto L_D8B59;
    /* D8B57: mov edx, ecx */
    edx = ecx;
L_D8B59: ;
    /* D8B59: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8B5A: cmp eax, 0x49 */
    (void)lf_sub(&fl, eax, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* D8B5D: jl 0xd8b42 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D8B42; }
    /* D8B5F: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* D8B63: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* D8B65: jmp 0xd8b70 */
    goto L_D8B70;
L_D8B70: ;
    /* D8B70: mov ecx, dword ptr [esi*8 + 0x39e2fc] */
    ecx = U32((esi * 8 + 0x39E2FCu), 0);
    /* D8B77: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D8B79: mov eax, dword ptr [esi*8 + 0x39e2f8] */
    eax = U32((esi * 8 + 0x39E2F8u), 0);
    /* D8B80: ja 0xd8b95 */
    if (CC_A(fl)) goto L_D8B95;
    /* D8B82: jb 0xd8b89 */
    if (CC_B(fl)) goto L_D8B89;
    /* D8B84: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* D8B87: jae 0xd8b95 */
    if (CC_AE(fl)) goto L_D8B95;
L_D8B89: ;
    /* D8B89: mov edx, dword ptr [eax*4 + 0x3ed4c8] */
    edx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* D8B90: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* D8B92: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
L_D8B95: ;
    /* D8B95: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8B96: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8B97: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* D8B9C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D8B9F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_D8BA1: ;
    /* D8BA1: mov edi, dword ptr [ecx*8 + 0x39ef80] */
    edi = U32((ecx * 8 + 0x39EF80u), 0);
    /* D8BA8: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D8BAA: jne 0xd8bb7 */
    if (CC_NE(fl)) goto L_D8BB7;
    /* D8BAC: mov edi, dword ptr [ecx*8 + 0x39ef84] */
    edi = U32((ecx * 8 + 0x39EF84u), 0);
    /* D8BB3: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D8BB5: je 0xd8bc0 */
    if (CC_E(fl)) goto L_D8BC0;
L_D8BB7: ;
    /* D8BB7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8BB8: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* D8BBB: jl 0xd8ba1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D8BA1; }
    /* D8BBD: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_D8BC0: ;
    /* D8BC0: mov eax, dword ptr [ecx*8 + 0x39ef84] */
    eax = U32((ecx * 8 + 0x39EF84u), 0);
    /* D8BC7: mov ecx, dword ptr [ecx*8 + 0x39ef80] */
    ecx = U32((ecx * 8 + 0x39EF80u), 0);
    /* D8BCE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8BCF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8BD0: lea edi, [esp + 0x58] */
    edi = (esp + 0x58u);
    /* D8BD4: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* D8BD9: mov al, byte ptr [esp + 0x58] */
    SET_LO8(eax, P_U8((esp + 0x58u), 0));
    /* D8BDD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D8BE0: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* D8BE2: je 0xd8bfe */
    if (CC_E(fl)) goto L_D8BFE;
    /* D8BE4: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* D8BE6: je 0xd8bf7 */
    if (CC_E(fl)) goto L_D8BF7;
    /* D8BE8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D8BEA: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* D8BEC: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* D8BEF: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8BF0: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D8BF3: mov eax, edx */
    eax = edx;
    /* D8BF5: jmp 0xd8c03 */
    goto L_D8C03;
L_D8BF7: ;
    /* D8BF7: mov eax, 1 */
    eax = 0x1u;
    /* D8BFC: jmp 0xd8c03 */
    goto L_D8C03;
L_D8BFE: ;
    /* D8BFE: mov eax, 2 */
    eax = 0x2u;
L_D8C03: ;
    /* D8C03: cmp dword ptr [ebx + 0x254], eax */
    (void)lf_sub(&fl, U32((ebx + 0x254u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* D8C09: jne 0xd8c1e */
    if (CC_NE(fl)) goto L_D8C1E;
    /* D8C0B: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* D8C0F: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* D8C13: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8C14: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8C15: call 0x1e2b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001E2B0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* D8C1A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D8C1C: jne 0xd8c2d */
    if (CC_NE(fl)) goto L_D8C2D;
L_D8C1E: ;
    /* D8C1E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8C1F: cmp esi, 0x49 */
    (void)lf_sub(&fl, esi, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* D8C22: jl 0xd8b70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D8B70; }
    /* D8C28: jmp 0xd8d01 */
    goto L_D8D01;
L_D8C2D: ;
    /* D8C2D: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* D8C33: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8C34: mov ecx, esi */
    ecx = esi;
    /* D8C36: call 0x1584d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001584D0)(ecx, P_U32(esp, 0));
    /* D8C3B: mov dword ptr [ebx + 0x264], eax */
    U32((ebx + 0x264u), 0) = (uint32_t)(eax);
    /* D8C41: mov edi, eax */
    edi = eax;
    /* D8C43: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D8C46: mov eax, ebx */
    eax = ebx;
    /* D8C48: call 0xd88d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D88D0)(eax, edi);
    /* D8C4D: mov byte ptr [ebx + 0x8e6], 0 */
    U8((ebx + 0x8E6u), 0) = (uint8_t)(0x0u);
    /* D8C54: jmp 0xd8cf5 */
    goto L_D8CF5;
L_D8C59: ;
    /* D8C59: mov al, byte ptr [esp + 0xa] */
    SET_LO8(eax, P_U8((esp + 0xAu), 0));
    /* D8C5D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D8C5F: je 0xd8d01 */
    if (CC_E(fl)) goto L_D8D01;
L_D8C65: ;
    /* D8C65: call 0x1e160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0001E160)();
    /* D8C6A: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* D8C6E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_D8C70: ;
    /* D8C70: mov ecx, dword ptr [esi*8 + 0x39dc34] */
    ecx = U32((esi * 8 + 0x39DC34u), 0);
    /* D8C77: mov edx, dword ptr [esi*8 + 0x39dc30] */
    edx = U32((esi * 8 + 0x39DC30u), 0);
    /* D8C7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8C7F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8C80: lea edi, [esp + 0x58] */
    edi = (esp + 0x58u);
    /* D8C84: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* D8C89: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* D8C8F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D8C92: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D8C95: je 0xd8caf */
    if (CC_E(fl)) goto L_D8CAF;
    /* D8C97: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8C98: je 0xd8ca6 */
    if (CC_E(fl)) goto L_D8CA6;
    /* D8C9A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8C9B: jne 0xd8cca */
    if (CC_NE(fl)) goto L_D8CCA;
    /* D8C9D: cmp byte ptr [esp + 0x56], 0x41 */
    (void)lf_sub(&fl, P_U8((esp + 0x56u), 0), 0x41u, 0xFFu, 0x80u);
    /* D8CA2: je 0xd8cb6 */
    if (CC_E(fl)) goto L_D8CB6;
    /* D8CA4: jmp 0xd8cca */
    goto L_D8CCA;
L_D8CA6: ;
    /* D8CA6: cmp byte ptr [esp + 0x56], 0x45 */
    (void)lf_sub(&fl, P_U8((esp + 0x56u), 0), 0x45u, 0xFFu, 0x80u);
    /* D8CAB: je 0xd8cb6 */
    if (CC_E(fl)) goto L_D8CB6;
    /* D8CAD: jmp 0xd8cca */
    goto L_D8CCA;
L_D8CAF: ;
    /* D8CAF: cmp byte ptr [esp + 0x56], 0x55 */
    (void)lf_sub(&fl, P_U8((esp + 0x56u), 0), 0x55u, 0xFFu, 0x80u);
    /* D8CB4: jne 0xd8cca */
    if (CC_NE(fl)) goto L_D8CCA;
L_D8CB6: ;
    /* D8CB6: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* D8CBA: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* D8CBE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8CBF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8CC0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8CC1: call 0x1e3c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001E3C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* D8CC6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D8CC8: jne 0xd8cd2 */
    if (CC_NE(fl)) goto L_D8CD2;
L_D8CCA: ;
    /* D8CCA: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8CCB: cmp esi, 0x64 */
    (void)lf_sub(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* D8CCE: jl 0xd8c70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D8C70; }
    /* D8CD0: jmp 0xd8d01 */
    goto L_D8D01;
L_D8CD2: ;
    /* D8CD2: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* D8CD8: mov ecx, esi */
    ecx = esi;
    /* D8CDA: call 0x157da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157DA0)(eax, ecx);
    /* D8CDF: mov dword ptr [ebx + 0x264], eax */
    U32((ebx + 0x264u), 0) = (uint32_t)(eax);
    /* D8CE5: mov edi, eax */
    edi = eax;
    /* D8CE7: mov eax, ebx */
    eax = ebx;
    /* D8CE9: call 0xd88d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D88D0)(eax, edi);
    /* D8CEE: mov byte ptr [ebx + 0x8e6], 1 */
    U8((ebx + 0x8E6u), 0) = (uint8_t)(0x1u);
L_D8CF5: ;
    /* D8CF5: mov dword ptr [ebx + 0x27c], eax */
    U32((ebx + 0x27Cu), 0) = (uint32_t)(eax);
    /* D8CFB: mov dword ptr [ebx + 0x25c], esi */
    U32((ebx + 0x25Cu), 0) = (uint32_t)(esi);
L_D8D01: ;
    /* D8D01: cmp dword ptr [ebx + 0x27c], -1 */
    (void)lf_sub(&fl, U32((ebx + 0x27Cu), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* D8D08: jne 0xd8e54 */
    if (CC_NE(fl)) goto L_D8E54;
    /* D8D0E: mov esi, dword ptr [ebx + 0x254] */
    esi = U32((ebx + 0x254u), 0);
    /* D8D14: mov edi, dword ptr [ebx + esi*4 + 0x268] */
    edi = U32((ebx + esi * 4 + 0x268u), 0);
    /* D8D1B: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* D8D1E: mov dword ptr [ebx + 0x264], edi */
    U32((ebx + 0x264u), 0) = (uint32_t)(edi);
    /* D8D24: jne 0xd8dd7 */
    if (CC_NE(fl)) goto L_D8DD7;
    /* D8D2A: mov eax, esi */
    eax = esi;
    /* D8D2C: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D8D2F: je 0xd8d49 */
    if (CC_E(fl)) goto L_D8D49;
    /* D8D31: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8D32: je 0xd8d42 */
    if (CC_E(fl)) goto L_D8D42;
    /* D8D34: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8D35: je 0xd8d3b */
    if (CC_E(fl)) goto L_D8D3B;
    /* D8D37: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D8D39: jmp 0xd8d4e */
    goto L_D8D4E;
L_D8D3B: ;
    /* D8D3B: mov ecx, 7 */
    ecx = 0x7u;
    /* D8D40: jmp 0xd8d4e */
    goto L_D8D4E;
L_D8D42: ;
    /* D8D42: mov ecx, 0xc */
    ecx = 0xCu;
    /* D8D47: jmp 0xd8d4e */
    goto L_D8D4E;
L_D8D49: ;
    /* D8D49: mov ecx, 9 */
    ecx = 0x9u;
L_D8D4E: ;
    /* D8D4E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D8D50: mov dword ptr [ebx + 0x27c], 0 */
    U32((ebx + 0x27Cu), 0) = (uint32_t)(0x0u);
    /* D8D5A: jle 0xd8df1 */
    if (CC_LE(fl)) goto L_D8DF1;
L_D8D60: ;
    /* D8D60: mov eax, dword ptr [ebx + 0x27c] */
    eax = U32((ebx + 0x27Cu), 0);
    /* D8D66: mov edx, dword ptr [ebx + eax*4 + 0x2a4] */
    edx = U32((ebx + eax * 4 + 0x2A4u), 0);
    /* D8D6D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D8D6F: jne 0xd8d81 */
    if (CC_NE(fl)) goto L_D8D81;
    /* D8D71: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8D72: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D8D74: mov dword ptr [ebx + 0x27c], eax */
    U32((ebx + 0x27Cu), 0) = (uint32_t)(eax);
    /* D8D7A: jl 0xd8d60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D8D60; }
    /* D8D7C: jmp 0xd8df1 */
    goto L_D8DF1;
L_D8D81: ;
    /* D8D81: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* D8D87: mov ecx, dword ptr [ebx + 0x27c] */
    ecx = U32((ebx + 0x27Cu), 0);
    /* D8D8D: mov edx, eax */
    edx = eax;
    /* D8D8F: imul edx, edx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* D8D92: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D8D94: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D8D97: mov edx, dword ptr [ebx + edx*4 + 0x57c] */
    edx = U32((ebx + edx * 4 + 0x57Cu), 0);
    /* D8D9E: mov dword ptr [ebx + 0x264], edx */
    U32((ebx + 0x264u), 0) = (uint32_t)(edx);
    /* D8DA4: je 0xd8dba */
    if (CC_E(fl)) goto L_D8DBA;
    /* D8DA6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8DA7: je 0xd8db3 */
    if (CC_E(fl)) goto L_D8DB3;
    /* D8DA9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8DAA: jne 0xd8dba */
    if (CC_NE(fl)) goto L_D8DBA;
    /* D8DAC: mov eax, 0x15 */
    eax = 0x15u;
    /* D8DB1: jmp 0xd8dbc */
    goto L_D8DBC;
L_D8DB3: ;
    /* D8DB3: mov eax, 9 */
    eax = 0x9u;
    /* D8DB8: jmp 0xd8dbc */
    goto L_D8DBC;
L_D8DBA: ;
    /* D8DBA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_D8DBC: ;
    /* D8DBC: movzx eax, byte ptr [eax + ecx + 0x39fd50] */
    eax = U8((eax + ecx + 0x39FD50u), 0);
    /* D8DC4: cmp dword ptr [eax*4 + 0x39fd38], 0x2f */
    (void)lf_sub(&fl, U32((eax * 4 + 0x39FD38u), 0), 0x2Fu, 0xFFFFFFFFu, 0x80000000u);
    /* D8DCC: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* D8DCF: mov byte ptr [ebx + 0x8e6], cl */
    U8((ebx + 0x8E6u), 0) = (uint8_t)(LO8(ecx));
    /* D8DD5: jmp 0xd8df1 */
    goto L_D8DF1;
L_D8DD7: ;
    /* D8DD7: mov eax, ebx */
    eax = ebx;
    /* D8DD9: call 0xd88d0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u)fn_000D88D0)(eax, edi);
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    /* D8DDE: mov dword ptr [ebx + 0x27c], eax */
    U32((ebx + 0x27Cu), 0) = (uint32_t)(eax);
    /* D8DE4: mov dl, byte ptr [esi + ebx + 0x274] */
    SET_LO8(edx, U8((esi + ebx + 0x274u), 0));
    /* D8DEB: mov byte ptr [ebx + 0x8e6], dl */
    U8((ebx + 0x8E6u), 0) = (uint8_t)(LO8(edx));
L_D8DF1: ;
    /* D8DF1: mov al, byte ptr [ebx + 0x8e6] */
    SET_LO8(eax, U8((ebx + 0x8E6u), 0));
    /* D8DF7: mov esi, dword ptr [ebx + 0x264] */
    esi = U32((ebx + 0x264u), 0);
    /* D8DFD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D8DFF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D8E01: mov dword ptr [ebx + 0x25c], 0xffffffff */
    U32((ebx + 0x25Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* D8E0B: je 0xd8e30 */
    if (CC_E(fl)) goto L_D8E30;
    /* D8E0D: lea ecx, [ecx] */
    ecx = (ecx);
L_D8E10: ;
    /* D8E10: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* D8E16: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8E17: mov ecx, edi */
    ecx = edi;
    /* D8E19: call 0x157ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157CE0)(eax, ecx, P_U32(esp, 0));
    /* D8E1E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D8E21: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D8E23: jne 0xd8e4e */
    if (CC_NE(fl)) goto L_D8E4E;
    /* D8E25: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8E26: cmp edi, 0x64 */
    (void)lf_sub(&fl, edi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* D8E29: jl 0xd8e10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D8E10; }
    /* D8E2B: jmp 0xd8e54 */
    goto L_D8E54;
L_D8E30: ;
    /* D8E30: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* D8E36: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8E37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8E38: mov ecx, edi */
    ecx = edi;
    /* D8E3A: call 0x158430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00158430)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* D8E3F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D8E42: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D8E44: jne 0xd8e4e */
    if (CC_NE(fl)) goto L_D8E4E;
    /* D8E46: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8E47: cmp edi, 0x49 */
    (void)lf_sub(&fl, edi, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* D8E4A: jl 0xd8e30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D8E30; }
    /* D8E4C: jmp 0xd8e54 */
    goto L_D8E54;
L_D8E4E: ;
    /* D8E4E: mov dword ptr [ebx + 0x25c], edi */
    U32((ebx + 0x25Cu), 0) = (uint32_t)(edi);
L_D8E54: ;
    /* D8E54: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* D8E5A: mov ecx, dword ptr [ebx + 0x264] */
    ecx = U32((ebx + 0x264u), 0);
    /* D8E60: mov dword ptr [ebx + eax*4 + 0x268], ecx */
    U32((ebx + eax * 4 + 0x268u), 0) = (uint32_t)(ecx);
    /* D8E67: mov edx, dword ptr [ebx + 0x254] */
    edx = U32((ebx + 0x254u), 0);
    /* D8E6D: mov al, byte ptr [ebx + 0x8e6] */
    SET_LO8(eax, U8((ebx + 0x8E6u), 0));
    /* D8E73: mov byte ptr [ebx + edx + 0x274], al */
    U8((ebx + edx + 0x274u), 0) = (uint8_t)(LO8(eax));
    /* D8E7A: jmp 0xd8e9a */
    goto L_D8E9A;
L_D8E7C: ;
    /* D8E7C: mov ecx, dword ptr [ebx + 0x254] */
    ecx = U32((ebx + 0x254u), 0);
    /* D8E82: mov eax, dword ptr [ebx + 0x27c] */
    eax = U32((ebx + 0x27Cu), 0);
    /* D8E88: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* D8E8B: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D8E8D: mov edx, dword ptr [ebx + ecx*4 + 0x57c] */
    edx = U32((ebx + ecx * 4 + 0x57Cu), 0);
    /* D8E94: mov dword ptr [ebx + 0x264], edx */
    U32((ebx + 0x264u), 0) = (uint32_t)(edx);
L_D8E9A: ;
    /* D8E9A: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* D8E9D: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* D8EA1: movss dword ptr [ebx + 0x704], xmm7 */
    U32((ebx + 0x704u), 0) = xm7.u[0];
    /* D8EA9: movss dword ptr [ebx + 0x708], xmm7 */
    U32((ebx + 0x708u), 0) = xm7.u[0];
    /* D8EB1: movss dword ptr [ebx + 0x710], xmm7 */
    U32((ebx + 0x710u), 0) = xm7.u[0];
    /* D8EB9: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* D8EBF: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D8EC2: mov dword ptr [ecx + eax], 0x10 */
    U32((ecx + eax), 0) = (uint32_t)(0x10u);
    /* D8EC9: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D8ECF: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* D8ED3: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* D8ED7: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D8EDA: mov dword ptr [edx + eax], 8 */
    U32((edx + eax), 0) = (uint32_t)(0x8u);
    /* D8EE1: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* D8EE5: mov ecx, dword ptr [edx + 0x40] */
    ecx = U32((edx + 0x40u), 0);
    /* D8EE8: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* D8EEC: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* D8EEF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D8EF1: movss dword ptr [0x4a2124], xmm7 */
    U32(0x004A2124u, 0) = xm7.u[0];
    /* D8EF9: je 0xd8f20 */
    if (CC_E(fl)) goto L_D8F20;
    /* D8EFB: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D8EFD: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* D8F00: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D8F02: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D8F04: je 0xd8f0d */
    if (CC_E(fl)) goto L_D8F0D;
    /* D8F06: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_D8F0D: ;
    /* D8F0D: mov ecx, dword ptr [edx + 0x44] */
    ecx = U32((edx + 0x44u), 0);
    /* D8F10: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D8F12: jne 0xd8f18 */
    if (CC_NE(fl)) goto L_D8F18;
    /* D8F14: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D8F16: jmp 0xd8f1d */
    goto L_D8F1D;
L_D8F18: ;
    /* D8F18: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D8F1A: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D8F1D: ;
    /* D8F1D: mov dword ptr [edx + 0x44], eax */
    U32((edx + 0x44u), 0) = (uint32_t)(eax);
L_D8F20: ;
    /* D8F20: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* D8F28: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D8F2B: mov dword ptr [eax + 0x48], edx */
    U32((eax + 0x48u), 0) = (uint32_t)(edx);
    /* D8F2E: movss dword ptr [eax], xmm7 */
    U32((eax), 0) = xm7.u[0];
    /* D8F32: movss dword ptr [eax + 4], xmm7 */
    U32((eax + 0x4u), 0) = xm7.u[0];
    /* D8F37: movss dword ptr [eax + 8], xmm5 */
    U32((eax + 0x8u), 0) = xm5.u[0];
    /* D8F3C: movss dword ptr [eax + 0xc], xmm5 */
    U32((eax + 0xCu), 0) = xm5.u[0];
    /* D8F41: movss dword ptr [eax + 0x10], xmm5 */
    U32((eax + 0x10u), 0) = xm5.u[0];
    /* D8F46: movss dword ptr [eax + 0x14], xmm5 */
    U32((eax + 0x14u), 0) = xm5.u[0];
    /* D8F4B: movss dword ptr [eax + 0x18], xmm5 */
    U32((eax + 0x18u), 0) = xm5.u[0];
    /* D8F50: movss dword ptr [eax + 0x1c], xmm5 */
    U32((eax + 0x1Cu), 0) = xm5.u[0];
    /* D8F55: mov dword ptr [ebx + 0x228], eax */
    U32((ebx + 0x228u), 0) = (uint32_t)(eax);
    /* D8F5B: movss dword ptr [eax], xmm7 */
    U32((eax), 0) = xm7.u[0];
    /* D8F5F: movss dword ptr [eax + 4], xmm7 */
    U32((eax + 0x4u), 0) = xm7.u[0];
    /* D8F64: movss dword ptr [eax + 8], xmm5 */
    U32((eax + 0x8u), 0) = xm5.u[0];
    /* D8F69: movss dword ptr [eax + 0xc], xmm5 */
    U32((eax + 0xCu), 0) = xm5.u[0];
    /* D8F6E: movss dword ptr [eax + 0x10], xmm5 */
    U32((eax + 0x10u), 0) = xm5.u[0];
    /* D8F73: movss dword ptr [eax + 0x14], xmm5 */
    U32((eax + 0x14u), 0) = xm5.u[0];
    /* D8F78: movss dword ptr [eax + 0x18], xmm5 */
    U32((eax + 0x18u), 0) = xm5.u[0];
    /* D8F7D: movss dword ptr [eax + 0x1c], xmm5 */
    U32((eax + 0x1Cu), 0) = xm5.u[0];
    /* D8F82: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* D8F86: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* D8F8C: mov edi, dword ptr [ebx + 0x228] */
    edi = U32((ebx + 0x228u), 0);
    /* D8F92: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D8F95: lea edx, [eax + ecx + 4] */
    edx = (eax + ecx + 0x4u);
    /* D8F99: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D8F9B: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* D8F9E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D8FA0: je 0xd8fc7 */
    if (CC_E(fl)) goto L_D8FC7;
    /* D8FA2: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D8FA4: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* D8FA7: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D8FA9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D8FAB: je 0xd8fb4 */
    if (CC_E(fl)) goto L_D8FB4;
    /* D8FAD: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_D8FB4: ;
    /* D8FB4: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* D8FB7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D8FB9: jne 0xd8fbf */
    if (CC_NE(fl)) goto L_D8FBF;
    /* D8FBB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D8FBD: jmp 0xd8fc4 */
    goto L_D8FC4;
L_D8FBF: ;
    /* D8FBF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D8FC1: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D8FC4: ;
    /* D8FC4: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D8FC7: ;
    /* D8FC7: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* D8FCB: movss xmm0, dword ptr [0x3b2248] */
    xm0.u[0] = U32(0x003B2248u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D8FD3: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D8FD6: mov dword ptr [eax + 0x38], edi */
    U32((eax + 0x38u), 0) = (uint32_t)(edi);
    /* D8FD9: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* D8FDF: movss xmm0, dword ptr [0x3b24b0] */
    xm0.u[0] = U32(0x003B24B0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D8FE7: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* D8FEB: mov dword ptr [ebx + 0x214], eax */
    U32((ebx + 0x214u), 0) = (uint32_t)(eax);
    /* D8FF1: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* D8FF7: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* D8FFB: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D8FFE: lea esi, [ebx + 0x168] */
    esi = (ebx + 0x168u);
    /* D9004: mov dword ptr [ebx + 0x10], edx */
    U32((ebx + 0x10u), 0) = (uint32_t)(edx);
    /* D9007: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* D900A: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* D900E: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* D9012: mov dword ptr [esp + 0x20], 2 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x2u);
    /* D901A: lea ebx, [ebx] */
    ebx = (ebx);
L_D9020: ;
    /* D9020: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* D9024: mov ecx, dword ptr [ebx + 0x228] */
    ecx = U32((ebx + 0x228u), 0);
    /* D902A: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D9030: lea edx, [edx + eax + 4] */
    edx = (edx + eax + 0x4u);
    /* D9034: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* D9038: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D903A: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* D903D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D903F: je 0xd9066 */
    if (CC_E(fl)) goto L_D9066;
    /* D9041: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D9043: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* D9046: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D9048: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D904A: je 0xd9053 */
    if (CC_E(fl)) goto L_D9053;
    /* D904C: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_D9053: ;
    /* D9053: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* D9056: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D9058: jne 0xd905e */
    if (CC_NE(fl)) goto L_D905E;
    /* D905A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D905C: jmp 0xd9063 */
    goto L_D9063;
L_D905E: ;
    /* D905E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D9060: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D9063: ;
    /* D9063: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D9066: ;
    /* D9066: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* D906A: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D906D: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* D9070: mov dword ptr [esi - 4], eax */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* D9073: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* D9077: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D907D: mov ecx, dword ptr [edx + eax + 4] */
    ecx = U32((edx + eax + 0x4u), 0);
    /* D9081: mov edi, dword ptr [ebx + 0x228] */
    edi = U32((ebx + 0x228u), 0);
    /* D9087: lea edx, [edx + eax + 4] */
    edx = (edx + eax + 0x4u);
    /* D908B: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* D908E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D9090: je 0xd90bb */
    if (CC_E(fl)) goto L_D90BB;
    /* D9092: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D9094: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* D9097: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D9099: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D909B: je 0xd90a4 */
    if (CC_E(fl)) goto L_D90A4;
    /* D909D: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_D90A4: ;
    /* D90A4: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* D90A7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D90A9: jne 0xd90af */
    if (CC_NE(fl)) goto L_D90AF;
    /* D90AB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D90AD: jmp 0xd90b4 */
    goto L_D90B4;
L_D90AF: ;
    /* D90AF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D90B1: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D90B4: ;
    /* D90B4: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* D90B8: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D90BB: ;
    /* D90BB: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D90BE: mov dword ptr [eax + 0x38], edi */
    U32((eax + 0x38u), 0) = (uint32_t)(edi);
    /* D90C1: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* D90C3: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* D90C7: mov ecx, dword ptr [ebx + 0x228] */
    ecx = U32((ebx + 0x228u), 0);
    /* D90CD: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D90D3: lea edx, [edx + eax + 4] */
    edx = (edx + eax + 0x4u);
    /* D90D7: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* D90DB: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D90DD: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* D90E0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D90E2: je 0xd9109 */
    if (CC_E(fl)) goto L_D9109;
    /* D90E4: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D90E6: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* D90E9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D90EB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D90ED: je 0xd90f6 */
    if (CC_E(fl)) goto L_D90F6;
    /* D90EF: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_D90F6: ;
    /* D90F6: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* D90F9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D90FB: jne 0xd9101 */
    if (CC_NE(fl)) goto L_D9101;
    /* D90FD: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D90FF: jmp 0xd9106 */
    goto L_D9106;
L_D9101: ;
    /* D9101: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D9103: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D9106: ;
    /* D9106: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D9109: ;
    /* D9109: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* D910D: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D9110: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* D9113: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* D9116: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* D911A: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* D911D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D911E: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* D9122: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* D9126: jne 0xd9020 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D9020; }
    /* D912C: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D9132: mov edi, dword ptr [esp + 0x40] */
    edi = P_U32((esp + 0x40u), 0);
    /* D9136: mov ecx, dword ptr [edx + edi + 4] */
    ecx = U32((edx + edi + 0x4u), 0);
    /* D913A: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* D913D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D913F: lea edx, [edx + edi + 4] */
    edx = (edx + edi + 0x4u);
    /* D9143: je 0xd916a */
    if (CC_E(fl)) goto L_D916A;
    /* D9145: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D9147: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* D914A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D914C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D914E: je 0xd9157 */
    if (CC_E(fl)) goto L_D9157;
    /* D9150: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_D9157: ;
    /* D9157: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* D915A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D915C: jne 0xd9162 */
    if (CC_NE(fl)) goto L_D9162;
    /* D915E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D9160: jmp 0xd9167 */
    goto L_D9167;
L_D9162: ;
    /* D9162: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D9164: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D9167: ;
    /* D9167: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D916A: ;
    /* D916A: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* D916E: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D9171: mov dword ptr [eax + 0x38], esi */
    U32((eax + 0x38u), 0) = (uint32_t)(esi);
    /* D9174: mov dword ptr [ebx + 0x17c], eax */
    U32((ebx + 0x17Cu), 0) = (uint32_t)(eax);
    /* D917A: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* D917F: mov ecx, dword ptr [eax + edi + 4] */
    ecx = U32((eax + edi + 0x4u), 0);
    /* D9183: lea edx, [eax + edi + 4] */
    edx = (eax + edi + 0x4u);
    /* D9187: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* D918A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D918C: je 0xd91b3 */
    if (CC_E(fl)) goto L_D91B3;
    /* D918E: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D9190: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* D9193: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D9195: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D9197: je 0xd91a0 */
    if (CC_E(fl)) goto L_D91A0;
    /* D9199: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_D91A0: ;
    /* D91A0: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* D91A3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D91A5: jne 0xd91ab */
    if (CC_NE(fl)) goto L_D91AB;
    /* D91A7: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D91A9: jmp 0xd91b0 */
    goto L_D91B0;
L_D91AB: ;
    /* D91AB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D91AD: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D91B0: ;
    /* D91B0: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D91B3: ;
    /* D91B3: movss xmm0, dword ptr [0x3b22c0] */
    xm0.u[0] = U32(0x003B22C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D91BB: movss xmm3, dword ptr [0x3b24a8] */
    xm3.u[0] = U32(0x003B24A8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D91C3: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* D91C9: movss xmm0, dword ptr [0x3b22ac] */
    xm0.u[0] = U32(0x003B22ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D91D1: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* D91D7: mov dword ptr [eax + 0x40], esi */
    U32((eax + 0x40u), 0) = (uint32_t)(esi);
    /* D91DA: movss dword ptr [esp + 0x40], xmm7 */
    P_U32((esp + 0x40u), 0) = xm7.u[0];
    /* D91E0: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* D91E4: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* D91E8: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D91EB: mov dword ptr [ebx + 0x180], eax */
    U32((ebx + 0x180u), 0) = (uint32_t)(eax);
    /* D91F1: mov eax, dword ptr [ebx + 0x214] */
    eax = U32((ebx + 0x214u), 0);
    /* D91F7: movss dword ptr [esp + 0x44], xmm7 */
    P_U32((esp + 0x44u), 0) = xm7.u[0];
    /* D91FD: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* D9201: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* D9205: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* D9208: subss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x28u), 0);
    /* D920E: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D9214: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* D9218: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* D921B: subss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x2Cu), 0);
    /* D9221: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* D9227: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* D922B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D922D: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* D9231: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* D9234: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* D9238: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* D923B: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* D923E: movss dword ptr [esp + 0x50], xmm7 */
    P_U32((esp + 0x50u), 0) = xm7.u[0];
    /* D9244: movss dword ptr [esp + 0x54], xmm7 */
    P_U32((esp + 0x54u), 0) = xm7.u[0];
    /* D924A: movss dword ptr [esp + 0x58], xmm7 */
    P_U32((esp + 0x58u), 0) = xm7.u[0];
    /* D9250: movss dword ptr [esp + 0x5c], xmm7 */
    P_U32((esp + 0x5Cu), 0) = xm7.u[0];
    /* D9256: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* D925B: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* D925F: movss xmm0, dword ptr [0x3b24ac] */
    xm0.u[0] = U32(0x003B24ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D9267: movss dword ptr [esp + 0x40], xmm7 */
    P_U32((esp + 0x40u), 0) = xm7.u[0];
    /* D926D: mov dword ptr [eax + 0x3c], 0x1c1cf0 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1CF0u);
    /* D9274: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* D9278: movss dword ptr [esp + 0x44], xmm7 */
    P_U32((esp + 0x44u), 0) = xm7.u[0];
    /* D927E: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* D9282: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* D9286: movss xmm4, dword ptr [esp + 0x28] */
    xm4.u[0] = P_U32((esp + 0x28u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D928C: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* D9290: movss xmm2, dword ptr [esp + 0x2c] */
    xm2.u[0] = P_U32((esp + 0x2Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D9296: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* D929C: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* D92A0: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* D92A4: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* D92AC: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* D92B2: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D92B8: mov ecx, 2 */
    ecx = 0x2u;
    /* D92BD: lea edx, [ebx + 0x16c] */
    edx = (ebx + 0x16Cu);
L_D92C3: ;
    /* D92C3: mov edi, dword ptr [ebx + 0x254] */
    edi = U32((ebx + 0x254u), 0);
    /* D92C9: mov eax, dword ptr [edx - 8] */
    eax = U32((edx + 0xFFFFFFF8u), 0);
    /* D92CC: lea edi, [edi + edi*2] */
    edi = (edi + edi * 2);
    /* D92CF: lea edi, [ecx + edi*2] */
    edi = (ecx + edi * 2);
    /* D92D2: mov edi, dword ptr [edi*4 + 0x39fba0] */
    edi = U32((edi * 4 + 0x39FBA0u), 0);
    /* D92D9: mov edi, dword ptr [edi*4 + 0x4647d8] */
    edi = U32((edi * 4 + 0x4647D8u), 0);
    /* D92E0: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* D92E3: mov dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(0x0u);
    /* D92EA: mov edi, dword ptr [0x557a70] */
    edi = U32(0x00557A70u, 0);
    /* D92F0: mov dword ptr [eax + 0x20], edi */
    U32((eax + 0x20u), 0) = (uint32_t)(edi);
    /* D92F3: mov edi, dword ptr [0x557a74] */
    edi = U32(0x00557A74u, 0);
    /* D92F9: mov dword ptr [eax + 0x24], edi */
    U32((eax + 0x24u), 0) = (uint32_t)(edi);
    /* D92FC: mov edi, dword ptr [0x557a78] */
    edi = U32(0x00557A78u, 0);
    /* D9302: mov dword ptr [eax + 0x28], edi */
    U32((eax + 0x28u), 0) = (uint32_t)(edi);
    /* D9305: mov edi, dword ptr [0x557a7c] */
    edi = U32(0x00557A7Cu, 0);
    /* D930B: mov dword ptr [eax + 0x2c], edi */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edi);
    /* D930E: cvtsi2ss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = (float)(int32_t)P_U32((esp + 0x10u), 0);
    /* D9314: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* D9317: movaps xmm6, xmm7 */
    xm6 = xm7;
    /* D931A: subss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] - xm4.f[0];
    /* D931E: movss dword ptr [esp + 0x28], xmm6 */
    P_U32((esp + 0x28u), 0) = xm6.u[0];
    /* D9324: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* D9328: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* D932A: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* D932E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* D9331: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* D9335: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* D933B: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* D933F: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* D9342: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* D9346: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* D9349: movaps xmm1, xmmword ptr [0x557d50] */
    lf_load_ps(&xm1, 0x00557D50u);
    /* D9350: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* D9354: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
    /* D935B: mov edi, dword ptr [ebx + 0x254] */
    edi = U32((ebx + 0x254u), 0);
    /* D9361: mov eax, dword ptr [edx - 4] */
    eax = U32((edx + 0xFFFFFFFCu), 0);
    /* D9364: lea edi, [edi + edi*2] */
    edi = (edi + edi * 2);
    /* D9367: lea edi, [ecx + edi*2] */
    edi = (ecx + edi * 2);
    /* D936A: mov edi, dword ptr [edi*4 + 0x39fba4] */
    edi = U32((edi * 4 + 0x39FBA4u), 0);
    /* D9371: mov edi, dword ptr [edi*4 + 0x4647d8] */
    edi = U32((edi * 4 + 0x4647D8u), 0);
    /* D9378: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* D937B: mov dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(0x0u);
    /* D9382: mov edi, dword ptr [0x557a70] */
    edi = U32(0x00557A70u, 0);
    /* D9388: mov dword ptr [eax + 0x20], edi */
    U32((eax + 0x20u), 0) = (uint32_t)(edi);
    /* D938B: mov edi, dword ptr [0x557a74] */
    edi = U32(0x00557A74u, 0);
    /* D9391: mov dword ptr [eax + 0x24], edi */
    U32((eax + 0x24u), 0) = (uint32_t)(edi);
    /* D9394: mov edi, dword ptr [0x557a78] */
    edi = U32(0x00557A78u, 0);
    /* D939A: mov dword ptr [eax + 0x28], edi */
    U32((eax + 0x28u), 0) = (uint32_t)(edi);
    /* D939D: mov edi, dword ptr [0x557a7c] */
    edi = U32(0x00557A7Cu, 0);
    /* D93A3: mov dword ptr [eax + 0x2c], edi */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edi);
    /* D93A6: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* D93A9: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* D93AC: subss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] - xm4.f[0];
    /* D93B0: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* D93B3: movss dword ptr [esp + 0x28], xmm6 */
    P_U32((esp + 0x28u), 0) = xm6.u[0];
    /* D93B9: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* D93BD: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* D93BF: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* D93C3: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* D93C9: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* D93CD: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* D93D0: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* D93D4: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* D93D7: movaps xmm1, xmmword ptr [0x557d50] */
    lf_load_ps(&xm1, 0x00557D50u);
    /* D93DE: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* D93E2: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
    /* D93E9: mov edi, dword ptr [ebx + 0x254] */
    edi = U32((ebx + 0x254u), 0);
    /* D93EF: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* D93F1: lea edi, [edi + edi*2] */
    edi = (edi + edi * 2);
    /* D93F4: lea edi, [ecx + edi*2] */
    edi = (ecx + edi * 2);
    /* D93F7: mov edi, dword ptr [edi*4 + 0x39fba8] */
    edi = U32((edi * 4 + 0x39FBA8u), 0);
    /* D93FE: mov edi, dword ptr [edi*4 + 0x4647d8] */
    edi = U32((edi * 4 + 0x4647D8u), 0);
    /* D9405: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* D9408: mov dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(0x0u);
    /* D940F: mov edi, dword ptr [0x557a70] */
    edi = U32(0x00557A70u, 0);
    /* D9415: mov dword ptr [eax + 0x20], edi */
    U32((eax + 0x20u), 0) = (uint32_t)(edi);
    /* D9418: mov edi, dword ptr [0x557a74] */
    edi = U32(0x00557A74u, 0);
    /* D941E: mov dword ptr [eax + 0x24], edi */
    U32((eax + 0x24u), 0) = (uint32_t)(edi);
    /* D9421: mov edi, dword ptr [0x557a78] */
    edi = U32(0x00557A78u, 0);
    /* D9427: mov dword ptr [eax + 0x28], edi */
    U32((eax + 0x28u), 0) = (uint32_t)(edi);
    /* D942A: mov edi, dword ptr [0x557a7c] */
    edi = U32(0x00557A7Cu, 0);
    /* D9430: movss xmm1, dword ptr [esp + 0x40] */
    xm1.u[0] = P_U32((esp + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D9436: mov dword ptr [eax + 0x2c], edi */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edi);
    /* D9439: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* D943F: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* D9443: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* D9445: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* D9449: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* D944F: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* D9453: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* D9456: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* D945A: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* D945D: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* D9461: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* D9464: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* D946B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D946C: add ecx, 3 */
    ecx = lf_add(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D946F: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* D9472: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D9475: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* D9479: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
    /* D9480: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* D9484: jl 0xd92c3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D92C3; }
    /* D948A: mov eax, dword ptr [ebx + 0x180] */
    eax = U32((ebx + 0x180u), 0);
    /* D9490: mov edx, dword ptr [0x464a18] */
    edx = U32(0x00464A18u, 0);
    /* D9496: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* D9499: movss xmm2, dword ptr [0x5719bc] */
    xm2.u[0] = U32(0x005719BCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D94A1: movss xmm1, dword ptr [0x571930] */
    xm1.u[0] = U32(0x00571930u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D94A9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D94AB: mov dword ptr [eax + 0x34], edx */
    U32((eax + 0x34u), 0) = (uint32_t)(edx);
    /* D94AE: mov ecx, dword ptr [0x570168] */
    ecx = U32(0x00570168u, 0);
    /* D94B4: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* D94B7: mov ecx, dword ptr [0x57016c] */
    ecx = U32(0x0057016Cu, 0);
    /* D94BD: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* D94C0: mov ecx, dword ptr [0x570170] */
    ecx = U32(0x00570170u, 0);
    /* D94C6: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* D94C9: mov ecx, dword ptr [0x570174] */
    ecx = U32(0x00570174u, 0);
    /* D94CF: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* D94D2: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* D94D8: mulss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    /* D94DC: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* D94E2: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* D94E5: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* D94E9: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D94EF: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* D94F3: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* D94F7: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* D94FB: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* D94FF: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D9502: subss xmm1, dword ptr [esp + 0x28] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x28u), 0);
    /* D9508: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* D950E: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* D9512: movss xmm1, dword ptr [0x571a70] */
    xm1.u[0] = U32(0x00571A70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D951A: subss xmm1, dword ptr [esp + 0x2c] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x2Cu), 0);
    /* D9520: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D9522: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* D9528: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* D952C: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* D952F: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* D9535: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* D9539: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* D953C: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* D9540: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* D9543: movaps xmm1, xmmword ptr [0x557d50] */
    lf_load_ps(&xm1, 0x00557D50u);
    /* D954A: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* D954E: movss xmm1, dword ptr [0x5719d8] */
    xm1.u[0] = U32(0x005719D8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D9556: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
    /* D955D: mov eax, dword ptr [ebx + 0x17c] */
    eax = U32((ebx + 0x17Cu), 0);
    /* D9563: movss dword ptr [eax + 0x30], xmm7 */
    U32((eax + 0x30u), 0) = xm7.u[0];
    /* D9568: movss dword ptr [eax + 0x34], xmm5 */
    U32((eax + 0x34u), 0) = xm5.u[0];
    /* D956D: mov ecx, dword ptr [0x5701c0] */
    ecx = U32(0x005701C0u, 0);
    /* D9573: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* D9576: mov ecx, dword ptr [0x5701c4] */
    ecx = U32(0x005701C4u, 0);
    /* D957C: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* D957F: mov ecx, dword ptr [0x5701c8] */
    ecx = U32(0x005701C8u, 0);
    /* D9585: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* D9588: mov ecx, dword ptr [0x5701cc] */
    ecx = U32(0x005701CCu, 0);
    /* D958E: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* D9591: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D9597: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* D959B: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* D959F: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* D95A5: mulss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    /* D95A9: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* D95AF: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* D95B3: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* D95B7: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* D95BA: subss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x28u), 0);
    /* D95C0: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D95C6: movss xmm0, dword ptr [0x571a50] */
    xm0.u[0] = U32(0x00571A50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D95CE: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* D95D2: subss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x2Cu), 0);
    /* D95D8: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D95DA: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* D95E0: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* D95E4: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* D95E7: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* D95ED: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* D95F1: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* D95F4: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* D95F8: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* D95FB: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* D9602: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* D9606: mov dword ptr [eax + 0x3c], 0xf9a50 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xF9A50u);
    /* D960D: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* D9612: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* D9616: lea esi, [eax + ecx + 4] */
    esi = (eax + ecx + 0x4u);
    /* D961A: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* D961C: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* D961F: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D9621: jne 0xd9627 */
    if (CC_NE(fl)) goto L_D9627;
    /* D9623: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D9625: jmp 0xd9648 */
    goto L_D9648;
L_D9627: ;
    /* D9627: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D9629: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* D962C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D962E: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D9630: je 0xd9635 */
    if (CC_E(fl)) goto L_D9635;
    /* D9632: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_D9635: ;
    /* D9635: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* D9638: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D963A: jne 0xd9640 */
    if (CC_NE(fl)) goto L_D9640;
    /* D963C: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D963E: jmp 0xd9645 */
    goto L_D9645;
L_D9640: ;
    /* D9640: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D9642: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D9645: ;
    /* D9645: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_D9648: ;
    /* D9648: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* D964C: movss xmm0, dword ptr [0x57192c] */
    xm0.u[0] = U32(0x0057192Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D9654: mov dword ptr [eax + 0x40], ecx */
    U32((eax + 0x40u), 0) = (uint32_t)(ecx);
    /* D9657: movss xmm1, dword ptr [0x571aac] */
    xm1.u[0] = U32(0x00571AACu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D965F: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D9662: mov dword ptr [ebx + 0x188], eax */
    U32((ebx + 0x188u), 0) = (uint32_t)(eax);
    /* D9668: mov ecx, dword ptr [0x464a20] */
    ecx = U32(0x00464A20u, 0);
    /* D966E: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* D9671: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D9677: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* D967B: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* D967E: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* D9682: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* D9688: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* D968C: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* D968F: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* D9695: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* D9699: movss xmm1, dword ptr [0x571b24] */
    xm1.u[0] = U32(0x00571B24u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D96A1: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* D96A4: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* D96A8: movss xmm0, dword ptr [0x5719e4] */
    xm0.u[0] = U32(0x005719E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D96B0: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* D96B6: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* D96BC: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* D96C0: movss xmm1, dword ptr [0x571afc] */
    xm1.u[0] = U32(0x00571AFCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D96C8: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* D96CB: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* D96CF: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D96D5: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* D96D9: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* D96DD: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* D96E3: mov dword ptr [eax + 0x34], edx */
    U32((eax + 0x34u), 0) = (uint32_t)(edx);
    /* D96E6: mulss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    /* D96EA: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* D96F0: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* D96F4: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* D96F8: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* D96FB: subss xmm0, dword ptr [esp + 0x38] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x38u), 0);
    /* D9701: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* D9707: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* D970B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D970D: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* D9710: subss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x3Cu), 0);
    /* D9716: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* D971C: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* D9720: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* D9723: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* D9727: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* D972A: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* D972E: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* D9731: movaps xmm0, xmmword ptr [0x557d30] */
    lf_load_ps(&xm0, 0x00557D30u);
    /* D9738: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* D973C: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
    /* D9743: mov ecx, dword ptr [ebx + 0x254] */
    ecx = U32((ebx + 0x254u), 0);
    /* D9749: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D974B: mov eax, dword ptr [ebx + 0x264] */
    eax = U32((ebx + 0x264u), 0);
    /* D9751: je 0xd9767 */
    if (CC_E(fl)) goto L_D9767;
    /* D9753: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D9754: je 0xd9760 */
    if (CC_E(fl)) goto L_D9760;
    /* D9756: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D9757: jne 0xd9767 */
    if (CC_NE(fl)) goto L_D9767;
    /* D9759: mov ecx, 0x15 */
    ecx = 0x15u;
    /* D975E: jmp 0xd9769 */
    goto L_D9769;
L_D9760: ;
    /* D9760: mov ecx, 9 */
    ecx = 0x9u;
    /* D9765: jmp 0xd9769 */
    goto L_D9769;
L_D9767: ;
    /* D9767: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_D9769: ;
    /* D9769: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D9771: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D9773: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D9776: mov ecx, dword ptr [eax + 0x41a730] */
    ecx = U32((eax + 0x41A730u), 0);
    /* D977C: mov dword ptr [ebx + 0x294], ecx */
    U32((ebx + 0x294u), 0) = (uint32_t)(ecx);
    /* D9782: mov eax, dword ptr [eax + 0x41a734] */
    eax = U32((eax + 0x41A734u), 0);
    /* D9788: mov ecx, dword ptr [ebx + 0x228] */
    ecx = U32((ebx + 0x228u), 0);
    /* D978E: lea edi, [ebx + 0x294] */
    edi = (ebx + 0x294u);
    /* D9794: mov dword ptr [ebx + 0x298], eax */
    U32((ebx + 0x298u), 0) = (uint32_t)(eax);
    /* D979A: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* D979E: movss dword ptr [ebx + 0x2a0], xmm5 */
    U32((ebx + 0x2A0u), 0) = xm5.u[0];
    /* D97A6: movss dword ptr [ebx + 0x29c], xmm0 */
    U32((ebx + 0x29Cu), 0) = xm0.u[0];
    /* D97AE: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* D97B2: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* D97B8: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D97BB: lea esi, [eax + ecx + 4] */
    esi = (eax + ecx + 0x4u);
    /* D97BF: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* D97C1: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* D97C4: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D97C6: jne 0xd97cc */
    if (CC_NE(fl)) goto L_D97CC;
    /* D97C8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D97CA: jmp 0xd97f1 */
    goto L_D97F1;
L_D97CC: ;
    /* D97CC: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* D97CE: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* D97D1: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D97D3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D97D5: je 0xd97de */
    if (CC_E(fl)) goto L_D97DE;
    /* D97D7: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_D97DE: ;
    /* D97DE: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* D97E1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D97E3: jne 0xd97e9 */
    if (CC_NE(fl)) goto L_D97E9;
    /* D97E5: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D97E7: jmp 0xd97ee */
    goto L_D97EE;
L_D97E9: ;
    /* D97E9: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D97EB: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D97EE: ;
    /* D97EE: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_D97F1: ;
    /* D97F1: lea esi, [eax + 8] */
    esi = (eax + 0x8u);
    /* D97F4: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* D97F8: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* D97FB: mov dword ptr [ebx + 0x22c], esi */
    U32((ebx + 0x22Cu), 0) = (uint32_t)(esi);
    /* D9801: mov ecx, dword ptr [0x464994] */
    ecx = U32(0x00464994u, 0);
    /* D9807: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9808: push 0xbe4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0xBE4CCCCDu;
    /* D980D: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* D9811: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9812: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* D9816: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9817: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* D981B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D981C: movss dword ptr [esp + 0x64], xmm5 */
    P_U32((esp + 0x64u), 0) = xm5.u[0];
    /* D9822: movss dword ptr [esp + 0x68], xmm5 */
    P_U32((esp + 0x68u), 0) = xm5.u[0];
    /* D9828: movss dword ptr [esp + 0x6c], xmm5 */
    P_U32((esp + 0x6Cu), 0) = xm5.u[0];
    /* D982E: movss dword ptr [esp + 0x70], xmm5 */
    P_U32((esp + 0x70u), 0) = xm5.u[0];
    /* D9834: movss dword ptr [esp + 0x5c], xmm7 */
    P_U32((esp + 0x5Cu), 0) = xm7.u[0];
    /* D983A: movss dword ptr [esp + 0x60], xmm7 */
    P_U32((esp + 0x60u), 0) = xm7.u[0];
    /* D9840: movss dword ptr [esp + 0x54], xmm7 */
    P_U32((esp + 0x54u), 0) = xm7.u[0];
    /* D9846: movss dword ptr [esp + 0x58], xmm7 */
    P_U32((esp + 0x58u), 0) = xm7.u[0];
    /* D984C: call 0x1c08e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C08E0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D9851: movss xmm0, dword ptr [0x3b1b4c] */
    xm0.u[0] = U32(0x003B1B4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D9859: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* D985D: movss xmm1, dword ptr [0x3b1be4] */
    xm1.u[0] = U32(0x003B1BE4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D9865: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* D986B: movss xmm0, dword ptr [0x5719a4] */
    xm0.u[0] = U32(0x005719A4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D9873: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* D9879: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* D987D: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* D9883: movss xmm0, dword ptr [0x5719fc] */
    xm0.u[0] = U32(0x005719FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D988B: movss dword ptr [esp + 0x48], xmm7 */
    P_U32((esp + 0x48u), 0) = xm7.u[0];
    /* D9891: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* D9895: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D9898: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* D989C: subss xmm0, dword ptr [esp + 0x40] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x40u), 0);
    /* D98A2: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* D98A8: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* D98AC: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* D98B0: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* D98B4: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* D98B7: subss xmm0, dword ptr [esp + 0x44] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x44u), 0);
    /* D98BD: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* D98C3: movss xmm0, dword ptr [0x571a74] */
    xm0.u[0] = U32(0x00571A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D98CB: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* D98D1: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* D98D5: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* D98DB: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* D98DF: movss xmm0, dword ptr [0x571b2c] */
    xm0.u[0] = U32(0x00571B2Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D98E7: movss dword ptr [esp + 0x4c], xmm7 */
    P_U32((esp + 0x4Cu), 0) = xm7.u[0];
    /* D98ED: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* D98F1: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* D98F5: subss xmm7, dword ptr [esp + 0x40] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x40u), 0);
    /* D98FB: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* D98FF: subss xmm0, dword ptr [esp + 0x44] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x44u), 0);
    /* D9905: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* D990B: movss dword ptr [esp + 0x18], xmm7 */
    P_U32((esp + 0x18u), 0) = xm7.u[0];
    /* D9911: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* D9917: lea ecx, [ebx + 0x34] */
    ecx = (ebx + 0x34u);
    /* D991A: mov dword ptr [esp + 0x28], 2 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x2u);
    /* D9922: jmp 0xd9930 */
    goto L_D9930;
L_D9930: ;
    /* D9930: mov eax, dword ptr [ebx + 0x228] */
    eax = U32((ebx + 0x228u), 0);
    /* D9936: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D993C: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* D9940: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* D9944: lea esi, [edx + eax + 4] */
    esi = (edx + eax + 0x4u);
    /* D9948: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* D994A: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* D994D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D994F: je 0xd9976 */
    if (CC_E(fl)) goto L_D9976;
    /* D9951: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D9953: mov dword ptr [edx + 0x10], edi */
    U32((edx + 0x10u), 0) = (uint32_t)(edi);
    /* D9956: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* D9958: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D995A: je 0xd9963 */
    if (CC_E(fl)) goto L_D9963;
    /* D995C: mov dword ptr [edx + 4], 0 */
    U32((edx + 0x4u), 0) = (uint32_t)(0x0u);
L_D9963: ;
    /* D9963: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* D9966: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D9968: jne 0xd996e */
    if (CC_NE(fl)) goto L_D996E;
    /* D996A: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D996C: jmp 0xd9973 */
    goto L_D9973;
L_D996E: ;
    /* D996E: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D9970: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D9973: ;
    /* D9973: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_D9976: ;
    /* D9976: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* D997A: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D997D: mov dword ptr [eax + 0x38], edx */
    U32((eax + 0x38u), 0) = (uint32_t)(edx);
    /* D9980: mov dword ptr [ecx - 4], eax */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* D9983: mov eax, dword ptr [ebx + 0x228] */
    eax = U32((ebx + 0x228u), 0);
    /* D9989: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D998F: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* D9993: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* D9997: lea esi, [edx + eax + 4] */
    esi = (edx + eax + 0x4u);
    /* D999B: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* D999D: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* D99A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D99A2: je 0xd99c9 */
    if (CC_E(fl)) goto L_D99C9;
    /* D99A4: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D99A6: mov dword ptr [edx + 0x10], edi */
    U32((edx + 0x10u), 0) = (uint32_t)(edi);
    /* D99A9: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* D99AB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D99AD: je 0xd99b6 */
    if (CC_E(fl)) goto L_D99B6;
    /* D99AF: mov dword ptr [edx + 4], 0 */
    U32((edx + 0x4u), 0) = (uint32_t)(0x0u);
L_D99B6: ;
    /* D99B6: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* D99B9: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D99BB: jne 0xd99c1 */
    if (CC_NE(fl)) goto L_D99C1;
    /* D99BD: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D99BF: jmp 0xd99c6 */
    goto L_D99C6;
L_D99C1: ;
    /* D99C1: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D99C3: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D99C6: ;
    /* D99C6: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_D99C9: ;
    /* D99C9: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* D99CD: mov dword ptr [eax + 0x40], edx */
    U32((eax + 0x40u), 0) = (uint32_t)(edx);
    /* D99D0: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* D99D4: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* D99D8: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D99DB: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* D99DD: mov eax, dword ptr [ecx - 4] */
    eax = U32((ecx + 0xFFFFFFFCu), 0);
    /* D99E0: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D99E2: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* D99E6: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* D99E9: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* D99ED: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* D99F0: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* D99F4: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* D99F7: movaps xmm0, xmmword ptr [0x4084d0] */
    lf_load_ps(&xm0, 0x004084D0u);
    /* D99FE: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* D9A02: mov edx, 0x1c1cf0 */
    edx = 0x1C1CF0u;
    /* D9A07: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* D9A0A: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* D9A0C: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* D9A0E: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* D9A12: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* D9A15: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* D9A19: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* D9A1C: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* D9A20: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* D9A23: movaps xmm0, xmmword ptr [0x4084d0] */
    lf_load_ps(&xm0, 0x004084D0u);
    /* D9A2A: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* D9A2E: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* D9A31: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* D9A35: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D9A38: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D9A39: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* D9A3D: jne 0xd9930 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D9930; }
    /* D9A43: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* D9A46: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D9A48: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9A49: jne 0xd9af2 */
    if (CC_NE(fl)) goto L_D9AF2;
    /* D9A4F: call 0xda4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000DA4B0)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* D9A54: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D9A5C: mov byte ptr [ebx + 0x8e4], 0 */
    U8((ebx + 0x8E4u), 0) = (uint8_t)(0x0u);
    /* D9A63: movss dword ptr [ebx + 0x18], xmm0 */
    U32((ebx + 0x18u), 0) = xm0.u[0];
    /* D9A68: movss dword ptr [ebx + 0x1c], xmm0 */
    U32((ebx + 0x1Cu), 0) = xm0.u[0];
    /* D9A6D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D9A70: mov eax, ebx */
    eax = ebx;
    /* D9A72: movss dword ptr [ebx + 0x20], xmm0 */
    U32((ebx + 0x20u), 0) = xm0.u[0];
    /* D9A77: movss dword ptr [ebx + 0x24], xmm0 */
    U32((ebx + 0x24u), 0) = xm0.u[0];
    /* D9A7C: call 0xde0f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000DE0F0)(eax);
    /* D9A81: movss xmm0, dword ptr [0x5719fc] */
    xm0.u[0] = U32(0x005719FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D9A89: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* D9A8C: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D9A8F: movss dword ptr [ebx + 0x28], xmm0 */
    U32((ebx + 0x28u), 0) = xm0.u[0];
    /* D9A94: movss xmm0, dword ptr [0x571b2c] */
    xm0.u[0] = U32(0x00571B2Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D9A9C: movss dword ptr [ebx + 0x2c], xmm0 */
    U32((ebx + 0x2Cu), 0) = xm0.u[0];
    /* D9AA1: mov byte ptr [0x4d45fa], 0 */
    U8(0x004D45FAu, 0) = (uint8_t)(0x0u);
    /* D9AA8: je 0xd9ab0 */
    if (CC_E(fl)) goto L_D9AB0;
    /* D9AAA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D9AAB: je 0xd9ae8 */
    if (CC_E(fl)) goto L_D9AE8;
    /* D9AAD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D9AAE: jne 0xd9abb */
    if (CC_NE(fl)) goto L_D9ABB;
L_D9AB0: ;
    /* D9AB0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* D9AB2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_D9AB4: ;
    /* D9AB4: mov eax, ebx */
    eax = ebx;
    /* D9AB6: call 0xe16d0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_000E16D0)(eax, P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_D9ABB: ;
    /* D9ABB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D9ABE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D9AC0: mov esi, ebx */
    esi = ebx;
    /* D9AC2: movss dword ptr [ebx + 0x714], xmm0 */
    U32((ebx + 0x714u), 0) = xm0.u[0];
    /* D9ACA: call 0xdad10 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000DAD10)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* D9ACF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D9AD1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9AD2: call 0xe20a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E20A0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* D9AD7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D9AD8: mov byte ptr [ebx + 0x290], 1 */
    U8((ebx + 0x290u), 0) = (uint8_t)(0x1u);
    /* D9ADF: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* D9AE1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D9AE2: mov esp, ebp */
    esp = ebp;
    /* D9AE4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D9AE5: ret 0xc */
    goto Lret;
L_D9AE8: ;
    /* D9AE8: mov eax, dword ptr [0x571a18] */
    eax = U32(0x00571A18u, 0);
    /* D9AED: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D9AEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9AF0: jmp 0xd9ab4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_D9AB4; }
L_D9AF2: ;
    /* D9AF2: call 0xdb2d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000DB2D0)(P_U32(esp, 0));
    esp += 4;
    /* D9AF7: mov eax, ebx */
    eax = ebx;
    /* D9AF9: call 0xe10a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E10A0)(eax);
    /* D9AFE: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* D9B01: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D9B04: mov byte ptr [ebx + 0x8e4], 3 */
    U8((ebx + 0x8E4u), 0) = (uint8_t)(0x3u);
    /* D9B0B: je 0xd9ab0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_D9AB0; }
    /* D9B0D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D9B0E: je 0xd9b1e */
    if (CC_E(fl)) goto L_D9B1E;
    /* D9B10: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D9B11: jne 0xd9abb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D9ABB; }
    /* D9B13: mov ecx, dword ptr [0x571a18] */
    ecx = U32(0x00571A18u, 0);
    /* D9B19: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D9B1B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9B1C: jmp 0xd9ab4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_D9AB4; }
L_D9B1E: ;
    /* D9B1E: mov edx, dword ptr [0x571a18] */
    edx = U32(0x00571A18u, 0);
    /* D9B24: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D9B26: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9B27: jmp 0xd9ab4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_D9AB4; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
