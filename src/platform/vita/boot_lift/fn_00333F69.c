/* 0x00333F69 — elevado automáticamente de 696 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D25F8(void);
extern void fn_00245001(void);
extern void fn_00321C14(void);
extern void fn_00321CEA(void);
extern void fn_0032FF62(void);
extern void fn_0033005C(void);
extern void fn_003301DD(void);
extern void fn_003301EE(void);
extern void fn_00330215(void);
extern void fn_00330275(void);
extern void fn_003303B2(void);
extern void fn_00330978(void);
extern void fn_00333CA1(void);
extern void fn_00333E91(void);
extern void fn_00333EBC(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00333F69(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7973);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(864), esp;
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
    esp = lf_base + 864 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_333F69: ;
    /* 333F69: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333F6A: mov ebp, esp */
    ebp = esp;
    /* 333F6C: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 333F6F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333F70: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333F71: mov ebx, ecx */
    ebx = ecx;
    /* 333F73: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 333F75: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 333F77: jne 0x333f83 */
    if (CC_NE(fl)) goto L_333F83;
    /* 333F79: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 333F7E: jmp 0x33421b */
    goto L_33421B;
L_333F83: ;
    /* 333F83: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 333F86: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333F87: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 333F8A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333F8B: push 0x773fd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x773FD0u;
    /* 333F90: mov ecx, ebx */
    ecx = ebx;
    /* 333F92: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 333F95: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 333F98: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 333F9A: call 0x333ca1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00333CA1)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 333F9F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 333FA1: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 333FA4: jl 0x3341f4 */
    if (CC_L(fl)) goto L_3341F4;
    /* 333FAA: lea eax, [esi + esi*8] */
    eax = (esi + esi * 8);
    /* 333FAD: lea eax, [ebx + eax*8] */
    eax = (ebx + eax * 8);
    /* 333FB0: cmp dword ptr [eax + 0x13e8], edi */
    (void)lf_sub(&fl, U32((eax + 0x13E8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 333FB6: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 333FB9: je 0x333fc7 */
    if (CC_E(fl)) goto L_333FC7;
    /* 333FBB: mov dword ptr [ebp - 4], 0x80150009 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x80150009u);
    /* 333FC2: jmp 0x3341f4 */
    goto L_3341F4;
L_333FC7: ;
    /* 333FC7: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 333FCA: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_333FCD: ;
    /* 333FCD: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 333FCF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 333FD0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 333FD2: jne 0x333fcd */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_333FCD; }
    /* 333FD4: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 333FD6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 333FD7: cmp ax, 1 */
    (void)lf_sub(&fl, LO16(eax), 0x1u, 0xFFFFu, 0x8000u);
    /* 333FDB: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 333FDE: jbe 0x3341ed */
    if (CC_BE(fl)) goto L_3341ED;
    /* 333FE4: cmp ax, 0x10 */
    (void)lf_sub(&fl, LO16(eax), 0x10u, 0xFFFFu, 0x8000u);
    /* 333FE8: ja 0x3341ed */
    if (CC_A(fl)) goto L_3341ED;
    /* 333FEE: cmp dword ptr [ebx + 0x14d0], edi */
    (void)lf_sub(&fl, U32((ebx + 0x14D0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 333FF4: je 0x3341e4 */
    if (CC_E(fl)) goto L_3341E4;
    /* 333FFA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 333FFB: mov ecx, ebx */
    ecx = ebx;
    /* 333FFD: call 0x321c14 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321C14)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 334002: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 334004: je 0x3341e4 */
    if (CC_E(fl)) goto L_3341E4;
    /* 33400A: mov eax, dword ptr [ebx + 0xd0] */
    eax = U32((ebx + 0xD0u), 0);
    /* 334010: mov edi, esi */
    edi = esi;
    /* 334012: imul edi, edi, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 334015: lea eax, [edi + eax + 0xc] */
    eax = (edi + eax + 0xCu);
    /* 334019: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33401A: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33401D: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 334022: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 334024: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 334025: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 334026: jne 0x334034 */
    if (CC_NE(fl)) goto L_334034;
    /* 334028: mov dword ptr [ebp - 4], 0x8015200a */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x8015200Au);
    /* 33402F: jmp 0x3341f4 */
    goto L_3341F4;
L_334034: ;
    /* 334034: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 334037: mov eax, dword ptr [eax + 0x13d4] */
    eax = U32((eax + 0x13D4u), 0);
    /* 33403D: cmp word ptr [eax + 0xc], 0x64 */
    (void)lf_sub(&fl, U16((eax + 0xCu), 0), 0x64u, 0xFFFFu, 0x8000u);
    /* 334042: jb 0x334050 */
    if (CC_B(fl)) goto L_334050;
    /* 334044: mov dword ptr [ebp - 4], 0x80152002 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x80152002u);
    /* 33404B: jmp 0x3341f4 */
    goto L_3341F4;
L_334050: ;
    /* 334050: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 334053: mov ecx, ebx */
    ecx = ebx;
    /* 334055: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 334056: call 0x321cea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321CEA)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33405B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33405D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33405F: je 0x334073 */
    if (CC_E(fl)) goto L_334073;
    /* 334061: cmp dword ptr [eax + 0x70], -1 */
    (void)lf_sub(&fl, U32((eax + 0x70u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 334065: je 0x334073 */
    if (CC_E(fl)) goto L_334073;
    /* 334067: mov dword ptr [ebp - 4], 0x80152007 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x80152007u);
    /* 33406E: jmp 0x3341f4 */
    goto L_3341F4;
L_334073: ;
    /* 334073: cmp dword ptr [ebp + 0x10], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 334076: jne 0x33409e */
    if (CC_NE(fl)) goto L_33409E;
    /* 334078: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 33407B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33407C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33407D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33407E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33407F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 334080: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 334081: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 334082: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 334084: mov ecx, ebx */
    ecx = ebx;
    /* 334086: call 0x32ff62 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0032FF62)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 33408B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33408D: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 334090: jl 0x3341f4 */
    if (CC_L(fl)) goto L_3341F4;
    /* 334096: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 334099: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 33409C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_33409E: ;
    /* 33409E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33409F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3340A0: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3340A3: mov ecx, ebx */
    ecx = ebx;
    /* 3340A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3340A6: push 0x773fd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x773FD0u;
    /* 3340AB: call 0x330978 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00330978)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3340B0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3340B2: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3340B5: jl 0x3341f4 */
    if (CC_L(fl)) goto L_3341F4;
    /* 3340BB: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3340BE: mov ecx, ebx */
    ecx = ebx;
    /* 3340C0: call 0x3301ee */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003301EE)(P_U32(esp, 0));
    esp += 4;
    /* 3340C5: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 3340C8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3340C9: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* 3340CC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3340CD: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 3340D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3340D1: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3340D4: mov esi, eax */
    esi = eax;
    /* 3340D6: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3340D9: movzx eax, si */
    eax = LO16(esi);
    /* 3340DC: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3340DF: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 3340E2: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 3340E7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3340E9: add eax, 0x46 */
    eax = lf_add(&fl, eax, 0x46u, 0xFFFFFFFFu, 0x80000000u);
    /* 3340EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3340ED: push 0x416 */
    esp -= 4;
    P_U32(esp, 0) = 0x416u;
    /* 3340F2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3340F4: mov ecx, ebx */
    ecx = ebx;
    /* 3340F6: call 0x333ebc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_00333EBC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 44;
    /* 3340FB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3340FD: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 334100: jl 0x3341f4 */
    if (CC_L(fl)) goto L_3341F4;
    /* 334106: mov eax, dword ptr [ebx + 0xd0] */
    eax = U32((ebx + 0xD0u), 0);
    /* 33410C: mov ecx, dword ptr [edi + eax] */
    ecx = U32((edi + eax), 0);
    /* 33410F: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 334112: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 334115: mov dword ptr [edx + 0x20], ecx */
    U32((edx + 0x20u), 0) = (uint32_t)(ecx);
    /* 334118: mov eax, dword ptr [edi + eax + 4] */
    eax = U32((edi + eax + 0x4u), 0);
    /* 33411C: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33411F: mov dword ptr [ecx + 0x24], eax */
    U32((ecx + 0x24u), 0) = (uint32_t)(eax);
    /* 334122: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 334125: and dword ptr [eax + 0x28], 0 */
    U32((eax + 0x28u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x28u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 334129: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33412C: and dword ptr [eax + 0x2c], 0 */
    U32((eax + 0x2Cu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x2Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 334130: mov ecx, ebx */
    ecx = ebx;
    /* 334132: call 0x3303b2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003303B2)(P_U32(esp, 0));
    esp += 4;
    /* 334137: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33413A: movzx edx, word ptr [ebp - 0x1c] */
    edx = U16((ebp + 0xFFFFFFE4u), 0);
    /* 33413E: mov dword ptr [ecx + 0x30], eax */
    U32((ecx + 0x30u), 0) = (uint32_t)(eax);
    /* 334141: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 334144: mov word ptr [eax + 0x34], si */
    U16((eax + 0x34u), 0) = (uint16_t)(LO16(esi));
    /* 334148: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33414B: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 33414E: mov ecx, edx */
    ecx = edx;
    /* 334150: mov eax, ecx */
    eax = ecx;
    /* 334152: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 334155: add edi, 0x36 */
    edi = lf_add(&fl, edi, 0x36u, 0xFFFFFFFFu, 0x80000000u);
    /* 334158: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33415A: mov ecx, eax */
    ecx = eax;
    /* 33415C: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33415F: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 334161: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 334164: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 334166: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 334167: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 334169: lea edi, [edx + esi + 0x36] */
    edi = (edx + esi + 0x36u);
    /* 33416D: mov edx, ecx */
    edx = ecx;
    /* 33416F: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 334172: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 334174: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 334176: mov ecx, edx */
    ecx = edx;
    /* 334178: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33417B: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 33417D: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 334180: add eax, 0x46 */
    eax = lf_add(&fl, eax, 0x46u, 0xFFFFFFFFu, 0x80000000u);
    /* 334183: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 334184: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 334187: mov ecx, ebx */
    ecx = ebx;
    /* 334189: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33418C: call 0x330215 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00330215)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 334191: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 334196: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 334199: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 33419C: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 33419F: cmp dword ptr [eax + 8], 0 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3341A3: jne 0x3341a8 */
    if (CC_NE(fl)) goto L_3341A8;
    /* 3341A5: inc dword ptr [eax + 8] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_3341A8: ;
    /* 3341A8: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3341AB: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 3341AE: mov dword ptr [ecx + 0x13e8], eax */
    U32((ecx + 0x13E8u), 0) = (uint32_t)(eax);
    /* 3341B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3341B5: mov ecx, ebx */
    ecx = ebx;
    /* 3341B7: call 0x330275 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00330275)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3341BC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3341BE: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3341C1: jl 0x3341f4 */
    if (CC_L(fl)) goto L_3341F4;
    /* 3341C3: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3341C5: cmp dword ptr [ebp - 0x10], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3341C8: je 0x3341d7 */
    if (CC_E(fl)) goto L_3341D7;
    /* 3341CA: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3341CD: mov ecx, ebx */
    ecx = ebx;
    /* 3341CF: call 0x3301dd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003301DD)(P_U32(esp, 0));
    esp += 4;
    /* 3341D4: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
L_3341D7: ;
    /* 3341D7: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3341DA: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 3341DD: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 3341DF: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 3341E2: jmp 0x3341f4 */
    goto L_3341F4;
L_3341E4: ;
    /* 3341E4: mov dword ptr [ebp - 4], 0x8015200c */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x8015200Cu);
    /* 3341EB: jmp 0x3341f4 */
    goto L_3341F4;
L_3341ED: ;
    /* 3341ED: mov dword ptr [ebp - 4], 0x80070057 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x80070057u);
L_3341F4: ;
    /* 3341F4: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3341F6: cmp dword ptr [ebp - 0x10], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3341F9: je 0x334208 */
    if (CC_E(fl)) goto L_334208;
    /* 3341FB: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3341FE: mov ecx, ebx */
    ecx = ebx;
    /* 334200: call 0x33005c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033005C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 334205: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
L_334208: ;
    /* 334208: cmp dword ptr [ebp - 0xc], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33420B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33420C: je 0x334218 */
    if (CC_E(fl)) goto L_334218;
    /* 33420E: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 334211: mov ecx, ebx */
    ecx = ebx;
    /* 334213: call 0x333e91 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00333E91)(ecx, P_U32(esp, 0));
    esp += 4;
L_334218: ;
    /* 334218: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
L_33421B: ;
    /* 33421B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33421C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33421D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33421E: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
