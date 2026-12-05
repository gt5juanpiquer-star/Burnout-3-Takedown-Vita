/* 0x00363884 — elevado automáticamente de 379 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00363A6B(void);
extern void fn_00363CE0(void);
extern void fn_00363D41(void);
extern void fn_00363D4C(void);
extern void fn_00366620(void);
extern void fn_00367AF1(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00363884(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8687);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_363884: ;
    /* 363884: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363885: mov ebp, esp */
    ebp = esp;
    /* 363887: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363888: dec byte ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xCu), 0) = (uint8_t)(lf_dec(&fl, U8((ebp + 0xCu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 36388B: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 36388E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36388F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363890: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 363893: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363894: movzx edi, byte ptr [ebp + 0xc] */
    edi = U8((ebp + 0xCu), 0);
    /* 363898: mov dword ptr [esi + 0x45c], edi */
    U32((esi + 0x45Cu), 0) = (uint32_t)(edi);
    /* 36389E: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 3638A1: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 3638A4: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 3638A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3638A8: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 3638AB: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3638AD: call 0x363d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00363D41)(P_U32(esp, 0));
    esp += 4;
    /* 3638B2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3638B3: call 0x363d4c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00363D4C)(P_U32(esp, 0));
    esp += 4;
    /* 3638B8: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 3638BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3638BB: push 0x368634 */
    esp -= 4;
    P_U32(esp, 0) = 0x368634u;
    /* 3638C0: lea eax, [esi + 0x440] */
    eax = (esi + 0x440u);
    /* 3638C6: mov dword ptr [ebx + 0x48], 0x1200 */
    U32((ebx + 0x48u), 0) = (uint32_t)(0x1200u);
    /* 3638CD: mov dword ptr [ebx + 0x4c], 0 */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(0x0u);
    /* 3638D4: mov dword ptr [ebx + 0x50], 0x80000000 */
    U32((ebx + 0x50u), 0) = (uint32_t)(0x80000000u);
    /* 3638DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3638DC: call dword ptr [0x36bc90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3638E2: mov eax, dword ptr [edi*4 + 0x755044] */
    eax = U32((edi * 4 + 0x755044u), 0);
    /* 3638E9: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 3638EC: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 3638EF: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3638F2: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 3638F8: mov byte ptr [ebp + 0xf], al */
    U8((ebp + 0xFu), 0) = (uint8_t)(LO8(eax));
    /* 3638FB: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3638FE: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 363901: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 363904: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 363906: call dword ptr [0x36bcdc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCDCu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 36390C: mov ecx, esi */
    ecx = esi;
    /* 36390E: call 0x363ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00363CE0)(ecx);
    /* 363913: mov dword ptr [ebx + 4], 0xbe */
    U32((ebx + 0x4u), 0) = (uint32_t)(0xBEu);
    /* 36391A: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* 36391D: and eax, 0xa772eed8 */
    eax = lf_logic(&fl, eax & 0xA772EED8u, 0xFFFFFFFFu, 0x80000000u);
    /* 363922: or eax, 0x27722ed8 */
    eax = lf_logic(&fl, eax | 0x27722ED8u, 0xFFFFFFFFu, 0x80000000u);
    /* 363927: mov ecx, eax */
    ecx = eax;
    /* 363929: not ecx */
    ecx = ~ecx;
    /* 36392B: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36392D: and ecx, 0x7fffffff */
    ecx = lf_logic(&fl, ecx & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 363933: not eax */
    eax = ~eax;
    /* 363935: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 363937: mov dword ptr [ebx + 0x34], ecx */
    U32((ebx + 0x34u), 0) = (uint32_t)(ecx);
    /* 36393A: mov eax, dword ptr [0x36bc70] */
    eax = U32(0x0036BC70u, 0);
    /* 36393F: test byte ptr [eax], 1 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x1u, 0xFFu, 0x80u);
    /* 363942: jne 0x363987 */
    if (CC_NE(fl)) goto L_363987;
    /* 363944: mov dword ptr [ebp + 8], 2 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x2u);
L_36394B: ;
    /* 36394B: call 0x366620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00366620)();
    /* 363950: mov edx, eax */
    edx = eax;
    /* 363952: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 363954: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 363956: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 363957: mov edi, edx */
    edi = edx;
    /* 363959: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 36395B: mov eax, edx */
    eax = edx;
    /* 36395D: sub eax, dword ptr [0x755040] */
    eax = lf_sub(&fl, eax, U32(0x00755040u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 363963: mov ecx, esi */
    ecx = esi;
    /* 363965: mov dword ptr [edx + 0x14], eax */
    U32((edx + 0x14u), 0) = (uint32_t)(eax);
    /* 363968: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 36396A: and eax, 0xf808ffff */
    eax = lf_logic(&fl, eax & 0xF808FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 36396F: or eax, 0x80000 */
    eax = lf_logic(&fl, eax | 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 363974: mov byte ptr [edx + 0x11], 0 */
    U8((edx + 0x11u), 0) = (uint8_t)(0x0u);
    /* 363978: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 36397A: call 0x367af1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00367AF1)(ecx, edx);
    /* 36397F: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 363982: jne 0x36394b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_36394B; }
    /* 363984: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
L_363987: ;
    /* 363987: mov cl, byte ptr [ebp + 0xf] */
    SET_LO8(ecx, U8((ebp + 0xFu), 0));
    /* 36398A: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 363990: imul edi, edi, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 363993: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 363996: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 363998: mov cl, byte ptr [eax + 0x24] */
    SET_LO8(ecx, U8((eax + 0x24u), 0));
    /* 36399B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 36399D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 36399F: lea edi, [edi + 0x755080] */
    edi = (edi + 0x755080u);
    /* 3639A5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3639A6: push dword ptr [eax + 0x1c] */
    { uint32_t lf_v = U32((eax + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3639A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3639AA: push 0x367f60 */
    esp -= 4;
    P_U32(esp, 0) = 0x367F60u;
    /* 3639AF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3639B0: call dword ptr [0x36bcd8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn7, U32(0x0036BCD8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 3639B6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3639B7: call dword ptr [0x36bcd4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCD4u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3639BD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3639BF: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3639C0: lea ecx, [esi + 0x4c0] */
    ecx = (esi + 0x4C0u);
    /* 3639C6: lea eax, [esi + 0x4c8] */
    eax = (esi + 0x4C8u);
    /* 3639CC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3639CD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3639CE: mov dword ptr [ecx], 0x36694a */
    U32((ecx), 0) = (uint32_t)(0x36694Au);
    /* 3639D4: mov dword ptr [esi + 0x4c4], edx */
    U32((esi + 0x4C4u), 0) = (uint32_t)(edx);
    /* 3639DA: mov dword ptr [esi + 0x4cc], eax */
    U32((esi + 0x4CCu), 0) = (uint32_t)(eax);
    /* 3639E0: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 3639E2: call dword ptr [0x36bc74] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC74u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3639E8: mov ecx, esi */
    ecx = esi;
    /* 3639EA: mov dword ptr [ebx + 0x10], 0x80000033 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x80000033u);
    /* 3639F1: call 0x363a6b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00363A6B)(ecx);
    /* 3639F6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3639F7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3639F8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3639FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3639FB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3639FC: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
