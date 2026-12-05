/* 0x00223420 — elevado automáticamente de 451 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00225900(void);
extern void fn_00225930(void);
extern void fn_00225990(void);
extern void fn_00226E80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00223420(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5982);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_223420: ;
    /* 223420: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 223424: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 223427: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22342A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22342B: mov ebp, dword ptr [eax + 0x120] */
    ebp = U32((eax + 0x120u), 0);
    /* 223431: jl 0x2235db */
    if (CC_L(fl)) goto L_2235DB;
    /* 223437: cmp ecx, 0x3e80 */
    (void)lf_sub(&fl, ecx, 0x3E80u, 0xFFFFFFFFu, 0x80000000u);
    /* 22343D: jg 0x2235db */
    if (CC_G(fl)) goto L_2235DB;
    /* 223443: mov eax, dword ptr [ebp + 0x812c] */
    eax = U32((ebp + 0x812Cu), 0);
    /* 223449: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22344B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22344C: mov ebx, 4 */
    ebx = 0x4u;
    /* 223451: mov edx, ebx */
    edx = ebx;
    /* 223453: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 223457: jle 0x22345e */
    if (CC_LE(fl)) goto L_22345E;
    /* 223459: mov ebx, 0x14 */
    ebx = 0x14u;
L_22345E: ;
    /* 22345E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22345F: mov esi, dword ptr [esp + 0x74] */
    esi = P_U32((esp + 0x74u), 0);
    /* 223463: lea eax, [ebx + ebp] */
    eax = (ebx + ebp);
    /* 223466: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223467: lea edi, [eax + 8] */
    edi = (eax + 0x8u);
    /* 22346A: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 22346E: mov eax, ecx */
    eax = ecx;
    /* 223470: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 223473: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 223475: mov ecx, eax */
    ecx = eax;
    /* 223477: mov eax, dword ptr [esp + 0x7c] */
    eax = P_U32((esp + 0x7Cu), 0);
    /* 22347B: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22347E: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 223480: mov ecx, dword ptr [ebp + 0x81b0] */
    ecx = U32((ebp + 0x81B0u), 0);
    /* 223486: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 22348A: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22348C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22348E: jle 0x2234a4 */
    if (CC_LE(fl)) goto L_2234A4;
    /* 223490: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 223491: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 223493: mov eax, ecx */
    eax = ecx;
    /* 223495: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223497: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 223498: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 22349A: mov dword ptr [esp + 0x7c], edx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edx);
    /* 22349E: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 2234A2: jmp 0x2234ac */
    goto L_2234AC;
L_2234A4: ;
    /* 2234A4: mov dword ptr [esp + 0x7c], 0 */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(0x0u);
