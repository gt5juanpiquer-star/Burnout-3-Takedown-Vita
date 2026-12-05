/* 0x002443B0 — elevado automáticamente de 165 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002486F7(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002443B0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6363);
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
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2443B0: ;
    /* 2443B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2443B1: mov ebp, esp */
    ebp = esp;
    /* 2443B3: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2443B6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2443B7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2443B8: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2443BB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2443BC: call 0x2486f7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002486F7)();
    /* 2443C1: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2443C3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2443C4: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 2443C7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2443C9: lea edi, [ebp - 0x20] */
    edi = (ebp + 0xFFFFFFE0u);
    /* 2443CC: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 2443CE: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2443D0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2443D1: ;
    /* 2443D1: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 2443D3: movzx ecx, dl */
    ecx = LO8(edx);
    /* 2443D6: mov eax, ecx */
    eax = ecx;
    /* 2443D8: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2443DA: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 2443DC: shl bl, cl */
    SET_LO8(ebx, lf_shl(&fl, LO8(ebx), LO8(ecx), 0xFFu, 0x80u));
    /* 2443DE: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2443E1: lea eax, [ebp + eax - 0x20] */
    eax = (ebp + eax + 0xFFFFFFE0u);
    /* 2443E5: or byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | LO8(ebx), 0xFFu, 0x80u));
    /* 2443E7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2443E8: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 2443EA: jne 0x2443d1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2443D1; }
    /* 2443EC: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2443EF: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2443F1: jne 0x244400 */
    if (CC_NE(fl)) goto L_244400;
    /* 2443F3: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2443F6: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 2443F9: jmp 0x244400 */
    goto L_244400;
L_2443FB: ;
    /* 2443FB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2443FD: je 0x244419 */
    if (CC_E(fl)) goto L_244419;
    /* 2443FF: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_244400: ;
    /* 244400: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 244402: movzx esi, al */
    esi = LO8(eax);
    /* 244405: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 244407: mov ecx, esi */
    ecx = esi;
    /* 244409: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24440B: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24440C: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 24440E: shr esi, 3 */
    esi = lf_shr(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 244411: mov cl, byte ptr [ebp + esi - 0x20] */
    SET_LO8(ecx, U8((ebp + esi + 0xFFFFFFE0u), 0));
    /* 244415: test cl, bl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ebx), 0xFFu, 0x80u);
    /* 244417: jne 0x2443fb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2443FB; }
L_244419: ;
    /* 244419: mov ebx, edx */
    ebx = edx;
    /* 24441B: jmp 0x244435 */
    goto L_244435;
L_24441D: ;
    /* 24441D: movzx esi, byte ptr [edx] */
    esi = U8((edx), 0);
    /* 244420: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244422: mov ecx, esi */
    ecx = esi;
    /* 244424: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 244426: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 244427: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 244429: shr esi, 3 */
    esi = lf_shr(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24442C: mov cl, byte ptr [ebp + esi - 0x20] */
    SET_LO8(ecx, U8((ebp + esi + 0xFFFFFFE0u), 0));
    /* 244430: test cl, al */
    (void)lf_logic(&fl, LO8(ecx) & LO8(eax), 0xFFu, 0x80u);
    /* 244432: jne 0x24443c */
    if (CC_NE(fl)) goto L_24443C;
    /* 244434: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_244435: ;
    /* 244435: cmp byte ptr [edx], 0 */
    (void)lf_sub(&fl, U8((edx), 0), 0x0u, 0xFFu, 0x80u);
    /* 244438: jne 0x24441d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24441D; }
    /* 24443A: jmp 0x244440 */
    goto L_244440;
L_24443C: ;
    /* 24443C: mov byte ptr [edx], 0 */
    U8((edx), 0) = (uint8_t)(0x0u);
    /* 24443F: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_244440: ;
    /* 244440: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 244443: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 244446: mov eax, ebx */
    eax = ebx;
    /* 244448: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24444A: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24444C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24444D: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24444F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 244450: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 244452: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 244453: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 244454: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
