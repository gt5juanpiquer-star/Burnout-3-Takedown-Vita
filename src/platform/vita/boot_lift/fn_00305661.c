/* 0x00305661 — elevado automáticamente de 527 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00304ABD(void);
extern void fn_00305870(void);
extern void fn_00305969(void);
extern void fn_0030596C(void);
extern void fn_00305989(void);
extern void fn_003072DA(void);
extern void fn_00307604(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00305661(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(7514);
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
    esp = lf_base + 240 - 52;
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
    P_U32(esp, 48) = a_s11;
L_305661: ;
    /* 305661: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305662: mov ebp, esp */
    ebp = esp;
    /* 305664: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305665: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 305669: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30566A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30566B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 30566E: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 305670: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305672: jne 0x305681 */
    if (CC_NE(fl)) goto L_305681;
    /* 305674: call 0x305989 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00305989)();
    /* 305679: mov ebx, eax */
    ebx = eax;
    /* 30567B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30567D: je 0x3056ed */
    if (CC_E(fl)) goto L_3056ED;
    /* 30567F: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_305681: ;
    /* 305681: cmp dword ptr [ebx + 0x48], 3 */
    (void)lf_sub(&fl, U32((ebx + 0x48u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 305685: mov dword ptr [ebx + 0x3f4], 0x309c55 */
    U32((ebx + 0x3F4u), 0) = (uint32_t)(0x309C55u);
    /* 30568F: je 0x305867 */
    if (CC_E(fl)) goto L_305867;
    /* 305695: movzx eax, word ptr [ebp + 0x18] */
    eax = U16((ebp + 0x18u), 0);
    /* 305699: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30569A: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30569D: mov edi, dword ptr [ebp + 0x1c] */
    edi = U32((ebp + 0x1Cu), 0);
    /* 3056A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3056A1: mov eax, edi */
    eax = edi;
    /* 3056A3: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3056A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3056A7: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3056AA: call 0x305870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00305870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3056AF: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3056B2: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3056B5: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3056B8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3056B9: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3056BC: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3056BF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3056C0: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3056C3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3056C4: call 0x3072da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_003072DA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 3056C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3056CB: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3056CE: jl 0x305866 */
    if (CC_L(fl)) goto L_305866;
    /* 3056D4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3056D5: call 0x304abd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00304ABD)(P_U32(esp, 0));
    esp += 4;
    /* 3056DA: cmp word ptr [ebp + 0x18], 1 */
    (void)lf_sub(&fl, U16((ebp + 0x18u), 0), 0x1u, 0xFFFFu, 0x8000u);
    /* 3056DF: jne 0x3056f9 */
    if (CC_NE(fl)) goto L_3056F9;
    /* 3056E1: mov dword ptr [esi + 0x19c], 0x30a902 */
    U32((esi + 0x19Cu), 0) = (uint32_t)(0x30A902u);
    /* 3056EB: jmp 0x305703 */
    goto L_305703;
L_3056ED: ;
    /* 3056ED: mov dword ptr [ebp - 4], 0x8007000e */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x8007000Eu);
    /* 3056F4: jmp 0x305867 */
    goto L_305867;
L_3056F9: ;
    /* 3056F9: mov dword ptr [esi + 0x19c], 0x30a922 */
    U32((esi + 0x19Cu), 0) = (uint32_t)(0x30A922u);
L_305703: ;
    /* 305703: push dword ptr [ebx + 0x64] */
    { uint32_t lf_v = U32((ebx + 0x64u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305706: lea edi, [esi + 0x30] */
    edi = (esi + 0x30u);
    /* 305709: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30570A: call 0x307604 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00307604)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 30570F: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 305712: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 305714: mov dword ptr [esi + 0x38], esi */
    U32((esi + 0x38u), 0) = (uint32_t)(esi);
    /* 305717: jne 0x305722 */
    if (CC_NE(fl)) goto L_305722;
    /* 305719: mov eax, 0x305614 */
    eax = 0x305614u;
    /* 30571E: mov ecx, esi */
    ecx = esi;
    /* 305720: jmp 0x305725 */
    goto L_305725;
L_305722: ;
    /* 305722: mov ecx, dword ptr [ebp + 0x30] */
    ecx = U32((ebp + 0x30u), 0);
L_305725: ;
    /* 305725: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 305727: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* 30572A: cmp dword ptr [ebx + 0x64], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x64u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30572E: je 0x30573c */
    if (CC_E(fl)) goto L_30573C;
    /* 305730: mov dword ptr [esi + 0x164], 0x3078c4 */
    U32((esi + 0x164u), 0) = (uint32_t)(0x3078C4u);
    /* 30573A: jmp 0x305746 */
    goto L_305746;
L_30573C: ;
    /* 30573C: mov dword ptr [esi + 0x164], 0x307843 */
    U32((esi + 0x164u), 0) = (uint32_t)(0x307843u);
L_305746: ;
    /* 305746: mov eax, dword ptr [ebx + 0x33c] */
    eax = U32((ebx + 0x33Cu), 0);
    /* 30574C: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 30574F: jne 0x305774 */
    if (CC_NE(fl)) goto L_305774;
    /* 305751: lea eax, [ebx + 0x3a0] */
    eax = (ebx + 0x3A0u);
    /* 305757: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 305759: mov dword ptr [ecx + 0x14], 0x30d400 */
    U32((ecx + 0x14u), 0) = (uint32_t)(0x30D400u);
    /* 305760: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 305762: mov dword ptr [ecx + 0x18], 0x316080 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x316080u);
    /* 305769: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 30576B: mov dword ptr [eax + 0x1c], 0x316438 */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x316438u);
    /* 305772: jmp 0x3057c6 */
    goto L_3057C6;
L_305774: ;
    /* 305774: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 305777: jne 0x30579c */
    if (CC_NE(fl)) goto L_30579C;
    /* 305779: lea eax, [ebx + 0x3a0] */
    eax = (ebx + 0x3A0u);
    /* 30577F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 305781: mov dword ptr [ecx + 0x14], 0x310758 */
    U32((ecx + 0x14u), 0) = (uint32_t)(0x310758u);
    /* 305788: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 30578A: mov dword ptr [ecx + 0x18], 0x319460 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x319460u);
    /* 305791: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 305793: mov dword ptr [eax + 0x1c], 0x319990 */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x319990u);
    /* 30579A: jmp 0x3057c6 */
    goto L_3057C6;
L_30579C: ;
    /* 30579C: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30579F: jne 0x30585f */
    if (CC_NE(fl)) goto L_30585F;
    /* 3057A5: lea eax, [ebx + 0x3a0] */
    eax = (ebx + 0x3A0u);
    /* 3057AB: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 3057AD: mov dword ptr [ecx + 0x14], 0x30dad0 */
    U32((ecx + 0x14u), 0) = (uint32_t)(0x30DAD0u);
    /* 3057B4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 3057B6: mov dword ptr [ecx + 0x18], 0x316ec0 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x316EC0u);
    /* 3057BD: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3057BF: mov dword ptr [eax + 0x1c], 0x317930 */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x317930u);
L_3057C6: ;
    /* 3057C6: mov ecx, dword ptr [ebx + 0x31c] */
    ecx = U32((ebx + 0x31Cu), 0);
    /* 3057CC: and dword ptr [ebx + 0xe8], 0 */
    U32((ebx + 0xE8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xE8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3057D3: or dword ptr [ebx + 0x128], 0xffffffff */
    U32((ebx + 0x128u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x128u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 3057DA: or dword ptr [ebx + 0x12c], 0xffffffff */
    U32((ebx + 0x12Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x12Cu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 3057E1: mov dword ptr [ebx + 0xa8], ecx */
    U32((ebx + 0xA8u), 0) = (uint32_t)(ecx);
    /* 3057E7: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 3057E9: lea eax, [ebx + 0xa4] */
    eax = (ebx + 0xA4u);
    /* 3057EF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3057F0: mov dword ptr [eax], 1 */
    U32((eax), 0) = (uint32_t)(0x1u);
    /* 3057F6: lea edi, [ebx + 0x174] */
    edi = (ebx + 0x174u);
    /* 3057FC: mov esi, eax */
    esi = eax;
    /* 3057FE: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 305800: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 305802: lea edi, [ebx + 0x244] */
    edi = (ebx + 0x244u);
    /* 305808: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 305809: mov esi, eax */
    esi = eax;
    /* 30580B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 30580D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30580F: cmp dword ptr [ebx + 0x334], esi */
    (void)lf_sub(&fl, U32((ebx + 0x334u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 305815: mov dword ptr [ebx + 0x48], 3 */
    U32((ebx + 0x48u), 0) = (uint32_t)(0x3u);
    /* 30581C: mov dword ptr [ebx + 4], 0xfffffffe */
    U32((ebx + 0x4u), 0) = (uint32_t)(0xFFFFFFFEu);
    /* 305823: je 0x305839 */
    if (CC_E(fl)) goto L_305839;
    /* 305825: cmp dword ptr [ebx + 0x30], esi */
    (void)lf_sub(&fl, U32((ebx + 0x30u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 305828: jne 0x305839 */
    if (CC_NE(fl)) goto L_305839;
    /* 30582A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30582D: mov dword ptr [eax + 0x198], 0x305396 */
    U32((eax + 0x198u), 0) = (uint32_t)(0x305396u);
    /* 305837: jmp 0x305846 */
    goto L_305846;
L_305839: ;
    /* 305839: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30583C: mov dword ptr [eax + 0x198], 0x305070 */
    U32((eax + 0x198u), 0) = (uint32_t)(0x305070u);
L_305846: ;
    /* 305846: mov edi, dword ptr [ebp + 0x34] */
    edi = U32((ebp + 0x34u), 0);
    /* 305849: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30584B: je 0x305854 */
    if (CC_E(fl)) goto L_305854;
    /* 30584D: call 0x305969 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00305969)();
    /* 305852: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
L_305854: ;
    /* 305854: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305855: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305856: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 305858: call 0x30596c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0030596C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 30585D: jmp 0x305866 */
    goto L_305866;
L_30585F: ;
    /* 30585F: mov dword ptr [ebp - 4], 0x80070057 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x80070057u);
L_305866: ;
    /* 305866: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_305867: ;
    /* 305867: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30586A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30586B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30586C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30586D: ret 0x30 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
