/* 0x001CDDB0 — elevado automáticamente de 378 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00038DD0(void);
extern void fn_001CA630(void);
extern void fn_001CB1F0(void);
extern void fn_001F5DD0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001CDDB0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(4171);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1CDDB0: ;
    /* 1CDDB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDDB1: mov ebp, esp */
    ebp = esp;
    /* 1CDDB3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDDB6: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDDB9: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1CDDBC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDDBD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDDBE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDDBF: mov edi, eax */
    edi = eax;
    /* 1CDDC1: mov al, byte ptr [ecx + 0x45] */
    SET_LO8(eax, U8((ecx + 0x45u), 0));
    /* 1CDDC4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CDDC6: jne 0x1cde91 */
    if (CC_NE(fl)) goto L_1CDE91;
    /* 1CDDCC: movss xmm0, dword ptr [ecx + 0x1c] */
    xm0.u[0] = U32((ecx + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CDDD1: ucomiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 1CDDD8: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CDDD9: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CDDDC: jnp 0x1cde83 */
    if (CC_NP(fl)) goto L_1CDE83;
    /* 1CDDE2: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 1CDDE5: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1CDDE8: test byte ptr [edx + 0x54], 2 */
    (void)lf_logic(&fl, U8((edx + 0x54u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1CDDEC: je 0x1cde91 */
    if (CC_E(fl)) goto L_1CDE91;
    /* 1CDDF2: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CDDF6: mov edx, dword ptr [edi + 0x2880] */
    edx = U32((edi + 0x2880u), 0);
    /* 1CDDFC: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1CDE02: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CDE07: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1CDE0D: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CDE12: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1CDE16: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1CDE1C: call 0x1ca630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CA630)(ecx, edx);
    /* 1CDE21: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1CDE24: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm1, (esp + 0x20u));
    /* 1CDE29: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDE2C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1CDE2E: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1CDE31: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1CDE34: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1CDE38: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CDE3E: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1CDE44: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1CDE48: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CDE4E: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1CDE52: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1CDE58: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CDE5E: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1CDE64: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 1CDE69: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1CDE6C: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1CDE70: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 1CDE75: call 0x38dd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00038DD0)(eax);
    /* 1CDE7A: comiss xmm0, dword ptr [0x396118] */
    lf_comiss(&fl, xm0.f[0], F32(0x00396118u, 0));
    /* 1CDE81: jbe 0x1cde8e */
    if (CC_BE(fl)) goto L_1CDE8E;
L_1CDE83: ;
    /* 1CDE83: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDE85: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CDE86: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CDE87: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CDE88: mov esp, ebp */
    esp = ebp;
    /* 1CDE8A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CDE8B: ret 4 */
    goto Lret;
L_1CDE8E: ;
    /* 1CDE8E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
L_1CDE91: ;
    /* 1CDE91: mov eax, dword ptr [edi + 0x2888] */
    eax = U32((edi + 0x2888u), 0);
    /* 1CDE97: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDE99: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDE9B: jbe 0x1cdf1f */
    if (CC_BE(fl)) goto L_1CDF1F;
    /* 1CDEA1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CDEA2: mov dword ptr [edi + 0x2888], eax */
    U32((edi + 0x2888u), 0) = (uint32_t)(eax);
    /* 1CDEA8: movzx edx, byte ptr [eax + edi + 0x2870] */
    edx = U8((eax + edi + 0x2870u), 0);
    /* 1CDEB0: imul edx, edx, 0x34 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x34u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1CDEB3: mov eax, dword ptr [edx + edi + 0x231c] */
    eax = U32((edx + edi + 0x231Cu), 0);
    /* 1CDEBA: lea esi, [edx + edi + 0x2304] */
    esi = (edx + edi + 0x2304u);
    /* 1CDEC1: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1CDEC5: mov al, byte ptr [esi + 0x2c] */
    SET_LO8(eax, U8((esi + 0x2Cu), 0));
    /* 1CDEC8: movzx ebx, al */
    ebx = LO8(eax);
    /* 1CDECB: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDECD: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDECF: jle 0x1cdeec */
    if (CC_LE(fl)) goto L_1CDEEC;
L_1CDED1: ;
    /* 1CDED1: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1CDED5: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1CDEDA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDEDB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDEDC: call 0x1f5dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F5DD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1CDEE1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDEE4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CDEE5: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDEE7: jl 0x1cded1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1CDED1; }
    /* 1CDEE9: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
L_1CDEEC: ;
    /* 1CDEEC: mov al, byte ptr [esi + 0x2d] */
    SET_LO8(eax, U8((esi + 0x2Du), 0));
    /* 1CDEEF: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 1CDEF2: movzx ebx, al */
    ebx = LO8(eax);
    /* 1CDEF5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDEF7: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDEF9: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1CDEFD: jle 0x1cdf18 */
    if (CC_LE(fl)) goto L_1CDF18;
    /* 1CDEFF: nop  */
L_1CDF00: ;
    /* 1CDF00: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1CDF04: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CDF06: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDF07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDF08: call 0x1f5dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F5DD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1CDF0D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDF10: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CDF11: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDF13: jl 0x1cdf00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1CDF00; }
    /* 1CDF15: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
L_1CDF18: ;
    /* 1CDF18: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDF19: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDF1A: call 0x1cb1f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CB1F0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1CDF1F: ;
    /* 1CDF1F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CDF20: mov eax, esi */
    eax = esi;
    /* 1CDF22: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CDF23: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CDF24: mov esp, ebp */
    esp = ebp;
    /* 1CDF26: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CDF27: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
