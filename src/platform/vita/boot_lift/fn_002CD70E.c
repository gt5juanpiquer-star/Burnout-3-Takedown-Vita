/* 0x002CD70E — elevado automáticamente de 349 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002CD617(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002CD70E(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6999);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(752), esp;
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
    esp = lf_base + 752 - 40;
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
L_2CD70E: ;
    /* 2CD70E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD70F: mov ebp, esp */
    ebp = esp;
    /* 2CD711: sub esp, 0x21c */
    esp = lf_sub(&fl, esp, 0x21Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD717: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD718: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD719: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2CD71C: mov ebx, esi */
    ebx = esi;
    /* 2CD71E: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD721: mov eax, ebx */
    eax = ebx;
    /* 2CD723: sub eax, dword ptr [ebp + 0x1c] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CD726: mov ecx, esi */
    ecx = esi;
    /* 2CD728: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2CD72B: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2CD72E: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD731: sub eax, dword ptr [ebp + 0x20] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CD734: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD737: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* 2CD73A: mov eax, esi */
    eax = esi;
    /* 2CD73C: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD73F: mov edx, eax */
    edx = eax;
    /* 2CD741: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 2CD744: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD746: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD74A: je 0x2cd863 */
    if (CC_E(fl)) goto L_2CD863;
    /* 2CD750: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD751: mov edi, ecx */
    edi = ecx;
    /* 2CD753: mov ecx, dword ptr [ebp + 0x28] */
    ecx = U32((ebp + 0x28u), 0);
    /* 2CD756: imul edi, edi, 7 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CD759: mov edx, ebx */
    edx = ebx;
    /* 2CD75B: imul ecx, ecx, 0xf */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xFu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CD75E: imul edx, edx, 0xf */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0xFu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CD761: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD763: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* 2CD766: mov dword ptr [ebp - 0x1c], edi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edi);
    /* 2CD769: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
L_2CD76C: ;
    /* 2CD76C: dec dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CD76F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD771: mov dword ptr [ebp + 0x1c], esi */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 2CD774: je 0x2cd849 */
    if (CC_E(fl)) goto L_2CD849;
L_2CD77A: ;
    /* 2CD77A: dec dword ptr [ebp + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x1Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CD77D: jne 0x2cd785 */
    if (CC_NE(fl)) goto L_2CD785;
    /* 2CD77F: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD783: jne 0x2cd795 */
    if (CC_NE(fl)) goto L_2CD795;
L_2CD785: ;
    /* 2CD785: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD789: jne 0x2cd811 */
    if (CC_NE(fl)) goto L_2CD811;
    /* 2CD78F: cmp dword ptr [ebp + 0x20], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD793: je 0x2cd811 */
    if (CC_E(fl)) goto L_2CD811;
L_2CD795: ;
    /* 2CD795: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 2CD797: lea eax, [ebp - 0x21c] */
    eax = (ebp + 0xFFFFFDE4u);
    /* 2CD79D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD79E: mov eax, esi */
    eax = esi;
    /* 2CD7A0: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD7A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD7A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD7A5: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD7A8: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD7AB: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD7AE: call 0x2cd617 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002CD617)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 2CD7B3: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD7B7: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2CD7B9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CD7BA: mov eax, ecx */
    eax = ecx;
    /* 2CD7BC: jne 0x2cd7c3 */
    if (CC_NE(fl)) goto L_2CD7C3;
    /* 2CD7BE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD7BF: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2CD7C0: sub eax, dword ptr [ebp - 8] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
L_2CD7C3: ;
    /* 2CD7C3: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD7C7: jne 0x2cd7d1 */
    if (CC_NE(fl)) goto L_2CD7D1;
    /* 2CD7C9: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2CD7CB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CD7CC: sub ecx, dword ptr [ebp + 0x20] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CD7CF: je 0x2cd82c */
    if (CC_E(fl)) goto L_2CD82C;
L_2CD7D1: ;
    /* 2CD7D1: mov edi, dword ptr [ebp + 0x24] */
    edi = U32((ebp + 0x24u), 0);
    /* 2CD7D4: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD7D6: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 2CD7D9: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2CD7DC: lea edx, [ebp - 0x21c] */
    edx = (ebp + 0xFFFFFDE4u);
    /* 2CD7E2: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
L_2CD7E5: ;
    /* 2CD7E5: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2CD7E8: mov eax, ecx */
    eax = ecx;
    /* 2CD7EA: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD7ED: mov esi, edx */
    esi = edx;
    /* 2CD7EF: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2CD7F1: mov ecx, eax */
    ecx = eax;
    /* 2CD7F3: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD7F6: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2CD7F8: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CD7FB: add edi, dword ptr [ebp + 0x28] */
    edi = lf_add(&fl, edi, U32((ebp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CD7FE: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD801: dec dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CD804: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2CD807: jne 0x2cd7e5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CD7E5; }
    /* 2CD809: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2CD80C: mov edi, dword ptr [ebp - 0x1c] */
    edi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2CD80F: jmp 0x2cd82c */
    goto L_2CD82C;
L_2CD811: ;
    /* 2CD811: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD814: mov eax, esi */
    eax = esi;
    /* 2CD816: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD819: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD81C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD81D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD81E: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD821: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD824: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD827: call 0x2cd617 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002CD617)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
L_2CD82C: ;
    /* 2CD82C: add dword ptr [ebp + 0x10], 0x10 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CD830: add dword ptr [ebp + 0x14], 8 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x14u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CD834: add dword ptr [ebp + 0x18], 8 */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x18u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CD838: add dword ptr [ebp + 0x24], 0x20 */
    U32((ebp + 0x24u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x24u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CD83C: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD840: jne 0x2cd77a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CD77A; }
    /* 2CD846: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
L_2CD849: ;
    /* 2CD849: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2CD84C: add dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 2CD84F: add dword ptr [ebp + 0x14], edi */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 2CD852: add dword ptr [ebp + 0x18], edi */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x18u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 2CD855: add dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x24u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CD858: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD85C: jne 0x2cd76c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CD76C; }
    /* 2CD862: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2CD863: ;
    /* 2CD863: emms  */
    /* 2CD865: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CD866: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CD867: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2CD868: ret 0x24 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
