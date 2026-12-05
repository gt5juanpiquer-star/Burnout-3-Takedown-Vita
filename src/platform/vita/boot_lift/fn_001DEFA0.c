/* 0x001DEFA0 — elevado automáticamente de 428 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _RwImageSetPath [shipa-2:community] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001DEFA0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(4529);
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
    esp = lf_base + 224 - 48;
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
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_1DEFA0: ;
    /* 1DEFA0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DEFA3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DEFA4: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1DEFA8: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1DEFAA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DEFAB: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DEFAE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DEFAF: ja 0x1df124 */
    if (CC_A(fl)) goto L_1DF124;
    /* 1DEFB5: jmp dword ptr [eax*4 + 0x1df14c] */
    switch (eax) {
    case 0: goto L_1DEFBC;
    case 1: goto L_1DEFBC;
    case 2: goto L_1DF00C;
    case 3: goto L_1DF104;
    default: goto Lret;
    }
L_1DEFBC: ;
    /* 1DEFBC: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 1DEFBF: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1DEFC3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DEFC4: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1DEFC8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DEFC9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1DEFCB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DEFCC: call dword ptr [0x759734] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32(0x00759734u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1DEFD2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DEFD5: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DEFD7: je 0x1df004 */
    if (CC_E(fl)) goto L_1DF004;
    /* 1DEFD9: push 0x8000001c */
    esp -= 4;
    P_U32(esp, 0) = 0x8000001Cu;
    /* 1DEFDE: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1DEFE6: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DEFEB: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1DEFEF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DEFF0: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1DEFF4: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DEFF9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DEFFC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DEFFD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DEFFF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DF000: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF003: ret  */
    goto Lret;
L_1DF004: ;
    /* 1DF004: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF005: mov eax, ebx */
    eax = ebx;
    /* 1DF007: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DF008: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF00B: ret  */
    goto Lret;
L_1DF00C: ;
    /* 1DF00C: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 1DF00F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF011: jne 0x1df064 */
    if (CC_NE(fl)) goto L_1DF064;
    /* 1DF013: push 0x30404 */
    esp -= 4;
    P_U32(esp, 0) = 0x30404u;
    /* 1DF018: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 1DF01D: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DF023: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF026: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF028: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* 1DF02B: jne 0x1df05d */
    if (CC_NE(fl)) goto L_1DF05D;
    /* 1DF02D: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 1DF032: push 0x80000013 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000013u;
    /* 1DF037: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 1DF03F: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DF044: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1DF048: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF049: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1DF04D: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DF052: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF055: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF056: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF058: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DF059: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF05C: ret  */
    goto Lret;
L_1DF05D: ;
    /* 1DF05D: mov dword ptr [ebx + 0x10], 0x200 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x200u);
L_1DF064: ;
    /* 1DF064: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 1DF067: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 1DF06A: mov ecx, eax */
    ecx = eax;
    /* 1DF06C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF06D: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 1DF071: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF073: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF075: jae 0x1df0d5 */
    if (CC_AE(fl)) goto L_1DF0D5;
    /* 1DF077: cmp ebp, 0x200 */
    (void)lf_sub(&fl, ebp, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF07D: lea esi, [eax + 0x200] */
    esi = (eax + 0x200u);
    /* 1DF083: jb 0x1df088 */
    if (CC_B(fl)) goto L_1DF088;
    /* 1DF085: lea esi, [eax + ebp] */
    esi = (eax + ebp);
L_1DF088: ;
    /* 1DF088: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 1DF08B: push 0x1030404 */
    esp -= 4;
    P_U32(esp, 0) = 0x1030404u;
    /* 1DF090: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF091: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF092: call dword ptr [0x75979c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0075979Cu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1DF098: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF09B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF09D: jne 0x1df0cf */
    if (CC_NE(fl)) goto L_1DF0CF;
    /* 1DF09F: sub esi, dword ptr [ebx + 0x10] */
    esi = lf_sub(&fl, esi, U32((ebx + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DF0A2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF0A3: push 0x80000013 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000013u;
    /* 1DF0A8: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
    /* 1DF0B0: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DF0B5: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1DF0B9: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1DF0BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF0BE: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DF0C3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF0C6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DF0C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF0C8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF0CA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DF0CB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF0CE: ret  */
    goto Lret;
L_1DF0CF: ;
    /* 1DF0CF: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* 1DF0D2: mov dword ptr [ebx + 0x10], esi */
    U32((ebx + 0x10u), 0) = (uint32_t)(esi);
L_1DF0D5: ;
    /* 1DF0D5: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 1DF0D8: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1DF0DC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF0DD: mov edi, dword ptr [ebx + 0xc] */
    edi = U32((ebx + 0xCu), 0);
    /* 1DF0E0: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF0E2: mov ecx, ebp */
    ecx = ebp;
    /* 1DF0E4: mov edx, ecx */
    edx = ecx;
    /* 1DF0E6: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF0E9: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1DF0EB: mov ecx, edx */
    ecx = edx;
    /* 1DF0ED: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF0F0: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1DF0F2: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 1DF0F5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DF0F6: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF0F8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DF0F9: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 1DF0FC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF0FD: mov eax, ebx */
    eax = ebx;
    /* 1DF0FF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DF100: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF103: ret  */
    goto Lret;
L_1DF104: ;
    /* 1DF104: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1DF108: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1DF10C: mov edx, dword ptr [ebx + 0x1c] */
    edx = U32((ebx + 0x1Cu), 0);
    /* 1DF10F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF110: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF111: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF112: call dword ptr [ebx + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((ebx + 0x14u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1DF115: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF118: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF11A: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF11C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF11D: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF11F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DF120: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF123: ret  */
    goto Lret;
L_1DF124: ;
    /* 1DF124: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 1DF126: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1DF12E: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1DF133: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1DF137: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1DF13B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF13C: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1DF141: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF144: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF145: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF147: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DF148: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF14B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
