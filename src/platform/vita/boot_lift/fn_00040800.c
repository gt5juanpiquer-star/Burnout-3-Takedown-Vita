/* 0x00040800 — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — the matching `FUN_00040500` / `FUN_000405F0` pair — so this is almost */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00040020(void);
extern void fn_0034D7B0(void);
extern void fn_0034FC90(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00040800(uint32_t a_s0)
{
    XB_COV(1550);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_40800: ;
    /* 40800: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40801: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 40805: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40806: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40807: lea ebp, [ebx + 0x500] */
    ebp = (ebx + 0x500u);
    /* 4080D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4080E: lea edx, [ebx + 0x6e0] */
    edx = (ebx + 0x6E0u);
    /* 40814: mov eax, ebp */
    eax = ebp;
    /* 40816: call 0x40020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00040020)(eax, edx);
    /* 4081B: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 40820: lea edi, [eax + 0xc60] */
    edi = (eax + 0xC60u);
    /* 40826: mov esi, ebp */
    esi = ebp;
    /* 40828: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 4082D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 4082F: mov edx, dword ptr [0x35fef0] */
    edx = U32(0x0035FEF0u, 0);
    /* 40835: add ebp, 0x40 */
    ebp = lf_add(&fl, ebp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 40838: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40839: or edx, 0xff0200 */
    edx = lf_logic(&fl, edx | 0xFF0200u, 0xFFFFFFFFu, 0x80000000u);
    /* 4083F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 40841: mov dword ptr [0x35fef0], edx */
    U32(0x0035FEF0u, 0) = (uint32_t)(edx);
    /* 40847: call 0x34d7b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034D7B0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 4084C: lea edx, [ebx + 0x5c0] */
    edx = (ebx + 0x5C0u);
    /* 40852: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 40857: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0034FC90)(ecx, edx);
    /* 4085C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4085D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4085E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4085F: mov dword ptr [ebx + 0x9c4], 0x900 */
    U32((ebx + 0x9C4u), 0) = (uint32_t)(0x900u);
    /* 40869: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4086A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
