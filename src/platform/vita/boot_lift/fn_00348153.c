/* 0x00348153 — elevado automáticamente de 1798 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00340FFB(void);
extern void fn_00341822(void);
extern void fn_00341957(void);
extern void fn_00341ADC(void);
extern void fn_003457E9(void);
extern void fn_00346400(void);
extern void fn_003465D2(void);
extern void fn_00346731(void);
extern void fn_00346ABD(void);
extern void fn_003472F4(void);
extern void fn_00347777(void);
extern void fn_00347C08(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00348153(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8339);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_348153: ;
    /* 348153: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348154: mov ebp, esp */
    ebp = esp;
    /* 348156: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 348159: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34815A: mov ebx, ecx */
    ebx = ecx;
    /* 34815C: cmp byte ptr [ebx + 0x8c8], 0x10 */
    (void)lf_sub(&fl, U8((ebx + 0x8C8u), 0), 0x10u, 0xFFu, 0x80u);
    /* 348163: jb 0x348854 */
    if (CC_B(fl)) goto L_348854;
    /* 348169: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34816A: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 34816D: test byte ptr [edi + 0xb], 1 */
    (void)lf_logic(&fl, U8((edi + 0xBu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 348171: jne 0x348853 */
    if (CC_NE(fl)) goto L_348853;
    /* 348177: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348178: mov ecx, edi */
    ecx = edi;
    /* 34817A: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 34817F: cmp dword ptr [ebp + 0xc], 0x6488 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x6488u, 0xFFFFFFFFu, 0x80000000u);
    /* 348186: movzx ecx, word ptr [edi + 4] */
    ecx = U16((edi + 0x4u), 0);
    /* 34818A: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 34818C: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 34818F: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 348192: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* 348195: je 0x34870d */
    if (CC_E(fl)) goto L_34870D;
    /* 34819B: cmp dword ptr [ebp + 0xc], 0x133c */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x133Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3481A2: je 0x34870d */
    if (CC_E(fl)) goto L_34870D;
    /* 3481A8: mov cl, byte ptr [esi + 1] */
    SET_LO8(ecx, U8((esi + 0x1u), 0));
    /* 3481AB: cmp cl, 7 */
    (void)lf_sub(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u);
    /* 3481AE: je 0x3481e9 */
    if (CC_E(fl)) goto L_3481E9;
    /* 3481B0: cmp cl, 0x65 */
    (void)lf_sub(&fl, LO8(ecx), 0x65u, 0xFFu, 0x80u);
    /* 3481B3: je 0x3481e9 */
    if (CC_E(fl)) goto L_3481E9;
    /* 3481B5: cmp cl, 0xa7 */
    (void)lf_sub(&fl, LO8(ecx), 0xA7u, 0xFFu, 0x80u);
    /* 3481B8: jne 0x348852 */
    if (CC_NE(fl)) goto L_348852;
    /* 3481BE: mov ax, word ptr [ebx + 0xa5a] */
    SET_LO16(eax, U16((ebx + 0xA5Au), 0));
    /* 3481C5: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 3481C8: je 0x348852 */
    if (CC_E(fl)) goto L_348852;
    /* 3481CE: cmp ax, word ptr [esi + 2] */
    (void)lf_sub(&fl, LO16(eax), U16((esi + 0x2u), 0), 0xFFFFu, 0x8000u);
    /* 3481D2: jne 0x348852 */
    if (CC_NE(fl)) goto L_348852;
    /* 3481D8: push 0x90000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x90000000u;
    /* 3481DD: mov ecx, ebx */
    ecx = ebx;
    /* 3481DF: call 0x3472f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003472F4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3481E4: jmp 0x348852 */
    goto L_348852;
L_3481E9: ;
    /* 3481E9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3481EB: cmp cl, 7 */
    (void)lf_sub(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u);
    /* 3481EE: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 3481F1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3481F3: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 3481F6: je 0x34829c */
    if (CC_E(fl)) goto L_34829C;
    /* 3481FC: cmp byte ptr [ebx + 0x8c8], 0x11 */
    (void)lf_sub(&fl, U8((ebx + 0x8C8u), 0), 0x11u, 0xFFu, 0x80u);
    /* 348203: jne 0x348852 */
    if (CC_NE(fl)) goto L_348852;
    /* 348209: cmp word ptr [ebx + 0xa52], 0 */
    (void)lf_sub(&fl, U16((ebx + 0xA52u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 348211: je 0x348254 */
    if (CC_E(fl)) goto L_348254;
    /* 348213: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 348216: add edx, 6 */
    edx = lf_add(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 348219: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 34821B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34821C: mov edi, edx */
    edi = edx;
    /* 34821E: lea esi, [ebx + 0xa4c] */
    esi = (ebx + 0xA4Cu);
    /* 348224: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348226: repe cmpsw word ptr [esi], word ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U16(esi, 0), U16(edi, 0), 0xFFFFu, 0x8000u); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; if (!fl.zf) break; }
    /* 348229: jne 0x348251 */
    if (CC_NE(fl)) goto L_348251;
    /* 34822B: mov ax, word ptr [ebx + 0xa52] */
    SET_LO16(eax, U16((ebx + 0xA52u), 0));
    /* 348232: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348233: mov ax, word ptr [ebp + 0xc] */
    SET_LO16(eax, U16((ebp + 0xCu), 0));
    /* 348237: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 348239: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 34823B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34823C: mov ah, cl */
    SET_HI8(eax, LO8(ecx));
    /* 34823E: mov al, ch */
    SET_LO8(eax, HI8(ecx));
    /* 348240: mov ecx, ebx */
    ecx = ebx;
    /* 348242: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348243: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348244: call 0x3465d2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003465D2)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 348249: and word ptr [ebx + 0xa52], 0 */
    U16((ebx + 0xA52u), 0) = (uint16_t)(lf_logic(&fl, U16((ebx + 0xA52u), 0) & 0x0u, 0xFFFFu, 0x8000u));
L_348251: ;
    /* 348251: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_348254: ;
    /* 348254: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 348257: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 348259: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34825B: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34825D: and eax, 0xfffe8000 */
    eax = lf_logic(&fl, eax & 0xFFFE8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 348262: add eax, 0x20000 */
    eax = lf_add(&fl, eax, 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 348267: or dword ptr [ebx + 0xa78], eax */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34826D: mov cl, byte ptr [esi + 1] */
    SET_LO8(ecx, U8((esi + 0x1u), 0));
    /* 348270: cmp cl, 7 */
    (void)lf_sub(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u);
    /* 348273: mov eax, dword ptr [ebx + 0xa78] */
    eax = U32((ebx + 0xA78u), 0);
    /* 348279: jne 0x348281 */
    if (CC_NE(fl)) goto L_348281;
    /* 34827B: cmp word ptr [esi + 2], dx */
    (void)lf_sub(&fl, U16((esi + 0x2u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 34827F: jne 0x34828c */
    if (CC_NE(fl)) goto L_34828C;
L_348281: ;
    /* 348281: cmp cl, 0x65 */
    (void)lf_sub(&fl, LO8(ecx), 0x65u, 0xFFu, 0x80u);
    /* 348284: jne 0x3482ab */
    if (CC_NE(fl)) goto L_3482AB;
    /* 348286: cmp word ptr [esi + 2], dx */
    (void)lf_sub(&fl, U16((esi + 0x2u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 34828A: jne 0x3482ab */
    if (CC_NE(fl)) goto L_3482AB;
L_34828C: ;
    /* 34828C: or eax, 0x800000 */
    eax = lf_logic(&fl, eax | 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 348291: mov dword ptr [ebx + 0xa78], eax */
    U32((ebx + 0xA78u), 0) = (uint32_t)(eax);
    /* 348297: jmp 0x348852 */
    goto L_348852;
L_34829C: ;
    /* 34829C: cmp byte ptr [ebx + 0x8c8], 0x12 */
    (void)lf_sub(&fl, U8((ebx + 0x8C8u), 0), 0x12u, 0xFFu, 0x80u);
    /* 3482A3: jne 0x348852 */
    if (CC_NE(fl)) goto L_348852;
    /* 3482A9: jmp 0x348254 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_348254; }
L_3482AB: ;
    /* 3482AB: lea eax, [esi + 6] */
    eax = (esi + 0x6u);
    /* 3482AE: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 3482B1: mov edi, eax */
    edi = eax;
    /* 3482B3: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 3482B6: add eax, -6 */
    eax = lf_add(&fl, eax, 0xFFFFFFFAu, 0xFFFFFFFFu, 0x80000000u);
    /* 3482B9: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* 3482BC: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 3482BF: lea eax, [ebx + 0xa0a] */
    eax = (ebx + 0xA0Au);
    /* 3482C5: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* 3482C8: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 3482CB: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* 3482CE: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 3482D1: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 3482D4: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
L_3482D7: ;
    /* 3482D7: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 3482D9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3482DA: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 3482DC: jne 0x3482d7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3482D7; }
    /* 3482DE: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3482E0: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3482E4: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 3482E7: jbe 0x3483cd */
    if (CC_BE(fl)) goto L_3483CD;
L_3482ED: ;
    /* 3482ED: cmp dword ptr [ebp + 0xc], 4 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3482F1: jb 0x3483d9 */
    if (CC_B(fl)) goto L_3483D9;
    /* 3482F7: mov ax, word ptr [edi + 2] */
    SET_LO16(eax, U16((edi + 0x2u), 0));
    /* 3482FB: sub dword ptr [ebp + 0xc], 4 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 3482FF: mov dh, al */
    SET_HI8(edx, LO8(eax));
    /* 348301: lea ecx, [edi + 4] */
    ecx = (edi + 0x4u);
    /* 348304: mov dl, ah */
    SET_LO8(edx, HI8(eax));
    /* 348306: movzx edx, dx */
    edx = LO16(edx);
    /* 348309: cmp edx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34830C: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 34830F: ja 0x3483d9 */
    if (CC_A(fl)) goto L_3483D9;
    /* 348315: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 348318: sub dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 34831B: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 34831E: je 0x3483c6 */
    if (CC_E(fl)) goto L_3483C6;
    /* 348324: cmp ax, 0x301 */
    (void)lf_sub(&fl, LO16(eax), 0x301u, 0xFFFFu, 0x8000u);
    /* 348328: jne 0x34833e */
    if (CC_NE(fl)) goto L_34833E;
    /* 34832A: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34832D: jne 0x3483d9 */
    if (CC_NE(fl)) goto L_3483D9;
    /* 348333: cmp dword ptr [ebp - 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 348337: jne 0x3483b5 */
    if (CC_NE(fl)) goto L_3483B5;
    /* 348339: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 34833C: jmp 0x3483b5 */
    goto L_3483B5;
L_34833E: ;
    /* 34833E: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 348342: je 0x3483b5 */
    if (CC_E(fl)) goto L_3483B5;
    /* 348344: cmp ax, 0x101 */
    (void)lf_sub(&fl, LO16(eax), 0x101u, 0xFFFFu, 0x8000u);
    /* 348348: jne 0x348384 */
    if (CC_NE(fl)) goto L_348384;
    /* 34834A: cmp dword ptr [ebp - 0x20], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34834E: jne 0x348366 */
    if (CC_NE(fl)) goto L_348366;
    /* 348350: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 348353: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348355: je 0x34837f */
    if (CC_E(fl)) goto L_34837F;
    /* 348357: mov ax, word ptr [eax + 2] */
    SET_LO16(eax, U16((eax + 0x2u), 0));
    /* 34835B: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 34835D: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 34835F: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 348362: je 0x34837f */
    if (CC_E(fl)) goto L_34837F;
    /* 348364: jmp 0x3483b5 */
    goto L_3483B5;
L_348366: ;
    /* 348366: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348369: lea eax, [ebx + 0xa0a] */
    eax = (ebx + 0xA0Au);
    /* 34836F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348370: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348373: mov ecx, ebx */
    ecx = ebx;
    /* 348375: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348376: call 0x3457e9 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_003457E9)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
    /* 34837B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34837D: je 0x3483b5 */
    if (CC_E(fl)) goto L_3483B5;
L_34837F: ;
    /* 34837F: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 348382: jmp 0x3483b5 */
    goto L_3483B5;
L_348384: ;
    /* 348384: cmp ax, 0x201 */
    (void)lf_sub(&fl, LO16(eax), 0x201u, 0xFFFFu, 0x8000u);
    /* 348388: jne 0x348395 */
    if (CC_NE(fl)) goto L_348395;
    /* 34838A: cmp dword ptr [ebp - 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34838E: jne 0x3483b5 */
    if (CC_NE(fl)) goto L_3483B5;
    /* 348390: mov dword ptr [ebp - 0x18], edi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edi);
    /* 348393: jmp 0x3483b5 */
    goto L_3483B5;
L_348395: ;
    /* 348395: cmp ax, 0x401 */
    (void)lf_sub(&fl, LO16(eax), 0x401u, 0xFFFFu, 0x8000u);
    /* 348399: jne 0x3483a6 */
    if (CC_NE(fl)) goto L_3483A6;
    /* 34839B: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34839F: jne 0x3483b5 */
    if (CC_NE(fl)) goto L_3483B5;
    /* 3483A1: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 3483A4: jmp 0x3483b5 */
    goto L_3483B5;
L_3483A6: ;
    /* 3483A6: cmp ax, 0x1001 */
    (void)lf_sub(&fl, LO16(eax), 0x1001u, 0xFFFFu, 0x8000u);
    /* 3483AA: jne 0x3483b5 */
    if (CC_NE(fl)) goto L_3483B5;
    /* 3483AC: cmp dword ptr [ebp - 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3483B0: jne 0x3483b5 */
    if (CC_NE(fl)) goto L_3483B5;
    /* 3483B2: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
L_3483B5: ;
    /* 3483B5: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3483B9: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3483BC: lea edi, [edi + eax + 4] */
    edi = (edi + eax + 0x4u);
    /* 3483C0: ja 0x3482ed */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3482ED; }
L_3483C6: ;
    /* 3483C6: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 3483C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3483CB: jne 0x3483e5 */
    if (CC_NE(fl)) goto L_3483E5;
L_3483CD: ;
    /* 3483CD: or byte ptr [ebx + 0xa7a], 8 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x8u, 0xFFu, 0x80u));
    /* 3483D4: jmp 0x348852 */
    goto L_348852;
L_3483D9: ;
    /* 3483D9: or byte ptr [ebx + 0xa7a], 4 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x4u, 0xFFu, 0x80u));
    /* 3483E0: jmp 0x348852 */
    goto L_348852;
L_3483E5: ;
    /* 3483E5: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 3483E8: cmp eax, dword ptr [ebx + 0xa7c] */
    (void)lf_sub(&fl, eax, U32((ebx + 0xA7Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3483EE: jne 0x348852 */
    if (CC_NE(fl)) goto L_348852;
    /* 3483F4: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3483F8: je 0x34869f */
    if (CC_E(fl)) goto L_34869F;
    /* 3483FE: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 348402: jne 0x348410 */
    if (CC_NE(fl)) goto L_348410;
    /* 348404: or byte ptr [ebx + 0xa7a], 0x40 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x40u, 0xFFu, 0x80u));
    /* 34840B: jmp 0x348852 */
    goto L_348852;
L_348410: ;
    /* 348410: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 348413: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348415: jne 0x348423 */
    if (CC_NE(fl)) goto L_348423;
    /* 348417: or byte ptr [ebx + 0xa7a], 0x10 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x10u, 0xFFu, 0x80u));
    /* 34841E: jmp 0x348852 */
    goto L_348852;
L_348423: ;
    /* 348423: lea edx, [eax + 4] */
    edx = (eax + 0x4u);
    /* 348426: mov ax, word ptr [eax + 2] */
    SET_LO16(eax, U16((eax + 0x2u), 0));
    /* 34842A: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 34842C: lea edi, [ebx + 0x9e2] */
    edi = (ebx + 0x9E2u);
    /* 348432: mov dword ptr [ebp - 0x20], edx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edx);
    /* 348435: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 348437: movzx eax, cx */
    eax = LO16(ecx);
    /* 34843A: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 34843D: mov eax, edi */
    eax = edi;
    /* 34843F: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
L_348442: ;
    /* 348442: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 348444: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 348445: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 348447: jne 0x348442 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_348442; }
    /* 348449: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34844B: je 0x34846a */
    if (CC_E(fl)) goto L_34846A;
    /* 34844D: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348450: mov ecx, ebx */
    ecx = ebx;
    /* 348452: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348453: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348454: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348455: call 0x3457e9 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_003457E9)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
    /* 34845A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34845C: jne 0x34846a */
    if (CC_NE(fl)) goto L_34846A;
    /* 34845E: or byte ptr [ebx + 0xa7a], 0x20 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x20u, 0xFFu, 0x80u));
    /* 348465: jmp 0x348852 */
    goto L_348852;
L_34846A: ;
    /* 34846A: test byte ptr [ebx + 0x8cc], 4 */
    (void)lf_logic(&fl, U8((ebx + 0x8CCu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 348471: je 0x34858d */
    if (CC_E(fl)) goto L_34858D;
    /* 348477: mov eax, dword ptr [ebx + 0xa34] */
    eax = U32((ebx + 0xA34u), 0);
    /* 34847D: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 34847F: lea ecx, [eax + 4] */
    ecx = (eax + 0x4u);
    /* 348482: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 348485: jmp 0x3484b7 */
    goto L_3484B7;
L_348487: ;
    /* 348487: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34848A: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_34848D: ;
    /* 34848D: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 34848F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 348490: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 348492: jne 0x34848d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34848D; }
    /* 348494: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 348496: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348497: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34849A: mov ecx, ebx */
    ecx = ebx;
    /* 34849C: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34849F: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3484A2: call 0x3457e9 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_003457E9)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
    /* 3484A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3484A9: jne 0x348852 */
    if (CC_NE(fl)) goto L_348852;
    /* 3484AF: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3484B0: add dword ptr [ebp + 0xc], 0x18c */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x18Cu, 0xFFFFFFFFu, 0x80000000u));
L_3484B7: ;
    /* 3484B7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3484B9: ja 0x348487 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_348487; }
    /* 3484BB: push 0x27 */
    esp -= 4;
    P_U32(esp, 0) = 0x27u;
    /* 3484BD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3484BE: cmp dword ptr [ebp - 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3484C1: ja 0x3484c6 */
    if (CC_A(fl)) goto L_3484C6;
    /* 3484C3: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
L_3484C6: ;
    /* 3484C6: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3484C9: mov esi, dword ptr [ebp - 0x20] */
    esi = U32((ebp + 0xFFFFFFE0u), 0);
    /* 3484CC: mov edx, ecx */
    edx = ecx;
    /* 3484CE: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3484D1: mov edi, eax */
    edi = eax;
    /* 3484D3: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3484D5: mov ecx, edx */
    ecx = edx;
    /* 3484D7: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3484DA: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 3484DC: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 3484DF: mov edi, dword ptr [ebp - 0x24] */
    edi = U32((ebp + 0xFFFFFFDCu), 0);
    /* 3484E2: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 3484E5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3484E7: jmp 0x348561 */
    goto L_348561;
L_3484E9: ;
    /* 3484E9: cmp dword ptr [ebp + 0xc], 4 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3484ED: jb 0x348566 */
    if (CC_B(fl)) goto L_348566;
    /* 3484EF: mov cx, word ptr [edi + 2] */
    SET_LO16(ecx, U16((edi + 0x2u), 0));
    /* 3484F3: sub dword ptr [ebp + 0xc], 4 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 3484F7: mov dh, cl */
    SET_HI8(edx, LO8(ecx));
    /* 3484F9: lea esi, [edi + 4] */
    esi = (edi + 0x4u);
    /* 3484FC: mov dl, ch */
    SET_LO8(edx, HI8(ecx));
    /* 3484FE: movzx edx, dx */
    edx = LO16(edx);
    /* 348501: cmp edx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 348504: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 348507: ja 0x348566 */
    if (CC_A(fl)) goto L_348566;
    /* 348509: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 34850C: mov cx, word ptr [ecx] */
    SET_LO16(ecx, U16((ecx), 0));
    /* 34850F: sub dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 348512: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 348515: je 0x348566 */
    if (CC_E(fl)) goto L_348566;
    /* 348517: cmp cx, 0x101 */
    (void)lf_sub(&fl, LO16(ecx), 0x101u, 0xFFFFu, 0x8000u);
    /* 34851C: jne 0x348556 */
    if (CC_NE(fl)) goto L_348556;
    /* 34851E: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* 348521: lea edi, [ecx + ecx*4] */
    edi = (ecx + ecx * 4);
    /* 348524: lea edi, [eax + edi*8 + 0x4c] */
    edi = (eax + edi * 8 + 0x4Cu);
    /* 348528: push 0x27 */
    esp -= 4;
    P_U32(esp, 0) = 0x27u;
    /* 34852A: mov dword ptr [eax + ecx*4 + 0x2c], edi */
    U32((eax + ecx * 4 + 0x2Cu), 0) = (uint32_t)(edi);
    /* 34852E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34852F: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 348531: ja 0x348535 */
    if (CC_A(fl)) goto L_348535;
    /* 348533: mov ecx, edx */
    ecx = edx;
L_348535: ;
    /* 348535: mov edx, dword ptr [eax + 0x28] */
    edx = U32((eax + 0x28u), 0);
    /* 348538: mov edi, dword ptr [eax + edx*4 + 0x2c] */
    edi = U32((eax + edx * 4 + 0x2Cu), 0);
    /* 34853C: mov edx, ecx */
    edx = ecx;
    /* 34853E: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 348541: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 348543: mov ecx, edx */
    ecx = edx;
    /* 348545: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 348548: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 34854A: inc dword ptr [eax + 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x28u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 34854D: cmp dword ptr [eax + 0x28], 8 */
    (void)lf_sub(&fl, U32((eax + 0x28u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 348551: je 0x348566 */
    if (CC_E(fl)) goto L_348566;
    /* 348553: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
L_348556: ;
    /* 348556: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 348559: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34855D: lea edi, [ecx + edx + 4] */
    edi = (ecx + edx + 0x4u);
L_348561: ;
    /* 348561: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 348564: ja 0x3484e9 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3484E9; }
L_348566: ;
    /* 348566: mov ecx, dword ptr [ebx + 0xa34] */
    ecx = U32((ebx + 0xA34u), 0);
    /* 34856C: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 34856E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34856F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 348571: movzx ecx, byte ptr [ebx + 0x26] */
    ecx = U8((ebx + 0x26u), 0);
    /* 348575: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 348577: jne 0x348852 */
    if (CC_NE(fl)) goto L_348852;
    /* 34857D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34857F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_348581: ;
    /* 348581: mov ecx, ebx */
    ecx = ebx;
    /* 348583: call 0x346731 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00346731)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 348588: jmp 0x348852 */
    goto L_348852;
L_34858D: ;
    /* 34858D: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 348590: mov ax, word ptr [eax + 2] */
    SET_LO16(eax, U16((eax + 0x2u), 0));
    /* 348594: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 348597: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 348599: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 34859B: movzx eax, cx */
    eax = LO16(ecx);
    /* 34859E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3485A1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3485A3: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3485A6: je 0x3485bb */
    if (CC_E(fl)) goto L_3485BB;
    /* 3485A8: mov cx, word ptr [esi + 2] */
    SET_LO16(ecx, U16((esi + 0x2u), 0));
    /* 3485AC: mov dh, cl */
    SET_HI8(edx, LO8(ecx));
    /* 3485AE: mov dl, ch */
    SET_LO8(edx, HI8(ecx));
    /* 3485B0: movzx edi, dx */
    edi = LO16(edx);
    /* 3485B3: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3485B6: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 3485B9: jmp 0x3485c2 */
    goto L_3485C2;
L_3485BB: ;
    /* 3485BB: and dword ptr [ebp + 0xc], 0 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3485BF: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
L_3485C2: ;
    /* 3485C2: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 3485C5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3485C7: je 0x3485d9 */
    if (CC_E(fl)) goto L_3485D9;
    /* 3485C9: mov cx, word ptr [esi + 2] */
    SET_LO16(ecx, U16((esi + 0x2u), 0));
    /* 3485CD: mov dh, cl */
    SET_HI8(edx, LO8(ecx));
    /* 3485CF: mov dl, ch */
    SET_LO8(edx, HI8(ecx));
    /* 3485D1: movzx esi, dx */
    esi = LO16(edx);
    /* 3485D4: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3485D7: jmp 0x3485db */
    goto L_3485DB;
L_3485D9: ;
    /* 3485D9: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_3485DB: ;
    /* 3485DB: push dword ptr [ebx + 0xa34] */
    { uint32_t lf_v = U32((ebx + 0xA34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3485E1: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3485E3: mov ecx, ebx */
    ecx = ebx;
    /* 3485E5: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 3485E8: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3485EA: call 0x341957 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00341957)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3485EF: push 0x4a54454e */
    esp -= 4;
    P_U32(esp, 0) = 0x4A54454Eu;
    /* 3485F4: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
    /* 3485F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3485F8: mov ecx, ebx */
    ecx = ebx;
    /* 3485FA: call 0x341822 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341822)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3485FF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348601: mov dword ptr [ebx + 0xa34], eax */
    U32((ebx + 0xA34u), 0) = (uint32_t)(eax);
    /* 348607: je 0x348852 */
    if (CC_E(fl)) goto L_348852;
    /* 34860D: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 348611: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 348613: jbe 0x348635 */
    if (CC_BE(fl)) goto L_348635;
    /* 348615: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 348618: mov edi, dword ptr [ebx + 0xa34] */
    edi = U32((ebx + 0xA34u), 0);
    /* 34861E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 348621: mov eax, ecx */
    eax = ecx;
    /* 348623: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 348626: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 348629: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34862B: mov ecx, eax */
    ecx = eax;
    /* 34862D: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 348630: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 348632: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
L_348635: ;
    /* 348635: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 348639: jbe 0x34865f */
    if (CC_BE(fl)) goto L_34865F;
    /* 34863B: mov eax, dword ptr [ebx + 0xa34] */
    eax = U32((ebx + 0xA34u), 0);
    /* 348641: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 348644: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 348647: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 34864A: lea edi, [eax + edx + 4] */
    edi = (eax + edx + 0x4u);
    /* 34864E: mov eax, ecx */
    eax = ecx;
    /* 348650: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 348653: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 348655: mov ecx, eax */
    ecx = eax;
    /* 348657: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34865A: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 34865C: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
L_34865F: ;
    /* 34865F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 348661: jbe 0x348687 */
    if (CC_BE(fl)) goto L_348687;
    /* 348663: mov eax, dword ptr [ebx + 0xa34] */
    eax = U32((ebx + 0xA34u), 0);
    /* 348669: add eax, dword ptr [ebp + 0xc] */
    eax = lf_add(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34866C: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34866F: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 348672: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 348675: lea edi, [eax + edx + 4] */
    edi = (eax + edx + 0x4u);
    /* 348679: mov eax, ecx */
    eax = ecx;
    /* 34867B: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34867E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 348680: mov ecx, eax */
    ecx = eax;
    /* 348682: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 348685: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_348687: ;
    /* 348687: mov esi, dword ptr [ebp - 0x1c] */
    esi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 34868A: add esi, 6 */
    esi = lf_add(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 34868D: lea edi, [ebx + 0xa54] */
    edi = (ebx + 0xA54u);
    /* 348693: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 348694: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 348696: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 348698: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 34869A: jmp 0x348581 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_348581; }
L_34869F: ;
    /* 34869F: mov ax, word ptr [esi + 2] */
    SET_LO16(eax, U16((esi + 0x2u), 0));
    /* 3486A3: mov word ptr [ebx + 0xa5a], ax */
    U16((ebx + 0xA5Au), 0) = (uint16_t)(LO16(eax));
    /* 3486AA: mov ax, word ptr [ebx + 0x8cc] */
    SET_LO16(eax, U16((ebx + 0x8CCu), 0));
    /* 3486B1: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 3486B3: and cl, 0x80 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x80u, 0xFFu, 0x80u));
    /* 3486B6: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 3486B8: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3486BA: or ax, 8 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) | 0x8u, 0xFFFFu, 0x8000u));
    /* 3486BE: and ecx, 0xffffaeb4 */
    ecx = lf_logic(&fl, ecx & 0xFFFFAEB4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3486C4: mov word ptr [ebx + 0x8cc], ax */
    U16((ebx + 0x8CCu), 0) = (uint16_t)(LO16(eax));
    /* 3486CB: mov eax, dword ptr [ebx + 0xaf8] */
    eax = U32((ebx + 0xAF8u), 0);
    /* 3486D1: add ecx, 0x6488 */
    ecx = lf_add(&fl, ecx, 0x6488u, 0xFFFFFFFFu, 0x80000000u);
    /* 3486D7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3486D9: mov word ptr [ebx + 0xa5c], cx */
    U16((ebx + 0xA5Cu), 0) = (uint16_t)(LO16(ecx));
    /* 3486E0: je 0x3486ed */
    if (CC_E(fl)) goto L_3486ED;
    /* 3486E2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3486E4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3486E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3486E7: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_3486ED: ;
    /* 3486ED: lea esi, [ebx + 0xa34] */
    esi = (ebx + 0xA34u);
    /* 3486F3: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3486F5: mov ecx, ebx */
    ecx = ebx;
    /* 3486F7: call 0x341957 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00341957)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3486FC: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3486FF: push 0x13 */
    esp -= 4;
    P_U32(esp, 0) = 0x13u;
    /* 348701: mov ecx, ebx */
    ecx = ebx;
    /* 348703: call 0x346abd */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00346ABD)(ecx, P_U32(esp, 0)); esp += 4;
    /* 348708: jmp 0x348852 */
    goto L_348852;
L_34870D: ;
    /* 34870D: cmp byte ptr [esi + 1], 0 */
    (void)lf_sub(&fl, U8((esi + 0x1u), 0), 0x0u, 0xFFu, 0x80u);
    /* 348711: jne 0x348852 */
    if (CC_NE(fl)) goto L_348852;
    /* 348717: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34871A: jb 0x348852 */
    if (CC_B(fl)) goto L_348852;
    /* 348720: cmp word ptr [ebx + 0xa5a], 0 */
    (void)lf_sub(&fl, U16((ebx + 0xA5Au), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 348728: jne 0x348744 */
    if (CC_NE(fl)) goto L_348744;
    /* 34872A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34872C: mov cx, word ptr [esi + 2] */
    SET_LO16(ecx, U16((esi + 0x2u), 0));
    /* 348730: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_348733: ;
    /* 348733: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348734: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
L_348737: ;
    /* 348737: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348738: mov ecx, ebx */
    ecx = ebx;
    /* 34873A: call 0x3465d2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003465D2)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34873F: jmp 0x348852 */
    goto L_348852;
L_348744: ;
    /* 348744: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 348747: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 34874A: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 34874C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34874D: lea edi, [ebx + 0xa54] */
    edi = (ebx + 0xA54u);
    /* 348753: mov esi, eax */
    esi = eax;
    /* 348755: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 348757: repe cmpsw word ptr [esi], word ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U16(esi, 0), U16(edi, 0), 0xFFFFu, 0x8000u); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; if (!fl.zf) break; }
    /* 34875A: je 0x348765 */
    if (CC_E(fl)) goto L_348765;
    /* 34875C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34875F: movzx ecx, word ptr [ecx + 2] */
    ecx = U16((ecx + 0x2u), 0);
    /* 348763: jmp 0x348733 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_348733; }
L_348765: ;
    /* 348765: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 348768: cmp word ptr [ebx + 0xa5c], si */
    (void)lf_sub(&fl, U16((ebx + 0xA5Cu), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 34876F: je 0x34877a */
    if (CC_E(fl)) goto L_34877A;
    /* 348771: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 348774: movzx ecx, word ptr [ecx + 2] */
    ecx = U16((ecx + 0x2u), 0);
    /* 348778: jmp 0x34878c */
    goto L_34878C;
L_34877A: ;
    /* 34877A: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34877D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34877F: mov cx, word ptr [edx + 2] */
    SET_LO16(ecx, U16((edx + 0x2u), 0));
    /* 348783: cmp word ptr [ebx + 0xa5a], cx */
    (void)lf_sub(&fl, U16((ebx + 0xA5Au), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 34878A: je 0x348790 */
    if (CC_E(fl)) goto L_348790;
L_34878C: ;
    /* 34878C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34878D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34878E: jmp 0x348737 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_348737; }
L_348790: ;
    /* 348790: mov eax, dword ptr [ebx + 0x1d8] */
    eax = U32((ebx + 0x1D8u), 0);
    /* 348796: mov esi, dword ptr [ebp - 0x20] */
    esi = U32((ebp + 0xFFFFFFE0u), 0);
    /* 348799: mov dword ptr [ebx + 0xa60], eax */
    U32((ebx + 0xA60u), 0) = (uint32_t)(eax);
    /* 34879F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3487A2: or byte ptr [eax + 0xa], 8 */
    U8((eax + 0xAu), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0xAu), 0) | 0x8u, 0xFFu, 0x80u));
    /* 3487A6: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 3487A9: add esi, -8 */
    esi = lf_add(&fl, esi, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3487AC: mov word ptr [eax + 4], si */
    U16((eax + 0x4u), 0) = (uint16_t)(LO16(esi));
    /* 3487B0: lea esi, [edx + 8] */
    esi = (edx + 0x8u);
    /* 3487B3: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 3487B5: lea esi, [edx + 6] */
    esi = (edx + 0x6u);
    /* 3487B8: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 3487BB: cmp ax, 0x2100 */
    (void)lf_sub(&fl, LO16(eax), 0x2100u, 0xFFFFu, 0x8000u);
    /* 3487BF: jne 0x3487e4 */
    if (CC_NE(fl)) goto L_3487E4;
    /* 3487C1: cmp byte ptr [ebx + 0x8c8], 0x16 */
    (void)lf_sub(&fl, U8((ebx + 0x8C8u), 0), 0x16u, 0xFFu, 0x80u);
    /* 3487C8: jne 0x348852 */
    if (CC_NE(fl)) goto L_348852;
    /* 3487CE: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3487D1: and ecx, 0xfffffff9 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* 3487D4: or ecx, 1 */
    ecx = lf_logic(&fl, ecx | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3487D7: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 3487DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3487DB: mov ecx, ebx */
    ecx = ebx;
    /* 3487DD: call 0x340ffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00340FFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3487E2: jmp 0x348852 */
    goto L_348852;
L_3487E4: ;
    /* 3487E4: mov edi, 0x21c0 */
    edi = 0x21C0u;
    /* 3487E9: cmp ax, di */
    (void)lf_sub(&fl, LO16(eax), LO16(edi), 0xFFFFu, 0x8000u);
    /* 3487EC: je 0x348847 */
    if (CC_E(fl)) goto L_348847;
    /* 3487EE: cmp ax, 0x2180 */
    (void)lf_sub(&fl, LO16(eax), 0x2180u, 0xFFFFu, 0x8000u);
    /* 3487F2: je 0x348847 */
    if (CC_E(fl)) goto L_348847;
    /* 3487F4: cmp ax, 0x23c0 */
    (void)lf_sub(&fl, LO16(eax), 0x23C0u, 0xFFFFu, 0x8000u);
    /* 3487F8: je 0x34883a */
    if (CC_E(fl)) goto L_34883A;
    /* 3487FA: cmp ax, 0x23c2 */
    (void)lf_sub(&fl, LO16(eax), 0x23C2u, 0xFFFFu, 0x8000u);
    /* 3487FE: je 0x34883a */
    if (CC_E(fl)) goto L_34883A;
    /* 348800: cmp byte ptr [ebx + 0xa38], 4 */
    (void)lf_sub(&fl, U8((ebx + 0xA38u), 0), 0x4u, 0xFFu, 0x80u);
    /* 348807: jne 0x348852 */
    if (CC_NE(fl)) goto L_348852;
    /* 348809: lea eax, [ebx + 0xa3b] */
    eax = (ebx + 0xA3Bu);
    /* 34880F: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 348811: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* 348813: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 348815: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 348817: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348819: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34881A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34881B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34881C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34881D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34881E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34881F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348820: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 348823: movzx edx, word ptr [eax + 4] */
    edx = U16((eax + 0x4u), 0);
    /* 348827: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348828: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34882A: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 34882C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34882D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34882E: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 348830: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348831: mov ecx, ebx */
    ecx = ebx;
    /* 348833: call 0x346400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00346400)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 56;
    /* 348838: jmp 0x348852 */
    goto L_348852;
L_34883A: ;
    /* 34883A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34883B: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34883E: mov ecx, ebx */
    ecx = ebx;
    /* 348840: call 0x347c08 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00347C08)(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 348845: jmp 0x348852 */
    goto L_348852;
L_348847: ;
    /* 348847: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348848: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34884B: mov ecx, ebx */
    ecx = ebx;
    /* 34884D: call 0x347777 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00347777)(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
L_348852: ;
    /* 348852: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_348853: ;
    /* 348853: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_348854: ;
    /* 348854: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 348855: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 348856: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
