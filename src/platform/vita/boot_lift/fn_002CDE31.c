/* 0x002CDE31 — elevado automáticamente de 476 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002CDC32(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002CDE31(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7003);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1376), esp;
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
    #define xm4 (xb_xmg[4])
    #define xm5 (xb_xmg[5])
    #define xm6 (xb_xmg[6])
    #define xm7 (xb_xmg[7])
    uint64_t *mmx = xb_mmx_g;
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 1376 - 40;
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
L_2CDE31: ;
    /* 2CDE31: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDE32: mov ebp, esp */
    ebp = esp;
    /* 2CDE34: sub esp, 0x468 */
    esp = lf_sub(&fl, esp, 0x468u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDE3A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2CDE3D: mov ecx, dword ptr [ebp + 0x28] */
    ecx = U32((ebp + 0x28u), 0);
    /* 2CDE40: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDE43: sub eax, dword ptr [ebp + 0x20] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CDE46: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDE47: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* 2CDE4A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDE4B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2CDE4E: mov eax, esi */
    eax = esi;
    /* 2CDE50: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDE53: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDE55: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDE56: mov eax, 0x400054fb */
    eax = 0x400054FBu;
    /* 2CDE5B: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 2CDE5E: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 2CDE61: push -0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFF80u;
    /* 2CDE63: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2CDE64: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 2CDE67: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2CDE6A: mov eax, 0xfff0fff0 */
    eax = 0xFFF0FFF0u;
    /* 2CDE6F: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 2CDE72: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 2CDE75: mov eax, 0x47812700 */
    eax = 0x47812700u;
    /* 2CDE7A: mov dword ptr [ebp - 0x58], eax */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(eax);
    /* 2CDE7D: mov dword ptr [ebp - 0x54], eax */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(eax);
    /* 2CDE80: mov dword ptr [ebp - 0x50], eax */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(eax);
    /* 2CDE83: mov dword ptr [ebp - 0x4c], eax */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(eax);
    /* 2CDE86: mov eax, 0xc6d02000 */
    eax = 0xC6D02000u;
    /* 2CDE8B: mov ebx, esi */
    ebx = esi;
    /* 2CDE8D: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDE90: mov dword ptr [ebp - 0x48], eax */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* 2CDE93: mov dword ptr [ebp - 0x44], eax */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(eax);
    /* 2CDE96: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 2CDE99: mov dword ptr [ebp - 0x3c], eax */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(eax);
    /* 2CDE9C: mov eax, 0xc6483000 */
    eax = 0xC6483000u;
    /* 2CDEA1: mov edi, ebx */
    edi = ebx;
    /* 2CDEA3: sub edi, dword ptr [ebp + 0x1c] */
    edi = lf_sub(&fl, edi, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CDEA6: mov dword ptr [ebp - 0x68], eax */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(eax);
    /* 2CDEA9: mov dword ptr [ebp - 0x64], eax */
    U32((ebp + 0xFFFFFF9Cu), 0) = (uint32_t)(eax);
    /* 2CDEAC: mov dword ptr [ebp - 0x60], eax */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* 2CDEAF: mov dword ptr [ebp - 0x5c], eax */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(eax);
    /* 2CDEB2: mov eax, 0x474c4a00 */
    eax = 0x474C4A00u;
    /* 2CDEB7: mov edx, esi */
    edx = esi;
    /* 2CDEB9: shl edx, 3 */
    edx = lf_shl(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDEBC: mov dword ptr [ebp - 0x28], edi */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edi);
    /* 2CDEBF: mov dword ptr [ebp - 0x38], eax */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(eax);
    /* 2CDEC2: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 2CDEC5: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 2CDEC8: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 2CDECB: pxor mm4, mm4 */
    mmx[4] ^= mmx[4];
    /* 2CDECE: movq mm5, qword ptr [ebp - 0x18] */
    mmx[5] = ((uint64_t)U32((ebp + 0xFFFFFFE8u), 0) | ((uint64_t)U32((ebp + 0xFFFFFFE8u), 4) << 32));
    /* 2CDED2: movq mm6, qword ptr [ebp - 0x10] */
    mmx[6] = ((uint64_t)U32((ebp + 0xFFFFFFF0u), 0) | ((uint64_t)U32((ebp + 0xFFFFFFF0u), 4) << 32));
    /* 2CDED6: movq mm7, qword ptr [ebp - 0x20] */
    mmx[7] = ((uint64_t)U32((ebp + 0xFFFFFFE0u), 0) | ((uint64_t)U32((ebp + 0xFFFFFFE0u), 4) << 32));
    /* 2CDEDA: movups xmm4, xmmword ptr [ebp - 0x58] */
    lf_load_ps(&xm4, (ebp + 0xFFFFFFA8u));
    /* 2CDEDE: movups xmm5, xmmword ptr [ebp - 0x48] */
    lf_load_ps(&xm5, (ebp + 0xFFFFFFB8u));
    /* 2CDEE2: movups xmm6, xmmword ptr [ebp - 0x68] */
    lf_load_ps(&xm6, (ebp + 0xFFFFFF98u));
    /* 2CDEE6: movups xmm7, xmmword ptr [ebp - 0x38] */
    lf_load_ps(&xm7, (ebp + 0xFFFFFFC8u));
    /* 2CDEEA: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDEEE: je 0x2ce004 */
    if (CC_E(fl)) goto L_2CE004;
    /* 2CDEF4: mov eax, ebx */
    eax = ebx;
    /* 2CDEF6: imul edx, edx, 7 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CDEF9: imul eax, eax, 0xf */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xFu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CDEFC: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2CDEFF: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 2CDF02: imul eax, eax, 0xf */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xFu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CDF05: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDF07: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* 2CDF0A: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
L_2CDF0D: ;
    /* 2CDF0D: dec dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CDF10: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDF12: mov dword ptr [ebp + 0x1c], esi */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 2CDF15: je 0x2cdfe8 */
    if (CC_E(fl)) goto L_2CDFE8;
L_2CDF1B: ;
    /* 2CDF1B: dec dword ptr [ebp + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CDF1E: jne 0x2cdf24 */
    if (CC_NE(fl)) goto L_2CDF24;
    /* 2CDF20: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDF22: jne 0x2cdf34 */
    if (CC_NE(fl)) goto L_2CDF34;
L_2CDF24: ;
    /* 2CDF24: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDF28: jne 0x2cdfb0 */
    if (CC_NE(fl)) goto L_2CDFB0;
    /* 2CDF2E: cmp dword ptr [ebp + 0x20], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDF32: je 0x2cdfb0 */
    if (CC_E(fl)) goto L_2CDFB0;
L_2CDF34: ;
    /* 2CDF34: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 2CDF36: lea eax, [ebp - 0x468] */
    eax = (ebp + 0xFFFFFB98u);
    /* 2CDF3C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDF3D: mov eax, esi */
    eax = esi;
    /* 2CDF3F: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDF42: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDF43: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDF44: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDF47: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDF4A: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDF4D: call 0x2cdc32 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002CDC32)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;   /* ret 28 del llamado: stdcall limpia sus argumentos */
    /* 2CDF52: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDF56: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2CDF58: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CDF59: mov eax, ecx */
    eax = ecx;
    /* 2CDF5B: jne 0x2cdf61 */
    if (CC_NE(fl)) goto L_2CDF61;
    /* 2CDF5D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDF5E: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2CDF5F: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
L_2CDF61: ;
    /* 2CDF61: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDF65: jne 0x2cdf6f */
    if (CC_NE(fl)) goto L_2CDF6F;
    /* 2CDF67: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2CDF69: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CDF6A: sub ecx, dword ptr [ebp + 0x20] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CDF6D: je 0x2cdfcb */
    if (CC_E(fl)) goto L_2CDFCB;
L_2CDF6F: ;
    /* 2CDF6F: mov edi, dword ptr [ebp + 0x24] */
    edi = U32((ebp + 0x24u), 0);
    /* 2CDF72: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDF75: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 2CDF78: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2CDF7B: lea edx, [ebp - 0x468] */
    edx = (ebp + 0xFFFFFB98u);
    /* 2CDF81: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
L_2CDF84: ;
    /* 2CDF84: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 2CDF87: mov eax, ecx */
    eax = ecx;
    /* 2CDF89: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDF8C: mov esi, edx */
    esi = edx;
    /* 2CDF8E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CDF90: mov ecx, eax */
    ecx = eax;
    /* 2CDF92: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDF95: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2CDF97: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CDF9A: add edi, dword ptr [ebp + 0x28] */
    edi = lf_add(&fl, edi, U32((ebp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CDF9D: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDFA0: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CDFA3: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2CDFA6: jne 0x2cdf84 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CDF84; }
    /* 2CDFA8: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2CDFAB: mov edi, dword ptr [ebp - 0x28] */
    edi = U32((ebp + 0xFFFFFFD8u), 0);
    /* 2CDFAE: jmp 0x2cdfcb */
    goto L_2CDFCB;
L_2CDFB0: ;
    /* 2CDFB0: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDFB3: mov eax, esi */
    eax = esi;
    /* 2CDFB5: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDFB8: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDFBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDFBC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDFBD: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDFC0: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDFC3: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDFC6: call 0x2cdc32 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002CDC32)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;   /* ret 28 del llamado: stdcall limpia sus argumentos */
L_2CDFCB: ;
    /* 2CDFCB: add dword ptr [ebp + 0x10], 0x10 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDFCF: add dword ptr [ebp + 0x14], 8 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x14u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDFD3: add dword ptr [ebp + 0x18], 8 */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x18u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDFD7: add dword ptr [ebp + 0x24], 0x40 */
    U32((ebp + 0x24u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x24u), 0), 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDFDB: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDFDF: jne 0x2cdf1b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CDF1B; }
    /* 2CDFE5: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
L_2CDFE8: ;
    /* 2CDFE8: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2CDFEB: add dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDFEE: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2CDFF1: add dword ptr [ebp + 0x14], edx */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x14u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDFF4: add dword ptr [ebp + 0x18], edx */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x18u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDFF7: add dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x24u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDFFA: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDFFE: jne 0x2cdf0d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CDF0D; }
L_2CE004: ;
    /* 2CE004: emms  */
    /* 2CE006: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CE007: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CE008: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CE009: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2CE00A: ret 0x24 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
