/* 0x003327CA — elevado automáticamente de 431 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4016(void);
extern void fn_002443B0(void);
extern void fn_00245001(void);
extern void fn_003320E0(void);
extern void fn_003325B8(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_003327CA(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7955);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 40;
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
L_3327CA: ;
    /* 3327CA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3327CB: mov ebp, esp */
    ebp = esp;
    /* 3327CD: sub esp, 0x70 */
    esp = lf_sub(&fl, esp, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 3327D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3327D1: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 3327D4: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 3327D7: mov ecx, dword ptr [ebx + 0x8f0] */
    ecx = U32((ebx + 0x8F0u), 0);
    /* 3327DD: cmp ecx, 0x3000 */
    (void)lf_sub(&fl, ecx, 0x3000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3327E3: lea eax, [ebx + 0x8f4] */
    eax = (ebx + 0x8F4u);
    /* 3327E9: jl 0x3327f5 */
    if (CC_L(fl)) goto L_3327F5;
    /* 3327EB: mov eax, 0x80151918 */
    eax = 0x80151918u;
    /* 3327F0: jmp 0x332974 */
    goto L_332974;
L_3327F5: ;
    /* 3327F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3327F6: push 0x773c88 */
    esp -= 4;
    P_U32(esp, 0) = 0x773C88u;
    /* 3327FB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3327FC: mov byte ptr [ecx + eax], 0 */
    U8((ecx + eax), 0) = (uint8_t)(0x0u);
    /* 332800: call 0x2443b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002443B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 332805: mov esi, eax */
    esi = eax;
    /* 332807: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 332809: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33280A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33280B: jne 0x332817 */
    if (CC_NE(fl)) goto L_332817;
L_33280D: ;
    /* 33280D: mov eax, 0x80151918 */
    eax = 0x80151918u;
    /* 332812: jmp 0x332973 */
    goto L_332973;
L_332817: ;
    /* 332817: push 0x773c7c */
    esp -= 4;
    P_U32(esp, 0) = 0x773C7Cu;
    /* 33281C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33281D: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 332822: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332824: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332825: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332826: je 0x332839 */
    if (CC_E(fl)) goto L_332839;
    /* 332828: push 0x773c70 */
    esp -= 4;
    P_U32(esp, 0) = 0x773C70u;
    /* 33282D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33282E: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 332833: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332835: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332836: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332837: jne 0x33280d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33280D; }
L_332839: ;
    /* 332839: push 0x3acc9c */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACC9Cu;
    /* 33283E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 332840: call 0x2443b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002443B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 332845: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332847: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332848: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332849: je 0x33280d */
    if (CC_E(fl)) { XB_PUNTO(); goto L_33280D; }
    /* 33284B: push 0x773c6c */
    esp -= 4;
    P_U32(esp, 0) = 0x773C6Cu;
    /* 332850: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332851: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 332856: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332858: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332859: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33285A: jne 0x33280d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33280D; }
    /* 33285C: push 0x773c68 */
    esp -= 4;
    P_U32(esp, 0) = 0x773C68u;
    /* 332861: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332862: call 0x2443b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002443B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 332867: mov esi, eax */
    esi = eax;
    /* 332869: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33286B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33286C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33286D: je 0x33280d */
    if (CC_E(fl)) { XB_PUNTO(); goto L_33280D; }
    /* 33286F: push 0x773c64 */
    esp -= 4;
    P_U32(esp, 0) = 0x773C64u;
    /* 332874: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332875: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 33287A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33287C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33287D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33287E: jne 0x33280d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33280D; }
    /* 332880: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332881: push 0x17 */
    esp -= 4;
    P_U32(esp, 0) = 0x17u;
    /* 332883: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332884: lea edi, [ebp - 0x70] */
    edi = (ebp + 0xFFFFFF90u);
    /* 332887: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 332889: mov eax, esi */
    eax = esi;
    /* 33288B: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_33288E: ;
    /* 33288E: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 332890: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332891: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 332893: jne 0x33288e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33288E; }
    /* 332895: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 332897: lea ecx, [ebp - 0x70] */
    ecx = (ebp + 0xFFFFFF90u);
    /* 33289A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33289B: lea eax, [eax + esi + 2] */
    eax = (eax + esi + 0x2u);
    /* 33289F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3328A0: call 0x3320e0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_003320E0)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 3328A5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3328A7: cmp dword ptr [ebp - 0x70], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFF90u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3328AA: je 0x33296d */
    if (CC_E(fl)) goto L_33296D;
    /* 3328B0: cmp dword ptr [ebp - 0x68], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFF98u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3328B3: je 0x33296d */
    if (CC_E(fl)) goto L_33296D;
    /* 3328B9: cmp dword ptr [ebp - 0x64], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFF9Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3328BC: je 0x33296d */
    if (CC_E(fl)) goto L_33296D;
    /* 3328C2: cmp dword ptr [ebp - 0x60], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFA0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3328C5: je 0x33296d */
    if (CC_E(fl)) goto L_33296D;
    /* 3328CB: cmp dword ptr [ebp - 0x5c], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFA4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3328CE: je 0x33296d */
    if (CC_E(fl)) goto L_33296D;
    /* 3328D4: cmp dword ptr [ebp - 0x58], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFA8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3328D7: je 0x33296d */
    if (CC_E(fl)) goto L_33296D;
    /* 3328DD: push 0x773bfc */
    esp -= 4;
    P_U32(esp, 0) = 0x773BFCu;
    /* 3328E2: push dword ptr [ebp - 0x5c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFA4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3328E5: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 3328EA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3328EC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3328ED: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3328EE: je 0x332903 */
    if (CC_E(fl)) goto L_332903;
    /* 3328F0: push 0x773bcc */
    esp -= 4;
    P_U32(esp, 0) = 0x773BCCu;
    /* 3328F5: push dword ptr [ebp - 0x5c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFA4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3328F8: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 3328FD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3328FF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332900: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332901: jne 0x33296d */
    if (CC_NE(fl)) goto L_33296D;
L_332903: ;
    /* 332903: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 332906: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 332909: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33290A: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 33290D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33290E: push 0x5000 */
    esp -= 4;
    P_U32(esp, 0) = 0x5000u;
    /* 332913: lea esi, [ebx + 0x38] */
    esi = (ebx + 0x38u);
    /* 332916: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332917: push dword ptr [ebp - 0x64] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFF9Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33291A: call 0x3325b8 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003325B8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); esp += 20;
    /* 33291F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332921: jl 0x332972 */
    if (CC_L(fl)) goto L_332972;
    /* 332923: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 332926: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 332929: je 0x33292f */
    if (CC_E(fl)) goto L_33292F;
    /* 33292B: cmp eax, dword ptr [esi] */
    (void)lf_sub(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33292D: jne 0x33296d */
    if (CC_NE(fl)) goto L_33296D;
L_33292F: ;
    /* 33292F: cmp word ptr [ebp - 0x12], di */
    (void)lf_sub(&fl, U16((ebp + 0xFFFFFFEEu), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 332933: je 0x33296d */
    if (CC_E(fl)) goto L_33296D;
    /* 332935: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 332938: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_33293B: ;
    /* 33293B: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 33293D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33293E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 332940: jne 0x33293b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33293B; }
    /* 332942: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 332944: mov ecx, 0x80 */
    ecx = 0x80u;
    /* 332949: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33294B: jae 0x33296d */
    if (CC_AE(fl)) goto L_33296D;
    /* 33294D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33294E: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332951: lea eax, [ebx + 0x1ec] */
    eax = (ebx + 0x1ECu);
    /* 332957: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332958: call 0x1d4016 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4016)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 33295D: mov ax, word ptr [ebp - 0x12] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFEEu), 0));
    /* 332961: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 332963: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 332965: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332967: mov word ptr [ebx + 0x40], cx */
    U16((ebx + 0x40u), 0) = (uint16_t)(LO16(ecx));
    /* 33296B: jmp 0x332972 */
    goto L_332972;
L_33296D: ;
    /* 33296D: mov eax, 0x80151918 */
    eax = 0x80151918u;
L_332972: ;
    /* 332972: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_332973: ;
    /* 332973: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_332974: ;
    /* 332974: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 332975: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 332976: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
