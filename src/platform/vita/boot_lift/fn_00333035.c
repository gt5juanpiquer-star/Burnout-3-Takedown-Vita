/* 0x00333035 — elevado automáticamente de 1404 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D25F8(void);
extern void fn_0031B867(void);
extern void fn_0031B878(void);
extern void fn_00325BCE(void);
extern void fn_003260DB(void);
extern void fn_00326787(void);
extern void fn_0032C14D(void);
extern void fn_0032CE71(void);
extern void fn_0032D170(void);
extern void fn_0032D378(void);
extern void fn_0032D3F5(void);
extern void fn_003326CA(void);
extern void fn_003327CA(void);
extern void fn_00332979(void);
extern void fn_00332DD8(void);
extern void fn_00332E73(void);
extern void fn_00332F94(void);
extern void fn_003396D9(void);
extern void fn_00339705(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00333035(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7963);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(896), esp;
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
    esp = lf_base + 896 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_333035: ;
    /* 333035: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333036: mov ebp, esp */
    ebp = esp;
    /* 333038: sub esp, 0x124 */
    esp = lf_sub(&fl, esp, 0x124u, 0xFFFFFFFFu, 0x80000000u);
    /* 33303E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33303F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333040: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 333043: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 333046: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 333049: mov ebx, ecx */
    ebx = ecx;
    /* 33304B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33304C: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 33304F: je 0x333360 */
    if (CC_E(fl)) goto L_333360;
    /* 333055: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 333056: je 0x3333df */
    if (CC_E(fl)) goto L_3333DF;
    /* 33305C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33305D: je 0x3331eb */
    if (CC_E(fl)) goto L_3331EB;
    /* 333063: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 333064: jne 0x33357a */
    if (CC_NE(fl)) goto L_33357A;
    /* 33306A: lea edi, [esi + 0x98] */
    edi = (esi + 0x98u);
    /* 333070: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333071: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 333076: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33307B: je 0x333085 */
    if (CC_E(fl)) goto L_333085;
    /* 33307D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33307F: jge 0x33357a */
    if (CC_GE(fl)) goto L_33357A;
