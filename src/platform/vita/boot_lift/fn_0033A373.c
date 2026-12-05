/* 0x0033A373 — elevado automáticamente de 117 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_0033A373(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8076);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33A373: ;
    /* 33A373: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A374: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 33A378: cmp dword ptr [ebx + 0x20], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A37C: je 0x33a385 */
    if (CC_E(fl)) goto L_33A385;
    /* 33A37E: mov eax, 0x80072733 */
    eax = 0x80072733u;
    /* 33A383: jmp 0x33a3e4 */
    goto L_33A3E4;
L_33A385: ;
    /* 33A385: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A386: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 33A38A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 33A38C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A38E: jne 0x33a397 */
    if (CC_NE(fl)) goto L_33A397;
    /* 33A390: mov eax, 0x80072733 */
    eax = 0x80072733u;
    /* 33A395: jmp 0x33a3e3 */
    goto L_33A3E3;
L_33A397: ;
    /* 33A397: lea ecx, [ebx + 0x10] */
    ecx = (ebx + 0x10u);
    /* 33A39A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A39C: jne 0x33a3a2 */
    if (CC_NE(fl)) goto L_33A3A2;
    /* 33A39E: mov eax, esi */
    eax = esi;
    /* 33A3A0: jmp 0x33a3c3 */
    goto L_33A3C3;
L_33A3A2: ;
    /* 33A3A2: push 0x6354454e */
    esp -= 4;
    P_U32(esp, 0) = 0x6354454Eu;
    /* 33A3A7: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 33A3A9: call dword ptr [0x36bcc4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCC4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33A3AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A3B1: jne 0x33a3ba */
    if (CC_NE(fl)) goto L_33A3BA;
    /* 33A3B3: mov eax, 0x80072747 */
    eax = 0x80072747u;
    /* 33A3B8: jmp 0x33a3e3 */
    goto L_33A3E3;
L_33A3BA: ;
    /* 33A3BA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A3BB: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 33A3BD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33A3BE: mov edi, eax */
    edi = eax;
    /* 33A3C0: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33A3C2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_33A3C3: ;
    /* 33A3C3: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 33A3C6: lea ecx, [eax + 4] */
    ecx = (eax + 0x4u);
    /* 33A3C9: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 33A3CB: and dword ptr [edx + 8], 0 */
    U32((edx + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33A3CF: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 33A3D1: and dword ptr [edx + 4], 0 */
    U32((edx + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33A3D5: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 33A3D7: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 33A3D9: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 33A3DB: mov eax, 0x800703e5 */
    eax = 0x800703E5u;
    /* 33A3E0: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
L_33A3E3: ;
    /* 33A3E3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_33A3E4: ;
    /* 33A3E4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33A3E5: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
