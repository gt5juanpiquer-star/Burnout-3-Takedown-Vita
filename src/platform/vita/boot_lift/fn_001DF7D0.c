/* 0x001DF7D0 — elevado automáticamente de 291 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DF4D0(void);
extern void fn_001E8620(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001DF7D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4542);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1DF7D0: ;
    /* 1DF7D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF7D1: mov eax, dword ptr [0x41af74] */
    eax = U32(0x0041AF74u, 0);
    /* 1DF7D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF7D7: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 1DF7DB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF7DC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF7DD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF7DE: mov edi, dword ptr [eax + 0x759664] */
    edi = U32((eax + 0x759664u), 0);
    /* 1DF7E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF7E5: call 0x1e8620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E8620)(P_U32(esp, 0));
    /* 1DF7EA: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF7ED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF7EF: jne 0x1df8bb */
    if (CC_NE(fl)) goto L_1DF8BB;
    /* 1DF7F5: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF7F7: je 0x1df8bb */
    if (CC_E(fl)) goto L_1DF8BB;
    /* 1DF7FD: cmp byte ptr [edi], 0 */
    (void)lf_sub(&fl, U8((edi), 0), 0x0u, 0xFFu, 0x80u);
    /* 1DF800: je 0x1df8bb */
    if (CC_E(fl)) goto L_1DF8BB;
L_1DF806: ;
    /* 1DF806: cmp byte ptr [edi], 0 */
    (void)lf_sub(&fl, U8((edi), 0), 0x0u, 0xFFu, 0x80u);
    /* 1DF809: je 0x1df8eb */
    if (CC_E(fl)) goto L_1DF8EB;
    /* 1DF80F: push 0x3b */
    esp -= 4;
    P_U32(esp, 0) = 0x3Bu;
    /* 1DF811: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF812: call dword ptr [0x75976c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0075976Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DF818: push 0x3b */
    esp -= 4;
    P_U32(esp, 0) = 0x3Bu;
    /* 1DF81A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF81B: call dword ptr [0x75976c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0075976Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DF821: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF824: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF826: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1DF82A: je 0x1df837 */
    if (CC_E(fl)) goto L_1DF837;
    /* 1DF82C: mov ebp, eax */
    ebp = eax;
    /* 1DF82E: sub ebp, edi */
    ebp = lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF830: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DF831: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1DF835: jmp 0x1df843 */
    goto L_1DF843;
L_1DF837: ;
    /* 1DF837: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF838: call dword ptr [0x759780] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759780u, 0))(P_U32(esp, 0));
    /* 1DF83E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF841: mov ebp, eax */
    ebp = eax;
L_1DF843: ;
    /* 1DF843: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF844: call dword ptr [0x759780] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759780u, 0))(P_U32(esp, 0));
    /* 1DF84A: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1DF84E: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF850: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF852: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF855: mov esi, eax */
    esi = eax;
    /* 1DF857: call 0x1df4d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DF4D0)(esi);
    /* 1DF85C: mov ebx, eax */
    ebx = eax;
    /* 1DF85E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF860: je 0x1df8ab */
    if (CC_E(fl)) goto L_1DF8AB;
    /* 1DF862: mov ecx, ebp */
    ecx = ebp;
    /* 1DF864: mov edx, ecx */
    edx = ecx;
    /* 1DF866: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF869: mov esi, edi */
    esi = edi;
    /* 1DF86B: mov edi, ebx */
    edi = ebx;
    /* 1DF86D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1DF86F: mov ecx, edx */
    ecx = edx;
    /* 1DF871: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF874: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1DF876: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1DF87A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF87B: add ebp, ebx */
    ebp = lf_add(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF87D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF87E: call dword ptr [0x759758] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759758u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DF884: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1DF888: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF889: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF88A: call dword ptr [esp + 0x30] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, P_U32((esp + 0x30u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DF88E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF891: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF893: je 0x1df8b3 */
    if (CC_E(fl)) goto L_1DF8B3;
    /* 1DF895: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 1DF899: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF89B: mov ebx, esi */
    ebx = esi;
    /* 1DF89D: jne 0x1df806 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1DF806; }
    /* 1DF8A3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DF8A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF8A5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DF8A6: mov eax, ebx */
    eax = ebx;
    /* 1DF8A8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DF8A9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1DF8AA: ret  */
    goto Lret;
L_1DF8AB: ;
    /* 1DF8AB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DF8AC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF8AD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DF8AE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF8B0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DF8B1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1DF8B2: ret  */
    goto Lret;
L_1DF8B3: ;
    /* 1DF8B3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DF8B4: mov eax, esi */
    eax = esi;
    /* 1DF8B6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF8B7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DF8B8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DF8B9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1DF8BA: ret  */
    goto Lret;
L_1DF8BB: ;
    /* 1DF8BB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF8BC: call dword ptr [0x759780] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759780u, 0))(P_U32(esp, 0));
    /* 1DF8C2: add eax, dword ptr [esp + 0x20] */
    eax = lf_add(&fl, eax, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DF8C6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF8C9: mov esi, eax */
    esi = eax;
    /* 1DF8CB: call 0x1df4d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DF4D0)(esi);
    /* 1DF8D0: mov esi, eax */
    esi = eax;
    /* 1DF8D2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF8D4: je 0x1df8ab */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1DF8AB; }
    /* 1DF8D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF8D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF8D8: call dword ptr [0x759758] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759758u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DF8DE: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1DF8E2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF8E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF8E4: call dword ptr [esp + 0x30] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, P_U32((esp + 0x30u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DF8E8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1DF8EB: ;
    /* 1DF8EB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DF8EC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF8ED: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DF8EE: mov eax, ebx */
    eax = ebx;
    /* 1DF8F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DF8F1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1DF8F2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
