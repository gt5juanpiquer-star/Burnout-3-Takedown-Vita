/* 0x0031C45B — elevado automáticamente de 185 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033968D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0031C45B(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7637);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_31C45B: ;
    /* 31C45B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C45C: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 31C460: cmp dword ptr [ebx + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebx + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C464: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 31C467: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 31C46A: jne 0x31c50d */
    if (CC_NE(fl)) goto L_31C50D;
    /* 31C470: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31C472: jne 0x31c4a4 */
    if (CC_NE(fl)) goto L_31C4A4;
    /* 31C474: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 31C477: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C47A: jb 0x31c488 */
    if (CC_B(fl)) goto L_31C488;
    /* 31C47C: mov dword ptr [ebx + 0xc], 0x1500f0 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x1500F0u);
    /* 31C483: jmp 0x31c50d */
    goto L_31C50D;
L_31C488: ;
    /* 31C488: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C48B: jne 0x31c496 */
    if (CC_NE(fl)) goto L_31C496;
    /* 31C48D: mov dword ptr [ebx + 0xc], 0x80151904 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x80151904u);
    /* 31C494: jmp 0x31c50d */
    goto L_31C50D;
L_31C496: ;
    /* 31C496: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C499: jne 0x31c50d */
    if (CC_NE(fl)) goto L_31C50D;
    /* 31C49B: mov dword ptr [ebx + 0xc], 0x80151903 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x80151903u);
    /* 31C4A2: jmp 0x31c50d */
    goto L_31C50D;
L_31C4A4: ;
    /* 31C4A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C4A5: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 31C4A7: cmp esi, 0x2734 */
    (void)lf_sub(&fl, esi, 0x2734u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C4AD: je 0x31c50c */
    if (CC_E(fl)) goto L_31C50C;
    /* 31C4AF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31C4B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C4B2: jne 0x31c4ce */
    if (CC_NE(fl)) goto L_31C4CE;
    /* 31C4B4: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 31C4B6: lea edi, [eax + 0x1c] */
    edi = (eax + 0x1Cu);
    /* 31C4B9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31C4BA: mov esi, edx */
    esi = edx;
    /* 31C4BC: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31C4BE: mov dword ptr [eax + 0x18], 4 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x4u);
    /* 31C4C5: mov dword ptr [ebx + 0xc], 0x1500f0 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x1500F0u);
    /* 31C4CC: jmp 0x31c501 */
    goto L_31C501;
L_31C4CE: ;
    /* 31C4CE: mov ecx, dword ptr [ecx + 0xc4] */
    ecx = U32((ecx + 0xC4u), 0);
    /* 31C4D4: mov edi, 0x274c */
    edi = 0x274Cu;
    /* 31C4D9: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31C4DB: jne 0x31c4f0 */
    if (CC_NE(fl)) goto L_31C4F0;
    /* 31C4DD: mov dword ptr [ecx + 0x34], edi */
    U32((ecx + 0x34u), 0) = (uint32_t)(edi);
    /* 31C4E0: mov dword ptr [eax + 0x18], 2 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x2u);
    /* 31C4E7: mov dword ptr [ebx + 0xc], 0x80151904 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x80151904u);
    /* 31C4EE: jmp 0x31c501 */
    goto L_31C501;
L_31C4F0: ;
    /* 31C4F0: mov dword ptr [ecx + 0x34], esi */
    U32((ecx + 0x34u), 0) = (uint32_t)(esi);
    /* 31C4F3: mov dword ptr [eax + 0x18], 3 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x3u);
    /* 31C4FA: mov dword ptr [ebx + 0xc], 0x80151903 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x80151903u);
L_31C501: ;
    /* 31C501: and dword ptr [ebx + 0x14], 0 */
    U32((ebx + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31C505: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C506: call 0x33968d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033968D)(P_U32(esp, 0));
    /* 31C50B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_31C50C: ;
    /* 31C50C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_31C50D: ;
    /* 31C50D: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 31C510: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31C511: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
