/* 0x00215DE0 — elevado automáticamente de 139 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B93F0(void);
extern void fn_002435C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00215DE0(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5763);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_215DE0: ;
    /* 215DE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215DE1: push 0x5c */
    esp -= 4;
    P_U32(esp, 0) = 0x5Cu;
    /* 215DE3: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 215DE8: mov esi, eax */
    esi = eax;
    /* 215DEA: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 215DED: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 215DEF: je 0x215e67 */
    if (CC_E(fl)) goto L_215E67;
    /* 215DF1: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 215DF5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215DF7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215DF8: mov ecx, 0x17 */
    ecx = 0x17u;
    /* 215DFD: mov edi, esi */
    edi = esi;
    /* 215DFF: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 215E01: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 215E05: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 215E09: mov dword ptr [esi + 0x50], ecx */
    U32((esi + 0x50u), 0) = (uint32_t)(ecx);
    /* 215E0C: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 215E0F: mov dword ptr [esi + 0x54], edx */
    U32((esi + 0x54u), 0) = (uint32_t)(edx);
    /* 215E12: mov eax, dword ptr [ebx + 0x1298] */
    eax = U32((ebx + 0x1298u), 0);
    /* 215E18: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 215E1B: mov ecx, dword ptr [ebx + 0x1298] */
    ecx = U32((ebx + 0x1298u), 0);
    /* 215E21: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 215E22: and ecx, 0x7fffffff */
    ecx = lf_logic(&fl, ecx & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 215E28: mov dword ptr [ebx + 0x1298], ecx */
    U32((ebx + 0x1298u), 0) = (uint32_t)(ecx);
    /* 215E2E: mov eax, dword ptr [ebx + 0x1288] */
    eax = U32((ebx + 0x1288u), 0);
    /* 215E34: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215E36: lea ecx, [ebx + 0x1288] */
    ecx = (ebx + 0x1288u);
    /* 215E3C: je 0x215e51 */
    if (CC_E(fl)) goto L_215E51;
    /* 215E3E: mov edx, 0x70696e67 */
    edx = 0x70696E67u;
L_215E43: ;
    /* 215E43: cmp dword ptr [eax + 0x18], edx */
    (void)lf_sub(&fl, U32((eax + 0x18u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 215E46: je 0x215e51 */
    if (CC_E(fl)) goto L_215E51;
    /* 215E48: lea ecx, [eax + 0x58] */
    ecx = (eax + 0x58u);
    /* 215E4B: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 215E4D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215E4F: jne 0x215e43 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_215E43; }
L_215E51: ;
    /* 215E51: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 215E53: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 215E55: mov dword ptr [esi + 0x58], eax */
    U32((esi + 0x58u), 0) = (uint32_t)(eax);
    /* 215E58: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 215E5A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215E5B: call 0x2435c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002435C0)();
    /* 215E60: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 215E63: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 215E66: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_215E67: ;
    /* 215E67: mov eax, esi */
    eax = esi;
    /* 215E69: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 215E6A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
