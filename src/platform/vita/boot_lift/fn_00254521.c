/* 0x00254521 — elevado automáticamente de 372 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00253667(void);
extern void fn_00255A7F(void);
extern void fn_0025610C(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00254521(uint32_t a_s0)
{
    XB_COV(6869);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1392), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 1392 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_254521: ;
    /* 254521: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254522: mov ebp, esp */
    ebp = esp;
    /* 254524: sub esp, 0x18c */
    esp = lf_sub(&fl, esp, 0x18Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 25452A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25452B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 25452E: mov cx, word ptr [esi + 0x10c] */
    SET_LO16(ecx, U16((esi + 0x10Cu), 0));
    /* 254535: cmp cx, 1 */
    (void)lf_sub(&fl, LO16(ecx), 0x1u, 0xFFFFu, 0x8000u);
    /* 254539: lea eax, [esi + 0xc24] */
    eax = (esi + 0xC24u);
    /* 25453F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254540: mov edi, dword ptr [esi + 0x260] */
    edi = U32((esi + 0x260u), 0);
    /* 254546: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 254549: jbe 0x254691 */
    if (CC_BE(fl)) goto L_254691;
    /* 25454F: cmp cx, 0x10 */
    (void)lf_sub(&fl, LO16(ecx), 0x10u, 0xFFFFu, 0x8000u);
    /* 254553: ja 0x254691 */
    if (CC_A(fl)) goto L_254691;
    /* 254559: mov eax, dword ptr [esi + 0x1e0] */
    eax = U32((esi + 0x1E0u), 0);
    /* 25455F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254560: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254562: cmp eax, 0x50 */
    (void)lf_sub(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 254565: jle 0x254574 */
    if (CC_LE(fl)) goto L_254574;
L_254567: ;
    /* 254567: add ebx, 0x50 */
    ebx = lf_add(&fl, ebx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 25456A: movzx edx, bx */
    edx = LO16(ebx);
    /* 25456D: add edx, 0x50 */
    edx = lf_add(&fl, edx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 254570: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254572: jl 0x254567 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_254567; }
L_254574: ;
    /* 254574: movzx eax, word ptr [esi + 0x1e6] */
    eax = U16((esi + 0x1E6u), 0);
    /* 25457B: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 25457E: je 0x254595 */
    if (CC_E(fl)) goto L_254595;
    /* 254580: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254581: je 0x25458c */
    if (CC_E(fl)) goto L_25458C;
    /* 254583: mov dword ptr [ebp + 8], 2 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x2u);
    /* 25458A: jmp 0x254599 */
    goto L_254599;
L_25458C: ;
    /* 25458C: mov dword ptr [ebp + 8], 1 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 254593: jmp 0x254599 */
    goto L_254599;
L_254595: ;
    /* 254595: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_254599: ;
    /* 254599: mov ax, word ptr [esi + 0x1b6] */
    SET_LO16(eax, U16((esi + 0x1B6u), 0));
    /* 2545A0: mov word ptr [ebp - 0xc], ax */
    U16((ebp + 0xFFFFFFF4u), 0) = (uint16_t)(LO16(eax));
    /* 2545A4: movzx eax, cx */
    eax = LO16(ecx);
    /* 2545A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2545A8: lea eax, [ebp - 0x4c] */
    eax = (ebp + 0xFFFFFFB4u);
    /* 2545AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2545AC: mov eax, dword ptr [esi + 0x114] */
    eax = U32((esi + 0x114u), 0);
    /* 2545B2: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2545B4: call 0x253667 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00253667)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2545B9: movzx ebx, bx */
    ebx = LO16(ebx);
    /* 2545BC: mov eax, ebx */
    eax = ebx;
    /* 2545BE: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2545C1: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2545C3: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2545C6: lea edi, [esi + 0x2a0] */
    edi = (esi + 0x2A0u);
    /* 2545CC: push 0x307 */
    esp -= 4;
    P_U32(esp, 0) = 0x307u;
    /* 2545D1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2545D2: call 0x255a7f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00255A7F)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2545D7: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2545DA: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2545DC: jle 0x254686 */
    if (CC_LE(fl)) goto L_254686;
    /* 2545E2: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2545E5: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2545E8: lea eax, [ebx - 1] */
    eax = (ebx + 0xFFFFFFFFu);
    /* 2545EB: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 2545ED: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2545EF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2545F0: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2545F2: mov ebx, eax */
    ebx = eax;
    /* 2545F4: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2545F5: ;
    /* 2545F5: fld dword ptr [esi + 0xebc] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xEBCu), 0)));
    /* 2545FB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2545FC: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2545FF: push dword ptr [esi + 0x284] */
    { uint32_t lf_v = U32((esi + 0x284u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254605: lea eax, [esi + 0x298] */
    eax = (esi + 0x298u);
    /* 25460B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25460C: push dword ptr [esi + 0xf78] */
    { uint32_t lf_v = U32((esi + 0xF78u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254612: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254614: push dword ptr [esi + 0xf74] */
    { uint32_t lf_v = U32((esi + 0xF74u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25461A: mov al, byte ptr [esi + 0xec0] */
    SET_LO8(eax, U8((esi + 0xEC0u), 0));
    /* 254620: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254621: push dword ptr [esi + 0xec4] */
    { uint32_t lf_v = U32((esi + 0xEC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254627: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254629: mov ax, word ptr [esi + 0x288] */
    SET_LO16(eax, U16((esi + 0x288u), 0));
    /* 254630: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254631: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254633: mov ax, word ptr [esi + 0x1a4] */
    SET_LO16(eax, U16((esi + 0x1A4u), 0));
    /* 25463A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25463B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25463D: mov ax, word ptr [esi + 0x1a8] */
    SET_LO16(eax, U16((esi + 0x1A8u), 0));
    /* 254644: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254645: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254647: mov ax, word ptr [esi + 0x1e0] */
    SET_LO16(eax, U16((esi + 0x1E0u), 0));
    /* 25464E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25464F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254651: mov ax, word ptr [esi + 0x10c] */
    SET_LO16(eax, U16((esi + 0x10Cu), 0));
    /* 254658: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254659: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25465C: lea eax, [ebp - 0x4c] */
    eax = (ebp + 0xFFFFFFB4u);
    /* 25465F: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 254661: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254664: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254665: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254666: lea eax, [ebp - 0x18c] */
    eax = (ebp + 0xFFFFFE74u);
    /* 25466C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25466D: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254670: call 0x25610c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0025610C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68));
    /* 254675: add dword ptr [ebp - 4], 0x140 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x140u, 0xFFFFFFFFu, 0x80000000u));
    /* 25467C: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 25467F: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254680: jne 0x2545f5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2545F5; }
L_254686: ;
    /* 254686: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 254689: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 25468B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25468C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25468E: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 254690: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_254691: ;
    /* 254691: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 254692: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 254693: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 254694: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
