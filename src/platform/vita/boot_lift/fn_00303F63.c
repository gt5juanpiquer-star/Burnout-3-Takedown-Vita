/* 0x00303F63 — elevado automáticamente de 225 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024454D(void);
extern void fn_00302166(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00303F63(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7493);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 40;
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
L_303F63: ;
    /* 303F63: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303F64: mov ebp, esp */
    ebp = esp;
    /* 303F66: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 303F69: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303F6A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 303F6D: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 303F6F: jne 0x303f76 */
    if (CC_NE(fl)) goto L_303F76;
    /* 303F71: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 303F73: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 303F74: jmp 0x303fef */
    goto L_303FEF;
L_303F76: ;
    /* 303F76: sub dword ptr [ebp + 0xc], 0x18 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xCu), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u));
    /* 303F7A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303F7B: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 303F7D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 303F7E: cmp dword ptr [ebp + 0xc], esi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 303F81: jae 0x303f88 */
    if (CC_AE(fl)) goto L_303F88;
L_303F83: ;
    /* 303F83: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
L_303F85: ;
    /* 303F85: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 303F86: jmp 0x303fee */
    goto L_303FEE;
L_303F88: ;
    /* 303F88: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 303F8B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303F8C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303F8D: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303F8F: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303F95: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303F96: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303F9B: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 303F9D: jne 0x303f83 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_303F83; }
    /* 303F9F: add dword ptr [ebp + 8], 4 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 303FA3: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 303FA6: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 303FA8: add dword ptr [ebp + 8], 4 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 303FAC: lea eax, [ebx + 0xb4] */
    eax = (ebx + 0xB4u);
    /* 303FB2: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 303FB5: mov esi, ecx */
    esi = ecx;
    /* 303FB7: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 303FB9: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 303FBC: cmp eax, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303FBF: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 303FC2: jbe 0x303fc8 */
    if (CC_BE(fl)) goto L_303FC8;
    /* 303FC4: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 303FC6: jmp 0x303f85 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_303F85; }
L_303FC8: ;
    /* 303FC8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303FC9: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 303FCE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303FD0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 303FD1: mov dword ptr [ebx + 0xb8], eax */
    U32((ebx + 0xB8u), 0) = (uint32_t)(eax);
    /* 303FD7: jne 0x303fdd */
    if (CC_NE(fl)) goto L_303FDD;
    /* 303FD9: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 303FDB: jmp 0x303f85 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_303F85; }
L_303FDD: ;
    /* 303FDD: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 303FE1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 303FE3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303FE4: jne 0x303ff7 */
    if (CC_NE(fl)) goto L_303FF7;
L_303FE6: ;
    /* 303FE6: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 303FE9: add dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(lf_add(&fl, U32((ebx), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303FEB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_303FED: ;
    /* 303FED: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_303FEE: ;
    /* 303FEE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_303FEF: ;
    /* 303FEF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 303FF0: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 303FF1: ret 8 */
    goto Lret;
L_303FF4: ;
    /* 303FF4: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_303FF7: ;
    /* 303FF7: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 303FFA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303FFB: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 303FFD: add eax, dword ptr [ebp - 8] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 304000: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304001: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304002: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304008: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304009: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 30400E: mov edi, dword ptr [ebx + 0xb8] */
    edi = U32((ebx + 0xB8u), 0);
    /* 304014: add edi, dword ptr [ebp - 0xc] */
    edi = lf_add(&fl, edi, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 304017: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 30401A: add dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 30401D: sub dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 304020: add dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 304023: mov ecx, eax */
    ecx = eax;
    /* 304025: mov edx, ecx */
    edx = ecx;
    /* 304027: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30402A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 30402C: mov ecx, edx */
    ecx = edx;
    /* 30402E: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 304031: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304033: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 304035: je 0x30403f */
    if (CC_E(fl)) goto L_30403F;
    /* 304037: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30403B: jne 0x303ff4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_303FF4; }
    /* 30403D: jmp 0x303fe6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_303FE6; }
L_30403F: ;
    /* 30403F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304041: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 304042: jmp 0x303fed */
    XB_PUNTO();
    { XB_PUNTO(); goto L_303FED; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
