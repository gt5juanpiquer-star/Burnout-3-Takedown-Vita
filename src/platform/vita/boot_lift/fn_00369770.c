/* 0x00369770 — elevado automáticamente de 338 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003651AB(void);
extern void fn_00365541(void);
extern void fn_0036973E(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00369770(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8783);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_369770: ;
    /* 369770: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369771: mov ebp, esp */
    ebp = esp;
    /* 369773: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 369776: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369777: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369778: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 36977B: imul esi, esi, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 36977E: push 0x6b776168 */
    esp -= 4;
    P_U32(esp, 0) = 0x6B776168u;
    /* 369783: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369784: mov ebx, ecx */
    ebx = ecx;
    /* 369786: call dword ptr [0x36bcc4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCC4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 36978C: mov edx, eax */
    edx = eax;
    /* 36978E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 369790: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 369793: jne 0x36979f */
    if (CC_NE(fl)) goto L_36979F;
    /* 369795: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 36979A: jmp 0x3698bc */
    goto L_3698BC;
L_36979F: ;
    /* 36979F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3697A0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3697A2: mov ecx, esi */
    ecx = esi;
    /* 3697A4: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3697A7: mov edi, edx */
    edi = edx;
    /* 3697A9: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3697AB: mov ecx, esi */
    ecx = esi;
    /* 3697AD: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3697B0: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 3697B2: mov esi, dword ptr [0x362fd0] */
    esi = U32(0x00362FD0u, 0);
    /* 3697B8: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3697BA: mov dword ptr [0x362fd0], eax */
    U32(0x00362FD0u, 0) = (uint32_t)(eax);
    /* 3697BF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3697C1: mov ecx, 0xe0 */
    ecx = 0xE0u;
    /* 3697C6: mov edi, esi */
    edi = esi;
    /* 3697C8: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3697CA: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3697CD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3697CF: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 3697D1: jbe 0x3697e9 */
    if (CC_BE(fl)) goto L_3697E9;
    /* 3697D3: lea ecx, [esi + 0xc] */
    ecx = (esi + 0xCu);
    /* 3697D6: mov edi, edx */
    edi = edx;
    /* 3697D8: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_3697DB: ;
    /* 3697DB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3697DC: call 0x36973e */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0036973E)(ecx, P_U32(esp, 0)); esp += 4;
    /* 3697E1: add edi, 0x1c */
    edi = lf_add(&fl, edi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3697E4: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3697E7: jne 0x3697db */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3697DB; }
L_3697E9: ;
    /* 3697E9: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3697EC: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3697EF: mov cl, byte ptr [eax + 0x362fd6] */
    SET_LO8(ecx, U8((eax + 0x362FD6u), 0));
    /* 3697F5: mov byte ptr [esi + 0x14], cl */
    U8((esi + 0x14u), 0) = (uint8_t)(LO8(ecx));
    /* 3697F8: mov al, byte ptr [eax + 0x362fd7] */
    SET_LO8(eax, U8((eax + 0x362FD7u), 0));
    /* 3697FE: mov byte ptr [esi + 0x15], al */
    U8((esi + 0x15u), 0) = (uint8_t)(LO8(eax));
    /* 369801: mov byte ptr [esi + 0x17], 3 */
    U8((esi + 0x17u), 0) = (uint8_t)(0x3u);
    /* 369805: mov dword ptr [esi + 0x2c], ebx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 369808: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
    /* 36980B: mov byte ptr [esi + 0x2a], 1 */
    U8((esi + 0x2Au), 0) = (uint8_t)(0x1u);
    /* 36980F: mov byte ptr [esi + 0x3e], 2 */
    U8((esi + 0x3Eu), 0) = (uint8_t)(0x2u);
    /* 369813: mov cl, byte ptr [ebx + 0xa] */
    SET_LO8(ecx, U8((ebx + 0xAu), 0));
    /* 369816: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 369818: mov byte ptr [ebp - 0xb], cl */
    U8((ebp + 0xFFFFFFF5u), 0) = (uint8_t)(LO8(ecx));
    /* 36981B: mov cx, word ptr [ebx + 8] */
    SET_LO16(ecx, U16((ebx + 0x8u), 0));
    /* 36981F: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 369822: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 369825: mov word ptr [ebp - 8], ax */
    U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(LO16(eax));
    /* 369829: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 36982C: mov word ptr [ebp - 0xa], cx */
    U16((ebp + 0xFFFFFFF6u), 0) = (uint16_t)(LO16(ecx));
    /* 369830: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 369833: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369834: mov byte ptr [ebp - 0x20], 0x1c */
    U8((ebp + 0xFFFFFFE0u), 0) = (uint8_t)(0x1Cu);
    /* 369838: mov byte ptr [ebp - 0x1f], 9 */
    U8((ebp + 0xFFFFFFE1u), 0) = (uint8_t)(0x9u);
    /* 36983C: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 369841: mov edi, eax */
    edi = eax;
    /* 369843: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 369845: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 369847: jge 0x369882 */
    if (CC_GE(fl)) goto L_369882;
    /* 369849: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36984C: call dword ptr [0x36bcc8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCC8u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 369852: mov eax, dword ptr [0x362fd0] */
    eax = U32(0x00362FD0u, 0);
    /* 369857: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 369859: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36985A: mov dword ptr [0x362fd0], esi */
    U32(0x00362FD0u, 0) = (uint32_t)(esi);
    /* 369860: call 0x3651ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003651AB)(P_U32(esp, 0));
    esp += 4;
    /* 369865: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 369867: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369868: jg 0x369871 */
    if (CC_G(fl)) goto L_369871;
    /* 36986A: call 0x3651ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003651AB)(P_U32(esp, 0));
    esp += 4;
    /* 36986F: jmp 0x3698bb */
    goto L_3698BB;
L_369871: ;
    /* 369871: call 0x3651ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003651AB)(P_U32(esp, 0));
    esp += 4;
    /* 369876: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 36987B: or eax, 0x80070000 */
    eax = lf_logic(&fl, eax | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
    /* 369880: jmp 0x3698bb */
    goto L_3698BB;
L_369882: ;
    /* 369882: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 369885: lea eax, [esi + 0x37c] */
    eax = (esi + 0x37Cu);
    /* 36988B: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 36988D: mov dword ptr [ebp - 0x34], ecx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(ecx);
    /* 369890: mov dword ptr [ebp - 0x30], ecx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ecx);
    /* 369893: mov byte ptr [ebp - 0x3c], 0x1c */
    U8((ebp + 0xFFFFFFC4u), 0) = (uint8_t)(0x1Cu);
    /* 369897: mov byte ptr [ebp - 0x3b], 0xc */
    U8((ebp + 0xFFFFFFC5u), 0) = (uint8_t)(0xCu);
    /* 36989B: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 36989D: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 3698A0: lea eax, [ebp - 0x3c] */
    eax = (ebp + 0xFFFFFFC4u);
    /* 3698A3: mov dword ptr [ebp - 0x28], ecx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ecx);
    /* 3698A6: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 3698A9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3698AA: mov dword ptr [ebp - 0x24], 1 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(0x1u);
    /* 3698B1: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3698B6: mov dword ptr [ebx + 0x18], esi */
    U32((ebx + 0x18u), 0) = (uint32_t)(esi);
    /* 3698B9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3698BB: ;
    /* 3698BB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_3698BC: ;
    /* 3698BC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3698BD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3698BE: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3698BF: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
