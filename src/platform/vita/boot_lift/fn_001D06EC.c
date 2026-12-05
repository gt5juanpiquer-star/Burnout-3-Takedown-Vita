/* 0x001D06EC — elevado automáticamente de 552 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XGetSoundtrackSongInfo [shipa-2:xbsymboldb] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D04F4(void);
extern void fn_001D0532(void);
extern void fn_001D15CE(void);
extern void fn_001D1D13(void);
extern void fn_001D1DBD(void);
extern void fn_00244D66(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D06EC(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4246);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1072), esp;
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
    esp = lf_base + 1072 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1D06EC: ;
    /* 1D06EC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D06ED: mov ebp, esp */
    ebp = esp;
    /* 1D06EF: sub esp, 0x204 */
    esp = lf_sub(&fl, esp, 0x204u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D06F5: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 1D06F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D06FA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1D06FD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D06FE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D06FF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0701: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0702: cmp dword ptr [0x3c039c], ebx */
    (void)lf_sub(&fl, U32(0x003C039Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0708: je 0x1d07dd */
    if (CC_E(fl)) goto L_1D07DD;
    /* 1D070E: lea eax, [ebp - 0x204] */
    eax = (ebp + 0xFFFFFDFCu);
    /* 1D0714: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0715: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D0718: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0719: call 0x1d0532 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D0532)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D071E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0720: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0722: setge cl */
    SET_LO8(ecx, (CC_GE(fl) ? 1u : 0u));
    /* 1D0725: mov edi, ecx */
    edi = ecx;
    /* 1D0727: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0729: je 0x1d0760 */
    if (CC_E(fl)) goto L_1D0760;
    /* 1D072B: mov ecx, dword ptr [ebp - 0x200] */
    ecx = U32((ebp + 0xFFFFFE00u), 0);
    /* 1D0731: cmp ecx, 0x64 */
    (void)lf_sub(&fl, ecx, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0734: jb 0x1d0739 */
    if (CC_B(fl)) goto L_1D0739;
    /* 1D0736: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 1D0738: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_1D0739: ;
    /* 1D0739: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D073B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D073D: jbe 0x1d0751 */
    if (CC_BE(fl)) goto L_1D0751;
    /* 1D073F: lea eax, [ebp - 0x1f8] */
    eax = (ebp + 0xFFFFFE08u);
L_1D0745: ;
    /* 1D0745: cmp dword ptr [eax], ebx */
    (void)lf_sub(&fl, U32((eax), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0747: je 0x1d0751 */
    if (CC_E(fl)) goto L_1D0751;
    /* 1D0749: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D074A: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D074D: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D074F: jb 0x1d0745 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1D0745; }
L_1D0751: ;
    /* 1D0751: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0753: jne 0x1d0770 */
    if (CC_NE(fl)) goto L_1D0770;
    /* 1D0755: push 0x57 */
    esp -= 4;
    P_U32(esp, 0) = 0x57u;
    /* 1D0757: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0759: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1D075E: jmp 0x1d0770 */
    goto L_1D0770;
L_1D0760: ;
    /* 1D0760: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0761: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D0767: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0768: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1D076D: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
L_1D0770: ;
    /* 1D0770: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0772: je 0x1d08a7 */
    if (CC_E(fl)) goto L_1D08A7;
    /* 1D0778: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D077A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D077C: shl esi, 9 */
    esi = lf_shl(&fl, esi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D077F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0780: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0783: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D0788: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D078A: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D078D: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 1D0790: mov edi, ecx */
    edi = ecx;
    /* 1D0792: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0794: je 0x1d08a0 */
    if (CC_E(fl)) goto L_1D08A0;
    /* 1D079A: push 0x21371 */
    esp -= 4;
    P_U32(esp, 0) = 0x21371u;
    /* 1D079F: lea eax, [ebp - 0x204] */
    eax = (ebp + 0xFFFFFDFCu);
    /* 1D07A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D07A6: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D07A9: call 0x1d04f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001D04F4)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 12;
    /* 1D07AE: mov edi, eax */
    edi = eax;
    /* 1D07B0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D07B2: je 0x1d08a7 */
    if (CC_E(fl)) goto L_1D08A7;
    /* 1D07B8: push 0x68 */
    esp -= 4;
    P_U32(esp, 0) = 0x68u;
    /* 1D07BA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D07BB: lea esi, [ebp - 0x204] */
    esi = (ebp + 0xFFFFFDFCu);
    /* 1D07C1: mov edi, 0x3c0398 */
    edi = 0x3C0398u;
    /* 1D07C6: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D07C8: cmp dword ptr [0x3c039c], ebx */
    (void)lf_sub(&fl, U32(0x003C039Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D07CE: jne 0x1d082d */
    if (CC_NE(fl)) goto L_1D082D;
    /* 1D07D0: mov eax, dword ptr [0x3c03a0] */
    eax = U32(0x003C03A0u, 0);
    /* 1D07D5: cmp eax, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D07D8: jbe 0x1d082d */
    if (CC_BE(fl)) goto L_1D082D;
    /* 1D07DA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D07DC: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D07DD: ;
    /* 1D07DD: cmp dword ptr [0x3c01dc], ebx */
    (void)lf_sub(&fl, U32(0x003C01DCu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D07E3: jne 0x1d0800 */
    if (CC_NE(fl)) goto L_1D0800;
    /* 1D07E5: mov eax, dword ptr [0x3c01e0] */
    eax = U32(0x003C01E0u, 0);
    /* 1D07EA: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1D07ED: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D07EF: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D07F2: jb 0x1d0800 */
    if (CC_B(fl)) goto L_1D0800;
    /* 1D07F4: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D07F7: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D07FA: jb 0x1d08a7 */
    if (CC_B(fl)) goto L_1D08A7;
L_1D0800: ;
    /* 1D0800: cmp dword ptr [ebp - 4], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0804: jne 0x1d0833 */
    if (CC_NE(fl)) goto L_1D0833;
    /* 1D0806: lea eax, [ebp - 0x204] */
    eax = (ebp + 0xFFFFFDFCu);
    /* 1D080C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D080D: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D0810: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0811: call 0x1d0532 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D0532)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D0816: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0818: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D081A: setge cl */
    SET_LO8(ecx, (CC_GE(fl) ? 1u : 0u));
    /* 1D081D: mov edi, ecx */
    edi = ecx;
    /* 1D081F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0821: jne 0x1d0833 */
    if (CC_NE(fl)) goto L_1D0833;
    /* 1D0823: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0824: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D082A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D082B: jmp 0x1d08a2 */
    goto L_1D08A2;
L_1D082D: ;
    /* 1D082D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D082F: push 0x57 */
    esp -= 4;
    P_U32(esp, 0) = 0x57u;
    /* 1D0831: jmp 0x1d08a2 */
    goto L_1D08A2;
L_1D0833: ;
    /* 1D0833: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D0836: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1D0838: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D0839: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D083B: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1D083D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D083F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D0841: mov eax, dword ptr [eax*4 + 0x3c03a4] */
    eax = U32((eax * 4 + 0x3C03A4u), 0);
    /* 1D0848: add eax, 0x65 */
    eax = lf_add(&fl, eax, 0x65u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D084B: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D084E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D084F: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0852: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D0857: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0859: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D085C: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 1D085F: mov edi, ecx */
    edi = ecx;
    /* 1D0861: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0863: je 0x1d08a0 */
    if (CC_E(fl)) goto L_1D08A0;
    /* 1D0865: push 0x31073 */
    esp -= 4;
    P_U32(esp, 0) = 0x31073u;
    /* 1D086A: lea eax, [ebp - 0x204] */
    eax = (ebp + 0xFFFFFDFCu);
    /* 1D0870: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0871: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0874: call 0x1d04f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001D04F4)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 12;
    /* 1D0879: mov edi, eax */
    edi = eax;
    /* 1D087B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D087D: je 0x1d08a7 */
    if (CC_E(fl)) goto L_1D08A7;
    /* 1D087F: push 0x70 */
    esp -= 4;
    P_U32(esp, 0) = 0x70u;
    /* 1D0881: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0883: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D0884: lea esi, [ebp - 0x204] */
    esi = (ebp + 0xFFFFFDFCu);
    /* 1D088A: mov edi, 0x3c01d8 */
    edi = 0x3C01D8u;
    /* 1D088F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D0891: cmp dword ptr [0x3c01dc], ebx */
    (void)lf_sub(&fl, U32(0x003C01DCu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0897: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 1D089A: mov edi, eax */
    edi = eax;
    /* 1D089C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D089E: jne 0x1d08a7 */
    if (CC_NE(fl)) goto L_1D08A7;
L_1D08A0: ;
    /* 1D08A0: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
L_1D08A2: ;
    /* 1D08A2: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
L_1D08A7: ;
    /* 1D08A7: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1D08AA: cmp esi, dword ptr [0x3c03a0] */
    (void)lf_sub(&fl, esi, U32(0x003C03A0u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D08B0: jbe 0x1d08bb */
    if (CC_BE(fl)) goto L_1D08BB;
    /* 1D08B2: push 0x57 */
    esp -= 4;
    P_U32(esp, 0) = 0x57u;
    /* 1D08B4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D08B6: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
L_1D08BB: ;
    /* 1D08BB: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D08BD: je 0x1d08fd */
    if (CC_E(fl)) goto L_1D08FD;
    /* 1D08BF: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1D08C1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D08C3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D08C4: mov eax, esi */
    eax = esi;
    /* 1D08C6: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1D08C8: cmp dword ptr [ebp + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D08CC: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1D08CF: mov eax, dword ptr [edx*4 + 0x3c01e8] */
    eax = U32((edx * 4 + 0x3C01E8u), 0);
    /* 1D08D6: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D08D8: mov eax, dword ptr [edx*4 + 0x3c0200] */
    eax = U32((edx * 4 + 0x3C0200u), 0);
    /* 1D08DF: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1D08E2: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D08E4: je 0x1d08fd */
    if (CC_E(fl)) goto L_1D08FD;
    /* 1D08E6: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D08E9: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1D08EB: add edx, 0x3c0218 */
    edx = lf_add(&fl, edx, 0x3C0218u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D08F1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D08F2: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D08F5: call 0x244d66 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244D66)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1D08FA: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1D08FD: ;
    /* 1D08FD: cmp dword ptr [ebp - 4], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0901: je 0x1d090b */
    if (CC_E(fl)) goto L_1D090B;
    /* 1D0903: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0906: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_1D090B: ;
    /* 1D090B: mov eax, edi */
    eax = edi;
    /* 1D090D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D090E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D090F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D0910: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D0911: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
