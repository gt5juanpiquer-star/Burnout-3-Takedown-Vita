/* 0x0024E822 — elevado automáticamente de 94 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024E727(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024E822(uint32_t ecx)
{
    XB_COV(6682);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_24E822: ;
    /* 24E822: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E823: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E824: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E825: mov esi, ecx */
    esi = ecx;
    /* 24E827: mov ebp, dword ptr [esi + 0x1c] */
    ebp = U32((esi + 0x1Cu), 0);
    /* 24E82A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24E82C: cmp ebx, dword ptr [esi + 0x14] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24E82F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E830: jae 0x24e87b */
    if (CC_AE(fl)) goto L_24E87B;
L_24E832: ;
    /* 24E832: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24E834: je 0x24e876 */
    if (CC_E(fl)) goto L_24E876;
    /* 24E836: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 24E839: mov edx, dword ptr [eax + ebx*4] */
    edx = U32((eax + ebx * 4), 0);
    /* 24E83C: cmp dword ptr [edx + 0x14], 0 */
    (void)lf_sub(&fl, U32((edx + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24E840: jbe 0x24e84d */
    if (CC_BE(fl)) goto L_24E84D;
    /* 24E842: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E843: mov ecx, esi */
    ecx = esi;
    /* 24E845: call 0x24e727 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024E727)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24E84A: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24E84B: jmp 0x24e85a */
    goto L_24E85A;
L_24E84D: ;
    /* 24E84D: mov edi, dword ptr [edx + 0x24] */
    edi = U32((edx + 0x24u), 0);
    /* 24E850: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 24E852: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E854: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24E855: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 24E857: mov dword ptr [edx + 0x4c], eax */
    U32((edx + 0x4Cu), 0) = (uint32_t)(eax);
L_24E85A: ;
    /* 24E85A: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24E85B: cmp ebx, dword ptr [esi + 0x14] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24E85E: jb 0x24e832 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24E832; }
    /* 24E860: jmp 0x24e876 */
    goto L_24E876;
L_24E862: ;
    /* 24E862: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 24E865: mov edx, dword ptr [eax + ebx*4] */
    edx = U32((eax + ebx * 4), 0);
    /* 24E868: mov edi, dword ptr [edx + 0x24] */
    edi = U32((edx + 0x24u), 0);
    /* 24E86B: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 24E86D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E86F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24E870: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 24E872: mov dword ptr [edx + 0x4c], eax */
    U32((edx + 0x4Cu), 0) = (uint32_t)(eax);
    /* 24E875: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24E876: ;
    /* 24E876: cmp ebx, dword ptr [esi + 0x14] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24E879: jb 0x24e862 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24E862; }
L_24E87B: ;
    /* 24E87B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24E87C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24E87D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24E87E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24E87F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
