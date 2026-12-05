/* 0x00353700 — elevado automáticamente de 3144 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2C39(void);
extern void fn_0034C680(void);
extern void fn_0034CDB0(void);
extern void fn_0034CF90(void);
extern void fn_0034E840(void);
extern void fn_0034FA70(void);
extern void fn_00351790(void);
extern void fn_00351830(void);
extern void fn_00351DD0(void);
extern void fn_00353400(void);
extern void fn_00353520(void);
extern void fn_00354750(void);
extern void fn_00356430(void);
extern void fn_0035679F(void);
extern void fn_00356868(void);
extern void fn_00357A61(void);
extern void fn_0035AD68(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00353700(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8541);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(576), esp;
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
    esp = lf_base + 576 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_353700: ;
    /* 353700: sub esp, 0xb8 */
    esp = lf_sub(&fl, esp, 0xB8u, 0xFFFFFFFFu, 0x80000000u);
    /* 353706: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353707: mov ebp, dword ptr [esp + 0xc0] */
    ebp = P_U32((esp + 0xC0u), 0);
    /* 35370E: push 0xac800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xAC800000u;
    /* 353713: push 0x60 */
    esp -= 4;
    P_U32(esp, 0) = 0x60u;
    /* 353715: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 35371A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35371C: mov dword ptr [ebp + 0x2488], eax */
    U32((ebp + 0x2488u), 0) = (uint32_t)(eax);
    /* 353722: jne 0x353733 */
    if (CC_NE(fl)) goto L_353733;
    /* 353724: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 353729: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35372A: add esp, 0xb8 */
    esp = lf_add(&fl, esp, 0xB8u, 0xFFFFFFFFu, 0x80000000u);
    /* 353730: ret 8 */
    goto Lret;
