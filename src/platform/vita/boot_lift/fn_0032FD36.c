/* 0x0032FD36 — elevado automáticamente de 273 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244FC0(void);
extern void fn_0032D610(void);
extern void fn_0032DEA7(void);
extern void fn_0032F844(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032FD36(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13)
{
    XB_COV(7918);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 60;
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
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
L_32FD36: ;
    /* 32FD36: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FD37: mov ebp, esp */
    ebp = esp;
    /* 32FD39: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FD3C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FD3D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FD3E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32FD40: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FD41: mov eax, 0x7d0 */
    eax = 0x7D0u;
    /* 32FD46: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 32FD49: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 32FD4C: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 32FD4F: call 0x244fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00244FC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 32FD54: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 32FD57: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 32FD59: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 32FD5C: mov edi, esp */
    edi = esp;
    /* 32FD5E: lea eax, [edi + 0x7d0] */
    eax = (edi + 0x7D0u);
    /* 32FD64: mov dword ptr [ebp - 0x60], eax */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* 32FD67: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32FD69: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32FD6B: mov ecx, 0x1f4 */
    ecx = 0x1F4u;
    /* 32FD70: mov dword ptr [ebp - 0x64], edi */
    U32((ebp + 0xFFFFFF9Cu), 0) = (uint32_t)(edi);
    /* 32FD73: mov dword ptr [ebp - 0x54], esi */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(esi);
    /* 32FD76: mov dword ptr [ebp - 0x5c], edi */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(edi);
    /* 32FD79: mov dword ptr [ebp - 0x50], esi */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(esi);
    /* 32FD7C: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32FD7E: mov dword ptr [ebp - 0x58], ebx */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(ebx);
    /* 32FD81: je 0x32fd86 */
    if (CC_E(fl)) goto L_32FD86;
    /* 32FD83: mov dword ptr [ebp - 0x54], edx */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(edx);
L_32FD86: ;
    /* 32FD86: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 32FD89: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FD8C: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 32FD8F: call 0x32d610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032D610)(P_U32(esp, 0));
    esp += 4;
    /* 32FD94: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 32FD97: lea eax, [esi + 0x2b8] */
    eax = (esi + 0x2B8u);
    /* 32FD9D: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 32FDA0: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 32FDA3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FDA4: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 32FDA6: push dword ptr [esi + 0x2dc] */
    { uint32_t lf_v = U32((esi + 0x2DCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FDAC: lea eax, [esi + 0x2e0] */
    eax = (esi + 0x2E0u);
    /* 32FDB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FDB3: lea eax, [ebp - 0x64] */
    eax = (ebp + 0xFFFFFF9Cu);
    /* 32FDB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FDB7: mov dword ptr [ebp - 0x28], 0x17 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(0x17u);
    /* 32FDBE: mov dword ptr [ebp - 0x24], 0x10 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(0x10u);
    /* 32FDC5: call 0x32dea7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DEA7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32FDCA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32FDCC: jne 0x32fe2c */
    if (CC_NE(fl)) goto L_32FE2C;
    /* 32FDCE: lea edi, [ebp - 0x1c] */
    edi = (ebp + 0xFFFFFFE4u);
    /* 32FDD1: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32FDD2: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32FDD3: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32FDD4: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 32FDD7: mov edi, dword ptr [ebp + 0x1c] */
    edi = U32((ebp + 0x1Cu), 0);
    /* 32FDDA: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 32FDDD: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 32FDE0: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 32FDE3: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 32FDE5: mov dword ptr [ebp + 0x1c], eax */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 32FDE8: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 32FDEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FDEC: lea eax, [ebp + 0x1c] */
    eax = (ebp + 0x1Cu);
    /* 32FDEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FDF0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32FDF2: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 32FDF5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FDF6: push 0x20000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x20000000u;
    /* 32FDFB: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FDFE: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 32FE01: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FE04: mov dword ptr [ebp - 0x1c], 0xffffff7d */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0xFFFFFF7Du);
    /* 32FE0B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32FE0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FE0E: lea eax, [esi + 0x288] */
    eax = (esi + 0x288u);
    /* 32FE14: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FE15: add esi, 0x248 */
    esi = lf_add(&fl, esi, 0x248u, 0xFFFFFFFFu, 0x80000000u);
    /* 32FE1B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FE1C: lea eax, [ebp - 0x64] */
    eax = (ebp + 0xFFFFFF9Cu);
    /* 32FE1F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32FE20: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 32FE23: call 0x32f844 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_0032F844)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 48;
    /* 32FE28: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32FE2A: je 0x32fe35 */
    if (CC_E(fl)) goto L_32FE35;
L_32FE2C: ;
    /* 32FE2C: mov dword ptr [ebp - 4], 0xc000009a */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xC000009Au);
    /* 32FE33: jmp 0x32fe3a */
    goto L_32FE3A;
L_32FE35: ;
    /* 32FE35: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 32FE38: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
L_32FE3A: ;
    /* 32FE3A: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32FE3D: lea esp, [ebp - 0x70] */
    esp = (ebp + 0xFFFFFF90u);
    /* 32FE40: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32FE41: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32FE42: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32FE43: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32FE44: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
