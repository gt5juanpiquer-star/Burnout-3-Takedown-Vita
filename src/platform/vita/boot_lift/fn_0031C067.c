/* 0x0031C067 — elevado automáticamente de 157 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0031C067(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7631);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_31C067: ;
    /* 31C067: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C068: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C069: mov ebx, ecx */
    ebx = ecx;
    /* 31C06B: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31C06D: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31C06F: jne 0x31c07b */
    if (CC_NE(fl)) goto L_31C07B;
    /* 31C071: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 31C076: jmp 0x31c0ff */
    goto L_31C0FF;
L_31C07B: ;
    /* 31C07B: cmp dword ptr [ebx + 0xc8], ebp */
    (void)lf_sub(&fl, U32((ebx + 0xC8u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31C081: jne 0x31c08a */
    if (CC_NE(fl)) goto L_31C08A;
    /* 31C083: mov ebp, 0x80150002 */
    ebp = 0x80150002u;
    /* 31C088: jmp 0x31c0fd */
    goto L_31C0FD;
L_31C08A: ;
    /* 31C08A: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 31C08E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C08F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C090: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C092: mov ecx, 0x81 */
    ecx = 0x81u;
    /* 31C097: mov edi, edx */
    edi = edx;
    /* 31C099: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 31C09B: mov byte ptr [edx], 0x4c */
    U8((edx), 0) = (uint8_t)(0x4Cu);
    /* 31C09E: mov byte ptr [edx + 1], 1 */
    U8((edx + 0x1u), 0) = (uint8_t)(0x1u);
    /* 31C0A2: mov word ptr [edx + 2], 0x204 */
    U16((edx + 0x2u), 0) = (uint16_t)(0x204u);
    /* 31C0A8: mov esi, dword ptr [ebx + 0xd0] */
    esi = U32((ebx + 0xD0u), 0);
    /* 31C0AE: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31C0B0: push 0x70 */
    esp -= 4;
    P_U32(esp, 0) = 0x70u;
    /* 31C0B2: lea edi, [edx + 4] */
    edi = (edx + 0x4u);
    /* 31C0B5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31C0B6: jne 0x31c0c4 */
    if (CC_NE(fl)) goto L_31C0C4;
    /* 31C0B8: mov esi, dword ptr [ebx + 0xc8] */
    esi = U32((ebx + 0xC8u), 0);
    /* 31C0BE: add esi, 0xcc */
    esi = lf_add(&fl, esi, 0xCCu, 0xFFFFFFFFu, 0x80000000u);
L_31C0C4: ;
    /* 31C0C4: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31C0C6: lea eax, [edx + 0x1c4] */
    eax = (edx + 0x1C4u);
    /* 31C0CC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31C0CD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31C0CF: mov edx, eax */
    edx = eax;
    /* 31C0D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_31C0D2: ;
    /* 31C0D2: mov eax, dword ptr [ebx + 0xc8] */
    eax = U32((ebx + 0xC8u), 0);
    /* 31C0D8: mov eax, dword ptr [eax + ecx + 0x28c] */
    eax = U32((eax + ecx + 0x28Cu), 0);
    /* 31C0DF: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31C0E1: je 0x31c0f2 */
    if (CC_E(fl)) goto L_31C0F2;
    /* 31C0E3: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C0E6: je 0x31c0f2 */
    if (CC_E(fl)) goto L_31C0F2;
    /* 31C0E8: cmp eax, 0xe */
    (void)lf_sub(&fl, eax, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 31C0EB: je 0x31c0f2 */
    if (CC_E(fl)) goto L_31C0F2;
    /* 31C0ED: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 31C0EF: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_31C0F2: ;
    /* 31C0F2: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C0F5: cmp ecx, 0x140 */
    (void)lf_sub(&fl, ecx, 0x140u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C0FB: jb 0x31c0d2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31C0D2; }
L_31C0FD: ;
    /* 31C0FD: mov eax, ebp */
    eax = ebp;
L_31C0FF: ;
    /* 31C0FF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 31C100: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31C101: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
