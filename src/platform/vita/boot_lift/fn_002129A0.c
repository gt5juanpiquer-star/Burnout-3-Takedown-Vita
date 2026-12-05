/* 0x002129A0 — elevado automáticamente de 505 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00211220(void);
extern void fn_002112B0(void);
extern void fn_00211300(void);
extern void fn_00211440(void);
extern void fn_00212780(void);
extern void fn_0021E550(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002129A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5698);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1264), esp;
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
    esp = lf_base + 1264 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_2129A0: ;
    /* 2129A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2129A1: mov ebp, esp */
    ebp = esp;
    /* 2129A3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2129A6: sub esp, 0x22c */
    esp = lf_sub(&fl, esp, 0x22Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2129AC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2129AD: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2129B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2129B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2129B2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2129B4: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2129B6: mov ecx, 0x42 */
    ecx = 0x42u;
    /* 2129BB: lea edi, [esp + 0x130] */
    edi = (esp + 0x130u);
    /* 2129C2: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2129C4: je 0x2129cc */
    if (CC_E(fl)) goto L_2129CC;
    /* 2129C6: cmp dword ptr [ebx + 0x3c], 2 */
    (void)lf_sub(&fl, U32((ebx + 0x3Cu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2129CA: je 0x2129f5 */
    if (CC_E(fl)) goto L_2129F5;
L_2129CC: ;
    /* 2129CC: cmp dword ptr [ebp + 0x10], 0x100000 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2129D3: jne 0x2129e9 */
    if (CC_NE(fl)) goto L_2129E9;
    /* 2129D5: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 2129D8: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2129DB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2129DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2129DD: mov eax, ebx */
    eax = ebx;
    /* 2129DF: call 0x2112b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002112B0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 2129E4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2129E7: jmp 0x2129f8 */
    goto L_2129F8;
L_2129E9: ;
    /* 2129E9: mov eax, 0xfffffffc */
    eax = 0xFFFFFFFCu;
    /* 2129EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2129EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2129F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2129F1: mov esp, ebp */
    esp = ebp;
    /* 2129F3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2129F4: ret  */
    goto Lret;
L_2129F5: ;
    /* 2129F5: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
L_2129F8: ;
    /* 2129F8: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 2129FB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2129FD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2129FF: je 0x212b78 */
    if (CC_E(fl)) goto L_212B78;
    /* 212A05: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 212A08: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 212A0B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212A0C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212A0D: call 0x21e550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021E550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 212A12: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 212A15: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212A17: je 0x212b78 */
    if (CC_E(fl)) goto L_212B78;
    /* 212A1D: mov eax, dword ptr [eax + 0x100] */
    eax = U32((eax + 0x100u), 0);
    /* 212A23: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212A25: je 0x212b78 */
    if (CC_E(fl)) goto L_212B78;
    /* 212A2B: mov esi, eax */
    esi = eax;
    /* 212A2D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 212A30: cmp eax, 0x100000 */
    (void)lf_sub(&fl, eax, 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 212A35: jne 0x212a77 */
    if (CC_NE(fl)) goto L_212A77;
    /* 212A37: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212A39: mov ax, word ptr [esi + 0xa] */
    SET_LO16(eax, U16((esi + 0xAu), 0));
    /* 212A3D: movzx ecx, ax */
    ecx = LO16(eax);
    /* 212A40: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 212A42: test edi, ecx */
    (void)lf_logic(&fl, edi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 212A44: mov word ptr [esi + 0xa], ax */
    U16((esi + 0xAu), 0) = (uint16_t)(LO16(eax));
    /* 212A48: jne 0x212b6f */
    if (CC_NE(fl)) goto L_212B6F;
    /* 212A4E: mov eax, dword ptr [ebx + 0x28] */
    eax = U32((ebx + 0x28u), 0);
    /* 212A51: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212A53: mov dword ptr [ebx + 0x40], 1 */
    U32((ebx + 0x40u), 0) = (uint32_t)(0x1u);
    /* 212A5A: je 0x212b6f */
    if (CC_E(fl)) goto L_212B6F;
    /* 212A60: mov ecx, dword ptr [ebx + 0x24] */
    ecx = U32((ebx + 0x24u), 0);
    /* 212A63: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212A64: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 212A66: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 212A68: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212A69: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 212A6B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 212A6E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212A70: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 212A71: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 212A72: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 212A73: mov esp, ebp */
    esp = ebp;
    /* 212A75: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 212A76: ret  */
    goto Lret;
L_212A77: ;
    /* 212A77: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 212A79: test dword ptr [edx + 0xf8], eax */
    (void)lf_logic(&fl, U32((edx + 0xF8u), 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212A7F: jne 0x212b6f */
    if (CC_NE(fl)) goto L_212B6F;
L_212A85: ;
    /* 212A85: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 212A88: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 212A8B: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212A8D: je 0x212b71 */
    if (CC_E(fl)) goto L_212B71;
    /* 212A93: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 212A96: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212A98: je 0x212aa3 */
    if (CC_E(fl)) goto L_212AA3;
    /* 212A9A: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 212A9D: mov dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(eax);
    /* 212AA0: mov dword ptr [ebx + 0x2c], ecx */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(ecx);
L_212AA3: ;
    /* 212AA3: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 212AA5: je 0x212ab7 */
    if (CC_E(fl)) goto L_212AB7;
    /* 212AA7: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 212AA9: mov ecx, 0x42 */
    ecx = 0x42u;
    /* 212AAE: lea edi, [esp + 0x130] */
    edi = (esp + 0x130u);
    /* 212AB5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_212AB7: ;
    /* 212AB7: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 212ABA: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 212ABC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212ABD: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 212AC1: mov ecx, 0x42 */
    ecx = 0x42u;
    /* 212AC6: lea esi, [esp + 0x138] */
    esi = (esp + 0x138u);
    /* 212ACD: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* 212AD1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212AD2: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 212AD4: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 212AD9: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 212ADC: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 212ADF: cmp eax, 0x100000 */
    (void)lf_sub(&fl, eax, 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 212AE4: mov dword ptr [esp + 0x120], eax */
    P_U32((esp + 0x120u), 0) = (uint32_t)(eax);
    /* 212AEB: jne 0x212af8 */
    if (CC_NE(fl)) goto L_212AF8;
    /* 212AED: mov dword ptr [esp + 0x120], 0x900000 */
    P_U32((esp + 0x120u), 0) = (uint32_t)(0x900000u);
L_212AF8: ;
    /* 212AF8: sub esp, 0x108 */
    esp = lf_sub(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 212AFE: mov edi, esp */
    edi = esp;
    /* 212B00: mov ecx, 0x42 */
    ecx = 0x42u;
    /* 212B05: lea esi, [esp + 0x130] */
    esi = (esp + 0x130u);
    /* 212B0C: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 212B0E: sub esp, 0x108 */
    esp = lf_sub(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 212B14: mov edi, esp */
    edi = esp;
    /* 212B16: mov ecx, 0x42 */
    ecx = 0x42u;
    /* 212B1B: lea esi, [esp + 0x340] */
    esi = (esp + 0x340u);
    /* 212B22: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212B23: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 212B25: call 0x211440 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00211440)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112), P_U32(esp, 116), P_U32(esp, 120), P_U32(esp, 124), P_U32(esp, 128), P_U32(esp, 132), P_U32(esp, 136), P_U32(esp, 140), P_U32(esp, 144), P_U32(esp, 148), P_U32(esp, 152), P_U32(esp, 156), P_U32(esp, 160), P_U32(esp, 164), P_U32(esp, 168), P_U32(esp, 172), P_U32(esp, 176), P_U32(esp, 180), P_U32(esp, 184), P_U32(esp, 188), P_U32(esp, 192), P_U32(esp, 196), P_U32(esp, 200), P_U32(esp, 204), P_U32(esp, 208), P_U32(esp, 212), P_U32(esp, 216), P_U32(esp, 220), P_U32(esp, 224), P_U32(esp, 228), P_U32(esp, 232), P_U32(esp, 236), P_U32(esp, 240), P_U32(esp, 244), P_U32(esp, 248), P_U32(esp, 252), P_U32(esp, 256), P_U32(esp, 260), P_U32(esp, 264), P_U32(esp, 268), P_U32(esp, 272), P_U32(esp, 276), P_U32(esp, 280), P_U32(esp, 284), P_U32(esp, 288), P_U32(esp, 292), P_U32(esp, 296), P_U32(esp, 300), P_U32(esp, 304), P_U32(esp, 308), P_U32(esp, 312), P_U32(esp, 316), P_U32(esp, 320), P_U32(esp, 324), P_U32(esp, 328), P_U32(esp, 332), P_U32(esp, 336), P_U32(esp, 340), P_U32(esp, 344), P_U32(esp, 348), P_U32(esp, 352), P_U32(esp, 356), P_U32(esp, 360), P_U32(esp, 364), P_U32(esp, 368), P_U32(esp, 372), P_U32(esp, 376), P_U32(esp, 380), P_U32(esp, 384), P_U32(esp, 388), P_U32(esp, 392), P_U32(esp, 396), P_U32(esp, 400), P_U32(esp, 404), P_U32(esp, 408), P_U32(esp, 412), P_U32(esp, 416), P_U32(esp, 420), P_U32(esp, 424), P_U32(esp, 428), P_U32(esp, 432), P_U32(esp, 436), P_U32(esp, 440), P_U32(esp, 444), P_U32(esp, 448), P_U32(esp, 452), P_U32(esp, 456), P_U32(esp, 460), P_U32(esp, 464), P_U32(esp, 468), P_U32(esp, 472), P_U32(esp, 476), P_U32(esp, 480), P_U32(esp, 484), P_U32(esp, 488), P_U32(esp, 492), P_U32(esp, 496), P_U32(esp, 500), P_U32(esp, 504), P_U32(esp, 508), P_U32(esp, 512), P_U32(esp, 516));
    /* 212B2A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 212B2C: add esp, 0x214 */
    esp = lf_add(&fl, esp, 0x214u, 0xFFFFFFFFu, 0x80000000u);
    /* 212B32: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 212B34: je 0x212b6f */
    if (CC_E(fl)) goto L_212B6F;
    /* 212B36: cmp dword ptr [ebp + 0x10], 0x100000 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 212B3D: jne 0x212b6f */
    if (CC_NE(fl)) goto L_212B6F;
    /* 212B3F: mov dx, word ptr [ebp + 0x14] */
    SET_LO16(edx, U16((ebp + 0x14u), 0));
    /* 212B43: or word ptr [eax + 0xa], dx */
    U16((eax + 0xAu), 0) = (uint16_t)(lf_logic(&fl, U16((eax + 0xAu), 0) | LO16(edx), 0xFFFFu, 0x8000u));
    /* 212B47: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212B48: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 212B4C: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 212B50: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 212B54: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 212B57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212B58: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212B59: mov dword ptr [esp + 0x1c], 0x61646475 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x61646475u);
    /* 212B61: call 0x211300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00211300)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 212B66: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212B67: call 0x211220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211220)(P_U32(esp, 0));
    /* 212B6C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_212B6F: ;
    /* 212B6F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_212B71: ;
    /* 212B71: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 212B72: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 212B73: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 212B74: mov esp, ebp */
    esp = ebp;
    /* 212B76: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 212B77: ret  */
    goto Lret;
L_212B78: ;
    /* 212B78: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 212B7B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212B7C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212B7D: call 0x212780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00212780)(P_U32(esp, 0), P_U32(esp, 4));
    /* 212B82: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 212B85: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212B87: jne 0x212a85 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_212A85; }
    /* 212B8D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 212B8E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 212B8F: mov eax, 0xfffffffb */
    eax = 0xFFFFFFFBu;
    /* 212B94: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 212B95: mov esp, ebp */
    esp = ebp;
    /* 212B97: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 212B98: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
