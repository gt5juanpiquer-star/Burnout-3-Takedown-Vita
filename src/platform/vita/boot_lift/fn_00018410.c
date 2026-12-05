/* 0x00018410 — elevado automáticamente de 314 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001B6D0(void);
extern void fn_0001BE60(void);
extern void fn_001CFC03(void);
extern void fn_001CFC17(void);
extern void fn_001CFC65(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00018410(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1184);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_18410: ;
    /* 18410: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18411: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 18415: imul eax, eax, 0xea00 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xEA00u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1841B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1841C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1841D: lea ebp, [eax + edx] */
    ebp = (eax + edx);
    /* 18420: lea eax, [ebp + 0x1c] */
    eax = (ebp + 0x1Cu);
    /* 18423: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 18427: mov dword ptr [eax], 0x10 */
    U32((eax), 0) = (uint32_t)(0x10u);
    /* 1842D: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 18431: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18433: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18434: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18435: je 0x18463 */
    if (CC_E(fl)) goto L_18463;
    /* 18437: lea ebx, [edx + 0xe390] */
    ebx = (edx + 0xE390u);
    /* 1843D: mov esi, 3 */
    esi = 0x3u;
L_18442: ;
    /* 18442: call 0x1b6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0001B6D0)(ebx);
    /* 18447: add ebx, 0xea00 */
    ebx = lf_add(&fl, ebx, 0xEA00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1844D: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1844E: jne 0x18442 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_18442; }
    /* 18450: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 18454: mov ecx, 0x38cc */
    ecx = 0x38CCu;
    /* 18459: mov esi, 0x44da40 */
    esi = 0x44DA40u;
    /* 1845E: lea edi, [ebp + 0x20] */
    edi = (ebp + 0x20u);
    /* 18461: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_18463: ;
    /* 18463: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 18467: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18469: lea edi, [ebp + 0xe350] */
    edi = (ebp + 0xE350u);
    /* 1846F: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 18474: mov esi, 0x4ae560 */
    esi = 0x4AE560u;
    /* 18479: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1847B: lea ebx, [ebp + 0xe390] */
    ebx = (ebp + 0xE390u);
    /* 18481: je 0x1848a */
    if (CC_E(fl)) goto L_1848A;
    /* 18483: call 0x1b6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0001B6D0)(ebx);
    /* 18488: jmp 0x184ad */
    goto L_184AD;
L_1848A: ;
    /* 1848A: mov esi, dword ptr [0x44d37c] */
    esi = U32(0x0044D37Cu, 0);
    /* 18490: mov ecx, 0x127 */
    ecx = 0x127u;
    /* 18495: mov edi, ebx */
    edi = ebx;
    /* 18497: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 18499: movss xmm0, dword ptr [edx + 0x18] */
    xm0.u[0] = U32((edx + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1849E: subss xmm0, dword ptr [edx + 0x14] */
    xm0.f[0] = xm0.f[0] - F32((edx + 0x14u), 0);
    /* 184A3: addss xmm0, dword ptr [ebx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x4u), 0);
    /* 184A8: movss dword ptr [ebx + 4], xmm0 */
    U32((ebx + 0x4u), 0) = xm0.u[0];
L_184AD: ;
    /* 184AD: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 184B1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 184B3: je 0x184e4 */
    if (CC_E(fl)) goto L_184E4;
    /* 184B5: mov si, word ptr [eax] */
    SET_LO16(esi, U16((eax), 0));
    /* 184B8: lea ecx, [ebp + 0xe398] */
    ecx = (ebp + 0xE398u);
    /* 184BE: lea edx, [ecx + 0x10] */
    edx = (ecx + 0x10u);
    /* 184C1: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 184C3: mov word ptr [ecx], si */
    U16((ecx), 0) = (uint16_t)(LO16(esi));
    /* 184C6: jae 0x184df */
    if (CC_AE(fl)) goto L_184DF;
L_184C8: ;
    /* 184C8: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 184CC: je 0x184e4 */
    if (CC_E(fl)) goto L_184E4;
    /* 184CE: mov si, word ptr [eax + 2] */
    SET_LO16(esi, U16((eax + 0x2u), 0));
    /* 184D2: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 184D5: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 184D8: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 184DA: mov word ptr [ecx], si */
    U16((ecx), 0) = (uint16_t)(LO16(esi));
    /* 184DD: jb 0x184c8 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_184C8; }
L_184DF: ;
    /* 184DF: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
L_184E4: ;
    /* 184E4: mov esi, ebx */
    esi = ebx;
    /* 184E6: call 0x1be60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0001BE60)(esi);
    /* 184EB: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 184EF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 184F1: lea eax, [edi + 8] */
    eax = (edi + 0x8u);
    /* 184F4: mov edx, 0xe81 */
    edx = 0xE81u;
    /* 184F9: lea esp, [esp] */
    esp = (esp);
L_18500: ;
    /* 18500: mov ebx, dword ptr [eax - 4] */
    ebx = U32((eax + 0xFFFFFFFCu), 0);
    /* 18503: mov esi, dword ptr [eax - 8] */
    esi = U32((eax + 0xFFFFFFF8u), 0);
    /* 18506: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18508: add esi, dword ptr [eax + 4] */
    esi = lf_add(&fl, esi, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1850B: add esi, dword ptr [eax] */
    esi = lf_add(&fl, esi, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1850D: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1850F: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 18512: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18513: jne 0x18500 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_18500; }
    /* 18515: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 18517: mov dword ptr [ebp + 0xe82c], ecx */
    U32((ebp + 0xE82Cu), 0) = (uint32_t)(ecx);
    /* 1851D: call 0x1cfc03 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CFC03)(P_U32(esp, 0));
    esp += 4;
    /* 18522: mov esi, eax */
    esi = eax;
    /* 18524: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 18527: je 0x18542 */
    if (CC_E(fl)) goto L_18542;
    /* 18529: push 0xe9ec */
    esp -= 4;
    P_U32(esp, 0) = 0xE9ECu;
    /* 1852E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1852F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18530: call 0x1cfc17 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CFC17)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 18535: add edi, 0xe9ec */
    edi = lf_add(&fl, edi, 0xE9ECu, 0xFFFFFFFFu, 0x80000000u);
    /* 1853B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1853C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1853D: call 0x1cfc65 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CFC65)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_18542: ;
    /* 18542: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18543: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18544: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18545: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18546: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 18547: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
