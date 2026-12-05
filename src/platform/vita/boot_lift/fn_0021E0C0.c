/* 0x0021E0C0 — elevado automáticamente de 183 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002139A0(void);
extern void fn_002217D0(void);
extern void fn_00221960(void);
extern void fn_00225ED0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0021E0C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5888);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_21E0C0: ;
    /* 21E0C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E0C1: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 21E0C5: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21E0C7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E0C8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E0C9: je 0x21e0d3 */
    if (CC_E(fl)) goto L_21E0D3;
    /* 21E0CB: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 21E0CF: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21E0D1: jne 0x21e0dd */
    if (CC_NE(fl)) goto L_21E0DD;
L_21E0D3: ;
    /* 21E0D3: mov ebx, 0x1b93f0 */
    ebx = 0x1B93F0u;
    /* 21E0D8: mov ebp, 0x1b9410 */
    ebp = 0x1B9410u;
L_21E0DD: ;
    /* 21E0DD: push 0xd6c */
    esp -= 4;
    P_U32(esp, 0) = 0xD6Cu;
    /* 21E0E2: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, ebx)(P_U32(esp, 0));
    /* 21E0E4: mov esi, eax */
    esi = eax;
    /* 21E0E6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E0E9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21E0EB: je 0x21e15c */
    if (CC_E(fl)) goto L_21E15C;
    /* 21E0ED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E0EE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21E0F0: mov ecx, 0x35b */
    ecx = 0x35Bu;
    /* 21E0F5: mov edi, esi */
    edi = esi;
    /* 21E0F7: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 21E0F9: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 21E0FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E0FE: lea ecx, [esi + 0x530] */
    ecx = (esi + 0x530u);
    /* 21E104: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 21E106: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E107: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 21E109: mov dword ptr [esi + 4], ebp */
    U32((esi + 0x4u), 0) = (uint32_t)(ebp);
    /* 21E10C: call 0x2139a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002139A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21E111: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 21E115: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E116: lea eax, [esi + 0x570] */
    eax = (esi + 0x570u);
    /* 21E11C: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 21E11E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E11F: call 0x2139a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002139A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21E124: push 0x8000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8000u;
    /* 21E129: call 0x2217d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002217D0)();
    /* 21E12E: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21E131: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21E133: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 21E136: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21E137: je 0x21e144 */
    if (CC_E(fl)) goto L_21E144;
    /* 21E139: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21E13B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E13C: call 0x221960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00221960)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21E141: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_21E144: ;
    /* 21E144: mov eax, dword ptr [esi + 0x8c0] */
    eax = U32((esi + 0x8C0u), 0);
    /* 21E14A: or eax, 0x100 */
    eax = lf_logic(&fl, eax | 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E14F: mov dword ptr [esi + 0x1c], 0x64 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x64u);
    /* 21E156: mov dword ptr [esi + 0x8c0], eax */
    U32((esi + 0x8C0u), 0) = (uint32_t)(eax);
L_21E15C: ;
    /* 21E15C: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 21E15F: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 21E161: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E162: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E163: call 0x225ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00225ED0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21E168: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E16B: mov dword ptr [esi + 0xd64], eax */
    U32((esi + 0xD64u), 0) = (uint32_t)(eax);
    /* 21E171: mov eax, esi */
    eax = esi;
    /* 21E173: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21E174: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21E175: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21E176: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
