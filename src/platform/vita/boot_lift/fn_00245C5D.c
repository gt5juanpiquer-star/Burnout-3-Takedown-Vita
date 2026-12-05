/* 0x00245C5D — elevado automáticamente de 248 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024A8F0(void);
extern void fn_0024ABA8(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00245C5D(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6420);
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
    esp = lf_base + 224 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_245C5D: ;
    /* 245C5D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245C5E: mov ebp, esp */
    ebp = esp;
    /* 245C60: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 245C63: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 245C66: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245C67: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 245C6A: imul esi, dword ptr [ebp + 0x10] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)U32((ebp + 0x10u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 245C6E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 245C70: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245C71: mov edi, esi */
    edi = esi;
    /* 245C73: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 245C76: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 245C79: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 245C7C: jne 0x245c85 */
    if (CC_NE(fl)) goto L_245C85;
    /* 245C7E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245C80: jmp 0x245d3c */
    goto L_245D3C;
L_245C85: ;
    /* 245C85: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245C86: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 245C89: test word ptr [ebx + 0xc], 0x10c */
    (void)lf_logic(&fl, U16((ebx + 0xCu), 0) & 0x10Cu, 0xFFFFu, 0x8000u);
    /* 245C8F: je 0x245c99 */
    if (CC_E(fl)) goto L_245C99;
    /* 245C91: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 245C94: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 245C97: jmp 0x245ca0 */
    goto L_245CA0;
L_245C99: ;
    /* 245C99: mov dword ptr [ebp - 8], 0x1000 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1000u);
L_245CA0: ;
    /* 245CA0: test word ptr [ebx + 0xc], 0x10c */
    (void)lf_logic(&fl, U16((ebx + 0xCu), 0) & 0x10Cu, 0xFFFFu, 0x8000u);
    /* 245CA6: je 0x245cdd */
    if (CC_E(fl)) goto L_245CDD;
    /* 245CA8: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 245CAB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245CAD: je 0x245cdd */
    if (CC_E(fl)) goto L_245CDD;
    /* 245CAF: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245CB1: jae 0x245cb5 */
    if (CC_AE(fl)) goto L_245CB5;
    /* 245CB3: mov eax, edi */
    eax = edi;
L_245CB5: ;
    /* 245CB5: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 245CB7: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 245CBA: sub dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 245CBD: mov ecx, eax */
    ecx = eax;
    /* 245CBF: mov edx, ecx */
    edx = ecx;
    /* 245CC1: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 245CC4: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 245CC6: mov ecx, edx */
    ecx = edx;
    /* 245CC8: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 245CCB: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 245CCD: sub dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebx + 0x4u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 245CD0: add dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(lf_add(&fl, U32((ebx), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 245CD2: add dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 245CD5: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 245CD8: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 245CDB: jmp 0x245d30 */
    goto L_245D30;
L_245CDD: ;
    /* 245CDD: cmp edi, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 245CE0: jb 0x245d12 */
    if (CC_B(fl)) goto L_245D12;
    /* 245CE2: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 245CE6: mov eax, edi */
    eax = edi;
    /* 245CE8: je 0x245cf3 */
    if (CC_E(fl)) goto L_245CF3;
    /* 245CEA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 245CEC: div dword ptr [ebp - 8] */
    { uint32_t lf_d = U32((ebp + 0xFFFFFFF8u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 245CEF: mov eax, edi */
    eax = edi;
    /* 245CF1: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_245CF3: ;
    /* 245CF3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245CF4: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245CF7: push dword ptr [ebx + 0x10] */
    { uint32_t lf_v = U32((ebx + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245CFA: call 0x24aba8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024ABA8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 245CFF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 245D02: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245D04: je 0x245d40 */
    if (CC_E(fl)) goto L_245D40;
    /* 245D06: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 245D09: je 0x245d4f */
    if (CC_E(fl)) goto L_245D4F;
    /* 245D0B: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245D0D: add dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 245D10: jmp 0x245d2d */
    goto L_245D2D;
L_245D12: ;
    /* 245D12: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245D13: call 0x24a8f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024A8F0)(P_U32(esp, 0));
    /* 245D18: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 245D1B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 245D1C: je 0x245d44 */
    if (CC_E(fl)) goto L_245D44;
    /* 245D1E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 245D21: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 245D24: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 245D26: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 245D29: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 245D2A: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_245D2D: ;
    /* 245D2D: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
L_245D30: ;
    /* 245D30: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 245D32: jne 0x245ca0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_245CA0; }
    /* 245D38: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_245D3B: ;
    /* 245D3B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_245D3C: ;
    /* 245D3C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 245D3D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 245D3E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 245D3F: ret  */
    goto Lret;
L_245D40: ;
    /* 245D40: or dword ptr [ebx + 0xc], 0x10 */
    U32((ebx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xCu), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
L_245D44: ;
    /* 245D44: mov eax, esi */
    eax = esi;
    /* 245D46: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 245D48: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 245D4A: div dword ptr [ebp + 0xc] */
    { uint32_t lf_d = U32((ebp + 0xCu), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 245D4D: jmp 0x245d3b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_245D3B; }
L_245D4F: ;
    /* 245D4F: or dword ptr [ebx + 0xc], 0x20 */
    U32((ebx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xCu), 0) | 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 245D53: jmp 0x245d44 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_245D44; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
