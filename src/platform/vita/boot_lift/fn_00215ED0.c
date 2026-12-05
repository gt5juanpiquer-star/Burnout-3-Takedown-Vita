/* 0x00215ED0 — elevado automáticamente de 132 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9410(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00215ED0(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5765);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_215ED0: ;
    /* 215ED0: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 215ED4: mov eax, dword ptr [edx + 0x1288] */
    eax = U32((edx + 0x1288u), 0);
    /* 215EDA: add edx, 0x1288 */
    edx = lf_add(&fl, edx, 0x1288u, 0xFFFFFFFFu, 0x80000000u);
    /* 215EE0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215EE2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215EE3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215EE4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215EE5: je 0x215f55 */
    if (CC_E(fl)) goto L_215F55;
    /* 215EE7: jmp 0x215ef0 */
    goto L_215EF0;
L_215EF0: ;
    /* 215EF0: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 215EF2: cmp dword ptr [eax + 0x18], 0x70696e67 */
    (void)lf_sub(&fl, U32((eax + 0x18u), 0), 0x70696E67u, 0xFFFFFFFFu, 0x80000000u);
    /* 215EF9: jne 0x215f4d */
    if (CC_NE(fl)) goto L_215F4D;
    /* 215EFB: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 215EFE: je 0x215f44 */
    if (CC_E(fl)) goto L_215F44;
    /* 215F00: mov ecx, 5 */
    ecx = 0x5u;
    /* 215F05: mov edi, ebx */
    edi = ebx;
    /* 215F07: mov esi, eax */
    esi = eax;
    /* 215F09: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 215F0B: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 215F0D: jne 0x215f4d */
    if (CC_NE(fl)) goto L_215F4D;
L_215F0F: ;
    /* 215F0F: mov ecx, dword ptr [eax + 0x58] */
    ecx = U32((eax + 0x58u), 0);
    /* 215F12: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 215F16: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 215F18: mov esi, eax */
    esi = eax;
    /* 215F1A: mov ecx, 0x17 */
    ecx = 0x17u;
    /* 215F1F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215F20: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 215F22: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 215F27: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 215F2B: mov ecx, dword ptr [eax + 0x128c] */
    ecx = U32((eax + 0x128Cu), 0);
    /* 215F31: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 215F34: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 215F35: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 215F36: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 215F37: mov dword ptr [eax + 0x128c], ecx */
    U32((eax + 0x128Cu), 0) = (uint32_t)(ecx);
    /* 215F3D: mov eax, 1 */
    eax = 0x1u;
    /* 215F42: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 215F43: ret  */
    goto Lret;
L_215F44: ;
    /* 215F44: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 215F48: cmp ecx, dword ptr [eax + 0x24] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 215F4B: jg 0x215f0f */
    if (CC_G(fl)) { XB_PUNTO(); goto L_215F0F; }
L_215F4D: ;
    /* 215F4D: lea edx, [eax + 0x58] */
    edx = (eax + 0x58u);
    /* 215F50: cmp dword ptr [edx], 0 */
    (void)lf_sub(&fl, U32((edx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 215F53: jne 0x215ef0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_215EF0; }
L_215F55: ;
    /* 215F55: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 215F56: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 215F57: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215F59: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 215F5A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
