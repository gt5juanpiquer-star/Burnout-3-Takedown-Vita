/* 0x001FA8F0 — elevado automáticamente de 614 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FA550(void);
extern void fn_001FE7A0(void);
extern void fn_00200130(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001FA8F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(5082);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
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
    esp = lf_base + 400 - 48;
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
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_1FA8F0: ;
    /* 1FA8F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA8F1: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1FA8F5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA8F7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA8F8: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 1FA8FC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA8FD: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 1FA901: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA902: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA903: je 0x1faa49 */
    if (CC_E(fl)) goto L_1FAA49;
    /* 1FA909: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA90B: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1FA90F: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 1FA913: je 0x1fa9e4 */
    if (CC_E(fl)) goto L_1FA9E4;
    /* 1FA919: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1FA91C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA91E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA920: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 1FA923: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FA925: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 1FA929: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA92A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA92B: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1FA92F: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FA934: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FA936: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 1FA93A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA93B: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1FA93F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA940: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FA945: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FA947: lea ecx, [ebx + 8] */
    ecx = (ebx + 0x8u);
    /* 1FA94A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA94B: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 1FA94F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA950: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FA955: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FA957: lea eax, [ebx + 0xc] */
    eax = (ebx + 0xCu);
    /* 1FA95A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA95B: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 1FA95F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA960: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FA965: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FA967: lea edx, [ebx + 0xd] */
    edx = (ebx + 0xDu);
    /* 1FA96A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA96B: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* 1FA96F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA970: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FA975: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 1FA979: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* 1FA97E: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 1FA982: mov esi, 2 */
    esi = 0x2u;
    /* 1FA987: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA989: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* 1FA98D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FA98F: lea edx, [ebx + 0x10] */
    edx = (ebx + 0x10u);
    /* 1FA992: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA993: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 1FA997: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA998: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FA99D: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA9A0: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FA9A2: lea ecx, [ebx + 0x14] */
    ecx = (ebx + 0x14u);
    /* 1FA9A5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA9A6: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 1FA9AA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA9AB: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FA9B0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FA9B2: lea eax, [ebx + 0x18] */
    eax = (ebx + 0x18u);
    /* 1FA9B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA9B6: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 1FA9BA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA9BB: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FA9C0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FA9C2: lea edx, [ebx + 0x19] */
    edx = (ebx + 0x19u);
    /* 1FA9C5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA9C6: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1FA9CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA9CB: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FA9D0: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 1FA9D4: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* 1FA9D9: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 1FA9DD: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA9E0: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA9E2: jmp 0x1fa9f4 */
    goto L_1FA9F4;
L_1FA9E4: ;
    /* 1FA9E4: mov ecx, 7 */
    ecx = 0x7u;
    /* 1FA9E9: mov esi, ebx */
    esi = ebx;
    /* 1FA9EB: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1FA9ED: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1FA9F1: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
L_1FA9F4: ;
    /* 1FA9F4: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1FA9F8: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1FA9FB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA9FD: je 0x1faa19 */
    if (CC_E(fl)) goto L_1FAA19;
    /* 1FA9FF: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1FAA03: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAA04: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAA05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAA06: call 0x1fe7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FE7A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FAA0B: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1FAA0F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAA12: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAA15: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
L_1FAA19: ;
    /* 1FAA19: mov esi, dword ptr [ebx + 0x10] */
    esi = U32((ebx + 0x10u), 0);
    /* 1FAA1C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAA1E: je 0x1fab4e */
    if (CC_E(fl)) goto L_1FAB4E;
    /* 1FAA24: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 1FAA27: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 1FAA2B: mov eax, ecx */
    eax = ecx;
    /* 1FAA2D: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAA30: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1FAA32: mov ecx, eax */
    ecx = eax;
    /* 1FAA34: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAA37: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1FAA39: mov al, byte ptr [ebx + 0x18] */
    SET_LO8(eax, U8((ebx + 0x18u), 0));
    /* 1FAA3C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FAA3D: or al, 2 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x2u, 0xFFu, 0x80u));
    /* 1FAA3F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FAA40: mov byte ptr [ebx + 0x18], al */
    U8((ebx + 0x18u), 0) = (uint8_t)(LO8(eax));
    /* 1FAA43: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FAA44: mov eax, ebx */
    eax = ebx;
    /* 1FAA46: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FAA47: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1FAA48: ret  */
    goto Lret;
