/* 0x0031B48F — elevado automáticamente de 765 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D038A(void);
extern void fn_001D046B(void);
extern void fn_001D3A24(void);
extern void fn_001D3AB6(void);
extern void fn_001D3CB9(void);
extern void fn_0031B180(void);
extern void fn_0031C067(void);
extern void fn_0032C14D(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0031B48F(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(7612);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(4160), esp;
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
    esp = lf_base + 4160 - 52;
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
    P_U32(esp, 48) = a_s11;
L_31B48F: ;
    /* 31B48F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B490: mov ebp, esp */
    ebp = esp;
    /* 31B492: sub esp, 0x2f0 */
    esp = lf_sub(&fl, esp, 0x2F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B498: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B499: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B49A: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 31B49D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B49F: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B4A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B4A2: jne 0x31b631 */
    if (CC_NE(fl)) goto L_31B631;
    /* 31B4A8: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 31B4AB: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B4AD: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 31B4B0: je 0x31b5e7 */
    if (CC_E(fl)) goto L_31B5E7;
    /* 31B4B6: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 31B4B8: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B4BB: jbe 0x31b619 */
    if (CC_BE(fl)) goto L_31B619;
    /* 31B4C1: cmp eax, 0x100 */
    (void)lf_sub(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B4C6: jb 0x31b4d3 */
    if (CC_B(fl)) goto L_31B4D3;
    /* 31B4C8: cmp eax, 0x10000 */
    (void)lf_sub(&fl, eax, 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B4CD: jb 0x31b619 */
    if (CC_B(fl)) goto L_31B619;
L_31B4D3: ;
    /* 31B4D3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31B4D5: mov ecx, 0x2f9 */
    ecx = 0x2F9u;
    /* 31B4DA: lea edi, [ebx + 0x1c] */
    edi = (ebx + 0x1Cu);
    /* 31B4DD: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 31B4DF: cmp dword ptr [ebx], 8 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B4E2: jne 0x31b4ff */
    if (CC_NE(fl)) goto L_31B4FF;
    /* 31B4E4: mov dword ptr [ebx + 0x10], 0x9fc */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x9FCu);
    /* 31B4EB: mov ecx, dword ptr [0x41d03c] */
    ecx = U32(0x0041D03Cu, 0);
    /* 31B4F1: add ebx, 0x9fc */
    ebx = lf_add(&fl, ebx, 0x9FCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31B4F7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B4F8: call 0x31c067 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031C067)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31B4FD: jmp 0x31b503 */
    goto L_31B503;
L_31B4FF: ;
    /* 31B4FF: and dword ptr [ebx + 0x10], 0 */
    U32((ebx + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31B503: ;
    /* 31B503: mov eax, dword ptr [0x10118] */
    eax = U32(0x00010118u, 0);
    /* 31B508: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31B50C: cmp dword ptr [eax + 0x1d4], 0x56525347 */
    (void)lf_sub(&fl, U32((eax + 0x1D4u), 0), 0x56525347u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B516: mov edi, dword ptr [0x36bb8c] */
    edi = U32(0x0036BB8Cu, 0);
    /* 31B51C: mov ebx, dword ptr [0x36bb88] */
    ebx = U32(0x0036BB88u, 0);
    /* 31B522: je 0x31b581 */
    if (CC_E(fl)) goto L_31B581;
    /* 31B524: test byte ptr [ebp + 0x10], 1 */
    (void)lf_logic(&fl, U8((ebp + 0x10u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 31B528: je 0x31b532 */
    if (CC_E(fl)) goto L_31B532;
    /* 31B52A: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B52D: call 0x1d3cb9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D3CB9)(P_U32(esp, 0));
    esp += 4;
L_31B532: ;
    /* 31B532: push 0x772f64 */
    esp -= 4;
    P_U32(esp, 0) = 0x772F64u;
    /* 31B537: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 31B53A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B53B: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, edi)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31B53D: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31B541: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 31B543: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 31B546: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 31B549: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31B54B: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 31B54E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B54F: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 31B552: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B553: push 0x80100000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80100000u;
    /* 31B558: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 31B55B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B55C: mov dword ptr [ebp - 8], 0x40 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x40u);
    /* 31B563: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, ebx)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 31B565: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31B567: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 31B56A: jl 0x31b581 */
    if (CC_L(fl)) goto L_31B581;
    /* 31B56C: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B56F: mov esi, 0x772f54 */
    esi = 0x772F54u;
    /* 31B574: mov dword ptr [ebp + 8], 0x772f30 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x772F30u);
    /* 31B57B: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
L_31B581: ;
    /* 31B581: mov eax, dword ptr [0x10118] */
    eax = U32(0x00010118u, 0);
    /* 31B586: cmp dword ptr [eax + 0x1d4], 0x56525347 */
    (void)lf_sub(&fl, U32((eax + 0x1D4u), 0), 0x56525347u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B590: je 0x31b598 */
    if (CC_E(fl)) goto L_31B598;
    /* 31B592: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B596: jge 0x31b5e4 */
    if (CC_GE(fl)) goto L_31B5E4;
L_31B598: ;
    /* 31B598: push 0x772f08 */
    esp -= 4;
    P_U32(esp, 0) = 0x772F08u;
    /* 31B59D: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 31B5A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B5A1: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, edi)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31B5A3: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31B5A7: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 31B5A9: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 31B5AC: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 31B5AF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31B5B1: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 31B5B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B5B5: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 31B5B8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B5B9: push 0x80100000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80100000u;
    /* 31B5BE: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 31B5C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B5C2: mov dword ptr [ebp - 8], 0x40 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x40u);
    /* 31B5C9: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, ebx)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 31B5CB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31B5CD: jl 0x31b5e4 */
    if (CC_L(fl)) goto L_31B5E4;
    /* 31B5CF: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B5D2: mov esi, 0x772f54 */
    esi = 0x772F54u;
    /* 31B5D7: mov dword ptr [ebp + 8], 0x772ef0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x772EF0u);
    /* 31B5DE: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
L_31B5E4: ;
    /* 31B5E4: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
L_31B5E7: ;
    /* 31B5E7: mov ecx, dword ptr [0x41d03c] */
    ecx = U32(0x0041D03Cu, 0);
    /* 31B5ED: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B5EF: je 0x31b5f6 */
    if (CC_E(fl)) goto L_31B5F6;
    /* 31B5F1: call 0x31b180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031B180)(ecx);
L_31B5F6: ;
    /* 31B5F6: mov eax, dword ptr [0x10118] */
    eax = U32(0x00010118u, 0);
    /* 31B5FB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B5FC: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B5FF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31B601: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B603: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 31B606: lea eax, [eax + eax - 1] */
    eax = (eax + eax + 0xFFFFFFFFu);
    /* 31B60A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B60B: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B60E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B60F: call 0x1d046b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D046B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 31B614: jmp 0x31b785 */
    goto L_31B785;
L_31B619: ;
    /* 31B619: mov eax, dword ptr [0x10118] */
    eax = U32(0x00010118u, 0);
    /* 31B61E: cmp dword ptr [eax + 0x1d4], 0x56525347 */
    (void)lf_sub(&fl, U32((eax + 0x1D4u), 0), 0x56525347u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B628: jne 0x31b5e7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31B5E7; }
    /* 31B62A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31B62C: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 31B62F: jmp 0x31b5e7 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_31B5E7; }
L_31B631: ;
    /* 31B631: mov eax, dword ptr [0x10118] */
    eax = U32(0x00010118u, 0);
    /* 31B636: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 31B639: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 31B63C: mov edi, 0x168 */
    edi = 0x168u;
    /* 31B641: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B642: lea eax, [ebp - 0x2f0] */
    eax = (ebp + 0xFFFFFD10u);
    /* 31B648: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B64A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B64B: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31B64C: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 31B64F: call 0x1d3a24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D3A24)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31B654: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 31B656: cmp al, 0x44 */
    (void)lf_sub(&fl, LO8(eax), 0x44u, 0xFFu, 0x80u);
    /* 31B658: mov dl, 0x5c */
    SET_LO8(edx, 0x5Cu);
    /* 31B65A: je 0x31b660 */
    if (CC_E(fl)) goto L_31B660;
    /* 31B65C: cmp al, 0x64 */
    (void)lf_sub(&fl, LO8(eax), 0x64u, 0xFFu, 0x80u);
    /* 31B65E: jne 0x31b682 */
    if (CC_NE(fl)) goto L_31B682;
L_31B660: ;
    /* 31B660: cmp byte ptr [esi + 1], 0x3a */
    (void)lf_sub(&fl, U8((esi + 0x1u), 0), 0x3Au, 0xFFu, 0x80u);
    /* 31B664: jne 0x31b682 */
    if (CC_NE(fl)) goto L_31B682;
    /* 31B666: cmp byte ptr [esi + 2], dl */
    (void)lf_sub(&fl, U8((esi + 0x2u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 31B669: jne 0x31b682 */
    if (CC_NE(fl)) goto L_31B682;
    /* 31B66B: lea eax, [esi + 3] */
    eax = (esi + 0x3u);
    /* 31B66E: mov esi, eax */
    esi = eax;
    /* 31B670: lea ecx, [ebp - 0x2f0] */
    ecx = (ebp + 0xFFFFFD10u);
    /* 31B676: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 31B67D: jmp 0x31b710 */
    goto L_31B710;
L_31B682: ;
    /* 31B682: cmp al, 0x54 */
    (void)lf_sub(&fl, LO8(eax), 0x54u, 0xFFu, 0x80u);
    /* 31B684: je 0x31b68a */
    if (CC_E(fl)) goto L_31B68A;
    /* 31B686: cmp al, 0x74 */
    (void)lf_sub(&fl, LO8(eax), 0x74u, 0xFFu, 0x80u);
    /* 31B688: jne 0x31b6bb */
    if (CC_NE(fl)) goto L_31B6BB;
L_31B68A: ;
    /* 31B68A: cmp byte ptr [esi + 1], 0x3a */
    (void)lf_sub(&fl, U8((esi + 0x1u), 0), 0x3Au, 0xFFu, 0x80u);
    /* 31B68E: jne 0x31b6bb */
    if (CC_NE(fl)) goto L_31B6BB;
    /* 31B690: cmp byte ptr [esi + 2], dl */
    (void)lf_sub(&fl, U8((esi + 0x2u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 31B693: jne 0x31b6bb */
    if (CC_NE(fl)) goto L_31B6BB;
    /* 31B695: cmp byte ptr [esi + 3], 0x24 */
    (void)lf_sub(&fl, U8((esi + 0x3u), 0), 0x24u, 0xFFu, 0x80u);
    /* 31B699: jne 0x31b6bb */
    if (CC_NE(fl)) goto L_31B6BB;
    /* 31B69B: mov cl, byte ptr [esi + 4] */
    SET_LO8(ecx, U8((esi + 0x4u), 0));
    /* 31B69E: cmp cl, 0x55 */
    (void)lf_sub(&fl, LO8(ecx), 0x55u, 0xFFu, 0x80u);
    /* 31B6A1: je 0x31b6a8 */
    if (CC_E(fl)) goto L_31B6A8;
    /* 31B6A3: cmp cl, 0x75 */
    (void)lf_sub(&fl, LO8(ecx), 0x75u, 0xFFu, 0x80u);
    /* 31B6A6: jne 0x31b6bb */
    if (CC_NE(fl)) goto L_31B6BB;
L_31B6A8: ;
    /* 31B6A8: cmp byte ptr [esi + 5], dl */
    (void)lf_sub(&fl, U8((esi + 0x5u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 31B6AB: jne 0x31b6bb */
    if (CC_NE(fl)) goto L_31B6BB;
    /* 31B6AD: add esi, 6 */
    esi = lf_add(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B6B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B6B1: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B6B4: push 0x3c4818 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C4818u;
    /* 31B6B9: jmp 0x31b6f2 */
    goto L_31B6F2;
L_31B6BB: ;
    /* 31B6BB: test byte ptr [ebp + 0x10], 2 */
    (void)lf_logic(&fl, U8((ebp + 0x10u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 31B6BF: je 0x31b782 */
    if (CC_E(fl)) goto L_31B782;
    /* 31B6C5: cmp al, 0x59 */
    (void)lf_sub(&fl, LO8(eax), 0x59u, 0xFFu, 0x80u);
    /* 31B6C7: je 0x31b6d1 */
    if (CC_E(fl)) goto L_31B6D1;
    /* 31B6C9: cmp al, 0x79 */
    (void)lf_sub(&fl, LO8(eax), 0x79u, 0xFFu, 0x80u);
    /* 31B6CB: jne 0x31b782 */
    if (CC_NE(fl)) goto L_31B782;
L_31B6D1: ;
    /* 31B6D1: cmp byte ptr [esi + 1], 0x3a */
    (void)lf_sub(&fl, U8((esi + 0x1u), 0), 0x3Au, 0xFFu, 0x80u);
    /* 31B6D5: jne 0x31b782 */
    if (CC_NE(fl)) goto L_31B782;
    /* 31B6DB: cmp byte ptr [esi + 2], dl */
    (void)lf_sub(&fl, U8((esi + 0x2u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 31B6DE: jne 0x31b782 */
    if (CC_NE(fl)) goto L_31B782;
    /* 31B6E4: add esi, 3 */
    esi = lf_add(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B6E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B6E8: push 0x3c47e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C47E8u;
    /* 31B6ED: push 0x3aed90 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AED90u;
L_31B6F2: ;
    /* 31B6F2: lea eax, [ebp - 0x188] */
    eax = (ebp + 0xFFFFFE78u);
    /* 31B6F8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B6F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B6FA: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 31B6FF: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B702: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31B704: jl 0x31b782 */
    if (CC_L(fl)) goto L_31B782;
    /* 31B706: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B708: lea eax, [ebp - 0x188] */
    eax = (ebp + 0xFFFFFE78u);
    /* 31B70E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_31B710: ;
    /* 31B710: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B714: je 0x31b71b */
    if (CC_E(fl)) goto L_31B71B;
    /* 31B716: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 31B719: jmp 0x31b71e */
    goto L_31B71E;
L_31B71B: ;
    /* 31B71B: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_31B71E: ;
    /* 31B71E: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B721: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B724: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B725: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B726: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B727: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B728: call 0x1d038a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D038A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 31B72D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B72F: cmp dword ptr [ebp - 4], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B732: mov edi, eax */
    edi = eax;
    /* 31B734: je 0x31b73b */
    if (CC_E(fl)) goto L_31B73B;
    /* 31B736: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B739: je 0x31b748 */
    if (CC_E(fl)) goto L_31B748;
L_31B73B: ;
    /* 31B73B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B73C: lea eax, [ebp - 0x2f0] */
    eax = (ebp + 0xFFFFFD10u);
    /* 31B742: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B743: call 0x1d3ab6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D3AB6)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_31B748: ;
    /* 31B748: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B74A: jl 0x31b779 */
    if (CC_L(fl)) goto L_31B779;
    /* 31B74C: mov ecx, dword ptr [0x41d03c] */
    ecx = U32(0x0041D03Cu, 0);
    /* 31B752: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B754: je 0x31b75b */
    if (CC_E(fl)) goto L_31B75B;
    /* 31B756: call 0x31b180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031B180)(ecx);
L_31B75B: ;
    /* 31B75B: mov eax, dword ptr fs:[0x20] */
    eax = U32(0x00002020u, 0);
    /* 31B761: mov eax, dword ptr [eax + 0x250] */
    eax = U32((eax + 0x250u), 0);
    /* 31B767: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B769: je 0x31b771 */
    if (CC_E(fl)) goto L_31B771;
    /* 31B76B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B76C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 31B76E: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0x14u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_31B771: ;
    /* 31B771: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 31B773: call dword ptr [0x36bbd8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBD8u, 0))(P_U32(esp, 0));
    esp += 4;
L_31B779: ;
    /* 31B779: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B77A: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 31B780: jmp 0x31b785 */
    goto L_31B785;
L_31B782: ;
    /* 31B782: push 0x57 */
    esp -= 4;
    P_U32(esp, 0) = 0x57u;
    /* 31B784: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_31B785: ;
    /* 31B785: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31B786: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31B787: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31B788: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31B789: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
