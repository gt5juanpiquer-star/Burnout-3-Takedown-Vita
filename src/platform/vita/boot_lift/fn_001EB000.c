/* 0x001EB000 — elevado automáticamente de 455 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001EB000(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4732);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1EB000: ;
    /* 1EB000: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1EB004: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB007: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB008: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB009: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 1EB00D: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB00F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB010: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB011: je 0x1eb112 */
    if (CC_E(fl)) goto L_1EB112;
    /* 1EB017: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* 1EB01A: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB01B: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 1EB01F: js 0x1eb108 */
    if (CC_S(fl)) goto L_1EB108;
    /* 1EB025: lea ebx, [ebx + ebx*4] */
    ebx = (ebx + ebx * 4);
    /* 1EB028: shl ebx, 3 */
    ebx = lf_shl(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB02B: jmp 0x1eb030 */
    goto L_1EB030;
L_1EB030: ;
    /* 1EB030: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 1EB033: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1EB036: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB038: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB03A: mov ecx, 0xa */
    ecx = 0xAu;
    /* 1EB03F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1EB041: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1EB044: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB046: mov dword ptr [eax + ebx + 0xc], esi */
    U32((eax + ebx + 0xCu), 0) = (uint32_t)(esi);
    /* 1EB04A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1EB04D: mov dword ptr [ecx + ebx + 0x10], esi */
    U32((ecx + ebx + 0x10u), 0) = (uint32_t)(esi);
    /* 1EB051: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1EB054: mov dword ptr [eax + ebx + 0x14], esi */
    U32((eax + ebx + 0x14u), 0) = (uint32_t)(esi);
    /* 1EB058: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1EB05B: mov dword ptr [ecx + ebx + 0x18], esi */
    U32((ecx + ebx + 0x18u), 0) = (uint32_t)(esi);
    /* 1EB05F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1EB062: mov eax, dword ptr [eax + ebx + 0x24] */
    eax = U32((eax + ebx + 0x24u), 0);
    /* 1EB066: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB068: jbe 0x1eb0b0 */
    if (CC_BE(fl)) goto L_1EB0B0;
    /* 1EB06A: push 0x30409 */
    esp -= 4;
    P_U32(esp, 0) = 0x30409u;
    /* 1EB06F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB070: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EB076: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1EB079: mov dword ptr [ecx + ebx + 0x20], eax */
    U32((ecx + ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 1EB07D: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1EB080: mov edi, dword ptr [edx + ebx + 0x20] */
    edi = U32((edx + ebx + 0x20u), 0);
    /* 1EB084: lea eax, [edx + ebx] */
    eax = (edx + ebx);
    /* 1EB087: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB08A: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB08C: je 0x1eb0cc */
    if (CC_E(fl)) goto L_1EB0CC;
    /* 1EB08E: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* 1EB091: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1EB095: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1EB098: mov esi, dword ptr [edx + ebx + 0x20] */
    esi = U32((edx + ebx + 0x20u), 0);
    /* 1EB09C: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1EB0A0: mov eax, ecx */
    eax = ecx;
    /* 1EB0A2: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB0A5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1EB0A7: mov ecx, eax */
    ecx = eax;
    /* 1EB0A9: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB0AC: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1EB0AE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1EB0B0: ;
    /* 1EB0B0: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1EB0B4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB0B5: sub ebx, 0x28 */
    ebx = lf_sub(&fl, ebx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB0B8: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB0BA: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1EB0BE: jge 0x1eb030 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_1EB030; }
    /* 1EB0C4: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 1EB0C7: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 1EB0CA: jmp 0x1eb114 */
    goto L_1EB114;
L_1EB0CC: ;
    /* 1EB0CC: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1EB0D0: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1EB0D3: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 1EB0D6: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 1EB0DE: mov eax, dword ptr [edx + ecx*8 + 0x24] */
    eax = U32((edx + ecx * 8 + 0x24u), 0);
    /* 1EB0E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB0E3: push 0x80000013 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000013u;
    /* 1EB0E8: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1EB0ED: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 1EB0F1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB0F2: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1EB0F6: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1EB0FB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB0FE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EB0FF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EB100: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EB101: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB103: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EB104: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB107: ret  */
    goto Lret;
L_1EB108: ;
    /* 1EB108: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 1EB10B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB10D: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 1EB110: jmp 0x1eb114 */
    goto L_1EB114;
L_1EB112: ;
    /* 1EB112: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1EB114: ;
    /* 1EB114: mov ecx, dword ptr [0x759598] */
    ecx = U32(0x00759598u, 0);
    /* 1EB11A: mov eax, dword ptr [ecx + 0x759698] */
    eax = U32((ecx + 0x759698u), 0);
    /* 1EB120: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1EB123: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1EB126: lea edi, [ecx + eax*8] */
    edi = (ecx + eax * 8);
    /* 1EB129: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 1EB12C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB12D: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 1EB131: js 0x1eb183 */
    if (CC_S(fl)) goto L_1EB183;
    /* 1EB133: mov ebx, ecx */
    ebx = ecx;
    /* 1EB135: lea eax, [ecx + ecx*4] */
    eax = (ecx + ecx * 4);
    /* 1EB138: shl ebx, 7 */
    ebx = lf_shl(&fl, ebx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB13B: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB13E: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB140: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB141: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
L_1EB145: ;
    /* 1EB145: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1EB148: mov dword ptr [ecx + eax + 8], ebx */
    U32((ecx + eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 1EB14C: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1EB14F: mov edi, dword ptr [ecx + eax + 8] */
    edi = U32((ecx + eax + 0x8u), 0);
    /* 1EB153: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB155: je 0x1eb16b */
    if (CC_E(fl)) goto L_1EB16B;
    /* 1EB157: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1EB15A: mov esi, edi */
    esi = edi;
    /* 1EB15C: mov edi, ecx */
    edi = ecx;
    /* 1EB15E: mov edi, dword ptr [edi + eax + 8] */
    edi = U32((edi + eax + 0x8u), 0);
    /* 1EB162: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 1EB167: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1EB169: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1EB16B: ;
    /* 1EB16B: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1EB16F: sub ebx, 0x80 */
    ebx = lf_sub(&fl, ebx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB175: sub eax, 0x28 */
    eax = lf_sub(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB178: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB179: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1EB17D: jne 0x1eb145 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EB145; }
    /* 1EB17F: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
L_1EB183: ;
    /* 1EB183: mov eax, dword ptr [0x759598] */
    eax = U32(0x00759598u, 0);
    /* 1EB188: mov eax, dword ptr [eax + 0x759698] */
    eax = U32((eax + 0x759698u), 0);
    /* 1EB18E: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB191: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB193: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 1EB196: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB198: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB19A: jbe 0x1eb1bd */
    if (CC_BE(fl)) goto L_1EB1BD;
    /* 1EB19C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB19E: mov edi, edi */
    edi = edi;
L_1EB1A0: ;
    /* 1EB1A0: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 1EB1A2: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 1EB1A5: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* 1EB1A8: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1EB1AB: mov dword ptr [ebx + edi + 0x1c], eax */
    U32((ebx + edi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1EB1AF: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* 1EB1B2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EB1B3: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB1B6: add edi, 0x28 */
    edi = lf_add(&fl, edi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB1B9: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB1BB: jb 0x1eb1a0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EB1A0; }
L_1EB1BD: ;
    /* 1EB1BD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EB1BE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EB1BF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EB1C0: mov eax, 1 */
    eax = 0x1u;
    /* 1EB1C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EB1C6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB1C9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
