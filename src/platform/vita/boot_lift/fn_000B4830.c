/* 0x000B4830 — elevado automáticamente de 182 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063D00(void);
extern void fn_000CD690(void);
extern void fn_001D0348(void);
extern void fn_00211070(void);
extern void fn_0031AE71(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000B4830(uint32_t esi)
{
    XB_COV(2462);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(3200), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 3200 - 4;
    P_U32(esp, 0) = 0;
L_B4830: ;
    /* B4830: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4831: mov ebp, esp */
    ebp = esp;
    /* B4833: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* B4836: sub esp, 0xc04 */
    esp = lf_sub(&fl, esp, 0xC04u, 0xFFFFFFFFu, 0x80000000u);
    /* B483C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B483D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B483F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B4841: mov edi, 0x551160 */
    edi = 0x551160u;
    /* B4846: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B484B: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B484E: jne 0xb48ca */
    if (CC_NE(fl)) goto L_B48CA;
    /* B4850: mov eax, dword ptr [esi + 0x380] */
    eax = U32((esi + 0x380u), 0);
    /* B4856: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* B4859: je 0xb48a5 */
    if (CC_E(fl)) goto L_B48A5;
    /* B485B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B485C: je 0xb4880 */
    if (CC_E(fl)) goto L_B4880;
    /* B485E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B485F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B4861: je 0xb4876 */
    if (CC_E(fl)) goto L_B4876;
    /* B4863: mov eax, dword ptr [0x57c074] */
    eax = U32(0x0057C074u, 0);
    /* B4868: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4869: call 0x211070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211070)(P_U32(esp, 0), P_U32(esp, 4));
    /* B486E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B4871: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B4872: mov esp, ebp */
    esp = ebp;
    /* B4874: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B4875: ret  */
    goto Lret;
L_B4876: ;
    /* B4876: call 0x31ae71 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0031AE71)(ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36)); esp += 4;
    /* B487B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B487C: mov esp, ebp */
    esp = ebp;
    /* B487E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B487F: ret  */
    goto Lret;
L_B4880: ;
    /* B4880: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4882: mov ecx, 0x300 */
    ecx = 0x300u;
    /* B4887: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* B488B: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* B488D: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* B4891: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4892: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4893: mov dword ptr [esp + 0x10], 9 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x9u);
    /* B489B: call 0x1d0348 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D0348)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B48A0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B48A1: mov esp, ebp */
    esp = ebp;
    /* B48A3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B48A4: ret  */
    goto Lret;
L_B48A5: ;
    /* B48A5: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* B48A9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B48AB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B48AC: mov ecx, 0x300 */
    ecx = 0x300u;
    /* B48B1: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* B48B5: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* B48B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B48B8: mov dword ptr [esp + 0x10], 7 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x7u);
    /* B48C0: call 0x1d0348 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D0348)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B48C5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B48C6: mov esp, ebp */
    esp = ebp;
    /* B48C8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B48C9: ret  */
    goto Lret;
L_B48CA: ;
    /* B48CA: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* B48CD: jne 0xb48e1 */
    if (CC_NE(fl)) goto L_B48E1;
    /* B48CF: mov ecx, dword ptr [esi + 0x37c] */
    ecx = U32((esi + 0x37Cu), 0);
    /* B48D5: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* B48D7: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* B48DC: call 0x63d00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00063D00)(eax, ecx, edx);
L_B48E1: ;
    /* B48E1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B48E2: mov esp, ebp */
    esp = ebp;
    /* B48E4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B48E5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
