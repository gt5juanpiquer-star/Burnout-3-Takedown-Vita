/* 0x0002ACC0 — elevado automáticamente de 165 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FD280(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0002ACC0(void)
{
    XB_COV(1423);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2ACC0: ;
    /* 2ACC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2ACC1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2ACC2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2ACC3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2ACC4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2ACC6: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 2ACCB: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2ACD0: mov ebp, dword ptr [0x572d58] */
    ebp = U32(0x00572D58u, 0);
    /* 2ACD6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2ACD8: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2ACDA: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 2ACDC: jle 0x2ad46 */
    if (CC_LE(fl)) goto L_2AD46;
    /* 2ACDE: mov esi, dword ptr [0x5a37b0] */
    esi = U32(0x005A37B0u, 0);
    /* 2ACE4: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2ACEC: movss xmm1, dword ptr [0x3b1ba8] */
    xm1.u[0] = U32(0x003B1BA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_2ACF4: ;
    /* 2ACF4: mov eax, dword ptr [edi*4 + 0x572d38] */
    eax = U32((edi * 4 + 0x572D38u), 0);
    /* 2ACFB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2ACFD: je 0x2ad3d */
    if (CC_E(fl)) goto L_2AD3D;
    /* 2ACFF: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 2AD02: subss xmm2, dword ptr [eax + 0x4d7c] */
    xm2.f[0] = xm2.f[0] - F32((eax + 0x4D7Cu), 0);
    /* 2AD0A: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 2AD0D: ja 0x2ad3d */
    if (CC_A(fl)) goto L_2AD3D;
    /* 2AD0F: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 2AD12: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2AD14: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2AD16: jle 0x2ad3b */
    if (CC_LE(fl)) goto L_2AD3B;
    /* 2AD18: mov ecx, 0x5a3530 */
    ecx = 0x5A3530u;
    /* 2AD1D: lea ecx, [ecx] */
    ecx = (ecx);
L_2AD20: ;
    /* 2AD20: cmp edx, dword ptr [ecx] */
    (void)lf_sub(&fl, edx, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2AD22: je 0x2ad2e */
    if (CC_E(fl)) goto L_2AD2E;
    /* 2AD24: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2AD25: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AD28: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2AD2A: jl 0x2ad20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2AD20; }
    /* 2AD2C: jmp 0x2ad3b */
    goto L_2AD3B;
L_2AD2E: ;
    /* 2AD2E: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 2AD31: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AD34: add eax, 0x5a3530 */
    eax = lf_add(&fl, eax, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AD39: jne 0x2ad3d */
    if (CC_NE(fl)) goto L_2AD3D;
L_2AD3B: ;
    /* 2AD3B: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_2AD3D: ;
    /* 2AD3D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2AD3E: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2AD40: jl 0x2acf4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2ACF4; }
    /* 2AD42: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 2AD44: je 0x2ad5e */
    if (CC_E(fl)) goto L_2AD5E;
L_2AD46: ;
    /* 2AD46: mov ecx, 0x32 */
    ecx = 0x32u;
    /* 2AD4B: mov esi, 0x73bc50 */
    esi = 0x73BC50u;
    /* 2AD50: mov edi, 0x565424 */
    edi = 0x565424u;
    /* 2AD55: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2AD57: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2AD58: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2AD59: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2AD5A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2AD5C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2AD5D: ret  */
    goto Lret;
L_2AD5E: ;
    /* 2AD5E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2AD5F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2AD60: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2AD61: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2AD63: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2AD64: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
