/* 0x003411D0 — elevado automáticamente de 701 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C34F(void);
extern void fn_00340FFB(void);
extern void fn_00341584(void);
extern void fn_003415EE(void);
extern void fn_00341E24(void);
extern void fn_0034BC8C(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003411D0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(8208);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_3411D0: ;
    /* 3411D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3411D1: mov ebp, esp */
    ebp = esp;
    /* 3411D3: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3411D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3411D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3411D8: mov esi, ecx */
    esi = ecx;
    /* 3411DA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3411DB: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 3411DE: mov ax, word ptr [edi + 6] */
    SET_LO16(eax, U16((edi + 0x6u), 0));
    /* 3411E2: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 3411E4: mov ebx, dword ptr [esi + 0x8bc] */
    ebx = U32((esi + 0x8BCu), 0);
    /* 3411EA: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 3411ED: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 3411EF: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 3411F2: mov eax, ecx */
    eax = ecx;
    /* 3411F4: shr eax, 0xd */
    eax = lf_shr(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 3411F7: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3411FA: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 3411FD: mov ax, word ptr [edi + 4] */
    SET_LO16(eax, U16((edi + 0x4u), 0));
    /* 341201: mov dh, al */
    SET_HI8(edx, LO8(eax));
    /* 341203: and ecx, 0x1fff */
    ecx = lf_logic(&fl, ecx & 0x1FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 341209: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 34120C: mov dl, ah */
    SET_LO8(edx, HI8(eax));
    /* 34120E: movzx eax, dx */
    eax = LO16(edx);
    /* 341211: movzx edx, byte ptr [edi + 9] */
    edx = U8((edi + 0x9u), 0);
    /* 341215: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 341218: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34121A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34121C: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 34121F: je 0x341245 */
    if (CC_E(fl)) goto L_341245;
L_341221: ;
    /* 341221: cmp dword ptr [ebx + 0x2c], eax */
    (void)lf_sub(&fl, U32((ebx + 0x2Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341224: jne 0x341236 */
    if (CC_NE(fl)) goto L_341236;
    /* 341226: mov edx, dword ptr [ebx + 0x24] */
    edx = U32((ebx + 0x24u), 0);
    /* 341229: cmp edx, dword ptr [edi + 0xc] */
    (void)lf_sub(&fl, edx, U32((edi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34122C: jne 0x341236 */
    if (CC_NE(fl)) goto L_341236;
    /* 34122E: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 341231: cmp edx, dword ptr [edi + 0x10] */
    (void)lf_sub(&fl, edx, U32((edi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 341234: je 0x34123d */
    if (CC_E(fl)) goto L_34123D;
L_341236: ;
    /* 341236: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 341239: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34123B: jne 0x341221 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_341221; }
L_34123D: ;
    /* 34123D: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34123F: jne 0x341310 */
    if (CC_NE(fl)) goto L_341310;
L_341245: ;
    /* 341245: movzx eax, byte ptr [esi + 8] */
    eax = U8((esi + 0x8u), 0);
    /* 341249: cmp dword ptr [esi + 0x8c4], eax */
    (void)lf_sub(&fl, U32((esi + 0x8C4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34124F: jae 0x341486 */
    if (CC_AE(fl)) goto L_341486;
    /* 341255: movzx ecx, byte ptr [esi + 9] */
    ecx = U8((esi + 0x9u), 0);
    /* 341259: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 34125B: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34125E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34125F: mov eax, ecx */
    eax = ecx;
    /* 341261: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 341262: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 341264: push 0x33c34f */
    esp -= 4;
    P_U32(esp, 0) = 0x33C34Fu;
    /* 341269: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 34126C: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 34126D: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 34126F: add eax, 0x47 */
    eax = lf_add(&fl, eax, 0x47u, 0xFFFFFFFFu, 0x80000000u);
    /* 341272: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 341275: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341276: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 341278: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341279: push 0x40001 */
    esp -= 4;
    P_U32(esp, 0) = 0x40001u;
    /* 34127E: push 0x6c54454e */
    esp -= 4;
    P_U32(esp, 0) = 0x6C54454Eu;
    /* 341283: mov ecx, esi */
    ecx = esi;
    /* 341285: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 341288: call 0x341e24 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00341E24)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 34128D: mov ebx, eax */
    ebx = eax;
    /* 34128F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341291: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341293: je 0x341486 */
    if (CC_E(fl)) goto L_341486;
    /* 341299: or dword ptr [ebx + 0x1c], 0xffffffff */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x1Cu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 34129D: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* 3412A0: mov dword ptr [ebx + 0x20], 0x33c383 */
    U32((ebx + 0x20u), 0) = (uint32_t)(0x33C383u);
    /* 3412A7: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 3412AA: mov dword ptr [ebx + 0x24], ecx */
    U32((ebx + 0x24u), 0) = (uint32_t)(ecx);
    /* 3412AD: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 3412B0: mov dword ptr [ebx + 0x28], ecx */
    U32((ebx + 0x28u), 0) = (uint32_t)(ecx);
    /* 3412B3: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3412B6: mov dword ptr [ebx + 0x2c], ecx */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 3412B9: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 3412BC: add ecx, -0x44 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFBCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3412BF: mov edx, ecx */
    edx = ecx;
    /* 3412C1: mov dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(eax);
    /* 3412C4: mov dword ptr [ebx + 0x34], eax */
    U32((ebx + 0x34u), 0) = (uint32_t)(eax);
    /* 3412C7: mov dword ptr [ebx + 0x38], eax */
    U32((ebx + 0x38u), 0) = (uint32_t)(eax);
    /* 3412CA: mov dword ptr [ebx + 0x3c], eax */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 3412CD: mov dword ptr [ebx + 0x40], eax */
    U32((ebx + 0x40u), 0) = (uint32_t)(eax);
    /* 3412D0: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3412D3: lea edi, [ebx + 0x44] */
    edi = (ebx + 0x44u);
    /* 3412D6: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3412D8: mov ecx, edx */
    ecx = edx;
    /* 3412DA: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3412DD: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 3412DF: movzx eax, byte ptr [esi + 0x15] */
    eax = U8((esi + 0x15u), 0);
    /* 3412E3: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 3412E6: add eax, dword ptr [esi + 0x1d8] */
    eax = lf_add(&fl, eax, U32((esi + 0x1D8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3412EC: mov ecx, esi */
    ecx = esi;
    /* 3412EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3412EF: lea eax, [ebx + 0x14] */
    eax = (ebx + 0x14u);
    /* 3412F2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3412F3: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3412F8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3412F9: lea ecx, [esi + 0x8bc] */
    ecx = (esi + 0x8BCu);
    /* 3412FF: call 0x341584 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00341584)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 341304: inc dword ptr [esi + 0x8c4] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x8C4u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x8C4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 34130A: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34130D: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
L_341310: ;
    /* 341310: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341312: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 341315: jne 0x341350 */
    if (CC_NE(fl)) goto L_341350;
    /* 341317: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 34131A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34131C: jbe 0x34132b */
    if (CC_BE(fl)) goto L_34132B;
    /* 34131E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 341320: jne 0x34147e */
    if (CC_NE(fl)) goto L_34147E;
    /* 341326: jmp 0x341486 */
    goto L_341486;
L_34132B: ;
    /* 34132B: mov esi, edi */
    esi = edi;
    /* 34132D: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* 34132F: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 341331: mov ecx, edx */
    ecx = edx;
    /* 341333: mov eax, ecx */
    eax = ecx;
    /* 341335: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 341338: add edi, 0x3c */
    edi = lf_add(&fl, edi, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34133B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34133D: mov ecx, eax */
    ecx = eax;
    /* 34133F: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 341342: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 341344: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 341347: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34134A: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 34134D: mov dword ptr [ebx + 0x30], edx */
    U32((ebx + 0x30u), 0) = (uint32_t)(edx);
L_341350: ;
    /* 341350: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 341353: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 341355: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 341358: je 0x34141e */
    if (CC_E(fl)) goto L_34141E;
    /* 34135E: mov edx, ecx */
    edx = ecx;
    /* 341360: shl edx, 3 */
    edx = lf_shl(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 341363: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 341366: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341368: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 34136B: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34136E: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341370: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 341373: movzx ecx, word ptr [ebx + 4] */
    ecx = U16((ebx + 0x4u), 0);
    /* 341377: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 34137A: add edx, 0x3c */
    edx = lf_add(&fl, edx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34137D: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34137F: ja 0x34147e */
    if (CC_A(fl)) goto L_34147E;
    /* 341385: cmp dword ptr [ebp - 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 341389: je 0x341391 */
    if (CC_E(fl)) goto L_341391;
    /* 34138B: test byte ptr [ebp + 0x14], 7 */
    (void)lf_logic(&fl, U8((ebp + 0x14u), 0) & 0x7u, 0xFFu, 0x80u);
    /* 34138F: jmp 0x3413af */
    goto L_3413AF;
L_341391: ;
    /* 341391: mov ecx, dword ptr [ebx + 0x34] */
    ecx = U32((ebx + 0x34u), 0);
    /* 341394: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341396: jne 0x3413ac */
    if (CC_NE(fl)) goto L_3413AC;
    /* 341398: cmp dword ptr [ebx + 0x40], eax */
    (void)lf_sub(&fl, U32((ebx + 0x40u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34139B: jae 0x34147e */
    if (CC_AE(fl)) goto L_34147E;
    /* 3413A1: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3413A4: mov dword ptr [ebx + 0x34], ecx */
    U32((ebx + 0x34u), 0) = (uint32_t)(ecx);
    /* 3413A7: mov dword ptr [ebx + 0x3c], eax */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 3413AA: jmp 0x3413b5 */
    goto L_3413B5;
L_3413AC: ;
    /* 3413AC: cmp ecx, dword ptr [ebp - 0xc] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
L_3413AF: ;
    /* 3413AF: jne 0x34147e */
    if (CC_NE(fl)) goto L_34147E;
L_3413B5: ;
    /* 3413B5: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 3413B8: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 3413BB: lea esi, [edi + edx] */
    esi = (edi + edx);
    /* 3413BE: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 3413C0: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 3413C3: lea edi, [edi + edx + 0x3c] */
    edi = (edi + edx + 0x3Cu);
    /* 3413C7: mov edx, ecx */
    edx = ecx;
    /* 3413C9: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3413CC: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3413CE: mov ecx, edx */
    ecx = edx;
    /* 3413D0: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3413D3: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 3413D5: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* 3413D8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3413DA: je 0x3413e4 */
    if (CC_E(fl)) goto L_3413E4;
    /* 3413DC: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3413DE: ja 0x34147b */
    if (CC_A(fl)) goto L_34147B;
L_3413E4: ;
    /* 3413E4: cmp dword ptr [ebx + 0x40], eax */
    (void)lf_sub(&fl, U32((ebx + 0x40u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3413E7: jae 0x3413ec */
    if (CC_AE(fl)) goto L_3413EC;
    /* 3413E9: mov dword ptr [ebx + 0x40], eax */
    U32((ebx + 0x40u), 0) = (uint32_t)(eax);
L_3413EC: ;
    /* 3413EC: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3413EF: jae 0x34141b */
    if (CC_AE(fl)) goto L_34141B;
L_3413F1: ;
    /* 3413F1: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 3413F4: mov edx, ecx */
    edx = ecx;
    /* 3413F6: shr edx, 3 */
    edx = lf_shr(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3413F9: lea esi, [edx + ebx + 0x44] */
    esi = (edx + ebx + 0x44u);
    /* 3413FD: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 341400: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 341402: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 341403: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 341405: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 341407: and cl, dl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & LO8(edx), 0xFFu, 0x80u));
    /* 341409: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 34140B: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34140D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34140E: add dword ptr [ebx + 0x38], ecx */
    U32((ebx + 0x38u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x38u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 341411: or byte ptr [esi], dl */
    U8((esi), 0) = (uint8_t)(lf_logic(&fl, U8((esi), 0) | LO8(edx), 0xFFu, 0x80u));
    /* 341413: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 341416: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341419: jb 0x3413f1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3413F1; }
L_34141B: ;
    /* 34141B: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_34141E: ;
    /* 34141E: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 341421: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 341423: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 341425: je 0x341486 */
    if (CC_E(fl)) goto L_341486;
    /* 341427: mov ecx, dword ptr [ebx + 0x34] */
    ecx = U32((ebx + 0x34u), 0);
    /* 34142A: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34142C: je 0x341486 */
    if (CC_E(fl)) goto L_341486;
    /* 34142E: mov edi, dword ptr [ebx + 0x38] */
    edi = U32((ebx + 0x38u), 0);
    /* 341431: cmp edi, dword ptr [ebx + 0x3c] */
    (void)lf_sub(&fl, edi, U32((ebx + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 341434: jne 0x341486 */
    if (CC_NE(fl)) goto L_341486;
    /* 341436: push 0x3c */
    esp -= 4;
    P_U32(esp, 0) = 0x3Cu;
    /* 341438: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 341439: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34143B: add dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(lf_add(&fl, U32((ebx), 0), edi, 0xFFFFFFFFu, 0x80000000u));
    /* 34143D: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* 34143F: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341441: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 341444: and ecx, 0xfffffff9 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* 341447: or ecx, 1 */
    ecx = lf_logic(&fl, ecx | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34144A: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* 34144D: mov word ptr [ebx + 4], ax */
    U16((ebx + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 341451: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 341453: mov word ptr [edi + 6], dx */
    U16((edi + 0x6u), 0) = (uint16_t)(LO16(edx));
    /* 341457: mov word ptr [edi + 0xa], dx */
    U16((edi + 0xAu), 0) = (uint16_t)(LO16(edx));
    /* 34145B: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 34145D: mov word ptr [edi + 2], cx */
    U16((edi + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 341461: push dword ptr [ebx + 0x30] */
    { uint32_t lf_v = U32((ebx + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341464: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341465: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341466: call 0x34bc8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034BC8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 34146B: not eax */
    eax = ~eax;
    /* 34146D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34146E: mov ecx, esi */
    ecx = esi;
    /* 341470: mov word ptr [edi + 0xa], ax */
    U16((edi + 0xAu), 0) = (uint16_t)(LO16(eax));
    /* 341474: call 0x340ffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00340FFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 341479: jmp 0x34147e */
    goto L_34147E;
L_34147B: ;
    /* 34147B: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_34147E: ;
    /* 34147E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34147F: mov ecx, esi */
    ecx = esi;
    /* 341481: call 0x33c34f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C34F)(ecx, P_U32(esp, 0));
    esp += 4;
L_341486: ;
    /* 341486: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 341487: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 341488: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 341489: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34148A: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
