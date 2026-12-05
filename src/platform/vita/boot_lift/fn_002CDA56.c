/* 0x002CDA56 — elevado automáticamente de 476 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002CD86B(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002CDA56(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7001);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1344), esp;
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
    esp = lf_base + 1344 - 40;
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
L_2CDA56: ;
    /* 2CDA56: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDA57: mov ebp, esp */
    ebp = esp;
    /* 2CDA59: sub esp, 0x468 */
    esp = lf_sub(&fl, esp, 0x468u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDA5F: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2CDA62: mov ecx, dword ptr [ebp + 0x28] */
    ecx = U32((ebp + 0x28u), 0);
    /* 2CDA65: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDA68: sub eax, dword ptr [ebp + 0x20] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CDA6B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDA6C: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* 2CDA6F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDA70: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2CDA73: mov eax, esi */
    eax = esi;
    /* 2CDA75: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDA78: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDA7A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDA7B: mov eax, 0x400054fb */
    eax = 0x400054FBu;
    /* 2CDA80: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 2CDA83: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 2CDA86: push -0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFF80u;
    /* 2CDA88: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2CDA89: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 2CDA8C: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2CDA8F: mov eax, 0xfff0fff0 */
    eax = 0xFFF0FFF0u;
    /* 2CDA94: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 2CDA97: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 2CDA9A: mov eax, 0x47812700 */
    eax = 0x47812700u;
    /* 2CDA9F: mov dword ptr [ebp - 0x58], eax */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(eax);
    /* 2CDAA2: mov dword ptr [ebp - 0x54], eax */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(eax);
    /* 2CDAA5: mov dword ptr [ebp - 0x50], eax */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(eax);
    /* 2CDAA8: mov dword ptr [ebp - 0x4c], eax */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(eax);
    /* 2CDAAB: mov eax, 0xc6d02000 */
    eax = 0xC6D02000u;
    /* 2CDAB0: mov ebx, esi */
    ebx = esi;
    /* 2CDAB2: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDAB5: mov dword ptr [ebp - 0x48], eax */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* 2CDAB8: mov dword ptr [ebp - 0x44], eax */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(eax);
    /* 2CDABB: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 2CDABE: mov dword ptr [ebp - 0x3c], eax */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(eax);
    /* 2CDAC1: mov eax, 0xc6483000 */
    eax = 0xC6483000u;
    /* 2CDAC6: mov edi, ebx */
    edi = ebx;
    /* 2CDAC8: sub edi, dword ptr [ebp + 0x1c] */
    edi = lf_sub(&fl, edi, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CDACB: mov dword ptr [ebp - 0x68], eax */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(eax);
    /* 2CDACE: mov dword ptr [ebp - 0x64], eax */
    U32((ebp + 0xFFFFFF9Cu), 0) = (uint32_t)(eax);
    /* 2CDAD1: mov dword ptr [ebp - 0x60], eax */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* 2CDAD4: mov dword ptr [ebp - 0x5c], eax */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(eax);
    /* 2CDAD7: mov eax, 0x474c4a00 */
    eax = 0x474C4A00u;
    /* 2CDADC: mov edx, esi */
    edx = esi;
    /* 2CDADE: shl edx, 3 */
    edx = lf_shl(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDAE1: mov dword ptr [ebp - 0x28], edi */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edi);
    /* 2CDAE4: mov dword ptr [ebp - 0x38], eax */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(eax);
    /* 2CDAE7: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 2CDAEA: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 2CDAED: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 2CDAF0: pxor mm4, mm4 */
    mmx[4] ^= mmx[4];
    /* 2CDAF3: movq mm5, qword ptr [ebp - 0x18] */
    mmx[5] = ((uint64_t)U32((ebp + 0xFFFFFFE8u), 0) | ((uint64_t)U32((ebp + 0xFFFFFFE8u), 4) << 32));
    /* 2CDAF7: movq mm6, qword ptr [ebp - 0x10] */
    mmx[6] = ((uint64_t)U32((ebp + 0xFFFFFFF0u), 0) | ((uint64_t)U32((ebp + 0xFFFFFFF0u), 4) << 32));
    /* 2CDAFB: movq mm7, qword ptr [ebp - 0x20] */
    mmx[7] = ((uint64_t)U32((ebp + 0xFFFFFFE0u), 0) | ((uint64_t)U32((ebp + 0xFFFFFFE0u), 4) << 32));
    /* 2CDAFF: movups xmm4, xmmword ptr [ebp - 0x58] */
    lf_load_ps(&xm4, (ebp + 0xFFFFFFA8u));
    /* 2CDB03: movups xmm5, xmmword ptr [ebp - 0x48] */
    lf_load_ps(&xm5, (ebp + 0xFFFFFFB8u));
    /* 2CDB07: movups xmm6, xmmword ptr [ebp - 0x68] */
    lf_load_ps(&xm6, (ebp + 0xFFFFFF98u));
    /* 2CDB0B: movups xmm7, xmmword ptr [ebp - 0x38] */
    lf_load_ps(&xm7, (ebp + 0xFFFFFFC8u));
    /* 2CDB0F: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDB13: je 0x2cdc29 */
    if (CC_E(fl)) goto L_2CDC29;
    /* 2CDB19: mov eax, ebx */
    eax = ebx;
    /* 2CDB1B: imul edx, edx, 7 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CDB1E: imul eax, eax, 0xf */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xFu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CDB21: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2CDB24: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 2CDB27: imul eax, eax, 0xf */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xFu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CDB2A: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDB2C: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* 2CDB2F: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
L_2CDB32: ;
    /* 2CDB32: dec dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CDB35: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDB37: mov dword ptr [ebp + 0x1c], esi */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 2CDB3A: je 0x2cdc0d */
    if (CC_E(fl)) goto L_2CDC0D;
L_2CDB40: ;
    /* 2CDB40: dec dword ptr [ebp + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CDB43: jne 0x2cdb49 */
    if (CC_NE(fl)) goto L_2CDB49;
    /* 2CDB45: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDB47: jne 0x2cdb59 */
    if (CC_NE(fl)) goto L_2CDB59;
L_2CDB49: ;
    /* 2CDB49: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDB4D: jne 0x2cdbd5 */
    if (CC_NE(fl)) goto L_2CDBD5;
    /* 2CDB53: cmp dword ptr [ebp + 0x20], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDB57: je 0x2cdbd5 */
    if (CC_E(fl)) goto L_2CDBD5;
L_2CDB59: ;
    /* 2CDB59: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 2CDB5B: lea eax, [ebp - 0x468] */
    eax = (ebp + 0xFFFFFB98u);
    /* 2CDB61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDB62: mov eax, esi */
    eax = esi;
    /* 2CDB64: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDB67: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDB68: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDB69: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDB6C: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDB6F: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDB72: call 0x2cd86b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002CD86B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;   /* ret 28 del llamado: stdcall limpia sus argumentos */
    /* 2CDB77: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDB7B: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2CDB7D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CDB7E: mov eax, ecx */
    eax = ecx;
    /* 2CDB80: jne 0x2cdb86 */
    if (CC_NE(fl)) goto L_2CDB86;
    /* 2CDB82: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDB83: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2CDB84: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
L_2CDB86: ;
    /* 2CDB86: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDB8A: jne 0x2cdb94 */
    if (CC_NE(fl)) goto L_2CDB94;
    /* 2CDB8C: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2CDB8E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CDB8F: sub ecx, dword ptr [ebp + 0x20] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CDB92: je 0x2cdbf0 */
    if (CC_E(fl)) goto L_2CDBF0;
L_2CDB94: ;
    /* 2CDB94: mov edi, dword ptr [ebp + 0x24] */
    edi = U32((ebp + 0x24u), 0);
    /* 2CDB97: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDB9A: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 2CDB9D: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2CDBA0: lea edx, [ebp - 0x468] */
    edx = (ebp + 0xFFFFFB98u);
    /* 2CDBA6: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
L_2CDBA9: ;
    /* 2CDBA9: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 2CDBAC: mov eax, ecx */
    eax = ecx;
    /* 2CDBAE: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDBB1: mov esi, edx */
    esi = edx;
    /* 2CDBB3: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CDBB5: mov ecx, eax */
    ecx = eax;
    /* 2CDBB7: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDBBA: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2CDBBC: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CDBBF: add edi, dword ptr [ebp + 0x28] */
    edi = lf_add(&fl, edi, U32((ebp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CDBC2: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDBC5: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CDBC8: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2CDBCB: jne 0x2cdba9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CDBA9; }
    /* 2CDBCD: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2CDBD0: mov edi, dword ptr [ebp - 0x28] */
    edi = U32((ebp + 0xFFFFFFD8u), 0);
    /* 2CDBD3: jmp 0x2cdbf0 */
    goto L_2CDBF0;
L_2CDBD5: ;
    /* 2CDBD5: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDBD8: mov eax, esi */
    eax = esi;
    /* 2CDBDA: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDBDD: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDBE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDBE1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDBE2: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDBE5: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDBE8: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDBEB: call 0x2cd86b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002CD86B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;   /* ret 28 del llamado: stdcall limpia sus argumentos */
L_2CDBF0: ;
    /* 2CDBF0: add dword ptr [ebp + 0x10], 0x10 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDBF4: add dword ptr [ebp + 0x14], 8 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x14u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDBF8: add dword ptr [ebp + 0x18], 8 */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x18u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDBFC: add dword ptr [ebp + 0x24], 0x40 */
    U32((ebp + 0x24u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x24u), 0), 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDC00: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDC04: jne 0x2cdb40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CDB40; }
    /* 2CDC0A: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
L_2CDC0D: ;
    /* 2CDC0D: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2CDC10: add dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDC13: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2CDC16: add dword ptr [ebp + 0x14], edx */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x14u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDC19: add dword ptr [ebp + 0x18], edx */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x18u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDC1C: add dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x24u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CDC1F: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDC23: jne 0x2cdb32 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CDB32; }
L_2CDC29: ;
    /* 2CDC29: emms  */
    /* 2CDC2B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CDC2C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CDC2D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CDC2E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2CDC2F: ret 0x24 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
