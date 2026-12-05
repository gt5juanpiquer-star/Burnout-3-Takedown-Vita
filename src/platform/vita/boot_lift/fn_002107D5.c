/* 0x002107D5 — elevado automáticamente de 741 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D154A(void);
extern void fn_001D15CE(void);
extern void fn_001D1D13(void);
extern void fn_001D1DBD(void);
extern void fn_001D443C(void);
extern void fn_0020FE1B(void);
extern void fn_002104A9(void);
extern void fn_0021056B(void);
extern void fn_0021061F(void);
extern void fn_00210671(void);
extern void fn_002106A5(void);
extern void fn_00243870(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002107D5(void)
{
    XB_COV(5620);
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_2107D5: ;
    /* 2107D5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2107D6: mov ebp, esp */
    ebp = esp;
    /* 2107D8: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2107DB: call 0x2104a9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002104A9)();
    /* 2107E0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2107E2: jne 0x2107e6 */
    if (CC_NE(fl)) goto L_2107E6;
    /* 2107E4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2107E5: ret  */
    goto Lret;
L_2107E6: ;
    /* 2107E6: mov ecx, dword ptr [0x3c6150] */
    ecx = U32(0x003C6150u, 0);
    /* 2107EC: mov eax, dword ptr [0x76b954] */
    eax = U32(0x0076B954u, 0);
    /* 2107F1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2107F2: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2107F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2107F5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2107F7: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 2107FA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2107FC: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2107FE: lea eax, [eax*4 + 0xc] */
    eax = (eax * 4 + 0xCu);
    /* 210805: jbe 0x21081f */
    if (CC_BE(fl)) goto L_21081F;