L_1FAA49: ;
    /* 1FAA49: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAA4B: je 0x1fab0a */
    if (CC_E(fl)) goto L_1FAB0A;
    /* 1FAA51: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1FAA55: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FAA57: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 1FAA5B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAA5C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAA5D: mov dword ptr [esp + 0x2c], ebx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 1FAA61: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FAA66: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FAA68: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAA6B: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 1FAA6F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAA70: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAA71: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FAA76: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FAA78: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAA7B: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 1FAA7F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAA80: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAA81: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FAA86: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FAA88: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAA8B: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* 1FAA8F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAA90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAA91: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FAA96: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FAA98: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FAA99: lea edx, [esp + 0x54] */
    edx = (esp + 0x54u);
    /* 1FAA9D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAA9E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAA9F: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FAAA4: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 1FAAA8: mov word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(0x0u);
    /* 1FAAAD: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 1FAAB1: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAAB4: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FAAB6: add esi, 3 */
    esi = lf_add(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAAB9: mov dword ptr [esp + 0x60], ecx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(ecx);
    /* 1FAABD: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 1FAAC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAAC2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAAC3: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FAAC8: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAACB: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FAACD: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAAD0: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 1FAAD4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAAD5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAAD6: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FAADB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FAADD: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAAE0: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1FAAE4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAAE5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAAE6: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FAAEB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FAAED: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FAAEE: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 1FAAF2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAAF3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAAF4: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FAAF9: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 1FAAFD: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAB00: mov word ptr [edx], 0 */
    U16((edx), 0) = (uint16_t)(0x0u);
    /* 1FAB05: add esi, 3 */
    esi = lf_add(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAB08: jmp 0x1fab1c */
    goto L_1FAB1C;
L_1FAB0A: ;
    /* 1FAB0A: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1FAB0E: mov ecx, 7 */
    ecx = 0x7u;
    /* 1FAB13: mov esi, eax */
    esi = eax;
    /* 1FAB15: mov edi, ebx */
    edi = ebx;
    /* 1FAB17: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1FAB19: lea esi, [eax + 0x1c] */
    esi = (eax + 0x1Cu);
L_1FAB1C: ;
    /* 1FAB1C: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1FAB1F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAB21: je 0x1fab44 */
    if (CC_E(fl)) goto L_1FAB44;
    /* 1FAB23: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAB24: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAB25: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAB26: call 0x1fe7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FE7A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FAB2B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAB2C: call 0x1fa550 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u)fn_001FA550)(P_U32(esp, 0));
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    /* 1FAB31: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAB34: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAB36: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 1FAB39: jne 0x1fab41 */
    if (CC_NE(fl)) goto L_1FAB41;
    /* 1FAB3B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FAB3C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FAB3D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FAB3E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FAB3F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1FAB40: ret  */
    goto Lret;
L_1FAB41: ;
    /* 1FAB41: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1FAB44: ;
    /* 1FAB44: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 1FAB47: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAB49: je 0x1fab4e */
    if (CC_E(fl)) goto L_1FAB4E;
    /* 1FAB4B: mov dword ptr [ebx + 0x10], esi */
    U32((ebx + 0x10u), 0) = (uint32_t)(esi);
L_1FAB4E: ;
    /* 1FAB4E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FAB4F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FAB50: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FAB51: mov eax, ebx */
    eax = ebx;
    /* 1FAB53: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FAB54: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1FAB55: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
