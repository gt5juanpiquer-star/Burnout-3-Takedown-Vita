/* 0x0003B4C0 — elevado automáticamente de 147 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0003B8C0(void);
extern void fn_0003BB30(void);
extern void fn_0003BC20(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0003B4C0(uint32_t a_s0)
{
    XB_COV(1526);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3B4C0: ;
    /* 3B4C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3B4C1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3B4C2: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 3B4C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3B4C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3B4C8: call 0x3b8c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0003B8C0)();
    /* 3B4CD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3B4CF: mov edi, 0x3e7f88 */
    edi = 0x3E7F88u;
    /* 3B4D4: lea esi, [ebp + 0x20c0c] */
    esi = (ebp + 0x20C0Cu);
    /* 3B4DA: lea ebx, [ebx] */
    ebx = (ebx);
L_3B4E0: ;
    /* 3B4E0: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 3B4E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3B4E8: jle 0x3b4f4 */
    if (CC_LE(fl)) goto L_3B4F4;
    /* 3B4EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3B4EB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3B4EC: call 0x3bc20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0003BC20)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 3B4F1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_3B4F4: ;
    /* 3B4F4: add edi, 0x50 */
    edi = lf_add(&fl, edi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B4F7: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3B4F8: add esi, 0x208 */
    esi = lf_add(&fl, esi, 0x208u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B4FE: cmp edi, 0x3e8118 */
    (void)lf_sub(&fl, edi, 0x3E8118u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B504: jl 0x3b4e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3B4E0; }
    /* 3B506: lea eax, [ebp + 0x20008] */
    eax = (ebp + 0x20008u);
    /* 3B50C: mov edx, 0x80 */
    edx = 0x80u;
L_3B511: ;
    /* 3B511: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 3B514: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 3B516: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 3B519: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 3B51B: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B51E: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3B51F: jne 0x3b511 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3B511; }
    /* 3B521: mov esi, dword ptr [ebp + 0x21634] */
    esi = U32((ebp + 0x21634u), 0);
    /* 3B527: mov eax, 1 */
    eax = 0x1u;
    /* 3B52C: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3B52E: mov edi, eax */
    edi = eax;
    /* 3B530: shl esi, 0x10 */
    esi = lf_shl(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B533: shl edi, 0x10 */
    edi = lf_shl(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3B536: mov ecx, 0x4000 */
    ecx = 0x4000u;
    /* 3B53B: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3B53D: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3B53F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3B541: mov dword ptr [ebp + 0x21634], eax */
    U32((ebp + 0x21634u), 0) = (uint32_t)(eax);
    /* 3B547: call 0x3bb30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0003BB30)();
    /* 3B54C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3B54D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3B54E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3B54F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3B550: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