L_210807: ;
    /* 210807: mov edx, dword ptr [0x76b950] */
    edx = U32(0x0076B950u, 0);
    /* 21080D: mov edx, dword ptr [edx + esi*4] */
    edx = U32((edx + esi * 4), 0);
    /* 210810: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 210813: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 210815: je 0x21081a */
    if (CC_E(fl)) goto L_21081A;
    /* 210817: add eax, dword ptr [edx + 8] */
    eax = lf_add(&fl, eax, U32((edx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
L_21081A: ;
    /* 21081A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21081B: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21081D: jb 0x210807 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_210807; }
L_21081F: ;
    /* 21081F: lea esi, [eax + 3] */
    esi = (eax + 0x3u);
    /* 210822: and esi, 0xfffffffc */
    esi = lf_logic(&fl, esi & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 210825: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 210827: cmp dword ptr [0x76b794], edi */
    (void)lf_sub(&fl, U32(0x0076B794u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21082D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21082E: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 210831: jbe 0x210864 */
    if (CC_BE(fl)) goto L_210864;
L_210833: ;
    /* 210833: movzx eax, di */
    eax = LO16(edi);
    /* 210836: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 210838: jne 0x210a6d */
    if (CC_NE(fl)) goto L_210A6D;
    /* 21083E: mov eax, dword ptr [0x76b790] */
    eax = U32(0x0076B790u, 0);
    /* 210843: mov eax, dword ptr [eax + edx*4] */
    eax = U32((eax + edx * 4), 0);
    /* 210846: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 210849: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 21084C: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 21084F: lea ecx, [ebx + ecx*2 + 0xf] */
    ecx = (ebx + ecx * 2 + 0xFu);
    /* 210853: and ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 210856: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 210858: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 210859: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 21085C: cmp edx, dword ptr [0x76b794] */
    (void)lf_sub(&fl, edx, U32(0x0076B794u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 210862: jb 0x210833 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_210833; }
L_210864: ;
    /* 210864: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 210866: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210867: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 210869: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 21086C: call 0x1d443c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D443C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 210871: mov ebx, eax */
    ebx = eax;
    /* 210873: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 210875: je 0x210a74 */
    if (CC_E(fl)) goto L_210A74;
    /* 21087B: mov eax, dword ptr [0x3c6150] */
    eax = U32(0x003C6150u, 0);
    /* 210880: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 210883: mov eax, dword ptr [0x76b954] */
    eax = U32(0x0076B954u, 0);
    /* 210888: sub eax, dword ptr [0x3c6150] */
    eax = lf_sub(&fl, eax, U32(0x003C6150u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21088E: mov dword ptr [ebx + 8], esi */
    U32((ebx + 0x8u), 0) = (uint32_t)(esi);
    /* 210891: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 210893: mov ecx, dword ptr [0x3c6150] */
    ecx = U32(0x003C6150u, 0);
    /* 210899: cmp ecx, dword ptr [0x76b954] */
    (void)lf_sub(&fl, ecx, U32(0x0076B954u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21089F: lea edx, [ebx + 0xc] */
    edx = (ebx + 0xCu);
    /* 2108A2: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 2108A5: jae 0x2108e4 */
    if (CC_AE(fl)) goto L_2108E4;
L_2108A7: ;
    /* 2108A7: mov eax, dword ptr [0x76b950] */
    eax = U32(0x0076B950u, 0);
    /* 2108AC: mov eax, dword ptr [eax + ecx*4] */
    eax = U32((eax + ecx * 4), 0);
    /* 2108AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2108B1: je 0x2108cf */
    if (CC_E(fl)) goto L_2108CF;
    /* 2108B3: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 2108B6: lea esi, [eax + 0x10] */
    esi = (eax + 0x10u);
    /* 2108B9: mov eax, ecx */
    eax = ecx;
    /* 2108BB: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2108BE: mov edi, edx */
    edi = edx;
    /* 2108C0: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2108C2: mov ecx, eax */
    ecx = eax;
    /* 2108C4: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2108C7: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2108C9: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2108CC: add edx, 0x14 */
    edx = lf_add(&fl, edx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_2108CF: ;
    /* 2108CF: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2108D2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2108D3: cmp ecx, dword ptr [0x76b954] */
    (void)lf_sub(&fl, ecx, U32(0x0076B954u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2108D9: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 2108DC: jb 0x2108a7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2108A7; }
    /* 2108DE: mov ecx, dword ptr [0x3c6150] */
    ecx = U32(0x003C6150u, 0);
L_2108E4: ;
    /* 2108E4: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 2108E6: mov edx, ecx */
    edx = ecx;
    /* 2108E8: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 2108EB: shl edx, 3 */
    edx = lf_shl(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2108EE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2108F0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2108F2: lea eax, [ebx + eax*4 + 0xc] */
    eax = (ebx + eax * 4 + 0xCu);
    /* 2108F6: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 2108F9: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 2108FC: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2108FF: jbe 0x210961 */
    if (CC_BE(fl)) goto L_210961;
L_210901: ;
    /* 210901: mov eax, dword ptr [0x76b950] */
    eax = U32(0x0076B950u, 0);
    /* 210906: mov eax, dword ptr [eax + edi*4] */
    eax = U32((eax + edi * 4), 0);
    /* 210909: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21090B: je 0x210952 */
    if (CC_E(fl)) goto L_210952;
    /* 21090D: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 21090F: mov ecx, edi */
    ecx = edi;
    /* 210911: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 210914: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 210917: lea esi, [esi + esi*4] */
    esi = (esi + esi * 4);
    /* 21091A: lea esi, [ecx + esi*4] */
    esi = (ecx + esi * 4);
    /* 21091D: mov dword ptr [esi + ebx + 0xc], edi */
    U32((esi + ebx + 0xCu), 0) = (uint32_t)(edi);
    /* 210921: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 210923: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 210926: lea esi, [esi + esi*4] */
    esi = (esi + esi * 4);
    /* 210929: lea ecx, [ecx + esi*4] */
    ecx = (ecx + esi * 4);
    /* 21092C: mov dword ptr [ecx + ebx + 0x10], edx */
    U32((ecx + ebx + 0x10u), 0) = (uint32_t)(edx);
    /* 210930: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 210933: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 210935: mov edx, ecx */
    edx = ecx;
    /* 210937: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21093A: lea esi, [eax + 0x10] */
    esi = (eax + 0x10u);
    /* 21093D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 21093F: mov ecx, edx */
    ecx = edx;
    /* 210941: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 210944: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 210947: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 210949: add edx, dword ptr [eax + 8] */
    edx = lf_add(&fl, edx, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21094C: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 21094F: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
L_210952: ;
    /* 210952: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 210955: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 210956: cmp edi, dword ptr [0x3c6150] */
    (void)lf_sub(&fl, edi, U32(0x003C6150u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21095C: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 21095F: jb 0x210901 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_210901; }
L_210961: ;
    /* 210961: push 0x210076 */
    esp -= 4;
    P_U32(esp, 0) = 0x210076u;
    /* 210966: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 210968: push dword ptr [0x76b794] */
    { uint32_t lf_v = U32(0x0076B794u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21096E: push dword ptr [0x76b790] */
    { uint32_t lf_v = U32(0x0076B790u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210974: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 210979: mov edi, dword ptr [0x76b794] */
    edi = U32(0x0076B794u, 0);
    /* 21097F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 210982: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 210984: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210985: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 210987: shr edi, 1 */
    edi = lf_shr(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 210989: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21098A: call 0x21056b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021056B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 21098F: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 210993: cmp dword ptr [0x76b794], 0 */
    (void)lf_sub(&fl, U32(0x0076B794u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 21099A: jbe 0x2109bb */
    if (CC_BE(fl)) goto L_2109BB;
L_21099C: ;
    /* 21099C: cmp dword ptr [ebp - 4], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21099F: je 0x2109ad */
    if (CC_E(fl)) goto L_2109AD;
    /* 2109A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2109A2: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2109A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2109A5: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2109A8: call 0x21056b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021056B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_2109AD: ;
    /* 2109AD: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2109B0: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2109B3: cmp ecx, dword ptr [0x76b794] */
    (void)lf_sub(&fl, ecx, U32(0x0076B794u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2109B9: jb 0x21099c */
    if (CC_B(fl)) { XB_PUNTO(); goto L_21099C; }
L_2109BB: ;
    /* 2109BB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2109BC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2109BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2109BF: call 0x21061f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021061F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2109C4: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 2109C7: push dword ptr [0x76b794] */
    { uint32_t lf_v = U32(0x0076B794u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2109CD: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2109CE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2109CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2109D0: call 0x21061f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021061F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2109D5: mov word ptr [esi + 2], ax */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 2109D9: mov ecx, dword ptr [0x76b734] */
    ecx = U32(0x0076B734u, 0);
    /* 2109DF: mov eax, 0x88 */
    eax = 0x88u;
    /* 2109E4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2109E5: mov esi, 0x76b734 */
    esi = 0x76B734u;
    /* 2109EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2109EB: mov dword ptr [0x76b718], eax */
    U32(0x0076B718u, 0) = (uint32_t)(eax);
    /* 2109F0: mov dword ptr [0x76b714], 0x46534358 */
    U32(0x0076B714u, 0) = (uint32_t)(0x46534358u);
    /* 2109FA: mov dword ptr [0x76b71c], 1 */
    U32(0x0076B71Cu, 0) = (uint32_t)(0x1u);
    /* 210A04: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 210A07: mov dword ptr [0x76b734], eax */
    U32(0x0076B734u, 0) = (uint32_t)(eax);
    /* 210A0C: call 0x210671 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00210671)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 210A11: mov eax, dword ptr [0x76b734] */
    eax = U32(0x0076B734u, 0);
    /* 210A16: mov ecx, dword ptr [0x76b738] */
    ecx = U32(0x0076B738u, 0);
    /* 210A1C: lea eax, [ecx + eax + 0x1f] */
    eax = (ecx + eax + 0x1Fu);
    /* 210A20: and eax, 0xffffffe0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 210A23: mov dword ptr [0x76b750], eax */
    U32(0x0076B750u, 0) = (uint32_t)(eax);
    /* 210A28: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 210A2B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210A2C: mov edi, 0x76b750 */
    edi = 0x76B750u;
    /* 210A31: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210A32: mov dword ptr [0x76b754], eax */
    U32(0x0076B754u, 0) = (uint32_t)(eax);
    /* 210A37: call 0x210671 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00210671)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 210A3C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210A3E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210A3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210A40: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 210A43: call 0x2106a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002106A5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 210A48: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210A4A: je 0x210a78 */
    if (CC_E(fl)) goto L_210A78;
    /* 210A4C: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210A4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210A50: call 0x2106a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002106A5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 210A55: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210A57: je 0x210a78 */
    if (CC_E(fl)) goto L_210A78;
    /* 210A59: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210A5A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210A5B: call 0x2106a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002106A5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 210A60: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210A62: je 0x210a78 */
    if (CC_E(fl)) goto L_210A78;
    /* 210A64: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
    /* 210A6B: jmp 0x210a93 */
    goto L_210A93;
L_210A6D: ;
    /* 210A6D: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 210A6F: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
L_210A74: ;
    /* 210A74: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210A76: jmp 0x210ab5 */
    goto L_210AB5;
L_210A78: ;
    /* 210A78: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210A7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210A7B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210A7C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210A7D: push dword ptr [0x3c6154] */
    { uint32_t lf_v = U32(0x003C6154u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210A83: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 210A88: push dword ptr [0x3c6154] */
    { uint32_t lf_v = U32(0x003C6154u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210A8E: call 0x1d154a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D154A)(P_U32(esp, 0));
    esp += 4;
L_210A93: ;
    /* 210A93: push dword ptr [0x3c6154] */
    { uint32_t lf_v = U32(0x003C6154u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210A99: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
    /* 210A9E: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 210AA1: or dword ptr [0x3c6154], 0xffffffff */
    U32(0x003C6154u, 0) = (uint32_t)(lf_logic(&fl, U32(0x003C6154u, 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 210AA8: mov dword ptr [0x76b734], eax */
    U32(0x0076B734u, 0) = (uint32_t)(eax);
    /* 210AAD: call 0x20fe1b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0020FE1B)();
    /* 210AB2: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
L_210AB5: ;
    /* 210AB5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 210AB6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 210AB7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 210AB8: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 210AB9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