L_333085: ;
    /* 333085: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 333087: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333088: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 33308B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33308C: lea ecx, [ebp - 0x24] */
    ecx = (ebp + 0xFFFFFFDCu);
    /* 33308F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333090: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* 333093: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333094: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333095: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333096: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333097: mov ecx, ebx */
    ecx = ebx;
    /* 333099: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 33309C: call 0x3260db */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_003260DB)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 3330A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3330A2: mov ecx, ebx */
    ecx = ebx;
    /* 3330A4: call 0x32ce71 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CE71)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3330A9: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 3330AC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3330AE: mov dword ptr [esi + 0x8f0], eax */
    U32((esi + 0x8F0u), 0) = (uint32_t)(eax);
    /* 3330B4: je 0x333535 */
    if (CC_E(fl)) goto L_333535;
    /* 3330BA: cmp eax, 0x3000 */
    (void)lf_sub(&fl, eax, 0x3000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3330BF: jae 0x333535 */
    if (CC_AE(fl)) goto L_333535;
    /* 3330C5: mov byte ptr [eax + esi + 0x8f4], 0 */
    U8((eax + esi + 0x8F4u), 0) = (uint8_t)(0x0u);
    /* 3330CD: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3330D0: mov ecx, ebx */
    ecx = ebx;
    /* 3330D2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3330D3: call 0x332f94 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00332F94)(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 3330D8: cmp eax, 0x8015191a */
    (void)lf_sub(&fl, eax, 0x8015191Au, 0xFFFFFFFFu, 0x80000000u);
    /* 3330DD: jne 0x3331d0 */
    if (CC_NE(fl)) goto L_3331D0;
    /* 3330E3: inc dword ptr [esi + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3330E6: cmp dword ptr [esi + 0x14], 5 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 3330EA: ja 0x333535 */
    if (CC_A(fl)) goto L_333535;
    /* 3330F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3330F1: mov ecx, ebx */
    ecx = ebx;
    /* 3330F3: call 0x332dd8 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00332DD8)(P_U32(esp, 0)); esp += 4;
    /* 3330F8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3330FA: mov ax, word ptr [esi + 0x3e] */
    SET_LO16(eax, U16((esi + 0x3Eu), 0));
    /* 3330FE: mov ecx, ebx */
    ecx = ebx;
    /* 333100: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333101: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333102: call 0x332979 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00332979)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 333107: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 333109: lea edi, [ebp - 0x14] */
    edi = (ebp + 0xFFFFFFECu);
    /* 33310C: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33310D: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33310E: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33310F: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 333110: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 333113: or dword ptr [ebp - 0x10], 0xffffffff */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 333117: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 33311A: mov ax, word ptr [esi + 0x42] */
    SET_LO16(eax, U16((esi + 0x42u), 0));
    /* 33311E: mov word ptr [ebp - 8], ax */
    U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(LO16(eax));
    /* 333122: push 0x54 */
    esp -= 4;
    P_U32(esp, 0) = 0x54u;
    /* 333124: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 333126: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 333127: lea edi, [esi + 0x98] */
    edi = (esi + 0x98u);
    /* 33312D: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33312F: cmp dword ptr [esi + 0x1e8], eax */
    (void)lf_sub(&fl, U32((esi + 0x1E8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 333135: mov eax, dword ptr [0x3c6134] */
    eax = U32(0x003C6134u, 0);
    /* 33313A: mov dword ptr [ebp - 0x14], 0x58900000 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x58900000u);
    /* 333141: jne 0x333148 */
    if (CC_NE(fl)) goto L_333148;
    /* 333143: mov eax, dword ptr [0x3c6130] */
    eax = U32(0x003C6130u, 0);
L_333148: ;
    /* 333148: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333149: movzx eax, word ptr [esi + 0x42] */
    eax = U16((esi + 0x42u), 0);
    /* 33314D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33314E: movzx eax, byte ptr [esi + 0x3b] */
    eax = U8((esi + 0x3Bu), 0);
    /* 333152: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333153: movzx eax, byte ptr [esi + 0x3a] */
    eax = U8((esi + 0x3Au), 0);
    /* 333157: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333158: movzx eax, byte ptr [esi + 0x39] */
    eax = U8((esi + 0x39u), 0);
    /* 33315C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33315D: movzx eax, byte ptr [esi + 0x38] */
    eax = U8((esi + 0x38u), 0);
    /* 333161: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333162: push 0x773f44 */
    esp -= 4;
    P_U32(esp, 0) = 0x773F44u;
    /* 333167: lea eax, [ebp - 0x124] */
    eax = (ebp + 0xFFFFFEDCu);
    /* 33316D: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 333172: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333173: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 333178: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 33317B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33317D: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* 333180: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333181: lea ecx, [esi + 0x98] */
    ecx = (esi + 0x98u);
    /* 333187: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333188: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33318B: lea ecx, [esi + 0x2f0] */
    ecx = (esi + 0x2F0u);
    /* 333191: push 0x1388 */
    esp -= 4;
    P_U32(esp, 0) = 0x1388u;
    /* 333196: push dword ptr [esi + 0x2ec] */
    { uint32_t lf_v = U32((esi + 0x2ECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33319C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33319D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33319E: lea eax, [ebp - 0x124] */
    eax = (ebp + 0xFFFFFEDCu);
    /* 3331A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3331A5: push 0x3000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3000u;
    /* 3331AA: lea eax, [esi + 0x8f4] */
    eax = (esi + 0x8F4u);
    /* 3331B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3331B1: lea eax, [esi + 0x26c] */
    eax = (esi + 0x26Cu);
    /* 3331B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3331B8: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 3331BA: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 3331BC: mov ecx, ebx */
    ecx = ebx;
    /* 3331BE: call 0x326787 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00326787)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 56;
    /* 3331C3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3331C5: jge 0x33357a */
    if (CC_GE(fl)) goto L_33357A;
    /* 3331CB: jmp 0x333535 */
    goto L_333535;
L_3331D0: ;
    /* 3331D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3331D2: jl 0x333535 */
    if (CC_L(fl)) goto L_333535;
    /* 3331D8: mov dword ptr [esi + 0xc], 0x1500f0 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x1500F0u);
    /* 3331DF: mov dword ptr [esi + 0x10], 0x63 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x63u);
    /* 3331E6: jmp 0x33357a */
    goto L_33357A;
L_3331EB: ;
    /* 3331EB: lea edi, [esi + 0x98] */
    edi = (esi + 0x98u);
    /* 3331F1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3331F2: mov ecx, ebx */
    ecx = ebx;
    /* 3331F4: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3331F9: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3331FE: jne 0x33334e */
    if (CC_NE(fl)) goto L_33334E;
    /* 333204: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 333206: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333207: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 33320A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33320B: lea ecx, [ebp - 0x24] */
    ecx = (ebp + 0xFFFFFFDCu);
    /* 33320E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33320F: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* 333212: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333213: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333214: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333215: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333216: mov ecx, ebx */
    ecx = ebx;
    /* 333218: call 0x3260db */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_003260DB)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 33321D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33321E: mov ecx, ebx */
    ecx = ebx;
    /* 333220: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 333223: call 0x32ce71 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CE71)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 333228: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33322C: jl 0x333535 */
    if (CC_L(fl)) goto L_333535;
    /* 333232: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 333235: cmp eax, 0x3000 */
    (void)lf_sub(&fl, eax, 0x3000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33323A: mov dword ptr [esi + 0x8f0], eax */
    U32((esi + 0x8F0u), 0) = (uint32_t)(eax);
    /* 333240: jae 0x333535 */
    if (CC_AE(fl)) goto L_333535;
    /* 333246: mov byte ptr [eax + esi + 0x8f4], 0 */
    U8((eax + esi + 0x8F4u), 0) = (uint8_t)(0x0u);
    /* 33324E: cmp dword ptr [ebp + 8], 0xc8 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 333255: jne 0x333535 */
    if (CC_NE(fl)) goto L_333535;
    /* 33325B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33325C: mov ecx, ebx */
    ecx = ebx;
    /* 33325E: call 0x332e73 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00332E73)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); esp += 4;
    /* 333263: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 333265: jl 0x333535 */
    if (CC_L(fl)) goto L_333535;
    /* 33326B: and dword ptr [esi + 0x14], 0 */
    U32((esi + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33326F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 333271: mov ax, word ptr [esi + 0x3e] */
    SET_LO16(eax, U16((esi + 0x3Eu), 0));
    /* 333275: mov ecx, ebx */
    ecx = ebx;
    /* 333277: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333278: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333279: call 0x332979 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00332979)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 33327E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 333280: lea edi, [ebp - 0x14] */
    edi = (ebp + 0xFFFFFFECu);
    /* 333283: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 333284: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 333285: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 333286: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 333287: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 33328A: or dword ptr [ebp - 0x10], 0xffffffff */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 33328E: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 333291: mov ax, word ptr [esi + 0x42] */
    SET_LO16(eax, U16((esi + 0x42u), 0));
    /* 333295: mov word ptr [ebp - 8], ax */
    U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(LO16(eax));
    /* 333299: push 0x54 */
    esp -= 4;
    P_U32(esp, 0) = 0x54u;
    /* 33329B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33329D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33329E: lea edi, [esi + 0x98] */
    edi = (esi + 0x98u);
    /* 3332A4: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3332A6: cmp dword ptr [esi + 0x1e8], eax */
    (void)lf_sub(&fl, U32((esi + 0x1E8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3332AC: mov eax, dword ptr [0x3c6134] */
    eax = U32(0x003C6134u, 0);
    /* 3332B1: mov dword ptr [ebp - 0x14], 0x58900000 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x58900000u);
    /* 3332B8: jne 0x3332bf */
    if (CC_NE(fl)) goto L_3332BF;
    /* 3332BA: mov eax, dword ptr [0x3c6130] */
    eax = U32(0x003C6130u, 0);
L_3332BF: ;
    /* 3332BF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3332C0: movzx eax, word ptr [esi + 0x42] */
    eax = U16((esi + 0x42u), 0);
    /* 3332C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3332C5: movzx eax, byte ptr [esi + 0x3b] */
    eax = U8((esi + 0x3Bu), 0);
    /* 3332C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3332CA: movzx eax, byte ptr [esi + 0x3a] */
    eax = U8((esi + 0x3Au), 0);
    /* 3332CE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3332CF: movzx eax, byte ptr [esi + 0x39] */
    eax = U8((esi + 0x39u), 0);
    /* 3332D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3332D4: movzx eax, byte ptr [esi + 0x38] */
    eax = U8((esi + 0x38u), 0);
    /* 3332D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3332D9: push 0x773f44 */
    esp -= 4;
    P_U32(esp, 0) = 0x773F44u;
    /* 3332DE: lea eax, [ebp - 0x124] */
    eax = (ebp + 0xFFFFFEDCu);
    /* 3332E4: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 3332E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3332EA: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 3332EF: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 3332F2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3332F4: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* 3332F7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3332F8: lea ecx, [esi + 0x98] */
    ecx = (esi + 0x98u);
    /* 3332FE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3332FF: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333302: lea ecx, [esi + 0x2f0] */
    ecx = (esi + 0x2F0u);
    /* 333308: push 0x1388 */
    esp -= 4;
    P_U32(esp, 0) = 0x1388u;
    /* 33330D: push dword ptr [esi + 0x2ec] */
    { uint32_t lf_v = U32((esi + 0x2ECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333313: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333314: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333315: lea eax, [ebp - 0x124] */
    eax = (ebp + 0xFFFFFEDCu);
    /* 33331B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33331C: push 0x3000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3000u;
    /* 333321: lea eax, [esi + 0x8f4] */
    eax = (esi + 0x8F4u);
    /* 333327: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333328: lea eax, [esi + 0x26c] */
    eax = (esi + 0x26Cu);
    /* 33332E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33332F: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 333331: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 333333: mov ecx, ebx */
    ecx = ebx;
    /* 333335: call 0x326787 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00326787)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 56;
    /* 33333A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33333C: jl 0x333535 */
    if (CC_L(fl)) goto L_333535;
    /* 333342: mov dword ptr [esi + 0x10], 3 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x3u);
    /* 333349: jmp 0x33357a */
    goto L_33357A;
L_33334E: ;
    /* 33334E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 333350: jge 0x33357a */
    if (CC_GE(fl)) goto L_33357A;
    /* 333356: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333357: mov ecx, ebx */
    ecx = ebx;
    /* 333359: call 0x32ce71 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CE71)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33335E: jmp 0x333373 */
    goto L_333373;
L_333360: ;
    /* 333360: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 333362: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 333364: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 333366: call 0x3396d9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003396D9)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 33336B: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33336E: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* 333371: jne 0x33337f */
    if (CC_NE(fl)) goto L_33337F;
L_333373: ;
    /* 333373: mov dword ptr [esi + 0xc], 0x80151919 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x80151919u);
    /* 33337A: jmp 0x33357a */
    goto L_33357A;
L_33337F: ;
    /* 33337F: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 333381: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333382: push 0x4001 */
    esp -= 4;
    P_U32(esp, 0) = 0x4001u;
    /* 333387: push 0xffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFu;
    /* 33338C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33338D: call 0x339705 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00339705)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 333392: lea edi, [esi + 0x60] */
    edi = (esi + 0x60u);
    /* 333395: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333396: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333399: lea eax, [esi + 0x58] */
    eax = (esi + 0x58u);
    /* 33339C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33339E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3333A0: lea ecx, [esi + 0x8f4] */
    ecx = (esi + 0x8F4u);
    /* 3333A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3333A7: push dword ptr [esi + 0x34] */
    { uint32_t lf_v = U32((esi + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3333AA: mov dword ptr [esi + 0x5c], ecx */
    U32((esi + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 3333AD: mov ecx, ebx */
    ecx = ebx;
    /* 3333AF: mov dword ptr [eax], 0x3000 */
    U32((eax), 0) = (uint32_t)(0x3000u);
    /* 3333B5: call 0x32d3f5 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032D3F5)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); esp += 24;
    /* 3333BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3333BB: mov ecx, ebx */
    ecx = ebx;
    /* 3333BD: call 0x3326ca */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_003326CA)(ecx, P_U32(esp, 0)); esp += 4;
    /* 3333C2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3333C4: jl 0x333577 */
    if (CC_L(fl)) goto L_333577;
    /* 3333CA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3333CC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3333CD: mov ecx, ebx */
    ecx = ebx;
    /* 3333CF: call 0x32d378 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0032D378)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 3333D4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3333D6: jl 0x333373 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_333373; }
    /* 3333D8: mov dword ptr [esi + 0x10], 1 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x1u);
L_3333DF: ;
    /* 3333DF: lea eax, [esi + 0x60] */
    eax = (esi + 0x60u);
    /* 3333E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3333E3: mov ecx, ebx */
    ecx = ebx;
    /* 3333E5: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3333EA: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3333EF: jne 0x333547 */
    if (CC_NE(fl)) goto L_333547;
    /* 3333F5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3333F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3333F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3333F9: lea edi, [esi + 0x8f0] */
    edi = (esi + 0x8F0u);
    /* 3333FF: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 333401: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333402: lea eax, [esi + 0x60] */
    eax = (esi + 0x60u);
    /* 333405: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333406: mov ecx, ebx */
    ecx = ebx;
    /* 333408: call 0x32d170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0032D170)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
    /* 33340D: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 33340F: cmp edi, 0x3000 */
    (void)lf_sub(&fl, edi, 0x3000u, 0xFFFFFFFFu, 0x80000000u);
    /* 333415: jae 0x33342e */
    if (CC_AE(fl)) goto L_33342E;
    /* 333417: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333418: mov ecx, ebx */
    ecx = ebx;
    /* 33341A: mov byte ptr [edi + esi + 0x8f4], 0 */
    U8((edi + esi + 0x8F4u), 0) = (uint8_t)(0x0u);
    /* 333422: call 0x3327ca */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003327CA)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); esp += 4;
    /* 333427: cmp eax, 0x80151918 */
    (void)lf_sub(&fl, eax, 0x80151918u, 0xFFFFFFFFu, 0x80000000u);
    /* 33342C: jne 0x333448 */
    if (CC_NE(fl)) goto L_333448;
L_33342E: ;
    /* 33342E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 333430: lea eax, [esi + 0x60] */
    eax = (esi + 0x60u);
    /* 333433: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333434: mov ecx, ebx */
    ecx = ebx;
    /* 333436: call 0x32d378 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0032D378)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 33343B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33343D: jge 0x33357a */
    if (CC_GE(fl)) goto L_33357A;
    /* 333443: jmp 0x333373 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_333373; }
L_333448: ;
    /* 333448: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33344A: jl 0x333577 */
    if (CC_L(fl)) goto L_333577;
    /* 333450: push 0x54 */
    esp -= 4;
    P_U32(esp, 0) = 0x54u;
    /* 333452: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 333453: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 333455: lea ebx, [esi + 0x98] */
    ebx = (esi + 0x98u);
    /* 33345B: mov edi, ebx */
    edi = ebx;
    /* 33345D: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33345F: movzx eax, word ptr [esi + 0x40] */
    eax = U16((esi + 0x40u), 0);
    /* 333463: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333464: movzx eax, byte ptr [esi + 0x3b] */
    eax = U8((esi + 0x3Bu), 0);
    /* 333468: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333469: movzx eax, byte ptr [esi + 0x3a] */
    eax = U8((esi + 0x3Au), 0);
    /* 33346D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33346E: movzx eax, byte ptr [esi + 0x39] */
    eax = U8((esi + 0x39u), 0);
    /* 333472: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333473: movzx eax, byte ptr [esi + 0x38] */
    eax = U8((esi + 0x38u), 0);
    /* 333477: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333478: push 0x773f18 */
    esp -= 4;
    P_U32(esp, 0) = 0x773F18u;
    /* 33347D: lea eax, [ebp - 0xa4] */
    eax = (ebp + 0xFFFFFF5Cu);
    /* 333483: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 333488: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333489: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 33348E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 333491: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 333494: mov edi, eax */
    edi = eax;
    /* 333496: lea eax, [esi + 0x8f4] */
    eax = (esi + 0x8F4u);
    /* 33349C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33349D: mov dword ptr [ebx + 0xb0], eax */
    U32((ebx + 0xB0u), 0) = (uint32_t)(eax);
    /* 3334A3: mov dword ptr [ebx + 0xb4], 0x3000 */
    U32((ebx + 0xB4u), 0) = (uint32_t)(0x3000u);
    /* 3334AD: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 3334B2: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 3334B5: or dword ptr [ebx + 0x30], 0xffffffff */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x30u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 3334B9: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 3334BC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3334BE: mov dword ptr [ebx + 0xc], ecx */
    U32((ebx + 0xCu), 0) = (uint32_t)(ecx);
    /* 3334C1: mov dword ptr [ebx + 0x10], ecx */
    U32((ebx + 0x10u), 0) = (uint32_t)(ecx);
    /* 3334C4: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 3334C7: mov dword ptr [ebx + 0x34], eax */
    U32((ebx + 0x34u), 0) = (uint32_t)(eax);
    /* 3334CA: mov ax, word ptr [esi + 0x40] */
    SET_LO16(eax, U16((esi + 0x40u), 0));
    /* 3334CE: or dword ptr [ebx + 0x24], 0xffffffff */
    U32((ebx + 0x24u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x24u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 3334D2: mov word ptr [ebx + 0x38], ax */
    U16((ebx + 0x38u), 0) = (uint16_t)(LO16(eax));
    /* 3334D6: mov dword ptr [ebx + 0x28], ecx */
    U32((ebx + 0x28u), 0) = (uint32_t)(ecx);
    /* 3334D9: lea eax, [ebx + 0x104] */
    eax = (ebx + 0x104u);
    /* 3334DF: mov dword ptr [ebx + 0x18], 0x43900000 */
    U32((ebx + 0x18u), 0) = (uint32_t)(0x43900000u);
    /* 3334E6: mov dword ptr [ebx + 0x1c], 0x1388 */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(0x1388u);
    /* 3334ED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3334EE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3334EF: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 3334F2: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 3334F5: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 3334F8: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 3334FB: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 3334FE: mov dword ptr [eax + 4], 0x3256a0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x3256A0u);
    /* 333505: mov dword ptr [eax + 8], 0x325ef3 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x325EF3u);
    /* 33350C: mov dword ptr [eax + 0xc], 0x3256ef */
    U32((eax + 0xCu), 0) = (uint32_t)(0x3256EFu);
    /* 333513: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 333515: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333516: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333517: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33351A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33351B: lea eax, [ebp - 0xa4] */
    eax = (ebp + 0xFFFFFF5Cu);
    /* 333521: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333522: lea eax, [esi + 0x1ec] */
    eax = (esi + 0x1ECu);
    /* 333528: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333529: call 0x325bce */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00325BCE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24)); esp += 28;
    /* 33352E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 333530: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 333533: jge 0x33353e */
    if (CC_GE(fl)) goto L_33353E;
L_333535: ;
    /* 333535: mov dword ptr [esi + 0xc], 0x80151918 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x80151918u);
    /* 33353C: jmp 0x33357a */
    goto L_33357A;
L_33353E: ;
    /* 33353E: mov dword ptr [esi + 0x10], 2 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x2u);
    /* 333545: jmp 0x33357a */
    goto L_33357A;
L_333547: ;
    /* 333547: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 333549: jl 0x333373 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_333373; }
    /* 33354F: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 333554: cmp eax, dword ptr [esi + 0x1c] */
    (void)lf_sub(&fl, eax, U32((esi + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 333557: jb 0x33357a */
    if (CC_B(fl)) goto L_33357A;
    /* 333559: inc dword ptr [esi + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 33355C: cmp dword ptr [esi + 0x14], 6 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 333560: jb 0x33356b */
    if (CC_B(fl)) goto L_33356B;
    /* 333562: mov dword ptr [esi + 0xc], 0x80151917 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x80151917u);
    /* 333569: jmp 0x33357a */
    goto L_33357A;
L_33356B: ;
    /* 33356B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33356C: mov ecx, ebx */
    ecx = ebx;
    /* 33356E: call 0x3326ca */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_003326CA)(ecx, P_U32(esp, 0)); esp += 4;
    /* 333573: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 333575: jge 0x33357a */
    if (CC_GE(fl)) goto L_33357A;
L_333577: ;
    /* 333577: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
L_33357A: ;
    /* 33357A: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 33357D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33357F: je 0x3335a7 */
    if (CC_E(fl)) goto L_3335A7;
    /* 333581: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 333586: mov ebx, dword ptr [ebx + 0xc4] */
    ebx = U32((ebx + 0xC4u), 0);
    /* 33358C: jne 0x33359c */
    if (CC_NE(fl)) goto L_33359C;
    /* 33358E: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 333591: and eax, 0xffffffdf */
    eax = lf_logic(&fl, eax & 0xFFFFFFDFu, 0xFFFFFFFFu, 0x80000000u);
    /* 333594: or eax, 0x40 */
    eax = lf_logic(&fl, eax | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 333597: mov dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(eax);
    /* 33359A: jmp 0x3335a0 */
    goto L_3335A0;
L_33359C: ;
    /* 33359C: or dword ptr [ebx + 0x30], 0x60 */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x30u), 0) | 0x60u, 0xFFFFFFFFu, 0x80000000u));
L_3335A0: ;
    /* 3335A0: mov dword ptr [esi + 0x10], 0x63 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x63u);
L_3335A7: ;
    /* 3335A7: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 3335AA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3335AB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3335AC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3335AD: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3335AE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
