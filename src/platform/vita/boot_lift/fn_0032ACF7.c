/* 0x0032ACF7 — elevado automáticamente de 404 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329D23(void);
extern void fn_00329EED(void);
extern void fn_0032A224(void);
extern void fn_0032A5BF(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032ACF7(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7813);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 40;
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
L_32ACF7: ;
    /* 32ACF7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ACF8: mov ebp, esp */
    ebp = esp;
    /* 32ACFA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ACFB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ACFC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ACFD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ACFE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ACFF: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 32AD02: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 32AD05: mov ebx, ecx */
    ebx = ecx;
    /* 32AD07: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32AD09: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 32AD0C: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 32AD0E: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 32AD10: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32AD13: cmp word ptr [eax*2 + 0x773492], cx */
    (void)lf_sub(&fl, U16((eax * 2 + 0x773492u), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 32AD1B: lea esi, [ebx + 0x24] */
    esi = (ebx + 0x24u);
    /* 32AD1E: jne 0x32ad27 */
    if (CC_NE(fl)) goto L_32AD27;
    /* 32AD20: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32AD22: jmp 0x32ae84 */
    goto L_32AE84;
L_32AD27: ;
    /* 32AD27: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AD28: mov ecx, ebx */
    ecx = ebx;
    /* 32AD2A: call 0x329eed */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329EED)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32AD2F: mov eax, dword ptr [ebx + 0x82c] */
    eax = U32((ebx + 0x82Cu), 0);
    /* 32AD35: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 32AD38: mov ecx, dword ptr [ebx + 0x830] */
    ecx = U32((ebx + 0x830u), 0);
    /* 32AD3E: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AD41: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32AD43: cmp byte ptr [eax + ecx], 0x2a */
    (void)lf_sub(&fl, U8((eax + ecx), 0), 0x2Au, 0xFFu, 0x80u);
    /* 32AD47: je 0x32ae7a */
    if (CC_E(fl)) goto L_32AE7A;
    /* 32AD4D: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 32AD4F: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32AD52: movzx eax, word ptr [eax*2 + 0x773494] */
    eax = U16((eax * 2 + 0x773494u), 0);
    /* 32AD5A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AD5B: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AD5E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AD5F: lea ecx, [ebx + 0x824] */
    ecx = (ebx + 0x824u);
    /* 32AD65: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AD66: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AD67: mov ecx, ebx */
    ecx = ebx;
    /* 32AD69: call 0x32a224 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032A224)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 32AD6E: add esi, 5 */
    esi = lf_add(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AD71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AD72: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AD75: mov ecx, ebx */
    ecx = ebx;
    /* 32AD77: call 0x32a5bf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032A5BF)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32AD7C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32AD7E: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 32AD80: je 0x32ae7a */
    if (CC_E(fl)) goto L_32AE7A;
    /* 32AD86: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AD8A: je 0x32adad */
    if (CC_E(fl)) goto L_32ADAD;
    /* 32AD8C: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 32AD8E: mov edi, dword ptr [edi + 8] */
    edi = U32((edi + 0x8u), 0);
    /* 32AD91: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32AD94: movzx ecx, word ptr [eax*2 + 0x773494] */
    ecx = U16((eax * 2 + 0x773494u), 0);
    /* 32AD9C: mov eax, ecx */
    eax = ecx;
    /* 32AD9E: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32ADA1: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32ADA3: mov ecx, eax */
    ecx = eax;
    /* 32ADA5: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32ADA8: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32ADAA: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
L_32ADAD: ;
    /* 32ADAD: lea eax, [ebp + 0xb] */
    eax = (ebp + 0xBu);
    /* 32ADB0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ADB1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32ADB3: lea esi, [ebx + 0x824] */
    esi = (ebx + 0x824u);
    /* 32ADB9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ADBA: push dword ptr [ebx + 0xc] */
    { uint32_t lf_v = U32((ebx + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ADBD: mov ecx, ebx */
    ecx = ebx;
    /* 32ADBF: call 0x32a224 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032A224)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 32ADC4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32ADC6: mov ecx, esi */
    ecx = esi;
    /* 32ADC8: call 0x329d23 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329D23)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32ADCD: lea eax, [ebx + 0x844] */
    eax = (ebx + 0x844u);
    /* 32ADD3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ADD4: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32ADD6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ADD7: push dword ptr [ebx + 0xc] */
    { uint32_t lf_v = U32((ebx + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ADDA: mov ecx, ebx */
    ecx = ebx;
    /* 32ADDC: call 0x32a224 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032A224)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 32ADE1: mov dword ptr [edi + 4], 1 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x1u);
    /* 32ADE8: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 32ADEA: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32ADED: movzx eax, word ptr [eax*2 + 0x773494] */
    eax = U16((eax * 2 + 0x773494u), 0);
    /* 32ADF5: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32ADF8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ADF9: mov ecx, esi */
    ecx = esi;
    /* 32ADFB: call 0x329d23 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329D23)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32AE00: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 32AE02: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32AE05: cmp word ptr [eax*2 + 0x773498], 0 */
    (void)lf_sub(&fl, U16((eax * 2 + 0x773498u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 32AE0E: jbe 0x32ae26 */
    if (CC_BE(fl)) goto L_32AE26;
    /* 32AE10: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 32AE13: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32AE15: je 0x32ae2a */
    if (CC_E(fl)) goto L_32AE2A;
    /* 32AE17: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AE18: push dword ptr [edi + 0xc] */
    { uint32_t lf_v = U32((edi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AE1B: mov ecx, ebx */
    ecx = ebx;
    /* 32AE1D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AE1E: push dword ptr [ebx + 0xc] */
    { uint32_t lf_v = U32((ebx + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AE21: call 0x32a224 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032A224)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_32AE26: ;
    /* 32AE26: and dword ptr [edi + 4], 0 */
    U32((edi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_32AE2A: ;
    /* 32AE2A: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 32AE2C: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32AE2F: movzx eax, word ptr [eax*2 + 0x773498] */
    eax = U16((eax * 2 + 0x773498u), 0);
    /* 32AE37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AE38: mov ecx, esi */
    ecx = esi;
    /* 32AE3A: call 0x329d23 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329D23)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32AE3F: lea eax, [ebp - 1] */
    eax = (ebp + 0xFFFFFFFFu);
    /* 32AE42: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AE43: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32AE45: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AE46: push dword ptr [ebx + 0xc] */
    { uint32_t lf_v = U32((ebx + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AE49: mov ecx, ebx */
    ecx = ebx;
    /* 32AE4B: call 0x32a224 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032A224)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 32AE50: mov al, byte ptr [ebp + 0xb] */
    SET_LO8(eax, U8((ebp + 0xBu), 0));
    /* 32AE53: cmp al, byte ptr [ebp - 1] */
    (void)lf_sub(&fl, LO8(eax), U8((ebp + 0xFFFFFFFFu), 0), 0xFFu, 0x80u);
    /* 32AE56: je 0x32ae7a */
    if (CC_E(fl)) goto L_32AE7A;
    /* 32AE58: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32AE5B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32AE5D: mov ecx, ebx */
    ecx = ebx;
    /* 32AE5F: call 0x329eed */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329EED)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32AE64: mov eax, dword ptr [ebx + 0x82c] */
    eax = U32((ebx + 0x82Cu), 0);
    /* 32AE6A: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 32AE6D: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AE70: add eax, dword ptr [ebx + 0x830] */
    eax = lf_add(&fl, eax, U32((ebx + 0x830u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32AE76: mov byte ptr [eax + ecx], 0x2a */
    U8((eax + ecx), 0) = (uint8_t)(0x2Au);
L_32AE7A: ;
    /* 32AE7A: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 32AE7C: mov dword ptr [ebx + 0x848], eax */
    U32((ebx + 0x848u), 0) = (uint32_t)(eax);
    /* 32AE82: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
L_32AE84: ;
    /* 32AE84: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32AE85: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32AE86: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32AE87: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32AE88: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
