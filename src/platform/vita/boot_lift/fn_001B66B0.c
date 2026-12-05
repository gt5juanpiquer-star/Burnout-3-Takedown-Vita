/* 0x001B66B0 — elevado automáticamente de 247 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033974B(void);
extern void fn_0033978E(void);
extern void fn_00339C64(void);
extern void fn_0033A611(void);
extern void fn_0033A620(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001B66B0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3859);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    esp = lf_base + 448 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1B66B0: ;
    /* 1B66B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B66B1: mov ebp, esp */
    ebp = esp;
    /* 1B66B3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B66B6: sub esp, 0x124 */
    esp = lf_sub(&fl, esp, 0x124u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B66BC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B66BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B66BE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B66C0: mov esi, ecx */
    esi = ecx;
    /* 1B66C2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B66C3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B66C5: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 1B66C9: mov ecx, 0x40 */
    ecx = 0x40u;
    /* 1B66CE: lea edi, [esp + 0x2c] */
    edi = (esp + 0x2Cu);
    /* 1B66D2: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1B66D4: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1B66D8: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B66DA: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1B66DE: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 1B66E2: jbe 0x1b66fb */
    if (CC_BE(fl)) goto L_1B66FB;
    /* 1B66E4: mov edx, dword ptr [esi + 0xd0] */
    edx = U32((esi + 0xD0u), 0);
    /* 1B66EA: lea ebx, [ebx] */
    ebx = (ebx);
L_1B66F0: ;
    /* 1B66F0: cmp dword ptr [esp + eax*4 + 0x2c], edx */
    (void)lf_sub(&fl, U32((esp + eax * 4 + 0x2Cu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B66F4: je 0x1b66fb */
    if (CC_E(fl)) goto L_1B66FB;
    /* 1B66F6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B66F7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B66F9: jb 0x1b66f0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1B66F0; }
L_1B66FB: ;
    /* 1B66FB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B66FD: jne 0x1b6712 */
    if (CC_NE(fl)) goto L_1B6712;
    /* 1B66FF: cmp ecx, 0x40 */
    (void)lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6702: jae 0x1b6712 */
    if (CC_AE(fl)) goto L_1B6712;
    /* 1B6704: mov ecx, dword ptr [esi + 0xd0] */
    ecx = U32((esi + 0xD0u), 0);
    /* 1B670A: mov dword ptr [esp + eax*4 + 0x2c], ecx */
    U32((esp + eax * 4 + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1B670E: inc dword ptr [esp + 0x28] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x28u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1B6712: ;
    /* 1B6712: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1B6716: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6717: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6718: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6719: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1B671D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B671E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B671F: call 0x33974b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0033974B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1B6724: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6727: jne 0x1b679c */
    if (CC_NE(fl)) goto L_1B679C;
    /* 1B6729: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1B672C: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1B6730: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6731: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1B6734: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1B6738: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6739: mov edx, dword ptr [esi + 0xd0] */
    edx = U32((esi + 0xD0u), 0);
    /* 1B673F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6740: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6741: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6742: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6743: mov dword ptr [esp + 0x24], 0x10 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x10u);
    /* 1B674B: call 0x33978e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_0033978E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1B6750: mov edi, eax */
    edi = eax;
    /* 1B6752: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6754: jge 0x1b6766 */
    if (CC_GE(fl)) goto L_1B6766;
    /* 1B6756: call 0x339c64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339C64)();
    /* 1B675B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B675D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B675E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B675F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B6760: mov esp, ebp */
    esp = ebp;
    /* 1B6762: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B6763: ret 0xc */
    goto Lret;
L_1B6766: ;
    /* 1B6766: jle 0x1b6791 */
    if (CC_LE(fl)) goto L_1B6791;
    /* 1B6768: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1B676C: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1B676F: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1B6772: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6773: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1B6775: call 0x33a620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033A620)(P_U32(esp, 0));
    esp += 4;
    /* 1B677A: mov edx, dword ptr [esp + 0x1a] */
    edx = P_U32((esp + 0x1Au), 0);
    /* 1B677E: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1B6781: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6782: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1B6784: call 0x33a611 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033A611)(P_U32(esp, 0));
    esp += 4;
    /* 1B6789: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1B678C: movzx eax, ax */
    eax = LO16(eax);
    /* 1B678F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_1B6791: ;
    /* 1B6791: mov eax, edi */
    eax = edi;
    /* 1B6793: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B6794: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B6795: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B6796: mov esp, ebp */
    esp = ebp;
    /* 1B6798: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B6799: ret 0xc */
    goto Lret;
L_1B679C: ;
    /* 1B679C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B679D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B679E: mov eax, ebx */
    eax = ebx;
    /* 1B67A0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B67A1: mov esp, ebp */
    esp = ebp;
    /* 1B67A3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B67A4: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
