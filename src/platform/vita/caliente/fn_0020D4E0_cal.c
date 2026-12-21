extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x0020D4E0 — elevado automáticamente de 2852 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F7D40(void);
extern void fn_001F7F50(void);
extern void fn_001FE630(void);
extern void fn_002000F0(void);
extern void fn_0020B9C0(void);
extern void fn_0020BCA0(void);
extern void fn_0020C1A0(void);
extern void fn_002435C5_impl(void);
extern void fn_002F45B7(void);
extern void fn_002F59C0(void);
extern void fn_002F59F8(void);
extern void fn_002F5A14(void);
extern void fn_002F5A50(void);
extern void fn_002F5A94(void);
extern void fn_002F5AB0(void);
extern void fn_002F5AD0(void);
extern void fn_002F63D8(void);
extern void fn_002F6410(void);
extern void fn_002F642C(void);
extern void fn_002F6470(void);
typedef float (*lfs_float_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0020D4E0_elev(uint32_t a_s0)
{
    XB_COV(5564);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(688), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 688 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_20D4E0: ;
    /* 20D4E0: sub esp, 0x100 */
    esp = lf_sub(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D4E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D4E7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D4E8: mov ebp, dword ptr [esp + 0x10c] */
    ebp = P_U32((esp + 0x10Cu), 0);
    /* 20D4EF: add ebp, 0x28 */
    ebp = lf_add(&fl, ebp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D4F2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D4F3: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* 20D4F6: test esi, 0x800000 */
    (void)lf_logic(&fl, esi & 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D4FC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D4FD: mov dword ptr [esp + 0x14], 0x3f800000 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x3F800000u);
    /* 20D505: je 0x20d74f */
    if (CC_E(fl)) goto L_20D74F;
    /* 20D50B: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
    /* 20D50E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20D510: je 0x20d74f */
    if (CC_E(fl)) goto L_20D74F;
    /* 20D516: mov eax, dword ptr [ebp + 0x90] */
    eax = U32((ebp + 0x90u), 0);
    /* 20D51C: mov edx, dword ptr [eax + 0x40] */
    edx = U32((eax + 0x40u), 0);
    /* 20D51F: mov ebx, dword ptr [ecx + 0x54] */
    ebx = U32((ecx + 0x54u), 0);
    /* 20D522: movzx ecx, byte ptr [ecx + 0x39] */
    ecx = U8((ecx + 0x39u), 0);
    /* 20D526: and edx, 1 */
    edx = lf_logic(&fl, edx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D529: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D52A: mov edx, esi */
    edx = esi;
    /* 20D52C: shr edx, 0x18 */
    edx = lf_shr(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D52F: not edx */
    edx = ~edx;
    /* 20D531: and edx, 1 */
    edx = lf_logic(&fl, edx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D534: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D535: shr ebx, 1 */
    ebx = lf_shr(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D537: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D538: mov ecx, dword ptr [eax + 0x3c] */
    ecx = U32((eax + 0x3Cu), 0);
    /* 20D53B: and ebx, 1 */
    ebx = lf_logic(&fl, ebx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D53E: mov edx, ebx */
    edx = ebx;
    /* 20D540: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 20D544: call 0x20c1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0020C1A0)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 20D549: mov eax, dword ptr [ebp + 0xe4] */
    eax = U32((ebp + 0xE4u), 0);
    /* 20D54F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20D552: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D554: je 0x20d58a */
    if (CC_E(fl)) goto L_20D58A;
    /* 20D556: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20D558: je 0x20d572 */
    if (CC_E(fl)) goto L_20D572;
    /* 20D55A: test esi, 0x100000 */
    (void)lf_logic(&fl, esi & 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D560: je 0x20d58a */
    if (CC_E(fl)) goto L_20D58A;
    /* 20D562: lea edx, [ebp + 0xe8] */
    edx = (ebp + 0xE8u);
    /* 20D568: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 20D56C: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 20D570: jmp 0x20d58e */
    goto L_20D58E;
L_20D572: ;
    /* 20D572: test esi, 0x80000 */
    (void)lf_logic(&fl, esi & 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D578: je 0x20d58a */
    if (CC_E(fl)) goto L_20D58A;
    /* 20D57A: lea ecx, [ebp + 0xe8] */
    ecx = (ebp + 0xE8u);
    /* 20D580: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 20D584: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 20D588: jmp 0x20d58e */
    goto L_20D58E;
L_20D58A: ;
    /* 20D58A: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_20D58E: ;
    /* 20D58E: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 20D592: lea ecx, [eax + eax] */
    ecx = (eax + eax);
    /* 20D595: lea edi, [ebp + 0x12c] */
    edi = (ebp + 0x12Cu);
    /* 20D59B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 20D59D: mov dword ptr [ebp + 0x128], eax */
    U32((ebp + 0x128u), 0) = (uint32_t)(eax);
    /* 20D5A3: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 20D5A6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D5A8: je 0x20d74f */
    if (CC_E(fl)) goto L_20D74F;
    /* 20D5AE: mov eax, dword ptr [ebp + 0x8c] */
    eax = U32((ebp + 0x8Cu), 0);
    /* 20D5B4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D5B6: je 0x20d70b */
    if (CC_E(fl)) goto L_20D70B;
    /* 20D5BC: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 20D5BE: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 20D5C1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20D5C3: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20D5C5: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 20D5C9: je 0x20d6b0 */
    if (CC_E(fl)) goto L_20D6B0;
    /* 20D5CF: cmp dword ptr [edx + 4], edi */
    (void)lf_sub(&fl, U32((edx + 0x4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20D5D2: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* 20D5D6: jbe 0x20d70b */
    if (CC_BE(fl)) goto L_20D70B;
    /* 20D5DC: lea ebx, [eax + 8] */
    ebx = (eax + 0x8u);
    /* 20D5DF: nop  */
L_20D5E0: ;
    /* 20D5E0: mov ecx, dword ptr [ebp + 0x90] */
    ecx = U32((ebp + 0x90u), 0);
    /* 20D5E6: mov ecx, dword ptr [ecx + 0x3c] */
    ecx = U32((ecx + 0x3Cu), 0);
    /* 20D5E9: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D5EC: mov eax, dword ptr [ebx - 4] */
    eax = U32((ebx + 0xFFFFFFFCu), 0);
    /* 20D5EF: mov edi, dword ptr [ebp + 0x128] */
    edi = U32((ebp + 0x128u), 0);
    /* 20D5F5: movzx eax, byte ptr [eax + 0x3c4148] */
    eax = U8((eax + 0x3C4148u), 0);
    /* 20D5FC: je 0x20d603 */
    if (CC_E(fl)) goto L_20D603;
    /* 20D5FE: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D601: jne 0x20d657 */
    if (CC_NE(fl)) goto L_20D657;
L_20D603: ;
    /* 20D603: test dword ptr [ebp], 0x1000000 */
    (void)lf_logic(&fl, U32((ebp), 0) & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D60A: je 0x20d62c */
    if (CC_E(fl)) goto L_20D62C;
    /* 20D60C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D60E: je 0x20d657 */
    if (CC_E(fl)) goto L_20D657;
    /* 20D610: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D613: jne 0x20d617 */
    if (CC_NE(fl)) goto L_20D617;
    /* 20D615: jmp 0x20d657 */
    goto L_20D657;
L_20D617: ;
    /* 20D617: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D61A: jne 0x20d620 */
    if (CC_NE(fl)) goto L_20D620;
    /* 20D61C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D61E: jmp 0x20d657 */
    goto L_20D657;
L_20D620: ;
    /* 20D620: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D623: jne 0x20d657 */
    if (CC_NE(fl)) goto L_20D657;
    /* 20D625: mov eax, 1 */
    eax = 0x1u;
    /* 20D62A: jmp 0x20d657 */
    goto L_20D657;
L_20D62C: ;
    /* 20D62C: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D62F: jne 0x20d635 */
    if (CC_NE(fl)) goto L_20D635;
    /* 20D631: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D633: jmp 0x20d657 */
    goto L_20D657;
L_20D635: ;
    /* 20D635: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D638: jne 0x20d641 */
    if (CC_NE(fl)) goto L_20D641;
    /* 20D63A: mov eax, 1 */
    eax = 0x1u;
    /* 20D63F: jmp 0x20d657 */
    goto L_20D657;
L_20D641: ;
    /* 20D641: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D644: jne 0x20d64d */
    if (CC_NE(fl)) goto L_20D64D;
    /* 20D646: mov eax, 6 */
    eax = 0x6u;
    /* 20D64B: jmp 0x20d657 */
    goto L_20D657;
L_20D64D: ;
    /* 20D64D: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D650: jne 0x20d657 */
    if (CC_NE(fl)) goto L_20D657;
    /* 20D652: mov eax, 7 */
    eax = 0x7u;
L_20D657: ;
    /* 20D657: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20D659: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20D65B: jbe 0x20d66f */
    if (CC_BE(fl)) goto L_20D66F;
    /* 20D65D: lea esi, [ebp + 0x12c] */
    esi = (ebp + 0x12Cu);
L_20D663: ;
    /* 20D663: cmp eax, dword ptr [esi] */
    (void)lf_sub(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20D665: je 0x20d6ac */
    if (CC_E(fl)) goto L_20D6AC;
    /* 20D667: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20D668: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D66B: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20D66D: jb 0x20d663 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20D663; }
L_20D66F: ;
    /* 20D66F: mov dword ptr [ebp + edi*8 + 0x12c], eax */
    U32((ebp + edi * 8 + 0x12Cu), 0) = (uint32_t)(eax);
    /* 20D676: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
    /* 20D678: mov eax, dword ptr [ebp + 0x128] */
    eax = U32((ebp + 0x128u), 0);
    /* 20D67E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20D67F: lea ecx, [ebp + 0x12c] */
    ecx = (ebp + 0x12Cu);
    /* 20D685: mov dword ptr [ebp + 0x128], eax */
    U32((ebp + 0x128u), 0) = (uint32_t)(eax);
    /* 20D68B: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 20D68F: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_20D693: ;
    /* 20D693: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 20D697: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 20D69A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20D69B: add ebx, 0xc */
    ebx = lf_add(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20D69E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20D6A0: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 20D6A4: jb 0x20d5e0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20D5E0; }
    /* 20D6AA: jmp 0x20d70b */
    goto L_20D70B;
L_20D6AC: ;
    /* 20D6AC: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 20D6AE: jmp 0x20d693 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_20D693; }
L_20D6B0: ;
    /* 20D6B0: cmp dword ptr [edx], edi */
    (void)lf_sub(&fl, U32((edx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20D6B2: jbe 0x20d6f2 */
    if (CC_BE(fl)) goto L_20D6F2;
L_20D6B4: ;
    /* 20D6B4: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 20D6B7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20D6B9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D6BB: mov ecx, edi */
    ecx = edi;
    /* 20D6BD: jbe 0x20d6eb */
    if (CC_BE(fl)) goto L_20D6EB;
    /* 20D6BF: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 20D6C3: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_20D6C6: ;
    /* 20D6C6: cmp edi, dword ptr [eax - 8] */
    (void)lf_sub(&fl, edi, U32((eax + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20D6C9: jne 0x20d6e0 */
    if (CC_NE(fl)) goto L_20D6E0;
    /* 20D6CB: mov ebx, dword ptr [eax - 4] */
    ebx = U32((eax + 0xFFFFFFFCu), 0);
    /* 20D6CE: movzx ebx, byte ptr [ebx + 0x3c4148] */
    ebx = U8((ebx + 0x3C4148u), 0);
    /* 20D6D5: mov dword ptr [ebp + ecx*8 + 0x12c], ebx */
    U32((ebp + ecx * 8 + 0x12Cu), 0) = (uint32_t)(ebx);
    /* 20D6DC: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 20D6DE: add ecx, dword ptr [edx] */
    ecx = lf_add(&fl, ecx, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
L_20D6E0: ;
    /* 20D6E0: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* 20D6E3: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20D6E4: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20D6E7: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20D6E9: jb 0x20d6c6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20D6C6; }
L_20D6EB: ;
    /* 20D6EB: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 20D6ED: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20D6EE: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D6F0: jb 0x20d6b4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20D6B4; }
L_20D6F2: ;
    /* 20D6F2: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 20D6F5: lea eax, [ebp + 0x12c] */
    eax = (ebp + 0x12Cu);
    /* 20D6FB: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 20D6FF: mov eax, edx */
    eax = edx;
    /* 20D701: mov dword ptr [ebp + 0x128], edx */
    U32((ebp + 0x128u), 0) = (uint32_t)(edx);
    /* 20D707: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_20D70B: ;
    /* 20D70B: mov edx, dword ptr [ebp + 0x94] */
    edx = U32((ebp + 0x94u), 0);
    /* 20D711: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 20D715: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D716: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D717: call 0x2f6410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F6410)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20D71C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D71E: jge 0x20d748 */
    if (CC_GE(fl)) goto L_20D748;
    /* 20D720: mov eax, dword ptr [ebp + 0x94] */
    eax = U32((ebp + 0x94u), 0);
    /* 20D726: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D727: call 0x2f45b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F45B7)(P_U32(esp, 0));
    esp += 4;
    /* 20D72C: mov eax, dword ptr [esp + 0x114] */
    eax = P_U32((esp + 0x114u), 0);
    /* 20D733: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20D734: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20D735: mov dword ptr [ebp + 0x94], 0 */
    U32((ebp + 0x94u), 0) = (uint32_t)(0x0u);
    /* 20D73F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20D740: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20D741: add esp, 0x100 */
    esp = lf_add(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D747: ret  */
    goto Lret;
L_20D748: ;
    /* 20D748: and dword ptr [ebp], 0xff7fffff */
    U32((ebp), 0) = (uint32_t)(lf_logic(&fl, U32((ebp), 0) & 0xFF7FFFFFu, 0xFFFFFFFFu, 0x80000000u));
L_20D74F: ;
    /* 20D74F: mov eax, dword ptr [ebp + 0x90] */
    eax = U32((ebp + 0x90u), 0);
    /* 20D755: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 20D758: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20D75A: je 0x20db07 */
    if (CC_E(fl)) goto L_20DB07;
    /* 20D760: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 20D763: test cl, 0x20 */
    (void)lf_logic(&fl, LO8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 20D766: je 0x20db07 */
    if (CC_E(fl)) goto L_20DB07;
    /* 20D76C: mov edx, dword ptr [ebp + 0x7c] */
    edx = U32((ebp + 0x7Cu), 0);
    /* 20D76F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20D771: jne 0x20d77f */
    if (CC_NE(fl)) goto L_20D77F;
    /* 20D773: test ecx, 0x68000 */
    (void)lf_logic(&fl, ecx & 0x68000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D779: je 0x20db07 */
    if (CC_E(fl)) goto L_20DB07;
L_20D77F: ;
    /* 20D77F: mov edx, dword ptr [esp + 0x114] */
    edx = P_U32((esp + 0x114u), 0);
    /* 20D786: mov esi, dword ptr [edx + 0xf8] */
    esi = U32((edx + 0xF8u), 0);
    /* 20D78C: mov dword ptr [esp + 0x5c], esi */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(esi);
    /* 20D790: mov esi, dword ptr [edx + 0xf4] */
    esi = U32((edx + 0xF4u), 0);
    /* 20D796: mov dword ptr [esp + 0x58], esi */
    P_U32((esp + 0x58u), 0) = (uint32_t)(esi);
    /* 20D79A: lea esi, [edx + 0x2c] */
    esi = (edx + 0x2Cu);
    /* 20D79D: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 20D79F: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* 20D7A3: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 20D7A6: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 20D7A9: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* 20D7AD: lea esi, [edx + 0x38] */
    esi = (edx + 0x38u);
    /* 20D7B0: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* 20D7B4: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 20D7B6: mov dword ptr [esp + 0x40], edi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edi);
    /* 20D7BA: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 20D7BD: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 20D7C0: add edx, 0x44 */
    edx = lf_add(&fl, edx, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D7C3: test cl, 8 */
    (void)lf_logic(&fl, LO8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 20D7C6: mov dword ptr [esp + 0x48], esi */
    P_U32((esp + 0x48u), 0) = (uint32_t)(esi);
    /* 20D7CA: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 20D7CC: mov dword ptr [esp + 0x4c], esi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(esi);
    /* 20D7D0: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 20D7D3: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 20D7D6: mov dword ptr [esp + 0x44], edi */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edi);
    /* 20D7DA: mov dword ptr [esp + 0x50], esi */
    P_U32((esp + 0x50u), 0) = (uint32_t)(esi);
    /* 20D7DE: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* 20D7E2: je 0x20d90a */
    if (CC_E(fl)) goto L_20D90A;
    /* 20D7E8: mov edi, dword ptr [ebp] */
    edi = U32((ebp), 0);
    /* 20D7EB: fld dword ptr [esp + 0x34] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* 20D7EF: mov eax, dword ptr [esp + 0x114] */
    eax = P_U32((esp + 0x114u), 0);
    /* 20D7F6: fchs  */
    fp[0] = -fp[0];
    /* 20D7F8: fstp dword ptr [eax + 0xc4] */
    U32((eax + 0xC4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20D7FE: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 20D802: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 20D806: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 20D80A: mov dword ptr [eax + 0xcc], edx */
    U32((eax + 0xCCu), 0) = (uint32_t)(edx);
    /* 20D810: fchs  */
    fp[0] = -fp[0];
    /* 20D812: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 20D816: mov dword ptr [eax + 0xc8], ecx */
    U32((eax + 0xC8u), 0) = (uint32_t)(ecx);
    /* 20D81C: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 20D820: or edi, 0x10 */
    edi = lf_logic(&fl, edi | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D823: mov dword ptr [ebp], edi */
    U32((ebp), 0) = (uint32_t)(edi);
    /* 20D826: fstp dword ptr [eax + 0xd0] */
    U32((eax + 0xD0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20D82C: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* 20D82F: fld dword ptr [esp + 0x4c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4Cu), 0)));
    /* 20D833: mov dword ptr [eax + 0xd8], edx */
    U32((eax + 0xD8u), 0) = (uint32_t)(edx);
    /* 20D839: fchs  */
    fp[0] = -fp[0];
    /* 20D83B: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 20D83F: mov dword ptr [eax + 0xd4], ecx */
    U32((eax + 0xD4u), 0) = (uint32_t)(ecx);
    /* 20D845: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 20D849: or esi, 0x10 */
    esi = lf_logic(&fl, esi | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D84C: mov dword ptr [ebp], esi */
    U32((ebp), 0) = (uint32_t)(esi);
    /* 20D84F: fstp dword ptr [eax + 0xe4] */
    U32((eax + 0xE4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20D855: mov dword ptr [eax + 0xec], edx */
    U32((eax + 0xECu), 0) = (uint32_t)(edx);
    /* 20D85B: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 20D85E: mov dword ptr [eax + 0xe8], ecx */
    U32((eax + 0xE8u), 0) = (uint32_t)(ecx);
    /* 20D864: or edx, 0x10 */
    edx = lf_logic(&fl, edx | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D867: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 20D86A: mov eax, dword ptr [ebp + 0x90] */
    eax = U32((ebp + 0x90u), 0);
    /* 20D870: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 20D873: lea edx, [ecx + 0x28] */
    edx = (ecx + 0x28u);
    /* 20D876: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 20D878: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 20D87C: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 20D880: fadd dword ptr [esp + 0x34] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x34u), 0))));
    /* 20D884: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 20D887: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 20D88A: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 20D88E: add ecx, 0x34 */
    ecx = lf_add(&fl, ecx, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D891: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 20D893: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 20D897: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 20D89A: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 20D89D: fstp dword ptr [esp + 0x34] */
    P_U32((esp + 0x34u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20D8A1: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 20D8A5: fld dword ptr [esp + 0x2c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 20D8A9: fadd dword ptr [esp + 0x38] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x38u), 0))));
    /* 20D8AD: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 20D8B1: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 20D8B5: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 20D8B7: fstp dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20D8BB: fld dword ptr [esp + 0x34] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x34u), 0)));
    /* 20D8BF: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 20D8C3: fadd dword ptr [esp + 0x40] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x40u), 0))));
    /* 20D8C7: fstp dword ptr [esp + 0x40] */
    P_U32((esp + 0x40u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20D8CB: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 20D8CF: fadd dword ptr [esp + 0x44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 20D8D3: fstp dword ptr [esp + 0x44] */
    P_U32((esp + 0x44u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20D8D7: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 20D8DB: fadd dword ptr [esp + 0x48] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x48u), 0))));
    /* 20D8DF: fstp dword ptr [esp + 0x48] */
    P_U32((esp + 0x48u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20D8E3: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 20D8E7: fadd dword ptr [esp + 0x4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x4Cu), 0))));
    /* 20D8EB: fstp dword ptr [esp + 0x4c] */
    P_U32((esp + 0x4Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20D8EF: mov edx, dword ptr [eax + 0x3c] */
    edx = U32((eax + 0x3Cu), 0);
    /* 20D8F2: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 20D8F5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D8F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D8F7: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 20D8FB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D8FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D8FD: call 0x1f7f50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001F7F50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 20D902: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D905: jmp 0x20d9a9 */
    goto L_20D9A9;
L_20D90A: ;
    /* 20D90A: mov ecx, dword ptr [eax + 0x3c] */
    ecx = U32((eax + 0x3Cu), 0);
    /* 20D90D: mov esi, dword ptr [esp + 0x114] */
    esi = P_U32((esp + 0x114u), 0);
    /* 20D914: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 20D916: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D917: lea edx, [esp + 0x74] */
    edx = (esp + 0x74u);
    /* 20D91B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D91C: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 20D91F: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 20D923: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D924: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D925: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D926: call 0x1f7d40 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u_u_u)fn_001F7D40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)));
    /* 20D92B: fld dword ptr [esp + 0x4c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x4Cu), 0)));
    /* 20D92F: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 20D932: fchs  */
    fp[1] = -fp[1];
    /* 20D934: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 20D938: fstp dword ptr [esi + 0xc4] */
    U32((esi + 0xC4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 20D93E: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 20D942: fld dword ptr [esp + 0x58] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x58u), 0)));
    /* 20D946: mov dword ptr [esi + 0xc8], eax */
    U32((esi + 0xC8u), 0) = (uint32_t)(eax);
    /* 20D94C: fchs  */
    fp[1] = -fp[1];
    /* 20D94E: mov eax, dword ptr [esp + 0x60] */
    eax = P_U32((esp + 0x60u), 0);
    /* 20D952: mov dword ptr [esi + 0xcc], ecx */
    U32((esi + 0xCCu), 0) = (uint32_t)(ecx);
    /* 20D958: or edx, 0x10 */
    edx = lf_logic(&fl, edx | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D95B: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 20D95E: fstp dword ptr [esi + 0xd0] */
    U32((esi + 0xD0u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 20D964: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 20D967: fld dword ptr [esp + 0x64] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x64u), 0)));
    /* 20D96B: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 20D96F: fchs  */
    fp[1] = -fp[1];
    /* 20D971: mov dword ptr [esi + 0xd4], edx */
    U32((esi + 0xD4u), 0) = (uint32_t)(edx);
    /* 20D977: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* 20D97B: mov dword ptr [esi + 0xd8], eax */
    U32((esi + 0xD8u), 0) = (uint32_t)(eax);
    /* 20D981: or ecx, 0x10 */
    ecx = lf_logic(&fl, ecx | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D984: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 20D987: fstp dword ptr [esi + 0xe4] */
    U32((esi + 0xE4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 20D98D: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20D990: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 20D994: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D997: or eax, 0x10 */
    eax = lf_logic(&fl, eax | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D99A: mov dword ptr [esi + 0xe8], ecx */
    U32((esi + 0xE8u), 0) = (uint32_t)(ecx);
    /* 20D9A0: mov dword ptr [esi + 0xec], edx */
    U32((esi + 0xECu), 0) = (uint32_t)(edx);
    /* 20D9A6: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
L_20D9A9: ;
    /* 20D9A9: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 20D9AC: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
    /* 20D9B0: or edx, 0x100 */
    edx = lf_logic(&fl, edx | 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D9B6: mov dword ptr [ebp + 0x34], eax */
    U32((ebp + 0x34u), 0) = (uint32_t)(eax);
    /* 20D9B9: mov eax, edx */
    eax = edx;
    /* 20D9BB: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 20D9BD: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 20D9C0: je 0x20db07 */
    if (CC_E(fl)) goto L_20DB07;
    /* 20D9C6: test eax, 0x1000000 */
    (void)lf_logic(&fl, eax & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D9CB: je 0x20daee */
    if (CC_E(fl)) goto L_20DAEE;
    /* 20D9D1: mov eax, dword ptr [esp + 0x74] */
    eax = P_U32((esp + 0x74u), 0);
    /* 20D9D5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D9D6: lea ecx, [esp + 0x68] */
    ecx = (esp + 0x68u);
    /* 20D9DA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D9DB: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 20D9DF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D9E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D9E1: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 20D9E5: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 20D9E9: lea esi, [esp + 0x70] */
    esi = (esp + 0x70u);
    /* 20D9ED: lea edi, [esp + 0x78] */
    edi = (esp + 0x78u);
    /* 20D9F1: call 0x20bca0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0020BCA0)(ecx, edx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 20D9F6: mov eax, dword ptr [ebp + 0x90] */
    eax = U32((ebp + 0x90u), 0);
    /* 20D9FC: mov ecx, dword ptr [eax + 0x3c] */
    ecx = U32((eax + 0x3Cu), 0);
    /* 20D9FF: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DA02: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DA05: jne 0x20da30 */
    if (CC_NE(fl)) goto L_20DA30;
    /* 20DA07: cmp dword ptr [eax + 0x64], 1 */
    (void)lf_sub(&fl, U32((eax + 0x64u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DA0B: jne 0x20da30 */
    if (CC_NE(fl)) goto L_20DA30;
    /* 20DA0D: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 20DA11: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DA12: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 20DA16: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DA17: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* 20DA1B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DA1C: mov ecx, esi */
    ecx = esi;
    /* 20DA1E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DA1F: mov edx, edi */
    edx = edi;
    /* 20DA21: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DA22: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 20DA26: mov esi, ebp */
    esi = ebp;
    /* 20DA28: call 0x20b9c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0020B9C0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 20DA2D: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_20DA30: ;
    /* 20DA30: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 20DA34: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DA35: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20DA3A: mov ecx, dword ptr [esp + 0x6c] */
    ecx = P_U32((esp + 0x6Cu), 0);
    /* 20DA3E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DA3F: mov dword ptr [ebp + 0x130], eax */
    U32((ebp + 0x130u), 0) = (uint32_t)(eax);
    /* 20DA45: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20DA4A: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* 20DA4E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DA4F: mov dword ptr [ebp + 0x138], eax */
    U32((ebp + 0x138u), 0) = (uint32_t)(eax);
    /* 20DA55: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20DA5A: mov dword ptr [ebp + 0x140], eax */
    U32((ebp + 0x140u), 0) = (uint32_t)(eax);
    /* 20DA60: mov eax, dword ptr [esp + 0x70] */
    eax = P_U32((esp + 0x70u), 0);
    /* 20DA64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DA65: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20DA6A: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 20DA6E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DA6F: mov dword ptr [ebp + 0x148], eax */
    U32((ebp + 0x148u), 0) = (uint32_t)(eax);
    /* 20DA75: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20DA7A: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 20DA7E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DA7F: mov dword ptr [ebp + 0x150], eax */
    U32((ebp + 0x150u), 0) = (uint32_t)(eax);
    /* 20DA85: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20DA8A: mov dword ptr [ebp + 0x158], eax */
    U32((ebp + 0x158u), 0) = (uint32_t)(eax);
    /* 20DA90: mov eax, dword ptr [ebp + 0x128] */
    eax = U32((ebp + 0x128u), 0);
    /* 20DA96: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DA99: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 20DA9D: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 20DAA1: mov eax, dword ptr [ebp + 0x94] */
    eax = U32((ebp + 0x94u), 0);
    /* 20DAA7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DAA8: lea ecx, [ebp + 0x12c] */
    ecx = (ebp + 0x12Cu);
    /* 20DAAE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DAAF: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 20DAB3: call 0x2f59f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F59F8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20DAB8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20DABA: jge 0x20dad2 */
    if (CC_GE(fl)) goto L_20DAD2;
    /* 20DABC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DABD: lea ecx, [esp + 0x94] */
    ecx = (esp + 0x94u);
    /* 20DAC4: push 0x36ef6c */
    esp -= 4;
    P_U32(esp, 0) = 0x36EF6Cu;
    /* 20DAC9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DACA: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 20DACF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_20DAD2: ;
    /* 20DAD2: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 20DAD5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20DAD7: je 0x20db03 */
    if (CC_E(fl)) goto L_20DB03;
    /* 20DAD9: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20DADC: mov edx, dword ptr [esp + 0x70] */
    edx = P_U32((esp + 0x70u), 0);
    /* 20DAE0: or eax, 0x80 */
    eax = lf_logic(&fl, eax | 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DAE5: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 20DAE9: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 20DAEC: jmp 0x20db03 */
    goto L_20DB03;
L_20DAEE: ;
    /* 20DAEE: mov ecx, dword ptr [ebp + 0x94] */
    ecx = U32((ebp + 0x94u), 0);
    /* 20DAF4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20DAF6: lea eax, [ebp + 0x98] */
    eax = (ebp + 0x98u);
    /* 20DAFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DAFD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DAFE: call 0x2f642c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F642C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_20DB03: ;
    /* 20DB03: and dword ptr [ebp], 0xffffffef */
    U32((ebp), 0) = (uint32_t)(lf_logic(&fl, U32((ebp), 0) & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u));
L_20DB07: ;
    /* 20DB07: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20DB0A: test ah, 0x40 */
    (void)lf_logic(&fl, HI8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 20DB0D: je 0x20db42 */
    if (CC_E(fl)) goto L_20DB42;
    /* 20DB0F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 20DB11: js 0x20db3b */
    if (CC_S(fl)) goto L_20DB3B;
    /* 20DB13: mov edx, dword ptr [ebp + 0x7c] */
    edx = U32((ebp + 0x7Cu), 0);
    /* 20DB16: mov eax, dword ptr [edx + 0x2c] */
    eax = U32((edx + 0x2Cu), 0);
    /* 20DB19: fild dword ptr [edx + 0x2c] */
    fp[0] = x87_ild((int32_t)U32((edx + 0x2Cu), 0));
    /* 20DB1C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20DB1E: jge 0x20db26 */
    if (CC_GE(fl)) goto L_20DB26;
    /* 20DB20: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_20DB26: ;
    /* 20DB26: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20DB29: mov ecx, dword ptr [esp + 0x114] */
    ecx = P_U32((esp + 0x114u), 0);
    /* 20DB30: or eax, 0x80 */
    eax = lf_logic(&fl, eax | 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DB35: fstp dword ptr [ecx + 0x50] */
    U32((ecx + 0x50u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20DB38: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
L_20DB3B: ;
    /* 20DB3B: and dword ptr [ebp], 0xffffbfff */
    U32((ebp), 0) = (uint32_t)(lf_logic(&fl, U32((ebp), 0) & 0xFFFFBFFFu, 0xFFFFFFFFu, 0x80000000u));
L_20DB42: ;
    /* 20DB42: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 20DB45: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20DB47: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20DB49: je 0x20db9d */
    if (CC_E(fl)) goto L_20DB9D;
    /* 20DB4B: cmp byte ptr [ebp], 0 */
    (void)lf_sub(&fl, U8((ebp), 0), 0x0u, 0xFFu, 0x80u);
    /* 20DB4F: jns 0x20db9d */
    if (CC_NS(fl)) goto L_20DB9D;
    /* 20DB51: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 20DB55: fmul dword ptr [ebp + 0x28] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x28u), 0))));
    /* 20DB58: fcom dword ptr [0x36edfc] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036EDFCu, 0))));
    /* 20DB5E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20DB60: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 20DB63: jp 0x20db6f */
    if (CC_P(fl)) goto L_20DB6F;
    /* 20DB65: fstp st(0) */
    /* 20DB67: fld dword ptr [0x36edfc] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036EDFCu, 0)));
    /* 20DB6D: jmp 0x20db84 */
    goto L_20DB84;
L_20DB6F: ;
    /* 20DB6F: fcom dword ptr [0x36ee00] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036EE00u, 0))));
    /* 20DB75: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20DB77: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 20DB7A: jne 0x20db84 */
    if (CC_NE(fl)) goto L_20DB84;
    /* 20DB7C: fstp st(0) */
    /* 20DB7E: fld dword ptr [0x36ee00] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036EE00u, 0)));
L_20DB84: ;
    /* 20DB84: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 20DB89: mov edx, dword ptr [ebp + 0x94] */
    edx = U32((ebp + 0x94u), 0);
    /* 20DB8F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DB90: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DB91: call 0x2f63d8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F63D8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20DB96: and dword ptr [ebp], 0xffffff7f */
    U32((ebp), 0) = (uint32_t)(lf_logic(&fl, U32((ebp), 0) & 0xFFFFFF7Fu, 0xFFFFFFFFu, 0x80000000u));
L_20DB9D: ;
    /* 20DB9D: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20DBA0: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 20DBA3: je 0x20dbec */
    if (CC_E(fl)) goto L_20DBEC;
    /* 20DBA5: cmp dword ptr [ebp + 0x7c], edi */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20DBA8: jne 0x20dbb1 */
    if (CC_NE(fl)) goto L_20DBB1;
    /* 20DBAA: test eax, 0x68000 */
    (void)lf_logic(&fl, eax & 0x68000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DBAF: je 0x20dbec */
    if (CC_E(fl)) goto L_20DBEC;
L_20DBB1: ;
    /* 20DBB1: mov eax, dword ptr [ebp + 0x90] */
    eax = U32((ebp + 0x90u), 0);
    /* 20DBB7: fld dword ptr [eax + 4] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 20DBBA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DBBB: fmul dword ptr [ebp + 0x34] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x34u), 0))));
    /* 20DBBE: fmul dword ptr [ebp + 0x2c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x2Cu), 0))));
    /* 20DBC1: fmul dword ptr [0x36ef68] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EF68u, 0))));
    /* 20DBC7: fadd dword ptr [0x36ef64] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0036EF64u, 0))));
    /* 20DBCD: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20DBD0: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20DBD5: mov ecx, dword ptr [ebp + 0x94] */
    ecx = U32((ebp + 0x94u), 0);
    /* 20DBDB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DBDE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DBDF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DBE0: call 0x2f59c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F59C0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20DBE5: and dword ptr [ebp], 0xfffffeff */
    U32((ebp), 0) = (uint32_t)(lf_logic(&fl, U32((ebp), 0) & 0xFFFFFEFFu, 0xFFFFFFFFu, 0x80000000u));
L_20DBEC: ;
    /* 20DBEC: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20DBEF: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 20DBF1: je 0x20dc57 */
    if (CC_E(fl)) goto L_20DC57;
    /* 20DBF3: mov edx, dword ptr [ebp + 0x90] */
    edx = U32((ebp + 0x90u), 0);
    /* 20DBF9: test byte ptr [edx + 0x40], 1 */
    (void)lf_logic(&fl, U8((edx + 0x40u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 20DBFD: je 0x20dc57 */
    if (CC_E(fl)) goto L_20DC57;
    /* 20DBFF: test eax, 0x1000000 */
    (void)lf_logic(&fl, eax & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DC04: je 0x20dc57 */
    if (CC_E(fl)) goto L_20DC57;
    /* 20DC06: cmp dword ptr [ebp + 0x7c], edi */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20DC09: je 0x20dc57 */
    if (CC_E(fl)) goto L_20DC57;
    /* 20DC0B: mov eax, dword ptr [ebp + 0x38] */
    eax = U32((ebp + 0x38u), 0);
    /* 20DC0E: mov ecx, dword ptr [ebp + 0x128] */
    ecx = U32((ebp + 0x128u), 0);
    /* 20DC14: mov dword ptr [ebp + 0x160], eax */
    U32((ebp + 0x160u), 0) = (uint32_t)(eax);
    /* 20DC1A: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 20DC1E: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 20DC22: mov ecx, dword ptr [ebp + 0x94] */
    ecx = U32((ebp + 0x94u), 0);
    /* 20DC28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DC29: lea edx, [ebp + 0x12c] */
    edx = (ebp + 0x12Cu);
    /* 20DC2F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DC30: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 20DC34: call 0x2f59f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F59F8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20DC39: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20DC3B: jge 0x20dc53 */
    if (CC_GE(fl)) goto L_20DC53;
    /* 20DC3D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DC3E: lea edx, [esp + 0x94] */
    edx = (esp + 0x94u);
    /* 20DC45: push 0x36ef30 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EF30u;
    /* 20DC4A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DC4B: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 20DC50: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_20DC53: ;
    /* 20DC53: and dword ptr [ebp], 0xffffffbf */
    U32((ebp), 0) = (uint32_t)(lf_logic(&fl, U32((ebp), 0) & 0xFFFFFFBFu, 0xFFFFFFFFu, 0x80000000u));
L_20DC57: ;
    /* 20DC57: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20DC5A: test ah, 2 */
    (void)lf_logic(&fl, HI8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 20DC5D: jne 0x20dc67 */
    if (CC_NE(fl)) goto L_20DC67;
    /* 20DC5F: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 20DC61: je 0x20dd2f */
    if (CC_E(fl)) goto L_20DD2F;
L_20DC67: ;
    /* 20DC67: cmp dword ptr [ebp + 0x7c], edi */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20DC6A: je 0x20dd2f */
    if (CC_E(fl)) goto L_20DD2F;
    /* 20DC70: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 20DC72: jne 0x20dd2f */
    if (CC_NE(fl)) goto L_20DD2F;
    /* 20DC78: fld dword ptr [ebp + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x30u), 0)));
    /* 20DC7B: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 20DC81: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20DC83: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 20DC86: jne 0x20dc92 */
    if (CC_NE(fl)) goto L_20DC92;
    /* 20DC88: mov dword ptr [esp + 0x10], 0x3f800000 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x3F800000u);
    /* 20DC90: jmp 0x20dc9f */
    goto L_20DC9F;
L_20DC92: ;
    /* 20DC92: fld dword ptr [ebp + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x30u), 0)));
    /* 20DC95: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 20DC9B: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
L_20DC9F: ;
    /* 20DC9F: fld dword ptr [ebp + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x30u), 0)));
    /* 20DCA2: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 20DCA8: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 20DCAA: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 20DCAD: jp 0x20dcb9 */
    if (CC_P(fl)) goto L_20DCB9;
    /* 20DCAF: mov dword ptr [esp + 0x14], 0x3f800000 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x3F800000u);
    /* 20DCB7: jmp 0x20dcc6 */
    goto L_20DCC6;
L_20DCB9: ;
    /* 20DCB9: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 20DCBF: fsub dword ptr [ebp + 0x30] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + 0x30u), 0))));
    /* 20DCC2: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
L_20DCC6: ;
    /* 20DCC6: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 20DCCA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DCCB: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20DCD0: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 20DCD4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DCD5: mov dword ptr [ebp + 0x130], eax */
    U32((ebp + 0x130u), 0) = (uint32_t)(eax);
    /* 20DCDB: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20DCE0: mov edx, dword ptr [ebp + 0x128] */
    edx = U32((ebp + 0x128u), 0);
    /* 20DCE6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DCE9: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 20DCED: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 20DCF1: mov edx, dword ptr [ebp + 0x94] */
    edx = U32((ebp + 0x94u), 0);
    /* 20DCF7: mov dword ptr [ebp + 0x138], eax */
    U32((ebp + 0x138u), 0) = (uint32_t)(eax);
    /* 20DCFD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DCFE: lea eax, [ebp + 0x12c] */
    eax = (ebp + 0x12Cu);
    /* 20DD04: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DD05: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 20DD09: call 0x2f59f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F59F8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20DD0E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20DD10: jge 0x20dd28 */
    if (CC_GE(fl)) goto L_20DD28;
    /* 20DD12: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DD13: lea eax, [esp + 0x94] */
    eax = (esp + 0x94u);
    /* 20DD1A: push 0x36ef00 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EF00u;
    /* 20DD1F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DD20: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 20DD25: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_20DD28: ;
    /* 20DD28: and dword ptr [ebp], 0xfffffdff */
    U32((ebp), 0) = (uint32_t)(lf_logic(&fl, U32((ebp), 0) & 0xFFFFFDFFu, 0xFFFFFFFFu, 0x80000000u));
L_20DD2F: ;
    /* 20DD2F: mov eax, dword ptr [ebp + 0x8c] */
    eax = U32((ebp + 0x8Cu), 0);
    /* 20DD35: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20DD37: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 20DD3B: je 0x20de07 */
    if (CC_E(fl)) goto L_20DE07;
    /* 20DD41: cmp dword ptr [ebp + 0x7c], edi */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20DD44: je 0x20de07 */
    if (CC_E(fl)) goto L_20DE07;
    /* 20DD4A: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 20DD4C: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 20DD50: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 20DD53: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20DD55: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 20DD59: jbe 0x20ddc8 */
    if (CC_BE(fl)) goto L_20DDC8;
    /* 20DD5B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20DD5D: lea ecx, [ecx] */
    ecx = (ecx);
L_20DD60: ;
    /* 20DD60: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 20DD64: mov esi, dword ptr [ecx + 0xc] */
    esi = U32((ecx + 0xCu), 0);
    /* 20DD67: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20DD6A: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20DD6C: test eax, 0x1000000 */
    (void)lf_logic(&fl, eax & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DD71: je 0x20dd9d */
    if (CC_E(fl)) goto L_20DD9D;
    /* 20DD73: mov eax, dword ptr [ebp + 0x188] */
    eax = U32((ebp + 0x188u), 0);
    /* 20DD79: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20DD7B: jne 0x20dd9d */
    if (CC_NE(fl)) goto L_20DD9D;
    /* 20DD7D: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 20DD80: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20DD82: je 0x20ddba */
    if (CC_E(fl)) goto L_20DDBA;
    /* 20DD84: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DD87: je 0x20ddba */
    if (CC_E(fl)) goto L_20DDBA;
    /* 20DD89: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DD8C: je 0x20ddba */
    if (CC_E(fl)) goto L_20DDBA;
    /* 20DD8E: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DD91: je 0x20ddba */
    if (CC_E(fl)) goto L_20DDBA;
    /* 20DD93: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DD96: je 0x20ddba */
    if (CC_E(fl)) goto L_20DDBA;
    /* 20DD98: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DD9B: je 0x20ddba */
    if (CC_E(fl)) goto L_20DDBA;
L_20DD9D: ;
    /* 20DD9D: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 20DDA1: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 20DDA4: mov ecx, dword ptr [eax + edi*4] */
    ecx = U32((eax + edi * 4), 0);
    /* 20DDA7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DDA8: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20DDAD: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 20DDB0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DDB3: mov dword ptr [ebp + edx*8 + 0x130], eax */
    U32((ebp + edx * 8 + 0x130u), 0) = (uint32_t)(eax);
L_20DDBA: ;
    /* 20DDBA: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 20DDBE: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20DDBF: add ebx, 0xc */
    ebx = lf_add(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20DDC2: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20DDC4: jb 0x20dd60 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20DD60; }
    /* 20DDC6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_20DDC8: ;
    /* 20DDC8: mov eax, dword ptr [ebp + 0x128] */
    eax = U32((ebp + 0x128u), 0);
    /* 20DDCE: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 20DDD2: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 20DDD6: mov eax, dword ptr [ebp + 0x94] */
    eax = U32((ebp + 0x94u), 0);
    /* 20DDDC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DDDD: lea ecx, [ebp + 0x12c] */
    ecx = (ebp + 0x12Cu);
    /* 20DDE3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DDE4: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 20DDE8: call 0x2f59f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F59F8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20DDED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20DDEF: jge 0x20de07 */
    if (CC_GE(fl)) goto L_20DE07;
    /* 20DDF1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DDF2: lea ecx, [esp + 0x94] */
    ecx = (esp + 0x94u);
    /* 20DDF9: push 0x36eed8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EED8u;
    /* 20DDFE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DDFF: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 20DE04: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_20DE07: ;
    /* 20DE07: cmp dword ptr [ebp + 0x7c], edi */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20DE0A: je 0x20dee1 */
    if (CC_E(fl)) goto L_20DEE1;
    /* 20DE10: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20DE13: test ah, 4 */
    (void)lf_logic(&fl, HI8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 20DE16: je 0x20de7c */
    if (CC_E(fl)) goto L_20DE7C;
    /* 20DE18: test ah, 8 */
    (void)lf_logic(&fl, HI8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 20DE1B: je 0x20de60 */
    if (CC_E(fl)) goto L_20DE60;
    /* 20DE1D: mov edx, dword ptr [ebp + 0x88] */
    edx = U32((ebp + 0x88u), 0);
    /* 20DE23: mov eax, dword ptr [ebp + 0x94] */
    eax = U32((ebp + 0x94u), 0);
    /* 20DE29: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DE2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DE2B: call 0x2f5ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5AD0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20DE30: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 20DE33: mov edx, dword ptr [ebp + 0x94] */
    edx = U32((ebp + 0x94u), 0);
    /* 20DE39: shr ecx, 0xd */
    ecx = lf_shr(&fl, ecx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 20DE3C: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DE3F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DE40: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DE41: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DE42: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DE43: call 0x2f5a14 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F5A14)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 20DE48: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20DE4A: jl 0x20de75 */
    if (CC_L(fl)) goto L_20DE75;
    /* 20DE4C: mov eax, dword ptr [ebp + 0x88] */
    eax = U32((ebp + 0x88u), 0);
    /* 20DE52: mov dword ptr [ebp + 0x84], eax */
    U32((ebp + 0x84u), 0) = (uint32_t)(eax);
    /* 20DE58: mov dword ptr [ebp + 0x88], edi */
    U32((ebp + 0x88u), 0) = (uint32_t)(edi);
    /* 20DE5E: jmp 0x20de75 */
    goto L_20DE75;
L_20DE60: ;
    /* 20DE60: mov ecx, dword ptr [ebp + 0x94] */
    ecx = U32((ebp + 0x94u), 0);
    /* 20DE66: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DE67: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DE68: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DE69: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DE6A: call 0x2f5a50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F5A50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 20DE6F: mov dword ptr [ebp + 0x84], edi */
    U32((ebp + 0x84u), 0) = (uint32_t)(edi);
L_20DE75: ;
    /* 20DE75: and dword ptr [ebp], 0xfffff3ff */
    U32((ebp), 0) = (uint32_t)(lf_logic(&fl, U32((ebp), 0) & 0xFFFFF3FFu, 0xFFFFFFFFu, 0x80000000u));
L_20DE7C: ;
    /* 20DE7C: mov edx, dword ptr [ebp + 0x7c] */
    edx = U32((ebp + 0x7Cu), 0);
    /* 20DE7F: mov eax, dword ptr [edx + 0x14] */
    eax = U32((edx + 0x14u), 0);
    /* 20DE82: push 0x36dfb8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36DFB8u;
    /* 20DE87: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DE88: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20DE8D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DE90: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20DE92: jne 0x20debe */
    if (CC_NE(fl)) goto L_20DEBE;
    /* 20DE94: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
    /* 20DE97: movzx ecx, byte ptr [ecx + 0x1d] */
    ecx = U8((ecx + 0x1Du), 0);
    /* 20DE9B: mov eax, dword ptr [ebp + 0x84] */
    eax = U32((ebp + 0x84u), 0);
    /* 20DEA1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20DEA3: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 20DEA5: mov edx, eax */
    edx = eax;
    /* 20DEA7: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DEAA: mov eax, 0x38e38e39 */
    eax = 0x38E38E39u;
    /* 20DEAF: mul edx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)edx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 20DEB1: mov eax, edx */
    eax = edx;
    /* 20DEB3: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DEB6: mov dword ptr [ebp + 0x80], eax */
    U32((ebp + 0x80u), 0) = (uint32_t)(eax);
    /* 20DEBC: jmp 0x20dee7 */
    goto L_20DEE7;
L_20DEBE: ;
    /* 20DEBE: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 20DEC1: movzx edx, byte ptr [eax + 0x1c] */
    edx = U8((eax + 0x1Cu), 0);
    /* 20DEC5: movzx ecx, byte ptr [eax + 0x1d] */
    ecx = U8((eax + 0x1Du), 0);
    /* 20DEC9: mov eax, dword ptr [ebp + 0x84] */
    eax = U32((ebp + 0x84u), 0);
    /* 20DECF: imul ecx, edx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20DED2: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DED5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20DED7: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 20DED9: mov dword ptr [ebp + 0x80], eax */
    U32((ebp + 0x80u), 0) = (uint32_t)(eax);
    /* 20DEDF: jmp 0x20dee7 */
    goto L_20DEE7;
L_20DEE1: ;
    /* 20DEE1: mov dword ptr [ebp + 0x80], edi */
    U32((ebp + 0x80u), 0) = (uint32_t)(edi);
L_20DEE7: ;
    /* 20DEE7: test dword ptr [ebp], 0x68000 */
    (void)lf_logic(&fl, U32((ebp), 0) & 0x68000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DEEE: jne 0x20df57 */
    if (CC_NE(fl)) goto L_20DF57;
    /* 20DEF0: mov eax, dword ptr [ebp + 0x94] */
    eax = U32((ebp + 0x94u), 0);
    /* 20DEF6: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20DEF8: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 20DEFC: je 0x20df3b */
    if (CC_E(fl)) goto L_20DF3B;
    /* 20DEFE: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 20DF02: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DF03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DF04: call 0x2f5a94 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5A94)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20DF09: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20DF0B: jl 0x20df3b */
    if (CC_L(fl)) goto L_20DF3B;
    /* 20DF0D: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 20DF11: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DF14: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20DF16: je 0x20df3b */
    if (CC_E(fl)) goto L_20DF3B;
    /* 20DF18: mov eax, dword ptr [ebp + 0x94] */
    eax = U32((ebp + 0x94u), 0);
    /* 20DF1E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DF1F: lea edx, [ebp + 0x84] */
    edx = (ebp + 0x84u);
    /* 20DF25: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DF26: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DF27: call 0x2f5ab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F5AB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20DF2C: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20DF2F: test ah, 4 */
    (void)lf_logic(&fl, HI8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 20DF32: jne 0x20df57 */
    if (CC_NE(fl)) goto L_20DF57;
    /* 20DF34: or eax, 0x800 */
    eax = lf_logic(&fl, eax | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DF39: jmp 0x20df54 */
    goto L_20DF54;
L_20DF3B: ;
    /* 20DF3B: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20DF3E: test ah, 4 */
    (void)lf_logic(&fl, HI8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 20DF41: mov ecx, dword ptr [ebp + 0x88] */
    ecx = U32((ebp + 0x88u), 0);
    /* 20DF47: mov dword ptr [ebp + 0x84], ecx */
    U32((ebp + 0x84u), 0) = (uint32_t)(ecx);
    /* 20DF4D: jne 0x20df57 */
    if (CC_NE(fl)) goto L_20DF57;
    /* 20DF4F: and eax, 0xfffff7ff */
    eax = lf_logic(&fl, eax & 0xFFFFF7FFu, 0xFFFFFFFFu, 0x80000000u);
L_20DF54: ;
    /* 20DF54: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
L_20DF57: ;
    /* 20DF57: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 20DF5A: and edx, 0xffffefff */
    edx = lf_logic(&fl, edx & 0xFFFFEFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20DF60: mov eax, edx */
    eax = edx;
    /* 20DF62: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 20DF64: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 20DF67: je 0x20dff2 */
    if (CC_E(fl)) goto L_20DFF2;
    /* 20DF6D: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 20DF6F: je 0x20dff2 */
    if (CC_E(fl)) goto L_20DFF2;
    /* 20DF75: cmp dword ptr [ebp + 0x7c], edi */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20DF78: jne 0x20df81 */
    if (CC_NE(fl)) goto L_20DF81;
    /* 20DF7A: test eax, 0x68000 */
    (void)lf_logic(&fl, eax & 0x68000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DF7F: je 0x20dff2 */
    if (CC_E(fl)) goto L_20DFF2;
L_20DF81: ;
    /* 20DF81: mov edx, dword ptr [ebp + 0x90] */
    edx = U32((ebp + 0x90u), 0);
    /* 20DF87: test byte ptr [edx + 0x40], 1 */
    (void)lf_logic(&fl, U8((edx + 0x40u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 20DF8B: je 0x20dfee */
    if (CC_E(fl)) goto L_20DFEE;
    /* 20DF8D: test eax, 0x200000 */
    (void)lf_logic(&fl, eax & 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20DF92: je 0x20dfee */
    if (CC_E(fl)) goto L_20DFEE;
    /* 20DF94: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 20DF97: mov edx, dword ptr [ebp + 0x38] */
    edx = U32((ebp + 0x38u), 0);
    /* 20DF9A: mov ecx, dword ptr [ebp + 0x68] */
    ecx = U32((ebp + 0x68u), 0);
    /* 20DF9D: mov dword ptr [esp + 0x7c], eax */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 20DFA1: mov eax, dword ptr [ebp + 0x3c] */
    eax = U32((ebp + 0x3Cu), 0);
    /* 20DFA4: mov dword ptr [esp + 0x74], edx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(edx);
    /* 20DFA8: mov edx, dword ptr [ebp + 0x6c] */
    edx = U32((ebp + 0x6Cu), 0);
    /* 20DFAB: mov dword ptr [esp + 0x78], eax */
    P_U32((esp + 0x78u), 0) = (uint32_t)(eax);
    /* 20DFAF: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 20DFB2: mov dword ptr [esp + 0x6c], ecx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 20DFB6: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 20DFB9: mov dword ptr [esp + 0x80], edx */
    P_U32((esp + 0x80u), 0) = (uint32_t)(edx);
    /* 20DFC0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DFC1: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 20DFC5: mov dword ptr [esp + 0x90], eax */
    P_U32((esp + 0x90u), 0) = (uint32_t)(eax);
    /* 20DFCC: mov eax, dword ptr [ebp + 0x94] */
    eax = U32((ebp + 0x94u), 0);
    /* 20DFD2: mov dword ptr [esp + 0x88], ecx */
    P_U32((esp + 0x88u), 0) = (uint32_t)(ecx);
    /* 20DFD9: mov ecx, dword ptr [ebp + 0x74] */
    ecx = U32((ebp + 0x74u), 0);
    /* 20DFDC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DFDD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20DFDE: mov dword ptr [esp + 0x7c], edi */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edi);
    /* 20DFE2: mov dword ptr [esp + 0x94], ecx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(ecx);
    /* 20DFE9: call 0x2f6470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F6470)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_20DFEE: ;
    /* 20DFEE: and dword ptr [ebp], 0xffffffbf */
    U32((ebp), 0) = (uint32_t)(lf_logic(&fl, U32((ebp), 0) & 0xFFFFFFBFu, 0xFFFFFFFFu, 0x80000000u));
L_20DFF2: ;
    /* 20DFF2: mov eax, dword ptr [esp + 0x114] */
    eax = P_U32((esp + 0x114u), 0);
    /* 20DFF9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20DFFA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20DFFB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20DFFC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20DFFD: add esp, 0x100 */
    esp = lf_add(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E003: ret  */
    goto Lret;
Lret:
    xk_cr(24, "0020D4E0", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y a_s0[448]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0020D4E0_nat(uint32_t a_s0);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0020D4E0(uint32_t a_s0)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0020D4E0U)) return fn_0020D4E0_elev(a_s0); 
    if (!cmp_on_()) return fn_0020D4E0_nat(a_s0);
    {
        uint8_t a_[448], e_[448]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(a_s0), 0), 448);
        uint32_t re_, rn_;
        re_ = fn_0020D4E0_elev(a_s0);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(a_s0), 0), 448); memcpy((void *)&U8((uint32_t)(a_s0), 0), a_ + 0, 448);
        rn_ = fn_0020D4E0_nat(a_s0); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 20D4E0 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(a_s0), 0), e_ + 0, 448)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 20D4E0 zona 0 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(a_s0), 0), e_ + 0, 448);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 20D4E0 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
