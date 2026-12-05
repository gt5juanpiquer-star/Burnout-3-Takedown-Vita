/* 0x0031BE20 — elevado automáticamente de 157 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B901(void);
extern void fn_0033BF79(void);
extern void fn_0033C030(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0031BE20(uint32_t ecx)
{
    XB_COV(7623);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(640), esp;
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
    esp = lf_base + 640 - 4;
    P_U32(esp, 0) = 0;
L_31BE20: ;
    /* 31BE20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BE21: mov ebp, esp */
    ebp = esp;
    /* 31BE23: sub esp, 0x1ec */
    esp = lf_sub(&fl, esp, 0x1ECu, 0xFFFFFFFFu, 0x80000000u);
    /* 31BE29: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BE2A: mov ebx, ecx */
    ebx = ecx;
    /* 31BE2C: cmp dword ptr [ebx + 0x1c], 0x56525347 */
    (void)lf_sub(&fl, U32((ebx + 0x1Cu), 0), 0x56525347u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BE33: jne 0x31be3a */
    if (CC_NE(fl)) goto L_31BE3A;
    /* 31BE35: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 31BE37: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31BE38: jmp 0x31be3c */
    goto L_31BE3C;
L_31BE3A: ;
    /* 31BE3A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_31BE3C: ;
    /* 31BE3C: mov eax, dword ptr [ebx + 0x94] */
    eax = U32((ebx + 0x94u), 0);
    /* 31BE42: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BE43: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BE44: push 0x1ec */
    esp -= 4;
    P_U32(esp, 0) = 0x1ECu;
    /* 31BE49: lea edx, [ebp - 0x1ec] */
    edx = (ebp + 0xFFFFFE14u);
    /* 31BE4F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BE50: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31BE51: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BE52: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BE53: call 0x33bf79 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033BF79)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 31BE58: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BE5A: jne 0x31be67 */
    if (CC_NE(fl)) goto L_31BE67;
    /* 31BE5C: push 0x7b */
    esp -= 4;
    P_U32(esp, 0) = 0x7Bu;
    /* 31BE5E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31BE5F: lea edi, [ebp - 0x1ec] */
    edi = (ebp + 0xFFFFFE14u);
    /* 31BE65: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_31BE67: ;
    /* 31BE67: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 31BE69: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31BE6A: lea esi, [ebx + 0x24] */
    esi = (ebx + 0x24u);
    /* 31BE6D: lea edi, [ebp - 0x1ec] */
    edi = (ebp + 0xFFFFFE14u);
    /* 31BE73: push 0x772ec8 */
    esp -= 4;
    P_U32(esp, 0) = 0x772EC8u;
    /* 31BE78: lea eax, [ebp - 0x1ec] */
    eax = (ebp + 0xFFFFFE14u);
    /* 31BE7E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31BE80: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BE81: mov ecx, ebx */
    ecx = ebx;
    /* 31BE83: call 0x31b901 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0031B901)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 31BE88: cmp dword ptr [ebx + 0x1c], 0x56525347 */
    (void)lf_sub(&fl, U32((ebx + 0x1Cu), 0), 0x56525347u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BE8F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31BE90: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31BE91: jne 0x31be98 */
    if (CC_NE(fl)) goto L_31BE98;
    /* 31BE93: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 31BE95: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 31BE96: jmp 0x31be9a */
    goto L_31BE9A;
L_31BE98: ;
    /* 31BE98: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_31BE9A: ;
    /* 31BE9A: mov ebx, dword ptr [ebx + 0x94] */
    ebx = U32((ebx + 0x94u), 0);
    /* 31BEA0: push 0x1ec */
    esp -= 4;
    P_U32(esp, 0) = 0x1ECu;
    /* 31BEA5: lea ecx, [ebp - 0x1ec] */
    ecx = (ebp + 0xFFFFFE14u);
    /* 31BEAB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BEAC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31BEAD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BEAE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BEAF: call 0x33c030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033C030)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 31BEB4: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BEB6: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BEB8: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BEBA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31BEBB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31BEBC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
