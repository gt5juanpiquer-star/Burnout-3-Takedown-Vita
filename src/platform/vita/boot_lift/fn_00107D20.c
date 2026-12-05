/* 0x00107D20 — elevado automáticamente de 1331 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — narrow phase (+0x20C == 1 ? FUN_00107950 : FUN_0010AAD0) -> +0x212 @0x00109EE6 || `FUN_00107950` @0x00107950..0x00107E82, the arm every body with `+0x20C == 1` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00011640(void);
extern void fn_00013D60(void);
extern void fn_00031540(void);
extern void fn_001B0D60(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_f_f)(uint32_t, uint32_t, uint32_t, uint32_t, float, float);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

extern uint32_t xb_hi_xm6, xb_hi_xm7;
unsigned b3_nb[4];
uint32_t fn_00107D20(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(3028);
    { extern int xk_colcnt(void); extern void boot_log(const char *, ...); static unsigned ne_; if (xk_colcnt()) { extern unsigned b3_nb[4]; ne_++; if ((ne_ % 400) == 1) boot_log("NARROW107D20 entradas=%u recortes=%u (>=3 vertices=%u) a0=%X a1=%X", ne_, b3_nb[0], b3_nb[1], a_s0, a_s1); } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1264), esp;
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
    esp = lf_base + 1264 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_107D20: ;
    /* 107D20: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107D21: mov ebx, esp */
    ebx = esp;
    /* 107D23: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107D24: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 107D27: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 107D2A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107D2B: mov ebp, esp */
    ebp = esp;
    /* 107D2D: sub esp, 0x3f8 */
    esp = lf_sub(&fl, esp, 0x3F8u, 0xFFFFFFFFu, 0x80000000u);
    /* 107D33: movaps xmm0, xmmword ptr [0x40a9b0] */
    lf_load_ps(&xm0, 0x0040A9B0u);
    /* 107D3A: mov ecx, dword ptr [ebx + 0x2c] */
    ecx = U32((ebx + 0x2Cu), 0);
    /* 107D3D: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 107D40: movaps xmmword ptr [ebp - 0x50], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFB0u), &xm0);
    /* 107D44: movaps xmm0, xmmword ptr [0x40a9c0] */
    lf_load_ps(&xm0, 0x0040A9C0u);
    /* 107D4B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 107D4D: movaps xmmword ptr [ebp - 0x60], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFA0u), &xm0);
    /* 107D51: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 107D54: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 107D57: cmp dword ptr [edx], eax */
    (void)lf_sub(&fl, U32((edx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 107D59: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107D5A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107D5B: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 107D5E: mov dword ptr [ebp - 0x74], eax */
    U32((ebp + 0xFFFFFF8Cu), 0) = (uint32_t)(eax);
    /* 107D61: movaps xmmword ptr [ebp - 0x70], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF90u), &xm0);
    /* 107D65: movaps xmmword ptr [ebp - 0x40], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFC0u), &xm0);
    /* 107D69: mov dword ptr [ebp - 0x7c], eax */
    U32((ebp + 0xFFFFFF84u), 0) = (uint32_t)(eax);
    /* 107D6C: jle 0x10824a */
    if (CC_LE(fl)) goto L_10824A;
    /* 107D72: lea ecx, [ebp - 0xf0] */
    ecx = (ebp + 0xFFFFFF10u);
    /* 107D78: mov dword ptr [ebp - 0x98], ecx */
    U32((ebp + 0xFFFFFF68u), 0) = (uint32_t)(ecx);
    /* 107D7E: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
L_107D81: ;
    /* 107D81: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 107D84: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 107D87: add eax, dword ptr [ebp - 0x24] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFDCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 107D8A: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 107D8D: mov esi, dword ptr [ebx + 0x10] */
    esi = U32((ebx + 0x10u), 0);
    /* 107D90: movaps xmm4, xmmword ptr [esi] */
    lf_load_ps(&xm4, (esi));
    /* 107D93: movaps xmm5, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm5, (esi + 0x10u));
    /* 107D97: movaps xmm6, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm6, (esi + 0x20u));
    /* 107D9B: movaps xmm7, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm7, (esi + 0x30u));
    /* 107D9F: mov esi, dword ptr [ebp - 0x2c] */
    esi = U32((ebp + 0xFFFFFFD4u), 0);
    /* 107DA2: mov edi, dword ptr [ebp - 0x98] */
    edi = U32((ebp + 0xFFFFFF68u), 0);
    /* 107DA8: mov ecx, 3 */
    ecx = 0x3u;
L_107DAD: ;
    /* 107DAD: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107DB1: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 107DB5: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 107DB8: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 107DBB: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 107DC0: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 107DC4: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 107DC7: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 107DCA: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 107DCF: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 107DD3: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 107DD6: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 107DD9: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 107DDC: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 107DDF: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 107DE2: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 107DE3: jne 0x107dad */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_107DAD; }
    /* 107DE5: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 107DE8: movss xmm7, dword ptr [esi] */
    xm7.u[0] = U32((esi), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 107DEC: movss xmm6, dword ptr [esi + 0x10] */
    xm6.u[0] = U32((esi + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 107DF1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 107DF3: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 107DF5: lea ecx, [ebp - 0xf0] */
    ecx = (ebp + 0xFFFFFF10u);
    /* 107DFB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107DFC: lea edx, [ebp - 0x300] */
    edx = (ebp + 0xFFFFFD00u);
    /* 107E02: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107E03: call 0x1b0d60 */
    xb_pila_sp = esp - 16;
    xb_hi_xm6 = xm6.u[0]; xb_hi_xm7 = xm7.u[0]; /* HIDIN */
    eax = ((lfs_uint32_t_u_u_u_u_f_f)fn_001B0D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), xm7.f[0], xm6.f[0]); { extern unsigned b3_nb[4]; b3_nb[0]++; if ((int32_t)eax >= 3) b3_nb[1]++; }
    /* 107E08: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 107E0B: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 107E0E: jl 0x108045 */
    if (CC_L(fl)) goto L_108045;
    /* 107E14: movss xmm7, dword ptr [esi + 8] */
    xm7.u[0] = U32((esi + 0x8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 107E19: movss xmm6, dword ptr [esi + 0x18] */
    xm6.u[0] = U32((esi + 0x18u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 107E1E: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 107E20: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107E21: lea eax, [ebp - 0x300] */
    eax = (ebp + 0xFFFFFD00u);
    /* 107E27: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107E28: lea ecx, [ebp - 0x3f0] */
    ecx = (ebp + 0xFFFFFC10u);
    /* 107E2E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107E2F: call 0x1b0d60 */
    xb_pila_sp = esp - 16;
    xb_hi_xm6 = xm6.u[0]; xb_hi_xm7 = xm7.u[0]; /* HIDIN */
    eax = ((lfs_uint32_t_u_u_u_u_f_f)fn_001B0D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), xm7.f[0], xm6.f[0]); { extern unsigned b3_nb[4]; b3_nb[0]++; if ((int32_t)eax >= 3) b3_nb[1]++; }
    /* 107E34: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 107E37: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 107E3A: jl 0x108045 */
    if (CC_L(fl)) goto L_108045;
    /* 107E40: movss xmm7, dword ptr [esi + 4] */
    xm7.u[0] = U32((esi + 0x4u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 107E45: movss xmm6, dword ptr [esi + 0x14] */
    xm6.u[0] = U32((esi + 0x14u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 107E4A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 107E4C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107E4D: lea edx, [ebp - 0x3f0] */
    edx = (ebp + 0xFFFFFC10u);
    /* 107E53: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107E54: lea eax, [ebp - 0x300] */
    eax = (ebp + 0xFFFFFD00u);
    /* 107E5A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107E5B: call 0x1b0d60 */
    xb_pila_sp = esp - 16;
    xb_hi_xm6 = xm6.u[0]; xb_hi_xm7 = xm7.u[0]; /* HIDIN */
    eax = ((lfs_uint32_t_u_u_u_u_f_f)fn_001B0D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), xm7.f[0], xm6.f[0]); { extern unsigned b3_nb[4]; b3_nb[0]++; if ((int32_t)eax >= 3) b3_nb[1]++; }
    /* 107E60: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 107E63: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 107E66: jl 0x108045 */
    if (CC_L(fl)) goto L_108045;
    /* 107E6C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 107E6F: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 107E72: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 107E75: mov esi, dword ptr [ebp - 0x24] */
    esi = U32((ebp + 0xFFFFFFDCu), 0);
    /* 107E78: movaps xmm0, xmmword ptr [esi + ecx + 0x30] */
    lf_load_ps(&xm0, (esi + ecx + 0x30u));
    /* 107E7D: movaps xmm1, xmmword ptr [ebp - 0x40] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFFC0u));
    /* 107E81: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 107E84: movaps xmm0, xmmword ptr [ebp - 0x300] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFD00u));
    /* 107E8B: mov byte ptr [ebp - 1], 1 */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(0x1u);
    /* 107E8F: movaps xmmword ptr [ebp - 0x40], xmm1 */
    lf_store_ps((ebp + 0xFFFFFFC0u), &xm1);
    /* 107E93: jle 0x107f49 */
    if (CC_LE(fl)) goto L_107F49;
    /* 107E99: lea ecx, [ebp - 0x50] */
    ecx = (ebp + 0xFFFFFFB0u);
    /* 107E9C: mov dword ptr [ebp - 0x94], ecx */
    U32((ebp + 0xFFFFFF6Cu), 0) = (uint32_t)(ecx);
    /* 107EA2: lea ecx, [ebp - 0x60] */
    ecx = (ebp + 0xFFFFFFA0u);
    /* 107EA5: lea esi, [eax - 1] */
    esi = (eax + 0xFFFFFFFFu);
    /* 107EA8: mov dword ptr [ebp - 0x28], ecx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ecx);
    /* 107EAB: lea ecx, [ebp - 0x2f0] */
    ecx = (ebp + 0xFFFFFD10u);
    /* 107EB1: mov dword ptr [ebp - 0x2c], esi */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(esi);
L_107EB4: ;
    /* 107EB4: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 107EB7: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 107EBA: movaps xmmword ptr [ebp - 0x20], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFE0u), &xm0);
    /* 107EBE: mov dword ptr [ebp - 0x78], ecx */
    U32((ebp + 0xFFFFFF88u), 0) = (uint32_t)(ecx);
    /* 107EC1: mov esi, dword ptr [ebp - 0x94] */
    esi = U32((ebp + 0xFFFFFF6Cu), 0);
    /* 107EC7: mov edi, dword ptr [ebp - 0x78] */
    edi = U32((ebp + 0xFFFFFF88u), 0);
    /* 107ECA: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 107ECD: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 107ED0: movaps xmmword ptr [ebp - 0xc0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF40u), &xm0);
    /* 107ED7: mov esi, dword ptr [ebp - 0xc0] */
    esi = U32((ebp + 0xFFFFFF40u), 0);
    /* 107EDD: mov dword ptr [ebp - 0x50], esi */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(esi);
    /* 107EE0: mov esi, dword ptr [ebp - 0xbc] */
    esi = U32((ebp + 0xFFFFFF44u), 0);
    /* 107EE6: mov dword ptr [ebp - 0x4c], esi */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(esi);
    /* 107EE9: mov esi, dword ptr [ebp - 0xb8] */
    esi = U32((ebp + 0xFFFFFF48u), 0);
    /* 107EEF: mov dword ptr [ebp - 0x48], esi */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(esi);
    /* 107EF2: mov esi, dword ptr [ebp - 0xb4] */
    esi = U32((ebp + 0xFFFFFF4Cu), 0);
    /* 107EF8: mov dword ptr [ebp - 0x44], esi */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(esi);
    /* 107EFB: mov dword ptr [ebp - 0x78], ecx */
    U32((ebp + 0xFFFFFF88u), 0) = (uint32_t)(ecx);
    /* 107EFE: mov esi, dword ptr [ebp - 0x28] */
    esi = U32((ebp + 0xFFFFFFD8u), 0);
    /* 107F01: mov edi, dword ptr [ebp - 0x78] */
    edi = U32((ebp + 0xFFFFFF88u), 0);
    /* 107F04: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 107F07: maxps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_maxss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], lf_s.f[3]);
    }
    /* 107F0A: movaps xmmword ptr [ebp - 0x90], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF70u), &xm0);
    /* 107F11: mov esi, dword ptr [ebp - 0x90] */
    esi = U32((ebp + 0xFFFFFF70u), 0);
    /* 107F17: movaps xmm0, xmmword ptr [ebp - 0x20] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFE0u));
    /* 107F1B: mov dword ptr [ebp - 0x60], esi */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(esi);
    /* 107F1E: mov esi, dword ptr [ebp - 0x8c] */
    esi = U32((ebp + 0xFFFFFF74u), 0);
    /* 107F24: mov dword ptr [ebp - 0x5c], esi */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(esi);
    /* 107F27: mov esi, dword ptr [ebp - 0x88] */
    esi = U32((ebp + 0xFFFFFF78u), 0);
    /* 107F2D: mov dword ptr [ebp - 0x58], esi */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(esi);
    /* 107F30: mov esi, dword ptr [ebp - 0x84] */
    esi = U32((ebp + 0xFFFFFF7Cu), 0);
    /* 107F36: mov dword ptr [ebp - 0x54], esi */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(esi);
    /* 107F39: mov esi, dword ptr [ebp - 0x2c] */
    esi = U32((ebp + 0xFFFFFFD4u), 0);
    /* 107F3C: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 107F3F: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 107F40: mov dword ptr [ebp - 0x2c], esi */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(esi);
    /* 107F43: jne 0x107eb4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_107EB4; }
L_107F49: ;
    /* 107F49: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 107F51: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 107F54: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 107F58: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* 107F5C: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 107F5F: movss dword ptr [ebp - 8], xmm2 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm2.u[0];
    /* 107F64: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 107F68: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 107F6B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 107F6F: lea ecx, [eax + ecx + 0x30] */
    ecx = (eax + ecx + 0x30u);
    /* 107F73: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 107F76: movaps xmmword ptr [ebp - 0x20], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFE0u), &xm0);
    /* 107F7A: mov dword ptr [ebp - 0x28], ecx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ecx);
    /* 107F7D: mov esi, dword ptr [ebx + 0x10] */
    esi = U32((ebx + 0x10u), 0);
    /* 107F80: mov edi, dword ptr [ebp - 0x28] */
    edi = U32((ebp + 0xFFFFFFD8u), 0);
    /* 107F83: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107F87: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 107F8B: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 107F8E: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 107F93: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 107F97: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 107F9B: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 107F9E: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 107FA3: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 107FA7: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 107FAB: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 107FAE: movaps xmmword ptr [ebp - 0x100], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF00u), &xm0);
    /* 107FB5: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 107FB8: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* 107FBB: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 107FBE: mov edi, dword ptr [ebp - 0x28] */
    edi = U32((ebp + 0xFFFFFFD8u), 0);
    /* 107FC1: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107FC5: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 107FC9: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 107FCC: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 107FD0: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 107FD5: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 107FD9: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 107FDD: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 107FE0: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 107FE5: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 107FE9: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 107FED: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 107FF0: movaps xmmword ptr [ebp - 0xb0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF50u), &xm0);
    /* 107FF7: mov ecx, dword ptr [ebp - 0xb0] */
    ecx = U32((ebp + 0xFFFFFF50u), 0);
    /* 107FFD: mov eax, dword ptr [ebp - 0xac] */
    eax = U32((ebp + 0xFFFFFF54u), 0);
    /* 108003: movaps xmm0, xmmword ptr [ebp - 0x70] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF90u));
    /* 108007: movaps xmm1, xmmword ptr [ebp - 0xb0] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFF50u));
    /* 10800E: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 108011: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 108014: mov eax, dword ptr [ebp - 0xa4] */
    eax = U32((ebp + 0xFFFFFF5Cu), 0);
    /* 10801A: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* 10801D: mov ecx, dword ptr [ebp - 0xa8] */
    ecx = U32((ebp + 0xFFFFFF58u), 0);
    /* 108023: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 108026: mov eax, dword ptr [ebp - 0x7c] */
    eax = U32((ebp + 0xFFFFFF84u), 0);
    /* 108029: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 10802C: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 10802F: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 108032: movaps xmmword ptr [ebp - 0x70], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF90u), &xm0);
    /* 108036: mov cx, word ptr [ecx + eax*2] */
    SET_LO16(ecx, U16((ecx + eax * 2), 0));
    /* 10803A: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 10803D: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 108040: inc dword ptr [ebp - 0x74] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFF8Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFF8Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 108043: jmp 0x108048 */
    goto L_108048;
L_108045: ;
    /* 108045: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
L_108048: ;
    /* 108048: mov eax, dword ptr [ebp - 0x7c] */
    eax = U32((ebp + 0xFFFFFF84u), 0);
    /* 10804B: mov edi, dword ptr [ebp - 0x24] */
    edi = U32((ebp + 0xFFFFFFDCu), 0);
    /* 10804E: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 108050: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 108051: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 108054: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 108056: mov dword ptr [ebp - 0x7c], eax */
    U32((ebp + 0xFFFFFF84u), 0) = (uint32_t)(eax);
    /* 108059: mov dword ptr [ebp - 0x24], edi */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edi);
    /* 10805C: jl 0x107d81 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_107D81; }
    /* 108062: mov al, byte ptr [ebp - 1] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFFu), 0));
    /* 108065: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 108067: je 0x10824a */
    if (CC_E(fl)) goto L_10824A;
    /* 10806D: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 108070: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 108072: je 0x10807b */
    if (CC_E(fl)) goto L_10807B;
    /* 108074: movaps xmm0, xmmword ptr [ebp - 0x50] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFB0u));
    /* 108078: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
L_10807B: ;
    /* 10807B: mov eax, dword ptr [ebx + 0x28] */
    eax = U32((ebx + 0x28u), 0);
    /* 10807E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 108080: je 0x108089 */
    if (CC_E(fl)) goto L_108089;
    /* 108082: movaps xmm0, xmmword ptr [ebp - 0x60] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFA0u));
    /* 108086: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
L_108089: ;
    /* 108089: movaps xmm0, xmmword ptr [ebp - 0x40] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFC0u));
    /* 10808D: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 108090: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 108093: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 108097: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10809A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10809E: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1080A2: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1080A6: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 1080A9: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1080AD: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1080B5: comiss xmm0, dword ptr [ebp - 8] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0xFFFFFFF8u), 0));
    /* 1080B9: ja 0x108248 */
    if (CC_A(fl)) goto L_108248;
    /* 1080BF: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* 1080C2: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1080C7: movaps xmm0, xmmword ptr [ebp - 0x40] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFC0u));
    /* 1080CB: mov edx, dword ptr [ebx + 0x1c] */
    edx = U32((ebx + 0x1Cu), 0);
    /* 1080CE: cvtsi2ss xmm1, dword ptr [ebp - 0x74] */
    xm1.f[0] = (float)(int32_t)U32((ebp + 0xFFFFFF8Cu), 0);
    /* 1080D3: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 1080D6: mov edi, dword ptr [ebx + 0x10] */
    edi = U32((ebx + 0x10u), 0);
    /* 1080D9: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 1080DC: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1080E4: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 1080E8: movaps xmm1, xmmword ptr [ebp - 0x70] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFF90u));
    /* 1080EC: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 1080F1: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1080F4: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1080F8: lea edx, [ebp - 0x40] */
    edx = (ebp + 0xFFFFFFC0u);
    /* 1080FB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1080FC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 108100: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 108103: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 108104: lea eax, [ebp - 0x100] */
    eax = (ebp + 0xFFFFFF00u);
    /* 10810A: movaps xmmword ptr [ebp - 0x70], xmm1 */
    lf_store_ps((ebp + 0xFFFFFF90u), &xm1);
    /* 10810E: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
    /* 108111: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 108116: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 108119: lea eax, [ebp - 0x70] */
    eax = (ebp + 0xFFFFFF90u);
    /* 10811C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10811D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10811E: lea eax, [ebp - 0x100] */
    eax = (ebp + 0xFFFFFF00u);
    /* 108124: movaps xmmword ptr [ebp - 0x90], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF70u), &xm0);
    /* 10812B: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 108130: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 108133: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 108136: movaps xmmword ptr [ebp - 0x20], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFE0u), &xm0);
    /* 10813A: movss xmm0, dword ptr [ebp - 0x90] */
    xm0.u[0] = U32((ebp + 0xFFFFFF70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 108142: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 108145: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 108148: jb 0x108159 */
    if (CC_B(fl)) goto L_108159;
    /* 10814A: movss xmm2, dword ptr [ebp - 0x20] */
    xm2.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10814F: subss xmm2, dword ptr [esi + 0x10] */
    xm2.f[0] = xm2.f[0] - F32((esi + 0x10u), 0);
    /* 108154: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 108157: jmp 0x108169 */
    goto L_108169;
L_108159: ;
    /* 108159: movss xmm2, dword ptr [esi] */
    xm2.u[0] = U32((esi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10815D: subss xmm2, dword ptr [ebp - 0x20] */
    xm2.f[0] = xm2.f[0] - F32((ebp + 0xFFFFFFE0u), 0);
    /* 108162: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 108165: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
L_108169: ;
    /* 108169: movss xmm0, dword ptr [ebp - 0x8c] */
    xm0.u[0] = U32((ebp + 0xFFFFFF74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 108171: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 108174: jb 0x108185 */
    if (CC_B(fl)) goto L_108185;
    /* 108176: movss xmm1, dword ptr [ebp - 0x1c] */
    xm1.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10817B: subss xmm1, dword ptr [esi + 0x14] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x14u), 0);
    /* 108180: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 108183: jmp 0x108196 */
    goto L_108196;
L_108185: ;
    /* 108185: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10818A: subss xmm1, dword ptr [ebp - 0x1c] */
    xm1.f[0] = xm1.f[0] - F32((ebp + 0xFFFFFFE4u), 0);
    /* 10818F: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 108192: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
L_108196: ;
    /* 108196: movss xmm6, dword ptr [ebp - 0x88] */
    xm6.u[0] = U32((ebp + 0xFFFFFF78u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 10819E: comiss xmm6, xmm3 */
    lf_comiss(&fl, xm6.f[0], xm3.f[0]);
    /* 1081A1: jb 0x1081b2 */
    if (CC_B(fl)) goto L_1081B2;
    /* 1081A3: movss xmm0, dword ptr [ebp - 0x18] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1081A8: subss xmm0, dword ptr [esi + 0x18] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x18u), 0);
    /* 1081AD: movaps xmm3, xmm6 */
    xm3 = xm6;
    /* 1081B0: jmp 0x1081c0 */
    goto L_1081C0;
L_1081B2: ;
    /* 1081B2: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1081B7: subss xmm0, dword ptr [ebp - 0x18] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFE8u), 0);
    /* 1081BC: subss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] - xm6.f[0];
L_1081C0: ;
    /* 1081C0: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 1081C3: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 1081C6: mulss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    /* 1081CA: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* 1081CE: comiss xmm7, xmm6 */
    lf_comiss(&fl, xm7.f[0], xm6.f[0]);
    /* 1081D1: jbe 0x1081ef */
    if (CC_BE(fl)) goto L_1081EF;
    /* 1081D3: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1081D6: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 1081D9: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1081DD: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 1081E1: comiss xmm4, xmm1 */
    lf_comiss(&fl, xm4.f[0], xm1.f[0]);
    /* 1081E4: jbe 0x10820b */
    if (CC_BE(fl)) goto L_10820B;
    /* 1081E6: divss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] / xm5.f[0];
    /* 1081EA: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1081ED: jmp 0x10820f */
    goto L_10820F;
L_1081EF: ;
    /* 1081EF: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 1081F2: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 1081F5: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1081F9: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 1081FD: comiss xmm5, xmm2 */
    lf_comiss(&fl, xm5.f[0], xm2.f[0]);
    /* 108200: jbe 0x10820b */
    if (CC_BE(fl)) goto L_10820B;
    /* 108202: divss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] / xm4.f[0];
    /* 108206: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 108209: jmp 0x10820f */
    goto L_10820F;
L_10820B: ;
    /* 10820B: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
L_10820F: ;
    /* 10820F: movss xmm1, dword ptr [0x3b1d0c] */
    xm1.u[0] = U32(0x003B1D0Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 108217: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10821A: jbe 0x10821f */
    if (CC_BE(fl)) goto L_10821F;
    /* 10821C: movaps xmm0, xmm1 */
    xm0 = xm1;
L_10821F: ;
    /* 10821F: movaps xmm1, xmmword ptr [ebp - 0x40] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFFC0u));
    /* 108223: mov edx, dword ptr [ebx + 0x2c] */
    edx = U32((ebx + 0x2Cu), 0);
    /* 108226: mov al, byte ptr [ebp - 1] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFFu), 0));
    /* 108229: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 10822E: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 108231: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 108235: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 108239: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 10823C: movaps xmmword ptr [edx], xmm1 */
    lf_store_ps((edx), &xm1);
    /* 10823F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 108240: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 108241: mov esp, ebp */
    esp = ebp;
    /* 108243: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 108244: mov esp, ebx */
    esp = ebx;
    /* 108246: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 108247: ret  */
    goto Lret;
L_108248: ;
    /* 108248: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_10824A: ;
    /* 10824A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10824B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10824C: mov esp, ebp */
    esp = ebp;
    /* 10824E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10824F: mov esp, ebx */
    esp = ebx;
    /* 108251: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 108252: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
