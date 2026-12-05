/* 0x000B3790 — elevado automáticamente de 840 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017CC0(void);
extern void fn_000B3AE0(void);
extern void fn_000B47C0(void);
extern void fn_000E3180(void);
extern void fn_000E3D80(void);
extern void fn_00141350(void);
extern void fn_001B3000(void);
extern void fn_001B6880(void);
extern void fn_001B69E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B3790(uint32_t a_s0)
{
    XB_COV(2453);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_B3790: ;
    /* B3790: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B3793: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3794: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3795: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* B3799: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B379A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B379B: lea ebx, [ebp + 0x6c] */
    ebx = (ebp + 0x6Cu);
    /* B379E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B379F: mov edi, 0x57bfd8 */
    edi = 0x57BFD8u;
    /* B37A4: call 0x1b6880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B6880)(edi, P_U32(esp, 0));
    esp += 4;
    /* B37A9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B37AB: jne 0xb3880 */
    if (CC_NE(fl)) goto L_B3880;
    /* B37B1: mov ecx, 0x550f7c */
    ecx = 0x550F7Cu;
    /* B37B6: call 0xe3d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E3D80)(ecx);
    /* B37BB: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* B37BD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B37BF: jle 0xb3821 */
    if (CC_LE(fl)) goto L_B3821;
    /* B37C1: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* B37C4: mov word ptr [ebp + 0x2cc], 2 */
    U16((ebp + 0x2CCu), 0) = (uint16_t)(0x2u);
    /* B37CD: mov word ptr [ebp + 0x2ce], ax */
    U16((ebp + 0x2CEu), 0) = (uint16_t)(LO16(eax));
    /* B37D4: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* B37D7: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* B37DF: jle 0xb3833 */
    if (CC_LE(fl)) goto L_B3833;
    /* B37E1: lea esi, [ebp + 0x2d0] */
    esi = (ebp + 0x2D0u);
    /* B37E7: lea edi, [ebp + 0x18c] */
    edi = (ebp + 0x18Cu);
    /* B37ED: lea ecx, [ecx] */
    ecx = (ecx);
L_B37F0: ;
    /* B37F0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* B37F2: mov edx, dword ptr [esi - 0x260] */
    edx = U32((esi + 0xFFFFFDA0u), 0);
    /* B37F8: push 0x32 */
    esp -= 4;
    P_U32(esp, 0) = 0x32u;
    /* B37FA: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* B37FF: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* B3801: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* B3803: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* B3807: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B380A: mov byte ptr [edi + 4], 0 */
    U8((edi + 0x4u), 0) = (uint8_t)(0x0u);
    /* B380E: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* B3810: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B3811: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B3814: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B3817: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B3819: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* B381D: jl 0xb37f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B37F0; }
    /* B381F: jmp 0xb3833 */
    goto L_B3833;
L_B3821: ;
    /* B3821: mov word ptr [ebp + 0x2cc], 0 */
    U16((ebp + 0x2CCu), 0) = (uint16_t)(0x0u);
    /* B382A: mov word ptr [ebp + 0x2ce], 1 */
    U16((ebp + 0x2CEu), 0) = (uint16_t)(0x1u);
