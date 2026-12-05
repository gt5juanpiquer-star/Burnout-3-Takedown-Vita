/* 0x00245AFA — elevado automáticamente de 279 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00245761(void);
extern void fn_0024682B(void);
extern void fn_0024A78B(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00245AFA(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6418);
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
L_245AFA: ;
    /* 245AFA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245AFB: mov ebp, esp */
    ebp = esp;
    /* 245AFD: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 245B00: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 245B03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245B04: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245B05: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 245B08: imul edi, dword ptr [ebp + 0x10] */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)U32((ebp + 0x10u), 0); uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 245B0C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 245B0E: mov esi, edi */
    esi = edi;
    /* 245B10: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 245B13: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 245B16: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 245B19: jne 0x245b22 */
    if (CC_NE(fl)) goto L_245B22;
    /* 245B1B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245B1D: jmp 0x245c02 */
    goto L_245C02;
L_245B22: ;
    /* 245B22: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245B23: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 245B26: test word ptr [ebx + 0xc], 0x10c */
    (void)lf_logic(&fl, U16((ebx + 0xCu), 0) & 0x10Cu, 0xFFFFu, 0x8000u);
    /* 245B2C: je 0x245b36 */
    if (CC_E(fl)) goto L_245B36;
    /* 245B2E: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 245B31: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 245B34: jmp 0x245b42 */
    goto L_245B42;
L_245B36: ;
    /* 245B36: mov dword ptr [ebp - 8], 0x1000 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1000u);
    /* 245B3D: jmp 0x245b42 */
    goto L_245B42;
L_245B3F: ;
    /* 245B3F: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
L_245B42: ;
    /* 245B42: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 245B45: and ecx, 0x108 */
    ecx = lf_logic(&fl, ecx & 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 245B4B: je 0x245b7e */
    if (CC_E(fl)) goto L_245B7E;
    /* 245B4D: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 245B50: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245B52: je 0x245b7e */
    if (CC_E(fl)) goto L_245B7E;
    /* 245B54: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245B56: jae 0x245b5a */
    if (CC_AE(fl)) goto L_245B5A;
    /* 245B58: mov eax, esi */
    eax = esi;
L_245B5A: ;
    /* 245B5A: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* 245B5C: sub dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 245B5F: mov ecx, eax */
    ecx = eax;
    /* 245B61: mov esi, edx */
    esi = edx;
    /* 245B63: mov edx, ecx */
    edx = ecx;
    /* 245B65: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 245B68: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 245B6A: mov ecx, edx */
    ecx = edx;
    /* 245B6C: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 245B6F: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 245B71: sub dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebx + 0x4u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 245B74: add dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(lf_add(&fl, U32((ebx), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 245B76: add dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 245B79: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 245B7C: jmp 0x245bf3 */
    goto L_245BF3;
L_245B7E: ;
    /* 245B7E: cmp esi, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, esi, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 245B81: jb 0x245bca */
    if (CC_B(fl)) goto L_245BCA;
    /* 245B83: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 245B85: je 0x245b92 */
    if (CC_E(fl)) goto L_245B92;
    /* 245B87: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245B88: call 0x245761 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00245761)(P_U32(esp, 0));
    /* 245B8D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245B8F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 245B90: jne 0x245c06 */
    if (CC_NE(fl)) goto L_245C06;
L_245B92: ;
    /* 245B92: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 245B96: je 0x245ba1 */
    if (CC_E(fl)) goto L_245BA1;
    /* 245B98: mov eax, esi */
    eax = esi;
    /* 245B9A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 245B9C: div dword ptr [ebp - 8] */
    { uint32_t lf_d = U32((ebp + 0xFFFFFFF8u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 245B9F: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
L_245BA1: ;
    /* 245BA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245BA2: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245BA5: push dword ptr [ebx + 0x10] */
    { uint32_t lf_v = U32((ebx + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245BA8: call 0x24a78b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A78B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 245BAD: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 245BB0: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 245BB3: je 0x245bbf */
    if (CC_E(fl)) goto L_245BBF;
    /* 245BB5: sub dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 245BB8: add dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 245BBB: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 245BBD: jae 0x245bf3 */
    if (CC_AE(fl)) goto L_245BF3;
L_245BBF: ;
    /* 245BBF: or dword ptr [ebx + 0xc], 0x20 */
    U32((ebx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xCu), 0) | 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 245BC3: mov eax, edi */
    eax = edi;
    /* 245BC5: sub eax, dword ptr [ebp - 4] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 245BC8: jmp 0x245c0a */
    goto L_245C0A;
L_245BCA: ;
    /* 245BCA: movsx eax, byte ptr [edx] */
    eax = SX8(U8((edx), 0));
    /* 245BCD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245BCE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245BCF: call 0x24682b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0024682B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 245BD4: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 245BD7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 245BD8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 245BD9: je 0x245c06 */
    if (CC_E(fl)) goto L_245C06;
    /* 245BDB: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 245BDE: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 245BE1: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 245BE2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245BE4: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 245BE7: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 245BEA: jg 0x245bf3 */
    if (CC_G(fl)) goto L_245BF3;
    /* 245BEC: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
L_245BF3: ;
    /* 245BF3: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 245BF6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 245BF8: jne 0x245b3f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_245B3F; }
    /* 245BFE: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_245C01: ;
    /* 245C01: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_245C02: ;
    /* 245C02: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 245C03: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 245C04: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 245C05: ret  */
    goto Lret;
L_245C06: ;
    /* 245C06: mov eax, edi */
    eax = edi;
    /* 245C08: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
L_245C0A: ;
    /* 245C0A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 245C0C: div dword ptr [ebp + 0xc] */
    { uint32_t lf_d = U32((ebp + 0xCu), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 245C0F: jmp 0x245c01 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_245C01; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
