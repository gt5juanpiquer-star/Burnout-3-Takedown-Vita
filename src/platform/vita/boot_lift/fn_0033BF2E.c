/* 0x0033BF2E — elevado automáticamente de 10886 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033E332(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0033BF2E(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t ebp, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8117);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(8608), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 8608 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_33BF2E: ;
    /* 33BF2E: mov ecx, dword ptr [0x41d04c] */
    ecx = U32(0x0041D04Cu, 0);
    /* 33BF34: jmp 0x33e87f */
    goto L_33E87F;
L_33E87F: ;
    /* 33E87F: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E882: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E883: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E884: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E885: mov esi, ecx */
    esi = ecx;
    /* 33E887: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 33E889: cmp dword ptr [esi + 0xaf0], 4 */
    (void)lf_sub(&fl, U32((esi + 0xAF0u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E890: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E891: jne 0x33e8fe */
    if (CC_NE(fl)) goto L_33E8FE;
    /* 33E893: mov edi, dword ptr [esi + 0x1d8] */
    edi = U32((esi + 0x1D8u), 0);
    /* 33E899: add edi, 0x19 */
    edi = lf_add(&fl, edi, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E89C: mov ebx, 0x103 */
    ebx = 0x103u;
    /* 33E8A1: jmp 0x33e8ce */
    goto L_33E8CE;
L_33E8A3: ;
    /* 33E8A3: cmp dword ptr [esi + 0x1d8], edi */
    (void)lf_sub(&fl, U32((esi + 0x1D8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33E8A9: ja 0x33e8dc */
    if (CC_A(fl)) goto L_33E8DC;
    /* 33E8AB: or dword ptr [esp + 0x1c], 0xffffffff */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, P_U32((esp + 0x1Cu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 33E8B0: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 33E8B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E8B5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E8B6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33E8B8: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 33E8BA: push dword ptr [esi + 0xaf8] */
    { uint32_t lf_v = U32((esi + 0xAF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E8C0: mov dword ptr [esp + 0x2c], 0xfffe7960 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0xFFFE7960u);
    /* 33E8C8: call dword ptr [0x36bc8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BC8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_33E8CE: ;
    /* 33E8CE: mov eax, dword ptr [esi + 0xd1c] */
    eax = U32((esi + 0xD1Cu), 0);
    /* 33E8D4: cmp dword ptr [eax + 0xa48], ebx */
    (void)lf_sub(&fl, U32((eax + 0xA48u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E8DA: je 0x33e8a3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_33E8A3; }
L_33E8DC: ;
    /* 33E8DC: mov eax, dword ptr [esi + 0xd1c] */
    eax = U32((esi + 0xD1Cu), 0);
    /* 33E8E2: mov ecx, dword ptr [eax + 0xa50] */
    ecx = U32((eax + 0xA50u), 0);
    /* 33E8E8: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 33E8EA: je 0x33e8fe */
    if (CC_E(fl)) goto L_33E8FE;
    /* 33E8EC: call dword ptr [0x36bbf4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BBF4u, 0))(ecx, edx);
    /* 33E8F2: mov eax, dword ptr [esi + 0xd1c] */
    eax = U32((esi + 0xD1Cu), 0);
    /* 33E8F8: mov dword ptr [eax + 0xa50], ebp */
    U32((eax + 0xA50u), 0) = (uint32_t)(ebp);
L_33E8FE: ;
    /* 33E8FE: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33E904: lea edi, [esi + 0xaf8] */
    edi = (esi + 0xAF8u);
    /* 33E90A: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 33E90C: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 33E90E: mov byte ptr [esp + 0x18], al */
    P_U8((esp + 0x18u), 0) = (uint8_t)(LO8(eax));
    /* 33E912: mov dword ptr [esi + 0xaf0], ebp */
    U32((esi + 0xAF0u), 0) = (uint32_t)(ebp);
    /* 33E918: mov dword ptr [esi + 0xaf4], ebp */
    U32((esi + 0xAF4u), 0) = (uint32_t)(ebp);
    /* 33E91E: je 0x33e928 */
    if (CC_E(fl)) goto L_33E928;
    /* 33E920: call dword ptr [0x36bbf4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BBF4u, 0))(ecx, edx);
    /* 33E926: mov dword ptr [edi], ebp */
    U32((edi), 0) = (uint32_t)(ebp);
L_33E928: ;
    /* 33E928: lea ebx, [esi + 0xb48] */
    ebx = (esi + 0xB48u);
    /* 33E92E: mov dword ptr [esp + 0x14], 4 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x4u);
L_33E936: ;
    /* 33E936: mov edi, ebx */
    edi = ebx;
    /* 33E938: mov dword ptr [esp + 0x10], 3 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x3u);
L_33E940: ;
    /* 33E940: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 33E942: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 33E944: je 0x33e94c */
    if (CC_E(fl)) goto L_33E94C;
    /* 33E946: call dword ptr [0x36bbf4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BBF4u, 0))(ecx, edx);
L_33E94C: ;
    /* 33E94C: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E94F: dec dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 33E953: jne 0x33e940 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33E940; }
    /* 33E955: add ebx, 0x80 */
    ebx = lf_add(&fl, ebx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E95B: dec dword ptr [esp + 0x14] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x14u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 33E95F: jne 0x33e936 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33E936; }
    /* 33E961: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E963: mov ecx, 0x80 */
    ecx = 0x80u;
    /* 33E968: lea edi, [esi + 0xb00] */
    edi = (esi + 0xB00u);
    /* 33E96E: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33E970: mov edi, dword ptr [esi + 0xd1c] */
    edi = U32((esi + 0xD1Cu), 0);
    /* 33E976: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 33E978: mov dword ptr [esi + 0xd00], ebp */
    U32((esi + 0xD00u), 0) = (uint32_t)(ebp);
    /* 33E97E: mov dword ptr [esi + 0xd04], ebp */
    U32((esi + 0xD04u), 0) = (uint32_t)(ebp);
    /* 33E984: mov dword ptr [esi + 0xd08], ebp */
    U32((esi + 0xD08u), 0) = (uint32_t)(ebp);
    /* 33E98A: mov dword ptr [esi + 0xd0c], ebp */
    U32((esi + 0xD0Cu), 0) = (uint32_t)(ebp);
    /* 33E990: je 0x33e999 */
    if (CC_E(fl)) goto L_33E999;
    /* 33E992: mov ecx, 0x295 */
    ecx = 0x295u;
    /* 33E997: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_33E999: ;
    /* 33E999: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33E99B: mov ecx, esi */
    ecx = esi;
    /* 33E99D: call 0x33e332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033E332)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33E9A2: mov cl, byte ptr [esp + 0x18] */
    SET_LO8(ecx, P_U8((esp + 0x18u), 0));
    /* 33E9A6: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33E9AC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33E9AD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33E9AE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 33E9AF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33E9B0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E9B3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
