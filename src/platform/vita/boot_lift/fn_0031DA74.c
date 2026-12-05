/* 0x0031DA74 — elevado automáticamente de 146 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B867(void);
extern void fn_0031D3E6(void);
extern void fn_0032CFE7(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0031DA74(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7649);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1648), esp;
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
    esp = lf_base + 1648 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_31DA74: ;
    /* 31DA74: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DA75: mov ebp, esp */
    ebp = esp;
    /* 31DA77: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DA78: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DA79: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DA7A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DA7B: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 31DA7E: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31DA81: push 0x2017 */
    esp -= 4;
    P_U32(esp, 0) = 0x2017u;
    /* 31DA86: mov esi, ecx */
    esi = ecx;
    /* 31DA88: push 0xb4 */
    esp -= 4;
    P_U32(esp, 0) = 0xB4u;
    /* 31DA8D: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 31DA90: call 0x32cfe7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFE7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31DA95: mov ebx, eax */
    ebx = eax;
    /* 31DA97: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31DA99: jne 0x31dab3 */
    if (CC_NE(fl)) goto L_31DAB3;
    /* 31DA9B: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31DAA1: or dword ptr [eax + 0x30], 8 */
    U32((eax + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x30u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 31DAA5: and dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 31DAA7: mov eax, 0x80150008 */
    eax = 0x80150008u;
L_31DAAC: ;
    /* 31DAAC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31DAAD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31DAAE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31DAAF: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31DAB0: ret 0x10 */
    goto Lret;
L_31DAB3: ;
    /* 31DAB3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DAB4: mov ecx, esi */
    ecx = esi;
    /* 31DAB6: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 31DABB: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 31DABE: and dword ptr [ebx + 0xc], 0 */
    U32((ebx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31DAC2: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 31DAC5: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 31DAC8: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 31DACB: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* 31DACD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31DACE: mov dword ptr [ebx + 0x10], 7 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x7u);
    /* 31DAD5: mov dword ptr [ebx], 0x31d3e6 */
    U32((ebx), 0) = (uint32_t)(0x31D3E6u);
    /* 31DADB: mov dword ptr [ebx + 4], 0x31bf39 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x31BF39u);
    /* 31DAE2: mov dword ptr [ebx + 0xa8], eax */
    U32((ebx + 0xA8u), 0) = (uint32_t)(eax);
    /* 31DAE8: lea edi, [ebx + 0x14] */
    edi = (ebx + 0x14u);
    /* 31DAEB: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31DAED: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31DAF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DAF1: mov dword ptr [ebx + 0x10], 2 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x2u);
    /* 31DAF8: call 0x31d3e6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031D3E6)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31DAFD: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 31DB00: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 31DB02: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DB04: jmp 0x31daac */
    XB_PUNTO();
    { XB_PUNTO(); goto L_31DAAC; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
