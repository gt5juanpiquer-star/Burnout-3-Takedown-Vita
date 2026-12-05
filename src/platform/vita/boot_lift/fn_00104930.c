/* 0x00104930 — elevado automáticamente de 181 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00242A90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00104930(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3000);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_104930: ;
    /* 104930: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104931: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 104935: mov eax, dword ptr [ebp + 0x8210] */
    eax = U32((ebp + 0x8210u), 0);
    /* 10493B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10493C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 10493E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 104940: jle 0x10495a */
    if (CC_LE(fl)) goto L_10495A;
    /* 104942: lea eax, [ebp + 0x8228] */
    eax = (ebp + 0x8228u);
L_104948: ;
    /* 104948: cmp dword ptr [eax], ecx */
    (void)lf_sub(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10494A: je 0x104961 */
    if (CC_E(fl)) goto L_104961;
    /* 10494C: mov edx, dword ptr [ebp + 0x8210] */
    edx = U32((ebp + 0x8210u), 0);
    /* 104952: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 104953: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 104956: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 104958: jl 0x104948 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_104948; }
L_10495A: ;
    /* 10495A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10495B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 10495D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10495E: ret 4 */
    goto Lret;
L_104961: ;
    /* 104961: mov edx, dword ptr [ebp + 0x820c] */
    edx = U32((ebp + 0x820Cu), 0);
    /* 104967: mov eax, esi */
    eax = esi;
    /* 104969: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10496C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10496D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10496E: lea edi, [eax + ebp] */
    edi = (eax + ebp);
    /* 104971: mov ecx, dword ptr [edi + 0x8214] */
    ecx = U32((edi + 0x8214u), 0);
    /* 104977: lea ebx, [edi + 0x8214] */
    ebx = (edi + 0x8214u);
    /* 10497D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10497E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10497F: call 0x242a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00242A90)(P_U32(esp, 0));
    /* 104984: lea eax, [esi + 0x4a6] */
    eax = (esi + 0x4A6u);
    /* 10498A: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10498D: mov dword ptr [eax + ebp], 0xffffffff */
    U32((eax + ebp), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 104994: mov byte ptr [edi + 0x822c], 0 */
    U8((edi + 0x822Cu), 0) = (uint8_t)(0x0u);
    /* 10499B: mov byte ptr [edi + 0x8218], 0 */
    U8((edi + 0x8218u), 0) = (uint8_t)(0x0u);
    /* 1049A2: mov ecx, dword ptr [ebp + 0x8210] */
    ecx = U32((ebp + 0x8210u), 0);
    /* 1049A8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1049AB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1049AC: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1049AE: mov edx, esi */
    edx = esi;
    /* 1049B0: jge 0x1049cf */
    if (CC_GE(fl)) goto L_1049CF;
    /* 1049B2: mov eax, ebx */
    eax = ebx;
L_1049B4: ;
    /* 1049B4: lea esi, [eax + 0x1c] */
    esi = (eax + 0x1Cu);
    /* 1049B7: mov edi, eax */
    edi = eax;
    /* 1049B9: mov ecx, 7 */
    ecx = 0x7u;
    /* 1049BE: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1049C0: mov ecx, dword ptr [ebp + 0x8210] */
    ecx = U32((ebp + 0x8210u), 0);
    /* 1049C6: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1049C7: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1049CA: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1049CB: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1049CD: jl 0x1049b4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1049B4; }
L_1049CF: ;
    /* 1049CF: mov eax, dword ptr [ebp + 0x8210] */
    eax = U32((ebp + 0x8210u), 0);
    /* 1049D5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1049D6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1049D7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1049D8: mov dword ptr [ebp + 0x8210], eax */
    U32((ebp + 0x8210u), 0) = (uint32_t)(eax);
    /* 1049DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1049DF: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1049E1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1049E2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