L_B3833: ;
    /* B3833: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* B3839: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* B383C: mov ecx, dword ptr [eax + 0x15c] */
    ecx = U32((eax + 0x15Cu), 0);
    /* B3842: mov dword ptr [ebp + 0x17c], ecx */
    U32((ebp + 0x17Cu), 0) = (uint32_t)(ecx);
    /* B3848: mov byte ptr [ebp + 0x180], 0 */
    U8((ebp + 0x180u), 0) = (uint8_t)(0x0u);
    /* B384F: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B3854: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B3857: mov eax, dword ptr [ecx + 0x234] */
    eax = U32((ecx + 0x234u), 0);
    /* B385D: lea edx, [ebp + 0x17c] */
    edx = (ebp + 0x17Cu);
    /* B3863: lea ecx, [ebp + 0x2cc] */
    ecx = (ebp + 0x2CCu);
    /* B3869: mov esi, 0x550f7c */
    esi = 0x550F7Cu;
    /* B386E: mov dword ptr [ebp + 0x184], eax */
    U32((ebp + 0x184u), 0) = (uint32_t)(eax);
    /* B3874: mov byte ptr [ebp + 0x188], 0 */
    U8((ebp + 0x188u), 0) = (uint8_t)(0x0u);
    /* B387B: call 0xe3180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000E3180)(ecx, edx, esi);
L_B3880: ;
    /* B3880: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B3882: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* B3886: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B388B: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* B3890: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_B3892: ;
    /* B3892: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* B3895: mov eax, dword ptr [esp + edx*4 + 0x10] */
    eax = U32((esp + edx * 4 + 0x10u), 0);
    /* B3899: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B389B: je 0xb38a4 */
    if (CC_E(fl)) goto L_B38A4;
    /* B389D: cmp word ptr [eax + 0x28], 0 */
    (void)lf_sub(&fl, U16((eax + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B38A2: jne 0xb3915 */
    if (CC_NE(fl)) goto L_B3915;
L_B38A4: ;
    /* B38A4: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* B38A6: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* B38A9: jl 0xb3892 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B3892; }
L_B38AB: ;
    /* B38AB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B38AD: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* B38B1: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B38B6: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* B38BB: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* B38BD: lea ecx, [ecx] */
    ecx = (ecx);
L_B38C0: ;
    /* B38C0: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* B38C3: mov eax, dword ptr [esp + eax*4 + 0x10] */
    eax = U32((esp + eax * 4 + 0x10u), 0);
    /* B38C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B38C9: je 0xb38d2 */
    if (CC_E(fl)) goto L_B38D2;
    /* B38CB: cmp word ptr [eax + 0x34], 0 */
    (void)lf_sub(&fl, U16((eax + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B38D0: jne 0xb3935 */
    if (CC_NE(fl)) goto L_B3935;
L_B38D2: ;
    /* B38D2: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* B38D4: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* B38D7: jl 0xb38c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B38C0; }
L_B38D9: ;
    /* B38D9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B38DB: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* B38E0: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* B38E5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B38E7: mov ebx, 3 */
    ebx = 0x3u;
    /* B38EC: je 0xb3a2d */
    if (CC_E(fl)) goto L_B3A2D;
    /* B38F2: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* B38F7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B38F9: jne 0xb397c */
    if (CC_NE(fl)) goto L_B397C;
    /* B38FF: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* B3904: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3906: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* B390D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B390F: je 0xb395f */
    if (CC_E(fl)) goto L_B395F;
    /* B3911: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B3913: jmp 0xb3961 */
    goto L_B3961;
L_B3915: ;
    /* B3915: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B3917: mov ax, word ptr [ebp + 0x2cc] */
    SET_LO16(eax, U16((ebp + 0x2CCu), 0));
    /* B391E: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* B3921: je 0xb38ab */
    if (CC_E(fl)) { XB_PUNTO(); goto L_B38AB; }
    /* B3923: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B3924: mov word ptr [ebp + 0x2cc], ax */
    U16((ebp + 0x2CCu), 0) = (uint16_t)(LO16(eax));
    /* B392B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B392C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B392D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B392E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B392F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B3932: ret 4 */
    goto Lret;
L_B3935: ;
    /* B3935: movzx edx, word ptr [ebp + 0x2ce] */
    edx = U16((ebp + 0x2CEu), 0);
    /* B393C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B393E: mov ax, word ptr [ebp + 0x2cc] */
    SET_LO16(eax, U16((ebp + 0x2CCu), 0));
    /* B3945: movzx ecx, ax */
    ecx = LO16(eax);
    /* B3948: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B3949: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* B394B: jge 0xb38d9 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_B38D9; }
    /* B394D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B394E: mov word ptr [ebp + 0x2cc], ax */
    U16((ebp + 0x2CCu), 0) = (uint16_t)(LO16(eax));
    /* B3955: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3956: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B3957: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B3958: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B3959: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B395C: ret 4 */
    goto Lret;
L_B395F: ;
    /* B395F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_B3961: ;
    /* B3961: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B3966: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* B396B: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* B3970: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B3972: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* B3977: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_B397C: ;
    /* B397C: mov ax, word ptr [ebp + 0x2cc] */
    SET_LO16(eax, U16((ebp + 0x2CCu), 0));
    /* B3983: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* B3986: je 0xb3a0a */
    if (CC_E(fl)) goto L_B3A0A;
    /* B398C: cmp ax, 1 */
    (void)lf_sub(&fl, LO16(eax), 0x1u, 0xFFFFu, 0x8000u);
    /* B3990: je 0xb3a0a */
    if (CC_E(fl)) goto L_B3A0A;
    /* B3992: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B3994: mov ecx, 0xf */
    ecx = 0xFu;
    /* B3999: mov edi, 0x55e350 */
    edi = 0x55E350u;
    /* B399E: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* B39A0: mov eax, dword ptr [0x55e368] */
    eax = U32(0x0055E368u, 0);
    /* B39A5: and eax, 0xff01ffff */
    eax = lf_logic(&fl, eax & 0xFF01FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B39AA: or eax, 0x10000 */
    eax = lf_logic(&fl, eax | 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* B39AF: mov dword ptr [0x55e358], 6 */
    U32(0x0055E358u, 0) = (uint32_t)(0x6u);
    /* B39B9: mov byte ptr [0x55e36f], bl */
    U8(0x0055E36Fu, 0) = (uint8_t)(LO8(ebx));
    /* B39BF: mov dword ptr [0x55e368], eax */
    U32(0x0055E368u, 0) = (uint32_t)(eax);
    /* B39C4: movzx ecx, word ptr [ebp + 0x2cc] */
    ecx = U16((ebp + 0x2CCu), 0);
    /* B39CB: mov ecx, dword ptr [ebp + ecx*4 + 0x68] */
    ecx = U32((ebp + ecx * 4 + 0x68u), 0);
    /* B39CF: lea esi, [ebp + 4] */
    esi = (ebp + 0x4u);
    /* B39D2: mov edx, esi */
    edx = esi;
L_B39D4: ;
    /* B39D4: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* B39D6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B39D7: mov byte ptr [edx], al */
    U8((edx), 0) = (uint8_t)(LO8(eax));
    /* B39D9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B39DA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B39DC: jne 0xb39d4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B39D4; }
    /* B39DE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B39DF: push 0x57bfd8 */
    esp -= 4;
    P_U32(esp, 0) = 0x57BFD8u;
    /* B39E4: call 0x1b69e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B69E0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B39E9: movzx edx, word ptr [ebp + 0x2cc] */
    edx = U16((ebp + 0x2CCu), 0);
    /* B39F0: sub edx, 2 */
    edx = lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* B39F3: mov dword ptr [ebp + 0x374], edx */
    U32((ebp + 0x374u), 0) = (uint32_t)(edx);
    /* B39F9: mov dword ptr [ebp + 0x110], 2 */
    U32((ebp + 0x110u), 0) = (uint32_t)(0x2u);
    /* B3A03: call 0xb3ae0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000B3AE0)();
    /* B3A08: jmp 0xb3a2d */
    goto L_B3A2D;
L_B3A0A: ;
    /* B3A0A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B3A0C: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* B3A0F: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* B3A12: mov dword ptr [ebp + 0x380], ecx */
    U32((ebp + 0x380u), 0) = (uint32_t)(ecx);
    /* B3A18: call 0xb47c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000B47C0)();
    /* B3A1D: mov dword ptr [ebp + 0x110], 6 */
    U32((ebp + 0x110u), 0) = (uint32_t)(0x6u);
    /* B3A27: mov dword ptr [ebp + 0x37c], ebx */
    U32((ebp + 0x37Cu), 0) = (uint32_t)(ebx);
L_B3A2D: ;
    /* B3A2D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B3A2F: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* B3A33: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B3A38: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* B3A3D: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* B3A3F: nop  */
L_B3A40: ;
    /* B3A40: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* B3A43: mov eax, dword ptr [esp + edx*4 + 0x10] */
    eax = U32((esp + edx * 4 + 0x10u), 0);
    /* B3A47: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B3A49: je 0xb3a52 */
    if (CC_E(fl)) goto L_B3A52;
    /* B3A4B: cmp word ptr [eax + 0x58], 0 */
    (void)lf_sub(&fl, U16((eax + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B3A50: jne 0xb3a63 */
    if (CC_NE(fl)) goto L_B3A63;
L_B3A52: ;
    /* B3A52: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* B3A54: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* B3A57: jl 0xb3a40 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B3A40; }
    /* B3A59: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3A5A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B3A5B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B3A5C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B3A5D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B3A60: ret 4 */
    goto Lret;
L_B3A63: ;
    /* B3A63: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* B3A68: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3A6A: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B3A72: mov dword ptr [0x557e28], ebx */
    U32(0x00557E28u, 0) = (uint32_t)(ebx);
    /* B3A78: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* B3A7F: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B3A87: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* B3A91: jne 0xb3ace */
    if (CC_NE(fl)) goto L_B3ACE;
    /* B3A93: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* B3A98: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3A9A: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* B3AA1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B3AA3: je 0xb3aae */
    if (CC_E(fl)) goto L_B3AAE;
    /* B3AA5: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* B3AAA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B3AAC: jmp 0xb3ab5 */
    goto L_B3AB5;
L_B3AAE: ;
    /* B3AAE: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* B3AB3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_B3AB5: ;
    /* B3AB5: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B3ABA: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* B3ABF: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* B3AC4: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* B3AC9: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_B3ACE: ;
    /* B3ACE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3ACF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B3AD0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B3AD1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B3AD2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B3AD5: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