L_2234AC: ;
    /* 2234AC: mov ecx, dword ptr [esp + 0x7c] */
    ecx = P_U32((esp + 0x7Cu), 0);
    /* 2234B0: mov esi, ecx */
    esi = ecx;
    /* 2234B2: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2234B5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2234B7: lea edi, [ebx + ebp + 8] */
    edi = (ebx + ebp + 0x8u);
    /* 2234BB: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2234BD: mov ecx, esi */
    ecx = esi;
    /* 2234BF: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2234C2: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2234C4: mov eax, dword ptr [ebp + 0x812c] */
    eax = U32((ebp + 0x812Cu), 0);
    /* 2234CA: mov ecx, esi */
    ecx = esi;
    /* 2234CC: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2234CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2234D0: jle 0x223565 */
    if (CC_LE(fl)) goto L_223565;
    /* 2234D6: mov cl, byte ptr [ebp + 0x400b] */
    SET_LO8(ecx, U8((ebp + 0x400Bu), 0));
    /* 2234DC: mov byte ptr [esp + 0x14], cl */
    P_U8((esp + 0x14u), 0) = (uint8_t)(LO8(ecx));
    /* 2234E0: mov dl, byte ptr [ebp + 0x400a] */
    SET_LO8(edx, U8((ebp + 0x400Au), 0));
    /* 2234E6: mov byte ptr [esp + 0x15], dl */
    P_U8((esp + 0x15u), 0) = (uint8_t)(LO8(edx));
    /* 2234EA: mov al, byte ptr [ebp + 0x4009] */
    SET_LO8(eax, U8((ebp + 0x4009u), 0));
    /* 2234F0: mov byte ptr [esp + 0x16], al */
    P_U8((esp + 0x16u), 0) = (uint8_t)(LO8(eax));
    /* 2234F4: mov cl, byte ptr [ebp + 0x4008] */
    SET_LO8(ecx, U8((ebp + 0x4008u), 0));
    /* 2234FA: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 2234FE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2234FF: mov byte ptr [esp + 0x1b], cl */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(LO8(ecx));
    /* 223503: call 0x225900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00225900)(P_U32(esp, 0));
    /* 223508: mov eax, dword ptr [ebp + 0x812c] */
    eax = U32((ebp + 0x812Cu), 0);
    /* 22350E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22350F: lea ecx, [ebp + 0x8130] */
    ecx = (ebp + 0x8130u);
    /* 223515: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223516: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 22351A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22351B: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 223520: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 223524: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 223528: mov eax, ebx */
    eax = ebx;
    /* 22352A: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22352C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22352D: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 223530: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223531: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 223535: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223536: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22353B: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 22353D: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 223541: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223542: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 223546: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223547: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22354C: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 22354E: lea edx, [ebp + 0xc] */
    edx = (ebp + 0xCu);
    /* 223551: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223552: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 223556: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223557: call 0x225990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22355C: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 223560: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 223563: mov ecx, esi */
    ecx = esi;
L_223565: ;
    /* 223565: mov esi, dword ptr [ebp + 0x812c] */
    esi = U32((ebp + 0x812Cu), 0);
    /* 22356B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22356C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22356E: lea eax, [ebx - 4] */
    eax = (ebx + 0xFFFFFFFCu);
    /* 223571: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 223572: jle 0x223593 */
    if (CC_LE(fl)) goto L_223593;
    /* 223574: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223575: lea ecx, [ebp + 0xc] */
    ecx = (ebp + 0xCu);
    /* 223578: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223579: lea edx, [ebp + 0x87be] */
    edx = (ebp + 0x87BEu);
    /* 22357F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223580: call 0x226e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00226E80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 223585: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 223589: mov ecx, dword ptr [esp + 0x80] */
    ecx = P_U32((esp + 0x80u), 0);
    /* 223590: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_223593: ;
    /* 223593: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 223595: jle 0x2235a6 */
    if (CC_LE(fl)) goto L_2235A6;
    /* 223597: mov dword ptr [esp + 8], 3 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x3u);
    /* 22359F: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 2235A3: mov byte ptr [ebp + 0xb], cl */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(ecx));
L_2235A6: ;
    /* 2235A6: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2235A7: lea eax, [ebx - 4] */
    eax = (ebx + 0xFFFFFFFCu);
    /* 2235AA: mov byte ptr [edx + ebp + 8], al */
    U8((edx + ebp + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 2235AE: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2235AF: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2235B2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2235B4: mov byte ptr [edx + ebp + 8], al */
    U8((edx + ebp + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 2235B8: jne 0x2235c0 */
    if (CC_NE(fl)) goto L_2235C0;
    /* 2235BA: or al, 0x80 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x80u, 0xFFu, 0x80u));
    /* 2235BC: mov byte ptr [edx + ebp + 8], al */
    U8((edx + ebp + 0x8u), 0) = (uint8_t)(LO8(eax));
L_2235C0: ;
    /* 2235C0: mov eax, dword ptr [ebp + 0x4008] */
    eax = U32((ebp + 0x4008u), 0);
    /* 2235C6: mov dword ptr [ebp + 4], ebx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ebx);
    /* 2235C9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2235CA: mov dword ptr [ebp + 0x4008], eax */
    U32((ebp + 0x4008u), 0) = (uint32_t)(eax);
    /* 2235D0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2235D1: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 2235D4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2235D6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2235D7: add esp, 0x64 */
    esp = lf_add(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 2235DA: ret  */
    goto Lret;
L_2235DB: ;
    /* 2235DB: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2235DE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2235DF: add esp, 0x64 */
    esp = lf_add(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 2235E2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
