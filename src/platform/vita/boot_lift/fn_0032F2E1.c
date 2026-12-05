/* 0x0032F2E1 — elevado automáticamente de 1148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4016(void);
extern void fn_00244FC0(void);
extern void fn_0032D447(void);
extern void fn_0032D468(void);
extern void fn_0032D65A(void);
extern void fn_0032D66A(void);
extern void fn_0032DD2D(void);
extern void fn_0032DEA7(void);
extern void fn_0032E2B7(void);
extern void fn_0032E740(void);
extern void fn_0033BF23(void);
extern void fn_0033C219(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0032F2E1(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7914);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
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
    esp = lf_base + 496 - 40;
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
L_32F2E1: ;
    /* 32F2E1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F2E2: mov ebp, esp */
    ebp = esp;
    /* 32F2E4: sub esp, 0x5c */
    esp = lf_sub(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32F2E7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F2E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F2E9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32F2EB: mov esi, ecx */
    esi = ecx;
    /* 32F2ED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F2EE: mov eax, 0xbb8 */
    eax = 0xBB8u;
    /* 32F2F3: mov dword ptr [ebp - 0x14], esi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(esi);
    /* 32F2F6: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 32F2F9: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 32F2FC: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 32F2FF: call 0x244fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00244FC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 32F304: mov edi, esp */
    edi = esp;
    /* 32F306: lea eax, [edi + 0xbb8] */
    eax = (edi + 0xBB8u);
    /* 32F30C: mov dword ptr [ebp - 0x58], eax */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(eax);
    /* 32F30F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F311: mov dword ptr [ebp - 0x5c], edi */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(edi);
    /* 32F314: mov dword ptr [ebp - 0x4c], ebx */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(ebx);
    /* 32F317: mov dword ptr [ebp - 0x54], edi */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(edi);
    /* 32F31A: mov dword ptr [ebp - 0x48], ebx */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(ebx);
    /* 32F31D: mov ecx, 0x2ee */
    ecx = 0x2EEu;
    /* 32F322: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F324: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 32F327: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F328: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 32F32A: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F32D: lea eax, [ebp - 0x5c] */
    eax = (ebp + 0xFFFFFFA4u);
    /* 32F330: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F333: mov dword ptr [ebp - 0x50], ebx */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(ebx);
    /* 32F336: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F337: mov dword ptr [ebp - 0x24], esi */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(esi);
    /* 32F33A: call 0x32dea7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DEA7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32F33F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F341: je 0x32f3f0 */
    if (CC_E(fl)) goto L_32F3F0;
    /* 32F347: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 32F34A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F34B: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 32F34D: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F350: lea eax, [ebp - 0x5c] */
    eax = (ebp + 0xFFFFFFA4u);
    /* 32F353: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F356: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 32F359: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F35A: call 0x32dea7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DEA7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32F35F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F361: jne 0x32f638 */
    if (CC_NE(fl)) goto L_32F638;
    /* 32F367: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 32F36A: mov ecx, dword ptr [eax + 0x34] */
    ecx = U32((eax + 0x34u), 0);
    /* 32F36D: or ecx, 0xafff0000 */
    ecx = lf_logic(&fl, ecx | 0xAFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F373: test byte ptr [eax], 8 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x8u, 0xFFu, 0x80u);
    /* 32F376: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 32F379: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 32F37C: mov edi, dword ptr [ecx + 0x74] */
    edi = U32((ecx + 0x74u), 0);
    /* 32F37F: mov dword ptr [ebp + 0x10], edi */
    U32((ebp + 0x10u), 0) = (uint32_t)(edi);
    /* 32F382: mov edx, edi */
    edx = edi;
    /* 32F384: je 0x32f3ad */
    if (CC_E(fl)) goto L_32F3AD;
    /* 32F386: cmp dword ptr [eax + 0x50], 4 */
    (void)lf_sub(&fl, U32((eax + 0x50u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F38A: jne 0x32f3ad */
    if (CC_NE(fl)) goto L_32F3AD;
    /* 32F38C: mov esi, dword ptr [eax + 0x54] */
    esi = U32((eax + 0x54u), 0);
    /* 32F38F: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32F391: je 0x32f3ad */
    if (CC_E(fl)) goto L_32F3AD;
    /* 32F393: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32F395: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32F397: jbe 0x32f3ad */
    if (CC_BE(fl)) goto L_32F3AD;
    /* 32F399: lea edi, [ecx + 0x78] */
    edi = (ecx + 0x78u);
L_32F39C: ;
    /* 32F39C: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 32F39E: cmp ebx, dword ptr [esi] */
    (void)lf_sub(&fl, ebx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32F3A0: je 0x32f3ab */
    if (CC_E(fl)) goto L_32F3AB;
    /* 32F3A2: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32F3A3: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F3A6: cmp edx, dword ptr [ecx + 0x74] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x74u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32F3A9: jb 0x32f39c */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32F39C; }
L_32F3AB: ;
    /* 32F3AB: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_32F3AD: ;
    /* 32F3AD: cmp edx, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32F3B0: je 0x32f638 */
    if (CC_E(fl)) goto L_32F638;
    /* 32F3B6: cmp dword ptr [eax + 0x34], 0x25 */
    (void)lf_sub(&fl, U32((eax + 0x34u), 0), 0x25u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F3BA: jne 0x32f63f */
    if (CC_NE(fl)) goto L_32F63F;
    /* 32F3C0: push dword ptr [eax + 0x30] */
    { uint32_t lf_v = U32((eax + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F3C3: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F3C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F3C7: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 32F3CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F3CB: call 0x32d468 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0032D468)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 32F3D0: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F3D3: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F3D6: call 0x32d65a */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032D65A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); esp += 8;
    /* 32F3DB: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 32F3DE: call 0x33bf23 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0033BF23)(ebx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 32F3E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F3E4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32F3E6: call 0x33c219 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C219)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32F3EB: jmp 0x32f63f */
    goto L_32F63F;
L_32F3F0: ;
    /* 32F3F0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 32F3F3: add eax, 0x140 */
    eax = lf_add(&fl, eax, 0x140u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F3F8: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 32F3FB: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32F3FE: push dword ptr [eax + 0xc] */
    { uint32_t lf_v = U32((eax + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F401: mov dword ptr [ebp - 0x20], 0x17 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(0x17u);
    /* 32F408: push 0xca */
    esp -= 4;
    P_U32(esp, 0) = 0xCAu;
    /* 32F40D: mov dword ptr [ebp - 0x1c], 0x10 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0x10u);
    /* 32F414: call 0x32d447 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0032D447)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 32F419: mov esi, eax */
    esi = eax;
    /* 32F41B: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32F41D: je 0x32f638 */
    if (CC_E(fl)) goto L_32F638;
    /* 32F423: mov eax, 0xe0 */
    eax = 0xE0u;
    /* 32F428: call 0x244fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00244FC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 32F42D: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 32F430: mov edi, esp */
    edi = esp;
    /* 32F432: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F433: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F434: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 32F437: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F438: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F439: lea eax, [ebp - 0x5c] */
    eax = (ebp + 0xFFFFFFA4u);
    /* 32F43C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F43D: call 0x32e2b7 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032E2B7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36)); esp += 20;
    /* 32F442: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F444: je 0x32f44e */
    if (CC_E(fl)) goto L_32F44E;
    /* 32F446: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 32F449: jmp 0x32f63f */
    goto L_32F63F;
L_32F44E: ;
    /* 32F44E: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 32F450: mov dword ptr [ebx + 0xd8], eax */
    U32((ebx + 0xD8u), 0) = (uint32_t)(eax);
    /* 32F456: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F459: jl 0x32f5b2 */
    if (CC_L(fl)) goto L_32F5B2;
    /* 32F45F: mov eax, dword ptr [edi + 0x48] */
    eax = U32((edi + 0x48u), 0);
    /* 32F462: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 32F464: mov dword ptr [ebx + 0x1b8], eax */
    U32((ebx + 0x1B8u), 0) = (uint32_t)(eax);
    /* 32F46A: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 32F46D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32F46E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32F470: ja 0x32f4da */
    if (CC_A(fl)) goto L_32F4DA;
    /* 32F472: and dword ptr [ebp + 0xc], 0 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32F476: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F478: jbe 0x32f58a */
    if (CC_BE(fl)) goto L_32F58A;
    /* 32F47E: lea eax, [ebx + 0x230] */
    eax = (ebx + 0x230u);
    /* 32F484: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 32F487: lea ecx, [ebx + 0x200] */
    ecx = (ebx + 0x200u);
L_32F48D: ;
    /* 32F48D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F48F: cmp dword ptr [ebx + 0x30], eax */
    (void)lf_sub(&fl, U32((ebx + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F492: jbe 0x32f4c3 */
    if (CC_BE(fl)) goto L_32F4C3;
    /* 32F494: mov esi, dword ptr [ecx - 0x1cc] */
    esi = U32((ecx + 0xFFFFFE34u), 0);
    /* 32F49A: lea edx, [edi + 0x50] */
    edx = (edi + 0x50u);
L_32F49D: ;
    /* 32F49D: cmp esi, dword ptr [edx] */
    (void)lf_sub(&fl, esi, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32F49F: je 0x32f4ac */
    if (CC_E(fl)) goto L_32F4AC;
    /* 32F4A1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32F4A2: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32F4A5: cmp eax, dword ptr [ebx + 0x30] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32F4A8: jb 0x32f49d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32F49D; }
    /* 32F4AA: jmp 0x32f4c3 */
    goto L_32F4C3;
L_32F4AC: ;
    /* 32F4AC: lea edx, [eax + eax*2 + 0x15] */
    edx = (eax + eax * 2 + 0x15u);
    /* 32F4B0: mov edx, dword ptr [edi + edx*4] */
    edx = U32((edi + edx * 4), 0);
    /* 32F4B3: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 32F4B5: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 32F4B8: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 32F4BB: mov ax, word ptr [edi + eax*4 + 0x58] */
    SET_LO16(eax, U16((edi + eax * 4 + 0x58u), 0));
    /* 32F4C0: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
L_32F4C3: ;
    /* 32F4C3: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F4C6: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 32F4C9: add dword ptr [ebp + 0x10], 2 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 32F4CD: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F4D0: cmp eax, dword ptr [ebx + 0x30] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32F4D3: jb 0x32f48d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32F48D; }
    /* 32F4D5: jmp 0x32f58a */
    goto L_32F58A;
L_32F4DA: ;
    /* 32F4DA: lea eax, [ebx + 0x34] */
    eax = (ebx + 0x34u);
    /* 32F4DD: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 32F4E0: lea eax, [ebx + 0x1c0] */
    eax = (ebx + 0x1C0u);
    /* 32F4E6: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 32F4E9: lea esi, [ebx + 0x200] */
    esi = (ebx + 0x200u);
    /* 32F4EF: mov dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ecx);
L_32F4F2: ;
    /* 32F4F2: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 32F4F5: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 32F4F7: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 32F4F9: je 0x32f521 */
    if (CC_E(fl)) goto L_32F521;
    /* 32F4FB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F4FD: lea ecx, [edi + 0x50] */
    ecx = (edi + 0x50u);
L_32F500: ;
    /* 32F500: cmp dl, byte ptr [ecx] */
    (void)lf_sub(&fl, LO8(edx), U8((ecx), 0), 0xFFu, 0x80u);
    /* 32F502: je 0x32f50f */
    if (CC_E(fl)) goto L_32F50F;
    /* 32F504: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32F505: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F508: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32F50B: jb 0x32f500 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32F500; }
    /* 32F50D: jmp 0x32f521 */
    goto L_32F521;
L_32F50F: ;
    /* 32F50F: lea eax, [edi + eax*8] */
    eax = (edi + eax * 8);
    /* 32F512: mov ecx, dword ptr [eax + 0x54] */
    ecx = U32((eax + 0x54u), 0);
    /* 32F515: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 32F517: mov ax, word ptr [eax + 0x52] */
    SET_LO16(eax, U16((eax + 0x52u), 0));
    /* 32F51B: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 32F51E: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
L_32F521: ;
    /* 32F521: add dword ptr [ebp + 0x10], 2 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 32F525: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F528: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F52B: dec dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F52E: jne 0x32f4f2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32F4F2; }
    /* 32F530: lea eax, [ebx + 0x1d8] */
    eax = (ebx + 0x1D8u);
    /* 32F536: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 32F539: lea ecx, [ebx + 0x54] */
    ecx = (ebx + 0x54u);
    /* 32F53C: mov dword ptr [ebp + 0xc], 4 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x4u);
L_32F543: ;
    /* 32F543: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 32F545: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F547: je 0x32f57e */
    if (CC_E(fl)) goto L_32F57E;
    /* 32F549: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F54B: lea edx, [edi + 0xb0] */
    edx = (edi + 0xB0u);
L_32F551: ;
    /* 32F551: cmp esi, dword ptr [edx] */
    (void)lf_sub(&fl, esi, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32F553: je 0x32f560 */
    if (CC_E(fl)) goto L_32F560;
    /* 32F555: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32F556: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32F559: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F55C: jb 0x32f551 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32F551; }
    /* 32F55E: jmp 0x32f57e */
    goto L_32F57E;
L_32F560: ;
    /* 32F560: lea edx, [eax + eax*2 + 0x2d] */
    edx = (eax + eax * 2 + 0x2Du);
    /* 32F564: mov edx, dword ptr [edi + edx*4] */
    edx = U32((edi + edx * 4), 0);
    /* 32F567: mov dword ptr [ecx + 0x1dc], edx */
    U32((ecx + 0x1DCu), 0) = (uint32_t)(edx);
    /* 32F56D: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 32F570: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 32F573: mov ax, word ptr [edi + eax*4 + 0xb8] */
    SET_LO16(eax, U16((edi + eax * 4 + 0xB8u), 0));
    /* 32F57B: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
L_32F57E: ;
    /* 32F57E: add dword ptr [ebp + 0x10], 2 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 32F582: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F585: dec dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F588: jne 0x32f543 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32F543; }
L_32F58A: ;
    /* 32F58A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32F58C: lea ecx, [ebx + 0x1e0] */
    ecx = (ebx + 0x1E0u);
    /* 32F592: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
    /* 32F595: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_32F596: ;
    /* 32F596: mov esi, dword ptr [eax + 0x10] */
    esi = U32((eax + 0x10u), 0);
    /* 32F599: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* 32F59C: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 32F59E: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 32F5A0: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F5A3: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F5A6: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32F5A7: jne 0x32f596 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32F596; }
    /* 32F5A9: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 32F5AC: mov dword ptr [ebx + 0x1bc], eax */
    U32((ebx + 0x1BCu), 0) = (uint32_t)(eax);
L_32F5B2: ;
    /* 32F5B2: mov eax, dword ptr [ebp - 0x48] */
    eax = U32((ebp + 0xFFFFFFB8u), 0);
    /* 32F5B5: mov ecx, dword ptr [ebp - 0x54] */
    ecx = U32((ebp + 0xFFFFFFACu), 0);
    /* 32F5B8: mov dword ptr [ebp + eax*4 - 0x44], ecx */
    U32((ebp + eax * 4 + 0xFFFFFFBCu), 0) = (uint32_t)(ecx);
    /* 32F5BC: inc dword ptr [ebp - 0x48] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFB8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F5BF: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32F5C3: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 32F5C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F5C7: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32F5CA: lea edi, [ebx + 0x2dc] */
    edi = (ebx + 0x2DCu);
    /* 32F5D0: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32F5D3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F5D4: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 32F5D6: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32F5D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F5DA: lea eax, [ebp - 0x5c] */
    eax = (ebp + 0xFFFFFFA4u);
    /* 32F5DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F5DE: call 0x32dd2d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DD2D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32F5E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F5E5: je 0x32f60f */
    if (CC_E(fl)) goto L_32F60F;
    /* 32F5E7: dec dword ptr [ebp - 0x48] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFB8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F5EA: mov eax, dword ptr [ebp - 0x48] */
    eax = U32((ebp + 0xFFFFFFB8u), 0);
    /* 32F5ED: mov edi, dword ptr [ebp + eax*4 - 0x44] */
    edi = U32((ebp + eax * 4 + 0xFFFFFFBCu), 0);
    /* 32F5F1: mov ecx, dword ptr [ebp - 0x54] */
    ecx = U32((ebp + 0xFFFFFFACu), 0);
    /* 32F5F4: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F5F6: mov edx, ecx */
    edx = ecx;
    /* 32F5F8: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F5FB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F5FD: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F5FF: mov ecx, edx */
    ecx = edx;
    /* 32F601: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F604: mov dword ptr [ebp - 4], 0xc000009a */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xC000009Au);
    /* 32F60B: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32F60D: jmp 0x32f63f */
    goto L_32F63F;
L_32F60F: ;
    /* 32F60F: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 32F611: cmp ecx, 0x400 */
    (void)lf_sub(&fl, ecx, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F617: jbe 0x32f64c */
    if (CC_BE(fl)) goto L_32F64C;
    /* 32F619: dec dword ptr [ebp - 0x48] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFB8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F61C: mov eax, dword ptr [ebp - 0x48] */
    eax = U32((ebp + 0xFFFFFFB8u), 0);
    /* 32F61F: mov edi, dword ptr [ebp + eax*4 - 0x44] */
    edi = U32((ebp + eax * 4 + 0xFFFFFFBCu), 0);
    /* 32F623: mov ecx, dword ptr [ebp - 0x54] */
    ecx = U32((ebp + 0xFFFFFFACu), 0);
    /* 32F626: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F628: mov edx, ecx */
    edx = ecx;
    /* 32F62A: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F62D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F62F: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F631: mov ecx, edx */
    ecx = edx;
    /* 32F633: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F636: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_32F638: ;
    /* 32F638: mov dword ptr [ebp - 4], 0xc000006d */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xC000006Du);
L_32F63F: ;
    /* 32F63F: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32F642: lea esp, [ebp - 0x68] */
    esp = (ebp + 0xFFFFFF98u);
    /* 32F645: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32F646: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32F647: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32F648: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32F649: ret 0x10 */
    goto Lret;
L_32F64C: ;
    /* 32F64C: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 32F64F: mov eax, ecx */
    eax = ecx;
    /* 32F651: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F654: lea edi, [ebx + 0x2e0] */
    edi = (ebx + 0x2E0u);
    /* 32F65A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F65C: mov ecx, eax */
    ecx = eax;
    /* 32F65E: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F661: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32F663: dec dword ptr [ebp - 0x48] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFB8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F666: mov eax, dword ptr [ebp - 0x48] */
    eax = U32((ebp + 0xFFFFFFB8u), 0);
    /* 32F669: mov edi, dword ptr [ebp + eax*4 - 0x44] */
    edi = U32((ebp + eax * 4 + 0xFFFFFFBCu), 0);
    /* 32F66D: mov ecx, dword ptr [ebp - 0x54] */
    ecx = U32((ebp + 0xFFFFFFACu), 0);
    /* 32F670: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F672: mov edx, ecx */
    edx = ecx;
    /* 32F674: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F676: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F679: mov dword ptr [ebp - 0x54], edi */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(edi);
    /* 32F67C: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F67E: mov ecx, edx */
    ecx = edx;
    /* 32F680: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F683: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32F685: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 32F688: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F689: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
    /* 32F68B: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 32F68E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F68F: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32F692: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F695: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F696: lea eax, [ebp - 0x5c] */
    eax = (ebp + 0xFFFFFFA4u);
    /* 32F699: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F69A: call 0x32e740 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032E740)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48)); esp += 20;
    /* 32F69F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F6A1: jne 0x32f638 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32F638; }
    /* 32F6A3: mov edi, dword ptr [ebx + 0x74] */
    edi = U32((ebx + 0x74u), 0);
    /* 32F6A6: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 32F6A9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32F6AB: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F6AD: jbe 0x32f6c2 */
    if (CC_BE(fl)) goto L_32F6C2;
    /* 32F6AF: mov esi, dword ptr [eax + 0x14] */
    esi = U32((eax + 0x14u), 0);
    /* 32F6B2: lea ecx, [ebx + 0x78] */
    ecx = (ebx + 0x78u);
L_32F6B5: ;
    /* 32F6B5: cmp dword ptr [ecx], esi */
    (void)lf_sub(&fl, U32((ecx), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F6B7: je 0x32f6c2 */
    if (CC_E(fl)) goto L_32F6C2;
    /* 32F6B9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32F6BA: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F6BD: cmp edx, dword ptr [ebx + 0x74] */
    (void)lf_sub(&fl, edx, U32((ebx + 0x74u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32F6C0: jb 0x32f6b5 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32F6B5; }
L_32F6C2: ;
    /* 32F6C2: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F6C4: je 0x32f638 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_32F638; }
    /* 32F6CA: cmp dword ptr [eax + 4], 0x17 */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F6CE: jne 0x32f638 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32F638; }
    /* 32F6D4: cmp dword ptr [eax + 8], 0x10 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F6D8: jne 0x32f638 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32F638; }
    /* 32F6DE: mov esi, dword ptr [eax + 0xc] */
    esi = U32((eax + 0xCu), 0);
    /* 32F6E1: lea edi, [ebx + 0x2b8] */
    edi = (ebx + 0x2B8u);
    /* 32F6E7: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32F6E8: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32F6E9: lea eax, [ebx + 0x248] */
    eax = (ebx + 0x248u);
    /* 32F6EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F6F0: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32F6F3: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32F6F4: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 32F6F6: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F6F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F6FA: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32F6FB: call 0x32d66a */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0032D66A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 32F700: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F702: jne 0x32f638 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32F638; }
    /* 32F708: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32F70B: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 32F70E: mov eax, edx */
    eax = edx;
    /* 32F710: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
L_32F713: ;
    /* 32F713: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 32F715: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32F716: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 32F718: jne 0x32f713 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32F713; }
    /* 32F71A: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F71C: cmp eax, 0x17 */
    (void)lf_sub(&fl, eax, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F71F: ja 0x32f638 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_32F638; }
    /* 32F725: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 32F727: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F728: lea eax, [ebx + 0x288] */
    eax = (ebx + 0x288u);
    /* 32F72E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F72F: call 0x1d4016 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4016)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 32F734: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 32F737: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32F739: add eax, 0x4c */
    eax = lf_add(&fl, eax, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32F73C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F73D: lea eax, [ebx + 0x6c] */
    eax = (ebx + 0x6Cu);
    /* 32F740: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F741: call 0x32d468 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0032D468)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 32F746: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 32F749: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32F74B: add eax, 0x3e */
    eax = lf_add(&fl, eax, 0x3Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 32F74E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F74F: add ebx, 0x64 */
    ebx = lf_add(&fl, ebx, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F752: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F753: call 0x32d468 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0032D468)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 32F758: jmp 0x32f63f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_32F63F; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