L_353733: ;
    /* 353733: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353734: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353735: lea edi, [eax + 0x20] */
    edi = (eax + 0x20u);
    /* 353738: mov dword ptr [ebp + 0x30], eax */
    U32((ebp + 0x30u), 0) = (uint32_t)(eax);
    /* 35373B: lea eax, [edi + 0x20] */
    eax = (edi + 0x20u);
    /* 35373E: mov dword ptr [ebp + 0x248c], eax */
    U32((ebp + 0x248Cu), 0) = (uint32_t)(eax);
    /* 353744: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 353746: mov dword ptr [ebp + 0x2490], edi */
    U32((ebp + 0x2490u), 0) = (uint32_t)(edi);
    /* 35374C: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 353751: mov esi, ebp */
    esi = ebp;
    /* 353753: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 353755: call 0x351790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351790)(esi);
    /* 35375A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35375C: jl 0x35433c */
    if (CC_L(fl)) goto L_35433C;
    /* 353762: mov edi, dword ptr [0x35fef0] */
    edi = U32(0x0035FEF0u, 0);
    /* 353768: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353769: or edi, 0xff7f7f */
    edi = lf_logic(&fl, edi | 0xFF7F7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 35376F: lea ebx, [ebp + 0x1c28] */
    ebx = (ebp + 0x1C28u);
    /* 353775: mov dword ptr [0x35fef0], edi */
    U32(0x0035FEF0u, 0) = (uint32_t)(edi);
    /* 35377B: mov eax, ebx */
    eax = ebx;
    /* 35377D: mov dword ptr [ebp + 0x94c], 0x40 */
    U32((ebp + 0x94Cu), 0) = (uint32_t)(0x40u);
    /* 353787: call 0x356430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00356430)(eax);
    /* 35378C: push 0x7ffafff */
    esp -= 4;
    P_U32(esp, 0) = 0x7FFAFFFu;
    /* 353791: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 353793: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353794: push 0x3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3Du;
    /* 353796: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 353798: lea esi, [esp + 0xa8] */
    esi = (esp + 0xA8u);
    /* 35379F: mov eax, ebx */
    eax = ebx;
    /* 3537A1: call 0x35679f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0035679F)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3537A6: push 0x7ffafff */
    esp -= 4;
    P_U32(esp, 0) = 0x7FFAFFFu;
    /* 3537AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3537AC: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3537AE: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 3537B0: lea esi, [esp + 0x88] */
    esi = (esp + 0x88u);
    /* 3537B7: mov eax, ebx */
    eax = ebx;
    /* 3537B9: call 0x35679f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0035679F)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3537BE: push 0x7ffafff */
    esp -= 4;
    P_U32(esp, 0) = 0x7FFAFFFu;
    /* 3537C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3537C4: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3537C6: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3537C8: lea esi, [esp + 0x78] */
    esi = (esp + 0x78u);
    /* 3537CC: mov eax, ebx */
    eax = ebx;
    /* 3537CE: call 0x35679f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0035679F)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3537D3: push 0x7ffafff */
    esp -= 4;
    P_U32(esp, 0) = 0x7FFAFFFu;
    /* 3537D8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3537D9: push 0x3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3Du;
    /* 3537DB: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 3537DD: lea esi, [esp + 0x48] */
    esi = (esp + 0x48u);
    /* 3537E1: mov eax, ebx */
    eax = ebx;
    /* 3537E3: call 0x35679f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0035679F)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3537E8: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 3537EC: push 0x7ffafff */
    esp -= 4;
    P_U32(esp, 0) = 0x7FFAFFFu;
    /* 3537F1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3537F2: push 0x3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3Du;
    /* 3537F4: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 3537F6: lea esi, [esp + 0x38] */
    esi = (esp + 0x38u);
    /* 3537FA: mov eax, ebx */
    eax = ebx;
    /* 3537FC: mov dword ptr [ebp + 0x247c], ecx */
    U32((ebp + 0x247Cu), 0) = (uint32_t)(ecx);
    /* 353802: call 0x35679f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0035679F)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 353807: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 35380B: push 0x7ffafff */
    esp -= 4;
    P_U32(esp, 0) = 0x7FFAFFFu;
    /* 353810: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353811: push 0x3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3Du;
    /* 353813: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 353815: lea esi, [esp + 0x58] */
    esi = (esp + 0x58u);
    /* 353819: mov eax, ebx */
    eax = ebx;
    /* 35381B: mov dword ptr [ebp + 0x2480], edx */
    U32((ebp + 0x2480u), 0) = (uint32_t)(edx);
    /* 353821: call 0x35679f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0035679F)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 353826: mov ecx, dword ptr [ebp + 0x2490] */
    ecx = U32((ebp + 0x2490u), 0);
    /* 35382C: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* 353830: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 353832: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353833: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 353835: mov dword ptr [ebp + 0x2484], eax */
    U32((ebp + 0x2484u), 0) = (uint32_t)(eax);
    /* 35383B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 35383D: lea esi, [esp + 0xb8] */
    esi = (esp + 0xB8u);
    /* 353844: mov eax, ebx */
    eax = ebx;
    /* 353846: call 0x35679f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0035679F)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 35384B: mov edx, dword ptr [ebp + 0x248c] */
    edx = U32((ebp + 0x248Cu), 0);
    /* 353851: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 353853: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353854: push 0x3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3Du;
    /* 353856: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 353858: lea esi, [esp + 0x98] */
    esi = (esp + 0x98u);
    /* 35385F: mov eax, ebx */
    eax = ebx;
    /* 353861: call 0x35679f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0035679F)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 353866: push 0x10000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x10000000u;
    /* 35386B: push 0x80000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000000u;
    /* 353870: push 0x3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3Du;
    /* 353872: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 353874: lea esi, [esp + 0x68] */
    esi = (esp + 0x68u);
    /* 353878: mov eax, ebx */
    eax = ebx;
    /* 35387A: call 0x35679f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0035679F)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 35387F: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 353881: mov eax, dword ptr [ebp + 0x30] */
    eax = U32((ebp + 0x30u), 0);
    /* 353884: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353885: push 0x3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3Du;
    /* 353887: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 353889: lea esi, [esp + 0xc8] */
    esi = (esp + 0xC8u);
    /* 353890: mov eax, ebx */
    eax = ebx;
    /* 353892: call 0x35679f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0035679F)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 353897: push 0x7ffafff */
    esp -= 4;
    P_U32(esp, 0) = 0x7FFAFFFu;
    /* 35389C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35389D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 35389F: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 3538A1: lea esi, [esp + 0x28] */
    esi = (esp + 0x28u);
    /* 3538A5: mov eax, ebx */
    eax = ebx;
    /* 3538A7: call 0x35679f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0035679F)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3538AC: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 3538B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3538B1: mov edx, esi */
    edx = esi;
    /* 3538B3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3538B4: mov edx, ebx */
    edx = ebx;
    /* 3538B6: call 0x356868 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00356868)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3538BB: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 3538BF: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 3538C1: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 3538C7: mov eax, edx */
    eax = edx;
    /* 3538C9: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 3538CC: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3538CE: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 3538D1: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3538D3: and eax, 0x7ff */
    eax = lf_logic(&fl, eax & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3538D8: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 3538DC: mov esi, dword ptr [ebx + 0x130] */
    esi = U32((ebx + 0x130u), 0);
    /* 3538E2: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 3538E5: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 3538E9: mov dword ptr [eax + esi], edx */
    U32((eax + esi), 0) = (uint32_t)(edx);
    /* 3538EC: movzx edx, word ptr [esp + 0x1e] */
    edx = P_U16((esp + 0x1Eu), 0);
    /* 3538F1: or ecx, 0xffffff80 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 3538F4: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3538F7: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3538F9: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 3538FD: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 353900: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353906: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353908: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 35390C: mov dword ptr [eax + esi + 4], ecx */
    U32((eax + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353910: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353912: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353918: mov eax, edx */
    eax = edx;
    /* 35391A: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 35391D: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35391F: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353922: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353924: and eax, 0x7ff */
    eax = lf_logic(&fl, eax & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353929: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 35392D: mov esi, dword ptr [ebx + 0x130] */
    esi = U32((ebx + 0x130u), 0);
    /* 353933: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 353936: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 35393A: mov dword ptr [eax + esi], edx */
    U32((eax + esi), 0) = (uint32_t)(edx);
    /* 35393D: movzx edx, word ptr [esp + 0x5e] */
    edx = P_U16((esp + 0x5Eu), 0);
    /* 353942: or ecx, 0xffffff80 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 353945: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 353948: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35394A: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 35394E: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 353951: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353957: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353959: mov edx, dword ptr [esp + 0xa8] */
    edx = P_U32((esp + 0xA8u), 0);
    /* 353960: mov dword ptr [eax + esi + 4], ecx */
    U32((eax + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353964: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353966: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 35396C: mov eax, edx */
    eax = edx;
    /* 35396E: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353971: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353973: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353976: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353978: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 35397C: mov esi, dword ptr [ebx + 0x130] */
    esi = U32((ebx + 0x130u), 0);
    /* 353982: and eax, 0x7ff */
    eax = lf_logic(&fl, eax & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353987: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 35398A: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 35398E: mov dword ptr [eax + esi], edx */
    U32((eax + esi), 0) = (uint32_t)(edx);
    /* 353991: or ecx, 0xffffff80 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 353994: movzx edx, word ptr [esp + 0xae] */
    edx = P_U16((esp + 0xAEu), 0);
    /* 35399C: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35399F: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3539A1: mov edx, dword ptr [esp + 0xb4] */
    edx = P_U32((esp + 0xB4u), 0);
    /* 3539A8: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3539AB: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3539B1: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3539B3: mov dword ptr [eax + esi + 4], ecx */
    U32((eax + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 3539B7: mov edx, dword ptr [esp + 0x88] */
    edx = P_U32((esp + 0x88u), 0);
    /* 3539BE: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 3539C0: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 3539C6: mov eax, edx */
    eax = edx;
    /* 3539C8: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 3539CB: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3539CD: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 3539D0: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3539D2: and eax, 0x7ff */
    eax = lf_logic(&fl, eax & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3539D7: or ecx, 0xffffff80 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 3539DA: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 3539DE: mov esi, dword ptr [ebx + 0x130] */
    esi = U32((ebx + 0x130u), 0);
    /* 3539E4: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 3539E7: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 3539EB: mov dword ptr [eax + esi], edx */
    U32((eax + esi), 0) = (uint32_t)(edx);
    /* 3539EE: movzx edx, word ptr [esp + 0x8e] */
    edx = P_U16((esp + 0x8Eu), 0);
    /* 3539F6: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3539F9: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3539FB: mov edx, dword ptr [esp + 0x94] */
    edx = P_U32((esp + 0x94u), 0);
    /* 353A02: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 353A05: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353A0B: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353A0D: mov dword ptr [eax + esi + 4], ecx */
    U32((eax + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353A11: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* 353A15: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353A17: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353A1D: mov eax, edx */
    eax = edx;
    /* 353A1F: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353A22: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353A24: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353A27: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353A29: and eax, 0x7ff */
    eax = lf_logic(&fl, eax & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353A2E: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 353A32: mov esi, dword ptr [ebx + 0x130] */
    esi = U32((ebx + 0x130u), 0);
    /* 353A38: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 353A3B: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 353A3F: mov dword ptr [eax + esi], edx */
    U32((eax + esi), 0) = (uint32_t)(edx);
    /* 353A42: movzx edx, word ptr [esp + 0x6e] */
    edx = P_U16((esp + 0x6Eu), 0);
    /* 353A47: or ecx, 0xffffff80 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 353A4A: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 353A4D: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353A4F: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* 353A53: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 353A56: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353A5C: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353A5E: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* 353A62: mov dword ptr [eax + esi + 4], ecx */
    U32((eax + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353A66: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353A68: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353A6E: mov eax, edx */
    eax = edx;
    /* 353A70: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353A73: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353A75: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353A78: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353A7A: and eax, 0x7ff */
    eax = lf_logic(&fl, eax & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353A7F: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 353A83: mov esi, dword ptr [ebx + 0x130] */
    esi = U32((ebx + 0x130u), 0);
    /* 353A89: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 353A8C: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 353A90: mov dword ptr [eax + esi], edx */
    U32((eax + esi), 0) = (uint32_t)(edx);
    /* 353A93: movzx edx, word ptr [esp + 0x7e] */
    edx = P_U16((esp + 0x7Eu), 0);
    /* 353A98: or ecx, 0xffffff80 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 353A9B: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 353A9E: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353AA0: mov edx, dword ptr [esp + 0x84] */
    edx = P_U32((esp + 0x84u), 0);
    /* 353AA7: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353AAD: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 353AB0: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353AB2: mov edx, dword ptr [esp + 0x98] */
    edx = P_U32((esp + 0x98u), 0);
    /* 353AB9: mov dword ptr [eax + esi + 4], ecx */
    U32((eax + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353ABD: mov eax, edx */
    eax = edx;
    /* 353ABF: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353AC2: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353AC4: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353AC6: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353ACC: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353ACF: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353AD1: and eax, 0x7ff */
    eax = lf_logic(&fl, eax & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353AD6: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 353ADA: mov esi, dword ptr [ebx + 0x130] */
    esi = U32((ebx + 0x130u), 0);
    /* 353AE0: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 353AE3: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 353AE7: mov dword ptr [eax + esi], edx */
    U32((eax + esi), 0) = (uint32_t)(edx);
    /* 353AEA: movzx edx, word ptr [esp + 0x9e] */
    edx = P_U16((esp + 0x9Eu), 0);
    /* 353AF2: or ecx, 0xffffff80 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 353AF5: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 353AF8: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353AFA: mov edx, dword ptr [esp + 0xa4] */
    edx = P_U32((esp + 0xA4u), 0);
    /* 353B01: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 353B04: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353B0A: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353B0C: mov dword ptr [eax + esi + 4], ecx */
    U32((eax + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353B10: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 353B14: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353B16: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353B1C: mov eax, edx */
    eax = edx;
    /* 353B1E: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353B21: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353B23: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353B26: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353B28: and eax, 0x7ff */
    eax = lf_logic(&fl, eax & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353B2D: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 353B31: mov esi, dword ptr [ebx + 0x130] */
    esi = U32((ebx + 0x130u), 0);
    /* 353B37: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 353B3A: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 353B3E: mov dword ptr [eax + esi], edx */
    U32((eax + esi), 0) = (uint32_t)(edx);
    /* 353B41: movzx edx, word ptr [esp + 0x3e] */
    edx = P_U16((esp + 0x3Eu), 0);
    /* 353B46: or ecx, 0xffffff80 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 353B49: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 353B4C: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353B4E: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 353B52: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 353B55: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353B5B: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353B5D: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 353B61: mov dword ptr [eax + esi + 4], ecx */
    U32((eax + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353B65: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353B67: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353B6D: mov eax, edx */
    eax = edx;
    /* 353B6F: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353B72: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353B74: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353B77: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353B79: and eax, 0x7ff */
    eax = lf_logic(&fl, eax & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353B7E: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 353B82: mov esi, dword ptr [ebx + 0x130] */
    esi = U32((ebx + 0x130u), 0);
    /* 353B88: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 353B8B: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 353B8F: mov dword ptr [eax + esi], edx */
    U32((eax + esi), 0) = (uint32_t)(edx);
    /* 353B92: movzx edx, word ptr [esp + 0x2e] */
    edx = P_U16((esp + 0x2Eu), 0);
    /* 353B97: or ecx, 0xffffff80 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 353B9A: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 353B9D: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353B9F: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 353BA3: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 353BA6: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353BAC: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353BAE: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 353BB2: mov dword ptr [eax + esi + 4], ecx */
    U32((eax + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353BB6: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353BB8: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353BBE: mov eax, edx */
    eax = edx;
    /* 353BC0: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353BC3: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353BC5: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353BC8: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353BCA: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 353BCE: mov esi, dword ptr [ebx + 0x130] */
    esi = U32((ebx + 0x130u), 0);
    /* 353BD4: and eax, 0x7ff */
    eax = lf_logic(&fl, eax & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353BD9: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 353BDC: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 353BE0: or ecx, 0xffffff80 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 353BE3: mov dword ptr [eax + esi], edx */
    U32((eax + esi), 0) = (uint32_t)(edx);
    /* 353BE6: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 353BE9: movzx edx, word ptr [esp + 0x4e] */
    edx = P_U16((esp + 0x4Eu), 0);
    /* 353BEE: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353BF0: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 353BF4: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 353BF7: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353BFD: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353BFF: mov edx, dword ptr [esp + 0xb8] */
    edx = P_U32((esp + 0xB8u), 0);
    /* 353C06: mov dword ptr [eax + esi + 4], ecx */
    U32((eax + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353C0A: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353C0C: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353C12: mov eax, edx */
    eax = edx;
    /* 353C14: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353C17: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353C19: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 353C1C: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353C1E: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 353C22: mov esi, dword ptr [ebx + 0x130] */
    esi = U32((ebx + 0x130u), 0);
    /* 353C28: and eax, 0x7ff */
    eax = lf_logic(&fl, eax & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353C2D: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 353C30: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 353C34: mov dword ptr [eax + esi], edx */
    U32((eax + esi), 0) = (uint32_t)(edx);
    /* 353C37: movzx edx, word ptr [esp + 0xbe] */
    edx = P_U16((esp + 0xBEu), 0);
    /* 353C3F: or ecx, 0xffffff80 */
    ecx = lf_logic(&fl, ecx | 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 353C42: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 353C45: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353C47: mov edx, dword ptr [esp + 0xc4] */
    edx = P_U32((esp + 0xC4u), 0);
    /* 353C4E: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 353C51: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353C57: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353C59: mov dword ptr [eax + esi + 4], ecx */
    U32((eax + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353C5D: mov esi, dword ptr [ebx + 0x160] */
    esi = U32((ebx + 0x160u), 0);
    /* 353C63: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353C69: lea eax, [esi + 0x33] */
    eax = (esi + 0x33u);
    /* 353C6C: mov dword ptr [ebx + 0x160], eax */
    U32((ebx + 0x160u), 0) = (uint32_t)(eax);
    /* 353C72: mov dword ptr [ebx + ecx*4 + 0x144], esi */
    U32((ebx + ecx * 4 + 0x144u), 0) = (uint32_t)(esi);
    /* 353C79: mov ecx, ebx */
    ecx = ebx;
    /* 353C7B: call 0x35ad68 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0035AD68)(ecx);
    /* 353C80: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 353C82: lea edx, [esi + 0x70000] */
    edx = (esi + 0x70000u);
    /* 353C88: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353C8B: mov dword ptr [edx + eax], 0x97 */
    U32((edx + eax), 0) = (uint32_t)(0x97u);
    /* 353C92: mov ecx, esi */
    ecx = esi;
    /* 353C94: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353C97: mov dword ptr [eax + ecx + 0x700004], 0xa00 */
    U32((eax + ecx + 0x700004u), 0) = (uint32_t)(0xA00u);
    /* 353CA2: mov dword ptr [eax + ecx + 0x700008], edi */
    U32((eax + ecx + 0x700008u), 0) = (uint32_t)(edi);
    /* 353CA9: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 353CAB: mov dword ptr [eax + 0x70000c], edi */
    U32((eax + 0x70000Cu), 0) = (uint32_t)(edi);
    /* 353CB1: mov eax, dword ptr [ebx + 0x100] */
    eax = U32((ebx + 0x100u), 0);
    /* 353CB7: mov ecx, dword ptr [ebx + 0x130] */
    ecx = U32((ebx + 0x130u), 0);
    /* 353CBD: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 353CBF: mov dword ptr [ecx + edx + 0x68], 0xd */
    U32((ecx + edx + 0x68u), 0) = (uint32_t)(0xDu);
    /* 353CC7: shl eax, 0x18 */
    eax = lf_shl(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 353CCA: add ecx, 0x68 */
    ecx = lf_add(&fl, ecx, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 353CCD: and esi, 0xffff */
    esi = lf_logic(&fl, esi & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353CD3: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 353CD5: or eax, 0x80010000 */
    eax = lf_logic(&fl, eax | 0x80010000u, 0xFFFFFFFFu, 0x80000000u);
    /* 353CDA: mov dword ptr [ecx + edx + 4], eax */
    U32((ecx + edx + 0x4u), 0) = (uint32_t)(eax);
    /* 353CDE: mov eax, dword ptr [ebx + 0x160] */
    eax = U32((ebx + 0x160u), 0);
    /* 353CE4: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 353CE6: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 353CE9: mov dword ptr [ebx + 0x160], edx */
    U32((ebx + 0x160u), 0) = (uint32_t)(edx);
    /* 353CEF: lea edx, [eax + 0x70000] */
    edx = (eax + 0x70000u);
    /* 353CF5: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353CF8: mov dword ptr [edx + ecx], 0x1000039 */
    U32((edx + ecx), 0) = (uint32_t)(0x1000039u);
    /* 353CFF: mov edx, eax */
    edx = eax;
    /* 353D01: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353D04: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353D06: mov dword ptr [ecx + 0x700004], edi */
    U32((ecx + 0x700004u), 0) = (uint32_t)(edi);
    /* 353D0C: mov dword ptr [ecx + 0x700008], edi */
    U32((ecx + 0x700008u), 0) = (uint32_t)(edi);
    /* 353D12: mov dword ptr [ecx + 0x70000c], edi */
    U32((ecx + 0x70000Cu), 0) = (uint32_t)(edi);
    /* 353D18: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353D1E: mov edx, dword ptr [ebx + 0x130] */
    edx = U32((ebx + 0x130u), 0);
    /* 353D24: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353D26: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353D2B: shl ecx, 0x18 */
    ecx = lf_shl(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 353D2E: add edx, 0x70 */
    edx = lf_add(&fl, edx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 353D31: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 353D33: mov dword ptr [edx + esi], 0xe */
    U32((edx + esi), 0) = (uint32_t)(0xEu);
    /* 353D3A: or ecx, 0x80010000 */
    ecx = lf_logic(&fl, ecx | 0x80010000u, 0xFFFFFFFFu, 0x80000000u);
    /* 353D40: mov dword ptr [edx + esi + 4], ecx */
    U32((edx + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353D44: mov eax, dword ptr [ebx + 0x160] */
    eax = U32((ebx + 0x160u), 0);
    /* 353D4A: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 353D4D: mov dword ptr [ebx + 0x160], ecx */
    U32((ebx + 0x160u), 0) = (uint32_t)(ecx);
    /* 353D53: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 353D55: lea edx, [eax + 0x70000] */
    edx = (eax + 0x70000u);
    /* 353D5B: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353D5E: mov dword ptr [edx + ecx], 0x9f */
    U32((edx + ecx), 0) = (uint32_t)(0x9Fu);
    /* 353D65: mov edx, eax */
    edx = eax;
    /* 353D67: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353D6A: mov dword ptr [ecx + edx + 0x700004], edi */
    U32((ecx + edx + 0x700004u), 0) = (uint32_t)(edi);
    /* 353D71: mov dword ptr [ecx + edx + 0x700008], edi */
    U32((ecx + edx + 0x700008u), 0) = (uint32_t)(edi);
    /* 353D78: mov dword ptr [ecx + edx + 0x70000c], edi */
    U32((ecx + edx + 0x70000Cu), 0) = (uint32_t)(edi);
    /* 353D7F: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353D81: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353D87: mov edx, dword ptr [ebx + 0x130] */
    edx = U32((ebx + 0x130u), 0);
    /* 353D8D: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353D8F: mov dword ptr [edx + esi + 0x80], 0x10 */
    U32((edx + esi + 0x80u), 0) = (uint32_t)(0x10u);
    /* 353D9A: shl ecx, 0x18 */
    ecx = lf_shl(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 353D9D: add edx, 0x80 */
    edx = lf_add(&fl, edx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 353DA3: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353DA8: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 353DAA: or ecx, 0x80010000 */
    ecx = lf_logic(&fl, ecx | 0x80010000u, 0xFFFFFFFFu, 0x80000000u);
    /* 353DB0: mov dword ptr [edx + esi + 4], ecx */
    U32((edx + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353DB4: mov eax, dword ptr [ebx + 0x160] */
    eax = U32((ebx + 0x160u), 0);
    /* 353DBA: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 353DBD: mov dword ptr [ebx + 0x160], ecx */
    U32((ebx + 0x160u), 0) = (uint32_t)(ecx);
    /* 353DC3: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 353DC5: lea edx, [eax + 0x70000] */
    edx = (eax + 0x70000u);
    /* 353DCB: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353DCE: mov dword ptr [edx + ecx], 0x62 */
    U32((edx + ecx), 0) = (uint32_t)(0x62u);
    /* 353DD5: mov edx, eax */
    edx = eax;
    /* 353DD7: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353DDA: mov dword ptr [ecx + edx + 0x700004], edi */
    U32((ecx + edx + 0x700004u), 0) = (uint32_t)(edi);
    /* 353DE1: mov dword ptr [ecx + edx + 0x700008], edi */
    U32((ecx + edx + 0x700008u), 0) = (uint32_t)(edi);
    /* 353DE8: mov dword ptr [ecx + edx + 0x70000c], edi */
    U32((ecx + edx + 0x70000Cu), 0) = (uint32_t)(edi);
    /* 353DEF: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353DF1: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353DF3: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353DF9: mov edx, dword ptr [ebx + 0x130] */
    edx = U32((ebx + 0x130u), 0);
    /* 353DFF: mov dword ptr [edx + esi + 0x88], 0x11 */
    U32((edx + esi + 0x88u), 0) = (uint32_t)(0x11u);
    /* 353E0A: shl ecx, 0x18 */
    ecx = lf_shl(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 353E0D: add edx, 0x88 */
    edx = lf_add(&fl, edx, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 353E13: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353E18: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 353E1A: or ecx, 0x80010000 */
    ecx = lf_logic(&fl, ecx | 0x80010000u, 0xFFFFFFFFu, 0x80000000u);
    /* 353E20: mov dword ptr [edx + esi + 4], ecx */
    U32((edx + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353E24: mov eax, dword ptr [ebx + 0x160] */
    eax = U32((ebx + 0x160u), 0);
    /* 353E2A: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 353E2D: mov dword ptr [ebx + 0x160], ecx */
    U32((ebx + 0x160u), 0) = (uint32_t)(ecx);
    /* 353E33: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 353E35: lea edx, [eax + 0x70000] */
    edx = (eax + 0x70000u);
    /* 353E3B: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353E3E: mov dword ptr [edx + ecx], 0x44 */
    U32((edx + ecx), 0) = (uint32_t)(0x44u);
    /* 353E45: mov edx, eax */
    edx = eax;
    /* 353E47: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353E4A: mov dword ptr [ecx + edx + 0x700004], 0x201 */
    U32((ecx + edx + 0x700004u), 0) = (uint32_t)(0x201u);
    /* 353E55: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353E57: mov dword ptr [ecx + 0x700008], edi */
    U32((ecx + 0x700008u), 0) = (uint32_t)(edi);
    /* 353E5D: mov dword ptr [ecx + 0x70000c], edi */
    U32((ecx + 0x70000Cu), 0) = (uint32_t)(edi);
    /* 353E63: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353E69: mov edx, dword ptr [ebx + 0x130] */
    edx = U32((ebx + 0x130u), 0);
    /* 353E6F: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353E71: mov dword ptr [edx + esi + 0x90], 0x12 */
    U32((edx + esi + 0x90u), 0) = (uint32_t)(0x12u);
    /* 353E7C: shl ecx, 0x18 */
    ecx = lf_shl(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 353E7F: add edx, 0x90 */
    edx = lf_add(&fl, edx, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 353E85: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353E8A: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 353E8C: or ecx, 0x80010000 */
    ecx = lf_logic(&fl, ecx | 0x80010000u, 0xFFFFFFFFu, 0x80000000u);
    /* 353E92: mov dword ptr [edx + esi + 4], ecx */
    U32((edx + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353E96: mov eax, dword ptr [ebx + 0x160] */
    eax = U32((ebx + 0x160u), 0);
    /* 353E9C: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 353E9F: mov dword ptr [ebx + 0x160], ecx */
    U32((ebx + 0x160u), 0) = (uint32_t)(ecx);
    /* 353EA5: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 353EA7: lea edx, [eax + 0x70000] */
    edx = (eax + 0x70000u);
    /* 353EAD: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353EB0: mov dword ptr [edx + ecx], 0x57 */
    U32((edx + ecx), 0) = (uint32_t)(0x57u);
    /* 353EB7: mov edx, eax */
    edx = eax;
    /* 353EB9: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353EBC: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353EBE: mov dword ptr [ecx + 0x700004], 0xb00 */
    U32((ecx + 0x700004u), 0) = (uint32_t)(0xB00u);
    /* 353EC8: mov dword ptr [ecx + 0x700008], edi */
    U32((ecx + 0x700008u), 0) = (uint32_t)(edi);
    /* 353ECE: mov dword ptr [ecx + 0x70000c], edi */
    U32((ecx + 0x70000Cu), 0) = (uint32_t)(edi);
    /* 353ED4: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353EDA: mov edx, dword ptr [ebx + 0x130] */
    edx = U32((ebx + 0x130u), 0);
    /* 353EE0: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353EE2: mov dword ptr [edx + esi + 0x98], 0x13 */
    U32((edx + esi + 0x98u), 0) = (uint32_t)(0x13u);
    /* 353EED: shl ecx, 0x18 */
    ecx = lf_shl(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 353EF0: add edx, 0x98 */
    edx = lf_add(&fl, edx, 0x98u, 0xFFFFFFFFu, 0x80000000u);
    /* 353EF6: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353EFB: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 353EFD: or ecx, 0x80010000 */
    ecx = lf_logic(&fl, ecx | 0x80010000u, 0xFFFFFFFFu, 0x80000000u);
    /* 353F03: mov dword ptr [edx + esi + 4], ecx */
    U32((edx + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353F07: mov eax, dword ptr [ebx + 0x160] */
    eax = U32((ebx + 0x160u), 0);
    /* 353F0D: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 353F10: mov dword ptr [ebx + 0x160], ecx */
    U32((ebx + 0x160u), 0) = (uint32_t)(ecx);
    /* 353F16: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 353F18: lea edx, [eax + 0x70000] */
    edx = (eax + 0x70000u);
    /* 353F1E: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353F21: mov dword ptr [edx + ecx], 0x43 */
    U32((edx + ecx), 0) = (uint32_t)(0x43u);
    /* 353F28: mov edx, eax */
    edx = eax;
    /* 353F2A: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353F2D: mov dword ptr [ecx + edx + 0x700004], edi */
    U32((ecx + edx + 0x700004u), 0) = (uint32_t)(edi);
    /* 353F34: mov dword ptr [ecx + edx + 0x700008], edi */
    U32((ecx + edx + 0x700008u), 0) = (uint32_t)(edi);
    /* 353F3B: mov dword ptr [ecx + edx + 0x70000c], edi */
    U32((ecx + edx + 0x70000Cu), 0) = (uint32_t)(edi);
    /* 353F42: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353F44: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353F46: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353F4C: mov edx, dword ptr [ebx + 0x130] */
    edx = U32((ebx + 0x130u), 0);
    /* 353F52: mov dword ptr [edx + esi + 0xa0], 0x14 */
    U32((edx + esi + 0xA0u), 0) = (uint32_t)(0x14u);
    /* 353F5D: shl ecx, 0x18 */
    ecx = lf_shl(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 353F60: add edx, 0xa0 */
    edx = lf_add(&fl, edx, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 353F66: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353F6B: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 353F6D: or ecx, 0x80010000 */
    ecx = lf_logic(&fl, ecx | 0x80010000u, 0xFFFFFFFFu, 0x80000000u);
    /* 353F73: mov dword ptr [edx + esi + 4], ecx */
    U32((edx + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353F77: mov eax, dword ptr [ebx + 0x160] */
    eax = U32((ebx + 0x160u), 0);
    /* 353F7D: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 353F80: mov dword ptr [ebx + 0x160], ecx */
    U32((ebx + 0x160u), 0) = (uint32_t)(ecx);
    /* 353F86: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 353F88: lea edx, [eax + 0x70000] */
    edx = (eax + 0x70000u);
    /* 353F8E: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353F91: mov dword ptr [edx + ecx], 0x12 */
    U32((edx + ecx), 0) = (uint32_t)(0x12u);
    /* 353F98: mov edx, eax */
    edx = eax;
    /* 353F9A: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 353F9D: mov dword ptr [ecx + edx + 0x700004], edi */
    U32((ecx + edx + 0x700004u), 0) = (uint32_t)(edi);
    /* 353FA4: mov dword ptr [ecx + edx + 0x700008], edi */
    U32((ecx + edx + 0x700008u), 0) = (uint32_t)(edi);
    /* 353FAB: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 353FAD: mov dword ptr [ecx + 0x70000c], edi */
    U32((ecx + 0x70000Cu), 0) = (uint32_t)(edi);
    /* 353FB3: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 353FB9: mov edx, dword ptr [ebx + 0x130] */
    edx = U32((ebx + 0x130u), 0);
    /* 353FBF: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 353FC1: mov dword ptr [edx + esi + 0xa8], 0x15 */
    U32((edx + esi + 0xA8u), 0) = (uint32_t)(0x15u);
    /* 353FCC: shl ecx, 0x18 */
    ecx = lf_shl(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 353FCF: add edx, 0xa8 */
    edx = lf_add(&fl, edx, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 353FD5: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 353FDA: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 353FDC: or ecx, 0x80010000 */
    ecx = lf_logic(&fl, ecx | 0x80010000u, 0xFFFFFFFFu, 0x80000000u);
    /* 353FE2: mov dword ptr [edx + esi + 4], ecx */
    U32((edx + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 353FE6: mov eax, dword ptr [ebx + 0x160] */
    eax = U32((ebx + 0x160u), 0);
    /* 353FEC: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 353FEF: mov dword ptr [ebx + 0x160], ecx */
    U32((ebx + 0x160u), 0) = (uint32_t)(ecx);
    /* 353FF5: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 353FF7: lea edx, [eax + 0x70000] */
    edx = (eax + 0x70000u);
    /* 353FFD: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 354000: mov dword ptr [edx + ecx], 0x72 */
    U32((edx + ecx), 0) = (uint32_t)(0x72u);
    /* 354007: mov edx, eax */
    edx = eax;
    /* 354009: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35400C: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35400E: mov dword ptr [ecx + 0x700004], edi */
    U32((ecx + 0x700004u), 0) = (uint32_t)(edi);
    /* 354014: mov dword ptr [ecx + 0x700008], edi */
    U32((ecx + 0x700008u), 0) = (uint32_t)(edi);
    /* 35401A: mov dword ptr [ecx + 0x70000c], edi */
    U32((ecx + 0x70000Cu), 0) = (uint32_t)(edi);
    /* 354020: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 354026: mov edx, dword ptr [ebx + 0x130] */
    edx = U32((ebx + 0x130u), 0);
    /* 35402C: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 35402E: shl ecx, 0x18 */
    ecx = lf_shl(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 354031: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 354036: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354038: add edx, 0xb0 */
    edx = lf_add(&fl, edx, 0xB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 35403E: or ecx, 0x80010000 */
    ecx = lf_logic(&fl, ecx | 0x80010000u, 0xFFFFFFFFu, 0x80000000u);
    /* 354044: mov dword ptr [edx + esi], 0x16 */
    U32((edx + esi), 0) = (uint32_t)(0x16u);
    /* 35404B: mov dword ptr [edx + esi + 4], ecx */
    U32((edx + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 35404F: mov eax, dword ptr [ebx + 0x160] */
    eax = U32((ebx + 0x160u), 0);
    /* 354055: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 354058: mov dword ptr [ebx + 0x160], ecx */
    U32((ebx + 0x160u), 0) = (uint32_t)(ecx);
    /* 35405E: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 354060: lea edx, [eax + 0x70000] */
    edx = (eax + 0x70000u);
    /* 354066: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 354069: mov dword ptr [edx + ecx], 0x19 */
    U32((edx + ecx), 0) = (uint32_t)(0x19u);
    /* 354070: mov edx, eax */
    edx = eax;
    /* 354072: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 354075: mov dword ptr [ecx + edx + 0x700004], edi */
    U32((ecx + edx + 0x700004u), 0) = (uint32_t)(edi);
    /* 35407C: mov dword ptr [ecx + edx + 0x700008], edi */
    U32((ecx + edx + 0x700008u), 0) = (uint32_t)(edi);
    /* 354083: mov dword ptr [ecx + edx + 0x70000c], edi */
    U32((ecx + edx + 0x70000Cu), 0) = (uint32_t)(edi);
    /* 35408A: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 35408C: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35408E: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 354094: mov edx, dword ptr [ebx + 0x130] */
    edx = U32((ebx + 0x130u), 0);
    /* 35409A: mov dword ptr [edx + esi + 0xc0], 0x18 */
    U32((edx + esi + 0xC0u), 0) = (uint32_t)(0x18u);
    /* 3540A5: shl ecx, 0x18 */
    ecx = lf_shl(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3540A8: add edx, 0xc0 */
    edx = lf_add(&fl, edx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3540AE: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3540B3: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3540B5: or ecx, 0x80010000 */
    ecx = lf_logic(&fl, ecx | 0x80010000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3540BB: mov dword ptr [edx + esi + 4], ecx */
    U32((edx + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 3540BF: mov eax, dword ptr [ebx + 0x160] */
    eax = U32((ebx + 0x160u), 0);
    /* 3540C5: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 3540C8: mov dword ptr [ebx + 0x160], ecx */
    U32((ebx + 0x160u), 0) = (uint32_t)(ecx);
    /* 3540CE: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 3540D0: lea edx, [eax + 0x70000] */
    edx = (eax + 0x70000u);
    /* 3540D6: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3540D9: mov dword ptr [edx + ecx], 0x30 */
    U32((edx + ecx), 0) = (uint32_t)(0x30u);
    /* 3540E0: mov edx, eax */
    edx = eax;
    /* 3540E2: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3540E5: mov dword ptr [ecx + edx + 0x700004], edi */
    U32((ecx + edx + 0x700004u), 0) = (uint32_t)(edi);
    /* 3540EC: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3540EE: mov dword ptr [ecx + 0x700008], edi */
    U32((ecx + 0x700008u), 0) = (uint32_t)(edi);
    /* 3540F4: mov dword ptr [ecx + 0x70000c], edi */
    U32((ecx + 0x70000Cu), 0) = (uint32_t)(edi);
    /* 3540FA: mov ecx, dword ptr [ebx + 0x100] */
    ecx = U32((ebx + 0x100u), 0);
    /* 354100: mov edx, dword ptr [ebx + 0x130] */
    edx = U32((ebx + 0x130u), 0);
    /* 354106: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 354108: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35410D: shl ecx, 0x18 */
    ecx = lf_shl(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 354110: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354112: mov dword ptr [edx + esi + 0xc8], 0x19 */
    U32((edx + esi + 0xC8u), 0) = (uint32_t)(0x19u);
    /* 35411D: add edx, 0xc8 */
    edx = lf_add(&fl, edx, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 354123: or ecx, 0x80010000 */
    ecx = lf_logic(&fl, ecx | 0x80010000u, 0xFFFFFFFFu, 0x80000000u);
    /* 354129: mov dword ptr [edx + esi + 4], ecx */
    U32((edx + esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 35412D: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 35412F: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 354133: mov dword ptr [ebp + 0x934], eax */
    U32((ebp + 0x934u), 0) = (uint32_t)(eax);
    /* 354139: mov edx, eax */
    edx = eax;
    /* 35413B: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 35413E: and eax, 0xfffffff */
    eax = lf_logic(&fl, eax & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 354143: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 354144: mov dword ptr [ebp + 0x1c20], ecx */
    U32((ebp + 0x1C20u), 0) = (uint32_t)(ecx);
    /* 35414A: mov dword ptr [0x360190], edx */
    U32(0x00360190u, 0) = (uint32_t)(edx);
    /* 354150: mov dword ptr [0x80000000], eax */
    U32(0x80000000u, 0) = (uint32_t)(eax);
    /* 354155: wbinvd  */
    /* 354157: mov edx, ebp */
    edx = ebp;
    /* 354159: call 0x351dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00351DD0)(edx);
    /* 35415E: mov ecx, dword ptr [ebp + 0x1c20] */
    ecx = U32((ebp + 0x1C20u), 0);
    /* 354164: mov eax, dword ptr [ecx + 0x44] */
    eax = U32((ecx + 0x44u), 0);
    /* 354167: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 35416A: xor edx, eax */
    edx = lf_logic(&fl, edx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35416C: test edx, 0xfffffff */
    (void)lf_logic(&fl, edx & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 354172: je 0x3541a7 */
    if (CC_E(fl)) goto L_3541A7;
    /* 354174: mov edx, ecx */
    edx = ecx;
    /* 354176: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 354179: and ecx, 0xfffffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35417F: mov esi, 0x190 */
    esi = 0x190u;
L_354184: ;
    /* 354184: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 354188: jmp 0x354190 */
    goto L_354190;
L_354190: ;
    /* 354190: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 354194: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 354195: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 354199: jne 0x354190 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_354190; }
    /* 35419B: mov eax, dword ptr [edx + 0x44] */
    eax = U32((edx + 0x44u), 0);
    /* 35419E: and eax, 0xfffffff */
    eax = lf_logic(&fl, eax & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3541A3: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3541A5: jne 0x354184 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_354184; }
L_3541A7: ;
    /* 3541A7: mov dword ptr [0x80000000], 0xdeadbeef */
    U32(0x80000000u, 0) = (uint32_t)(0xDEADBEEFu);
    /* 3541B1: call 0x353400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00353400)();
    /* 3541B6: mov ecx, dword ptr [esp + 0xd0] */
    ecx = P_U32((esp + 0xD0u), 0);
    /* 3541BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3541BE: mov edi, ebp */
    edi = ebp;
    /* 3541C0: call 0x354750 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00354750)(edi, P_U32(esp, 0));
    esp += 4;
    /* 3541C5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3541C7: jl 0x35433b */
    if (CC_L(fl)) goto L_35433B;
    /* 3541CD: mov esi, dword ptr [ebp + 0x1a18] */
    esi = U32((ebp + 0x1A18u), 0);
    /* 3541D3: call 0x34cdb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CDB0)(esi);
    /* 3541D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3541D9: mov eax, dword ptr [esp + 0xd4] */
    eax = P_U32((esp + 0xD4u), 0);
    /* 3541E0: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 3541E3: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* 3541E6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3541E7: mov edx, dword ptr [eax + 0x2c] */
    edx = U32((eax + 0x2Cu), 0);
    /* 3541EA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3541EB: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 3541EE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3541EF: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 3541F1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3541F2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3541F3: mov esi, ebx */
    esi = ebx;
    /* 3541F5: call 0x357a61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00357A61)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 3541FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3541FC: jl 0x35433b */
    if (CC_L(fl)) goto L_35433B;
    /* 354202: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 354204: call 0x351830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351830)(P_U32(esp, 0));
    esp += 4;
    /* 354209: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 35420E: mov eax, dword ptr [eax + 0x934] */
    eax = U32((eax + 0x934u), 0);
    /* 354214: jmp 0x354220 */
    goto L_354220;
L_354220: ;
    /* 354220: mov ecx, dword ptr [eax + 0x3240] */
    ecx = U32((eax + 0x3240u), 0);
    /* 354226: cmp ecx, dword ptr [eax + 0x3244] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x3244u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35422C: jne 0x354220 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_354220; }
    /* 35422E: mov esi, dword ptr [eax + 0x400700] */
    esi = U32((eax + 0x400700u), 0);
    /* 354234: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 354236: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 354238: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 35423B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35423D: jne 0x354220 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_354220; }
    /* 35423F: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 354241: mov dword ptr [ebp + 0x794], 0x35d548 */
    U32((ebp + 0x794u), 0) = (uint32_t)(0x35D548u);
    /* 35424B: call 0x34fa70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034FA70)(P_U32(esp, 0));
    esp += 4;
    /* 354250: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 354252: call 0x34fa70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034FA70)(P_U32(esp, 0));
    esp += 4;
    /* 354257: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354259: mov ecx, 0x46 */
    ecx = 0x46u;
    /* 35425E: mov edi, 0x35d720 */
    edi = 0x35D720u;
    /* 354263: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 354265: mov dword ptr [0x35d724], 0x10 */
    U32(0x0035D724u, 0) = (uint32_t)(0x10u);
    /* 35426F: mov ecx, dword ptr [ebp + 0x1a20] */
    ecx = U32((ebp + 0x1A20u), 0);
    /* 354275: mov edx, dword ptr [ebp + 0x1a14] */
    edx = U32((ebp + 0x1A14u), 0);
    /* 35427B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35427C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35427D: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 354282: call 0x353520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00353520)();
    /* 354287: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 354289: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 35428E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 354290: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 354292: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 354294: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 354296: call 0x34c680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034C680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 35429B: mov eax, dword ptr fs:[0x20] */
    eax = U32(0x00002020u, 0);
    /* 3542A1: mov eax, dword ptr [eax + 0x250] */
    eax = U32((eax + 0x250u), 0);
    /* 3542A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3542A9: je 0x3542ef */
    if (CC_E(fl)) goto L_3542EF;
    /* 3542AB: mov eax, dword ptr [eax + 0x20] */
    eax = U32((eax + 0x20u), 0);
    /* 3542AE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3542B0: je 0x3542ef */
    if (CC_E(fl)) goto L_3542EF;
    /* 3542B2: lea ecx, [ebp + 0x1de4] */
    ecx = (ebp + 0x1DE4u);
    /* 3542B8: lea edx, [ebp + 0x2478] */
    edx = (ebp + 0x2478u);
    /* 3542BE: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 3542C1: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 3542C3: mov ecx, dword ptr [ebp + 0x1a18] */
    ecx = U32((ebp + 0x1A18u), 0);
    /* 3542C9: lea edx, [ebp + 0x8d4] */
    edx = (ebp + 0x8D4u);
    /* 3542CF: add ebp, 0x8dc */
    ebp = lf_add(&fl, ebp, 0x8DCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3542D5: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 3542D8: mov dword ptr [eax + 0xc], ebx */
    U32((eax + 0xCu), 0) = (uint32_t)(ebx);
    /* 3542DB: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 3542DE: mov dword ptr [eax + 0x18], ebp */
    U32((eax + 0x18u), 0) = (uint32_t)(ebp);
    /* 3542E1: mov dword ptr [eax + 0x1c], 0x34e8d0 */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x34E8D0u);
    /* 3542E8: mov dword ptr [eax + 0x20], 0xabcdef00 */
    U32((eax + 0x20u), 0) = (uint32_t)(0xABCDEF00u);
L_3542EF: ;
    /* 3542EF: mov esi, 5 */
    esi = 0x5u;
    /* 3542F4: call 0x34e840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034E840)(esi);
    /* 3542F9: mov ecx, dword ptr [0x35d540] */
    ecx = U32(0x0035D540u, 0);
    /* 3542FF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 354301: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 354306: je 0x354312 */
    if (CC_E(fl)) goto L_354312;
    /* 354308: mov ecx, dword ptr [0x35d534] */
    ecx = U32(0x0035D534u, 0);
    /* 35430E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 354310: je 0x354339 */
    if (CC_E(fl)) goto L_354339;
L_354312: ;
    /* 354312: mov eax, dword ptr [eax + 0x1c28] */
    eax = U32((eax + 0x1C28u), 0);
    /* 354318: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 35431A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 35431C: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 35431E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35431F: call dword ptr [0x36bcf4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32(0x0036BCF4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 354325: mov dword ptr [0x35d540], 1 */
    U32(0x0035D540u, 0) = (uint32_t)(0x1u);
    /* 35432F: mov dword ptr [0x35d534], 0 */
    U32(0x0035D534u, 0) = (uint32_t)(0x0u);
L_354339: ;
    /* 354339: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_35433B: ;
    /* 35433B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_35433C: ;
    /* 35433C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35433D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35433E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35433F: add esp, 0xb8 */
    esp = lf_add(&fl, esp, 0xB8u, 0xFFFFFFFFu, 0x80000000u);
    /* 354345: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
