/* 0x00215760 — elevado automáticamente de 369 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00215160(void);
extern void fn_0031AE2B(void);
extern void fn_0031AE41(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00215760(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5754);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1920), esp;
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
    esp = lf_base + 1920 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_215760: ;
    /* 215760: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215761: mov ebp, esp */
    ebp = esp;
    /* 215763: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 215766: sub esp, 0x70c */
    esp = lf_sub(&fl, esp, 0x70Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21576C: mov eax, dword ptr [0x41d114] */
    eax = U32(0x0041D114u, 0);
    /* 215771: mov ecx, dword ptr [eax + 0x788] */
    ecx = U32((eax + 0x788u), 0);
    /* 215777: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 215778: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215779: mov dword ptr [eax + 0x780], ecx */
    U32((eax + 0x780u), 0) = (uint32_t)(ecx);
    /* 21577F: mov dword ptr [eax + 0x784], ecx */
    U32((eax + 0x784u), 0) = (uint32_t)(ecx);
    /* 215785: mov cl, byte ptr [eax + 0x7a5] */
    SET_LO8(ecx, U8((eax + 0x7A5u), 0));
    /* 21578B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21578D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21578E: mov ebx, eax */
    ebx = eax;
    /* 215790: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215791: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 215795: mov dword ptr [eax + 0x778], 0 */
    U32((eax + 0x778u), 0) = (uint32_t)(0x0u);
    /* 21579F: mov byte ptr [eax + 0x7a8], 1 */
    U8((eax + 0x7A8u), 0) = (uint8_t)(0x1u);
    /* 2157A6: jne 0x2157b2 */
    if (CC_NE(fl)) goto L_2157B2;
    /* 2157A8: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2157AB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2157AC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2157AD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2157AE: mov esp, ebp */
    esp = ebp;
    /* 2157B0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2157B1: ret  */
    goto Lret;
L_2157B2: ;
    /* 2157B2: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2157B5: call 0x215160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00215160)(esi);
    /* 2157BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2157BC: mov dword ptr [ebx + 0x720], eax */
    U32((ebx + 0x720u), 0) = (uint32_t)(eax);
    /* 2157C2: jne 0x2157d0 */
    if (CC_NE(fl)) goto L_2157D0;
    /* 2157C4: mov eax, 0xfffffffe */
    eax = 0xFFFFFFFEu;
    /* 2157C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2157CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2157CB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2157CC: mov esp, ebp */
    esp = ebp;
    /* 2157CE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2157CF: ret  */
    goto Lret;
L_2157D0: ;
    /* 2157D0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2157D2: mov ecx, 0x1c0 */
    ecx = 0x1C0u;
    /* 2157D7: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 2157DB: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2157DD: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2157E0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2157E2: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2157E5: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 2157E9: lea edi, [ebx + 0x1c] */
    edi = (ebx + 0x1Cu);
    /* 2157EC: lea esp, [esp] */
    esp = (esp);
L_2157F0: ;
    /* 2157F0: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 2157F4: mov esi, edi */
    esi = edi;
L_2157F6: ;
    /* 2157F6: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 2157F8: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 2157FA: cmp bl, byte ptr [esi] */
    (void)lf_sub(&fl, LO8(ebx), U8((esi), 0), 0xFFu, 0x80u);
    /* 2157FC: jne 0x21581a */
    if (CC_NE(fl)) goto L_21581A;
    /* 2157FE: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 215800: je 0x215816 */
    if (CC_E(fl)) goto L_215816;
    /* 215802: mov bl, byte ptr [eax + 1] */
    SET_LO8(ebx, U8((eax + 0x1u), 0));
    /* 215805: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 215807: cmp bl, byte ptr [esi + 1] */
    (void)lf_sub(&fl, LO8(ebx), U8((esi + 0x1u), 0), 0xFFu, 0x80u);
    /* 21580A: jne 0x21581a */
    if (CC_NE(fl)) goto L_21581A;
    /* 21580C: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21580F: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 215812: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 215814: jne 0x2157f6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2157F6; }
L_215816: ;
    /* 215816: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215818: jmp 0x21581f */
    goto L_21581F;
L_21581A: ;
    /* 21581A: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21581C: sbb eax, -1 */
    eax = lf_sbb(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_21581F: ;
    /* 21581F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215821: je 0x215832 */
    if (CC_E(fl)) goto L_215832;
    /* 215823: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 215824: add edi, 0x70 */
    edi = lf_add(&fl, edi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 215827: cmp edx, 0x10 */
    (void)lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21582A: jl 0x2157f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2157F0; }
    /* 21582C: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 215830: jmp 0x21584a */
    goto L_21584A;
L_215832: ;
    /* 215832: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 215836: mov ecx, edx */
    ecx = edx;
    /* 215838: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21583B: lea esi, [ecx + ebx + 0x10] */
    esi = (ecx + ebx + 0x10u);
    /* 21583F: mov ecx, 0x1c */
    ecx = 0x1Cu;
    /* 215844: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 215848: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_21584A: ;
    /* 21584A: cmp edx, 0x10 */
    (void)lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21584D: jne 0x21585b */
    if (CC_NE(fl)) goto L_21585B;
    /* 21584F: mov eax, 0xfffffffd */
    eax = 0xFFFFFFFDu;
    /* 215854: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 215855: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 215856: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 215857: mov esp, ebp */
    esp = ebp;
    /* 215859: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21585A: ret  */
    goto Lret;
L_21585B: ;
    /* 21585B: test byte ptr [esp + 0x34], 1 */
    (void)lf_logic(&fl, P_U8((esp + 0x34u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 215860: je 0x215879 */
    if (CC_E(fl)) goto L_215879;
    /* 215862: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 215865: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 215869: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 21586B: cmp eax, dword ptr [ecx + 0x44] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21586E: je 0x215879 */
    if (CC_E(fl)) goto L_215879;
    /* 215870: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215872: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 215873: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 215874: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 215875: mov esp, ebp */
    esp = ebp;
    /* 215877: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 215878: ret  */
    goto Lret;
L_215879: ;
    /* 215879: mov eax, dword ptr [ebx + 0x710] */
    eax = U32((ebx + 0x710u), 0);
    /* 21587F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215881: lea esi, [ebx + 0x710] */
    esi = (ebx + 0x710u);
    /* 215887: je 0x215895 */
    if (CC_E(fl)) goto L_215895;
    /* 215889: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21588A: call 0x31ae2b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AE2B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 21588F: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
L_215895: ;
    /* 215895: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215896: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 215898: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 21589A: lea eax, [ebx + 0x720] */
    eax = (ebx + 0x720u);
    /* 2158A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2158A1: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 2158A5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2158A6: call 0x31ae41 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0031AE41)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2158AB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2158AD: je 0x2158bb */
    if (CC_E(fl)) goto L_2158BB;
    /* 2158AF: mov eax, 0xfffffffc */
    eax = 0xFFFFFFFCu;
    /* 2158B4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2158B5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2158B6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2158B7: mov esp, ebp */
    esp = ebp;
    /* 2158B9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2158BA: ret  */
    goto Lret;
L_2158BB: ;
    /* 2158BB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2158BC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2158BD: mov dword ptr [ebx + 0x770], 2 */
    U32((ebx + 0x770u), 0) = (uint32_t)(0x2u);
    /* 2158C7: mov eax, 1 */
    eax = 0x1u;
    /* 2158CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2158CD: mov esp, ebp */
    esp = ebp;
    /* 2158CF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2158D0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
